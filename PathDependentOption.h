#pragma once

#include "Option.h"
#include <vector>

/*
PathDepententOption class inherits from OptionBase. So the construction of the class is now very simple, as the only thing that we need
to add is the payoff function. For path-dependent options payoff depends on a path of prices of an underlying, therefore 
the argument needs to be a vector of doubles representing price path of an asset.

Here payoff is a pure virtual function, so that PathDependetOption object cannot be explicitly instantiated.
*/

class PathDependentOption : public OptionBase {
public:
    PathDependentOption(double strike, double maturity) : 
        OptionBase(strike, maturity)
    {}
    
    virtual ~PathDependentOption() = default;
    virtual double payoff(std::vector <double> &price_path) const = 0;
};