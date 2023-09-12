#ifndef _CXOR_H
#define _CXOR_H

#include <iostream>
#include <vector>
#include "CComponent.h"

//----------------------------------------------------------------------------------------------------------
class CXor : public CComponent
{
  public:
    CXor();
    ~CXor();
    
  private:
    void ComputeOutput();

};

#endif // _CXOR_H
