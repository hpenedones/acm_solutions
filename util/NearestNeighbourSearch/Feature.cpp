/**	
 file: Feature.cpp implements Feature.hpp.
 */
 

#include "Feature.hpp"
 
namespace Dacuda {

Feature::Feature()
   :
   m_id(0),
   m_x(0),
   m_y(0)
{
}

Feature::Feature(
   const int &id,
   const int &x,
   const int &y)
   :
   m_id(id),
   m_x(x),
   m_y(y)
{
}

int& Feature::id()
{
   return m_id;
}

const int& Feature::id() const
{
   return m_id;
}

int& Feature::x()
{
   return m_x;
}

const int& Feature::x() const
{
   return m_x;
}

int& Feature::y()
{
   return m_y;
}

const int& Feature::y() const
{
   return m_y;
}
 
 




} // Namespace Dacuda.
