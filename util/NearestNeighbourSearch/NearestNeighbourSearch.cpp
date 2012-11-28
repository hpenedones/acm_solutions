// NearestNeighbourSearch.cpp : Defines the entry point for the console application.
//

// STL.
#include <list>
#include <map>

// Dacuda.
#include "Feature.hpp"
#include "ReadWrite.hpp"
#include "Kdtree.hpp"

int main(int argc, char* argv[])
{
// Reading features of image A from file.
   std::list<Dacuda::Feature> featureListImageA;
   Dacuda::readFeatures("data/FeatureListA.txt", featureListImageA);

   // Reading features of image B from file.
   std::list<Dacuda::Feature> featureListImageB;
   Dacuda::readFeatures("data/FeatureListB.txt", featureListImageB);
   
   // Reading radius defining neighbors in range.
   int radius = Dacuda::readRadius("data/Radius.txt");


   // Solution map. Map with IDs of imageB features mapping to list of IDs
   // of image A features within radius.
   std::map<int, std::list<int> > solutionIds1;

   // ------------------------------------------------------------------------
   // Replace examples with your code.


   typeof(featureListImageA.begin()) feature = featureListImageA.begin();

   Kdtree * kdtree = new Kdtree(*feature);

    for (feature++; feature != featureListImageA.end(); feature++ ) {
    //    std::cout << *feature << std::endl;
        kdtree->insert(*feature);
    }

    
    typeof(featureListImageB.begin()) featureB = featureListImageB.begin();
    for (; featureB != featureListImageB.end(); featureB++ ) 
      {
      std::list<int> neighbors = kdtree->get_nearby_features_ids(*featureB, radius);
     // neighbors.sort(); // optional (returns sorted ids) 
      solutionIds1.insert(std::pair<int, std::list<int> >(featureB->id(), neighbors));
      }
   
   // ------------------------------------------------------------------------

   // Writing solution to file.
   Dacuda::writeSolution("data/Solution1.txt", solutionIds1);
   
   // Reading features of image C from file.
   std::list<Dacuda::Feature> featureListImageC;
   Dacuda::readFeatures("data/FeatureListC.txt", featureListImageC);

   // Reading features of image D from file.
   std::list<Dacuda::Feature> featureListImageD;
   Dacuda::readFeatures("data/FeatureListD.txt", featureListImageD);
   
   
   // Solution map.
   // Map with IDs of imageD features mapping to list of IDs of image A and C
   // features within range.
   std::map<int, std::list<int> > solutionIds2;



   // ------------------------------------------------------------------------
   // Inser your code.
   
 
   for (feature = featureListImageC.begin(); feature != featureListImageC.end(); feature++ ) {
           kdtree->insert(*feature);
    }

    
    typeof(featureListImageD.begin()) featureD = featureListImageD.begin();
    for (; featureD != featureListImageD.end(); featureD++ ) 
      {
      std::list<int> neighbors = kdtree->get_nearby_features_ids(*featureD, radius);
      // neighbors.sort(); // optional
      solutionIds2.insert(std::pair<int, std::list<int> >(featureD->id(), neighbors));
      }
     

   
   // ------------------------------------------------------------------------
   
   
   // Writing solution to file.
   Dacuda::writeSolution("data/Solution2.txt", solutionIds2);

    delete kdtree;

   return 0;
}

