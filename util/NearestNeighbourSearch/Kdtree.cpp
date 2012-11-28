
#include "Kdtree.hpp"



Kdtree::Kdtree(const Dacuda::Feature& feature, int axis):
   my_feature(feature), left(NULL), right(NULL), split_axis(axis) 
{

}

Kdtree::~Kdtree()
{
    if (left)  delete left;
    if (right) delete right;
}

int Kdtree::split_value() const
{
    if (split_axis == 0) return my_feature.x();
    
    return my_feature.y();
}

// inserts a new feature into the kdtree data structure
void Kdtree::insert(const Dacuda::Feature & new_feature)
{

    // new split axis for the subtree
    int new_split_axis = (split_axis + 1) % 2;

    // deciding on left or right subtree
    if ( falls_on_left_child(new_feature))
    {
        if (!left)
            {
                left = new Kdtree(new_feature, new_split_axis);
                return;
            }
        left->insert(new_feature);
    }
    else
    {
        if (!right)
            {
                right = new Kdtree(new_feature, new_split_axis);
                return;
            }    
        right->insert(new_feature);
    }
    

}

// check wether a given circle (defined by a feature and a radius) intersects
// the line defined by this kdtree node (defined by its feature and split_axis)
bool Kdtree::intersects_line(const Dacuda::Feature & test_feature, int radius) const
{
    
    int value = (split_axis == 0) ? test_feature.x() : test_feature.y();


    if (value - radius <= split_value() && split_value() <= value + radius)
        return true;

    return false;
}

bool Kdtree::is_neighbor(const Dacuda::Feature & test_feature, int radius) const
{
    
    int xdif = my_feature.x() - test_feature.x();
    int ydif = my_feature.y() - test_feature.y();

    // using Euclidean distance
    return (xdif*xdif + ydif*ydif <= radius*radius);

}




bool Kdtree::falls_on_left_child(const Dacuda::Feature & test_feature) const
{
    int value = (split_axis == 0) ? test_feature.x() : test_feature.y();

    if (value < split_value())
        return true;

    return false;


}


std::list<Dacuda::Feature> Kdtree::get_nearby_features(const Dacuda::Feature & test_feature, int radius) const
{

 std::list<Dacuda::Feature> result; 

 if (is_neighbor(test_feature, radius))
     result.push_back(my_feature);

 // if there is a left child, we have to visit it recursively if the test "circle" falls at least partially 
 // on the left side of the decision line. 
 // this is an opportunity for pruning the search!
 if (left && (intersects_line(test_feature, radius) || falls_on_left_child(test_feature) ) )  
 {
        std::list<Dacuda::Feature> left_result = left->get_nearby_features(test_feature, radius); 
        result.insert(result.end(), left_result.begin(), left_result.end());
 }
 
 // same thing for the right side
 if (right && (intersects_line(test_feature, radius) || !falls_on_left_child(test_feature)))
 {
        std::list<Dacuda::Feature> right_result = right->get_nearby_features(test_feature, radius); 
        result.insert(result.end(), right_result.begin(), right_result.end());
 }


 return result;

}


std::list<int> Kdtree::get_nearby_features_ids(const Dacuda::Feature & test_feature, int radius) const
{

 std::list<Dacuda::Feature> result =  get_nearby_features(test_feature, radius);

 std::list<int> result_ids;

 typeof(result.begin()) feat = result.begin();


    for (; feat != result.end(); feat++ ) {
        result_ids.push_back(feat->id());
    }

return result_ids;

}










