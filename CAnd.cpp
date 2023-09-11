//---Includes------------------------------------------------------------------
#include "CWire.h"
#include "CAnd.h"

#include "eLogicLevel.h"

//---CAnd Implementation-------------------------------------------------------
CAnd::CAnd()
{
    mNumInputs = 2;
}
void CAnd::ComputeOutput()
{
    // std::cout << "[ComputeOutput]: Computing " << mComponentName << std::endl;
    if (mInputs.size() < mNumInputs)
    {
    }
    else
    {
        // Assumes output is a LOGIC_LOW 
        eLogicLevel NewVal = LOGIC_LOW;

        // Checks if either input is undefined; sets output LOGIC_UNDEFINED 
        if( mInputs[mInputNames[0]] == LOGIC_UNDEFINED || mInputs[mInputNames[1]] == LOGIC_UNDEFINED )
        {
            NewVal = LOGIC_UNDEFINED;
        }

        // Checks if inputs are both high; sets output LOGIC_HIGH 
        else if( mInputs[mInputNames[0]] == LOGIC_HIGH && mInputs[mInputNames[1]] == LOGIC_HIGH )
        {
            NewVal = LOGIC_HIGH;
        }

        mOutputValue = NewVal;
    }
}
CAnd::~CAnd()
{
}