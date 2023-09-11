#ifndef _COR_H
#define _COR_H

#include <iostream>
#include <vector>
#include "CComponent.h"

//----------------------------------------------------------------------------------------------------------
class COr : public CComponent
{
  public:
    COr();
    ~COr();
    
  protected:
    void ComputeOutput();

};

#endif // _CAND_H
