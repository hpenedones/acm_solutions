/** file: Feature.hpp contains access to id, x and y. Also contains stream operators.  */ #ifndef KDTREE_HPP #define KDTREE_HPP

#include <list>
#include "Feature.hpp"

class Kdtree {

    public:

       
    Kdtree(const Dacuda::Feature & feature, int split_axis = 0);
    ~Kdtree();
    void insert(const Dacuda::Feature & feature); 
    std::list<Dacuda::Feature> get_nearby_features(const Dacuda::Feature & test_feature, int radius) const;
    std::list<int> get_nearby_features_ids(const Dacuda::Feature & test_feature, int radius) const;
    
    private:

    bool intersects_line(const Dacuda::Feature & test_feature, int radius) const;
    bool is_neighbor(const Dacuda::Feature & test_feature, int radius) const;
    bool falls_on_left_child(const Dacuda::Feature & test_feature) const;
    int  split_value() const;
    
    int split_axis;
    const Dacuda::Feature & my_feature;

    Kdtree * left;
    Kdtree * right;

};

#endif // KDTREE_HPP
