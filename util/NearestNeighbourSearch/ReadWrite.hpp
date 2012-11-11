/**
\file ReadWrite.hpp Offers some free functions for reading features and
                    writing results to file.
*/


#ifndef DACUDA_READWRITE_HPP
#define DACUDA_READWRITE_HPP

// STL.
#include <list>
#include <map>
#include <string>


// Dacuda.
#include "Feature.hpp"


namespace Dacuda {


/**
\brief Reads features from a text file.
\param[in]  featureListPath Path to the text-file with features.
\param[out] List with features that were read from file.
*/
void readFeatures(
   const std::string& featureListPath,
   std::list<Dacuda::Feature>& featureList);

/**
\brief Reads the radius from file, which defines the euclidean distance within another feature is a  neighbor.
\param[in] radiusPath Path to the text-file with the radius.
\return The radius, which makes a feature a neighbor, if it is within this range.
*/
int readRadius(const std::string& radiusPath);

/**
\brief Writes a solution to file.
\param[in]  Path of output file.
\param[out] Map with ID of a feature and list of neighboring IDs from
            other image.
*/
void writeSolution(
   const std::string& solutionFilePath,
   const std::map<int, std::list<int> >& solutionMap);


} // Namespace Dacuda.








#endif // DACUDA_READWRITE_HPP.