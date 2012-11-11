
// STL.
#include <fstream>

// File header.
#include "ReadWrite.hpp"


namespace Dacuda {



void readFeatures(
   const std::string& featureListPath,
   std::list<Dacuda::Feature>& featureList)
{
   
   std::ifstream featureListFileStream(featureListPath.c_str());
   int nFeatures;
   featureListFileStream >> nFeatures;
   for (int i = 0; i < nFeatures; ++i)
   {
      Dacuda::Feature feature;
      featureListFileStream >> feature;
      featureList.push_back(feature);
   }
}


int readRadius(const std::string& radiusPath)
{
   std::ifstream radiusFileStream(radiusPath.c_str());
   int radius;
   radiusFileStream >> radius;
   return radius;
}



void writeSolution(
   const std::string& solutionFilePath,
   const std::map<int, std::list<int> >& solutionMap)
{

   std::ofstream solutionFileStream(solutionFilePath.c_str());

   for (
      std::map<int, std::list<int> >::const_iterator itQueries = solutionMap.begin();
      itQueries != solutionMap.end();
      ++itQueries)
   {
      // Write ID of image B feature to file.
      solutionFileStream << "image ID: " << itQueries->first << ", neighbors: ";

      // Write all neighboring IDs of image A to file.
      for (
         std::list<int>::const_iterator itNeighbors = itQueries->second.begin();
         itNeighbors != itQueries->second.end();
         ++itNeighbors)
      {
         solutionFileStream << " " << *itNeighbors;
      }
      solutionFileStream << std::endl;
   }

}




} // Namespace Dacuda.