#ifndef _CAND_H
#define _CAND_H

//---Includes------------------------------------------------------------------
#include "CComponent.h"

#include <iostream>
#include <vector>

//----------------------------------------------------------------------------------------------------------
class CAnd: public CComponent
{
  public:
    CAnd();
    ~CAnd();
    
  protected:
    void ComputeOutput();

};

#endif // _CAND_H
