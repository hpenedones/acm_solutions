#include <vector>
#include <list>
#include <algorithm>
#include <iostream>

using namespace std;

class Box{

    friend istream& operator>> (istream& stream, Box & box);

    public:
        
        Box(int index, int dim): 
            my_index(index),
            dimensions(dim)
        {
        }
    
        int dim() const
        {
            return dimensions.size();
        }

        int index() const
        {
            return my_index;
        }

        bool fits_in(const Box & outer_box) const
        {
            for (int i = 0; i < outer_box.dimensions.size(); i++) {
                if ( dimensions[i] >= outer_box.dimensions[i] )
                    return false;
            }
            return true;
        }

        void read_from(istream& stream = cin)
        {
            for (int j = 0; j < dim(); j++) {
                stream >> dimensions[j];
            }
            sort_dimensions();
        }

        void print_to(ostream& stream = cout) const
        {
            int i;
            for (i = 0; i < dim()-1; i++) {
                stream << dimensions[i] << " ";
            }
            stream << dimensions[i] << endl;
        }


    private:

        void sort_dimensions()
        {
            sort(dimensions.begin(), dimensions.end());
        }

        // private data
        int my_index;
        vector<int> dimensions;
    
};


istream& operator>> (istream &stream, Box & box)
{
    box.read_from(stream);
}

ostream& operator<< (ostream& stream, const Box & box)
{
    box.print_to(stream);
}




class BoxSet{

    class Node{

        public:
            Node(const Box & b):
                box(b), height(0), max_succ(0)
            {
            }


            int find_height()
            {
                if (successors.empty())
                    height = 1;
                
                if (height > 0)
                    return height;
                
                int max_succ_height =  0;

                for (list<Node *>::iterator it = successors.begin(); it != successors.end(); it++)
                    {
                        int h = (*it)->find_height();
                        if (h > max_succ_height)
                        {
                            max_succ_height = h;
                            max_succ = (*it);
                        }
                        height = max_succ_height + 1;
                    }

                return height;
            }

            const Box & box;
            list<Node *> successors;
            int height;
            Node * max_succ;
    };

    public:


    BoxSet()
    {
        height = 0;
    }

    void add_box(const Box & box)
    {
        Node * node = new Node(box);
        for(list<Node *>::iterator it=nodes.begin(); it != nodes.end(); it++)
                {
                    const Box other_box = (*it)->box;
      //              cout << "box: " << box;
      //              cout << "other_box: " << other_box;
      //              cout << box.fits_in(other_box) << " " << other_box.fits_in(box) << endl;

                    if (box.fits_in(other_box))
                        node->successors.push_back(*it);
                    if (other_box.fits_in(box))
                        (*it)->successors.push_back(node);

                }
        nodes.push_back(node);
    //    cout << "nodes: " << nodes.size() << endl;

    }

    void print_max_nesting()
    {
        int max_height =  0;
        Node * heighest_node = NULL;

        for (list<Node *>::iterator it = nodes.begin(); it != nodes.end(); it++) {


         //  cout << "(*it)->successors: " << (*it)->successors.size() << endl;


            int h = (*it)->find_height();
            if (h > max_height)
            {
                max_height = h;
                heighest_node = (*it);
            }
        }
        
        cout << max_height << endl;
    
        while ( heighest_node->max_succ )
        {
            cout << heighest_node->box.index() << " " ;
            heighest_node = heighest_node->max_succ;
        }
        cout << heighest_node->box.index() << endl;
            

    }

    private:
        list<Node *> nodes;
        int height;
};








int main(void)
{

    int nboxes, dim;
    
    while( cin >> nboxes >> dim )
    {
        BoxSet boxes;
        for (int i = 0; i < nboxes; i++) {
            Box * b = new Box(i+1, dim);
            cin >> *b;
            boxes.add_box(*b);
        }
       boxes.print_max_nesting(); 
    }


    return 0;
}

