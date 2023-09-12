#ifndef _CNOT_H
#define _CNOT_H

#include <iostream>
#include <vector>
#include "CComponent.h"

//----------------------------------------------------------------------------------------------------------
class CNot : public CComponent
{
  public:
    CNot();
    ~CNot();
    
  private:
    void ComputeOutput();

};

#endif // _CNOT_H
