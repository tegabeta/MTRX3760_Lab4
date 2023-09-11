#include "COr.h"
#include "eLogicLevel.h"


//---COr Implementation------------------------------------------------------
COr::COr()
{
    mNumInputs = 2;
}

void COr::ComputeOutput()
{
    // std::cout << "[ComputeOutput]: Computing " << mComponentName << std::endl;
    if (mInputs.size() < mNumInputs)
    {
    }
    else
    {
        // Assumes output is a LOGIC_HIGH 
        eLogicLevel NewVal = LOGIC_HIGH;

        // Checks if either input is undefined; sets output LOGIC_UNDEFINED 
        if( mInputs[mInputNames[0]] == LOGIC_UNDEFINED || mInputs[mInputNames[1]] == LOGIC_UNDEFINED )
        {
            NewVal = LOGIC_UNDEFINED;
        }

        // Checks if inputs are both low; sets output LOGIC_LOW 
        else if( mInputs[mInputNames[0]] == LOGIC_LOW && mInputs[mInputNames[1]] == LOGIC_LOW )
        {
            NewVal = LOGIC_LOW;
        }
        
        mOutputValue = NewVal;
    }
}
COr::~COr()
{
}