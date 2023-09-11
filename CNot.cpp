#include "CNot.h"
#include "eLogicLevel.h"


//---CNot Implementation------------------------------------------------------
CNot::CNot()
{
    mNumInputs = 1;
}

void CNot::ComputeOutput()
{
    // std::cout << "[ComputeOutput]: Computing " << mComponentName << std::endl;
    if (mInputs.size() < mNumInputs)
    {
    }
    else
    {
        // Assumes output is a LOGIC_UNDEFINED 
        eLogicLevel NewVal = LOGIC_UNDEFINED;

        // Checks if input is low; sets output LOGIC_HIGH 
        if( mInputs[mInputNames[0]] == LOGIC_LOW)
        {
            NewVal = LOGIC_HIGH;
        }
        
        // Checks if input is high; sets output LOGIC_LOW 
        else if ( mInputs[mInputNames[0]] == LOGIC_HIGH)
        {
            NewVal = LOGIC_LOW;
        }

        mOutputValue = NewVal;
    }
}
CNot::~CNot()
{
}