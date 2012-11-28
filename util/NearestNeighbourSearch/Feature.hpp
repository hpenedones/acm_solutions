/**
file: Feature.hpp contains access to id, x and y. Also contains stream operators.
*/


#ifndef DACUDA_FEATURE_HPP
#define DACUDA_FEATURE_HPP


#include <iostream>



namespace Dacuda {


 
/** \brief Represents a feature with id, x and y. */
class Feature
{

public:

   /** \brief Standard constructor. */
   Feature();

   /**
      \brief Constructor with initializations.
      \param[in] id Initialization value of id.
      \param[in] x  Initialization value of x.
      \param[in] y  Initialization value of y.
   */
   Feature(
      const int& id,
      const int& x,
      const int& y);

   /** \brief Accessor for id. */
   int& id();

   /** \brief const accessor for id. */
   const int& id() const;


   /** \brief Accessor for x. */
   int& x();

   /** \brief const accessor for x. */
   const int& x() const;

   /** \brief Accessor for y. */
   int& y();

   /** \brief const accessor for y. */
   const int& y() const;

private:


   int m_id;
   int m_x;
   int m_y;

   
};


} // Namespace Dacuda.


/** \brief Writes a Dacuda::Feature to an output stream. */
template<class Ch, class Tr>
std::basic_ostream<Ch, Tr>& operator<<(
   std::basic_ostream<Ch, Tr>& out,
   const Dacuda::Feature& feature)
{
   out << feature.id() << "\t" << feature.x() << "\t" << feature.y();
   return out;
}

/** \brief Reads a Dacuda::Feature from the input stream. */
template<class Ch, class Tr>
std::basic_istream<Ch, Tr>& operator>>(
   std::basic_istream<Ch, Tr>& in,
   Dacuda::Feature& feature)
{
   in >> feature.id() >> feature.x() >> feature.y();
   return in;
}




#endif // DACUDA_FEATURE_HPP.