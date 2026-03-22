#pragma once

#include "PathDependentOption.h"
#include <vector>

/*
DownAndInCall class represents a type of exotic option which is path-dependent. Because all core methods are already implemented
in OptionBase, it is again very simple to construct this class. The only thing we need to add is a barrier property and an implementation
of payoff method.
*/

class DownAndInCall : public PathDependentOption {
public:
    DownAndInCall(double strike, double maturity, double barrier) :
        PathDependentOption(strike, maturity),
        barrier(barrier)
    {}
    ~DownAndInCall() = default;

    double payoff(std::vector <double> &price_path) const override;

    void set_barrier(double barrier){
        this->barrier = barrier;
    }
    double get_barrier(){
        return barrier;
    }

private:
    double barrier;
};

void TestDownAndInCall();