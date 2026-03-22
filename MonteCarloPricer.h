#pragma once

#include "PathDependentOption.h"
#include "MarketModel.h"

/*
MonteCarloPricer uses MarketModel to simulate paths of an asset and utilizes them to price chosen option (either PathDependent or PathIndependent).
Note here that I did not implement PathIndependentOption class of, so here I include only method price compatible with PathDependentOption.

It needs to take:
    *n_sim -> number of simulations
    *timesteps -> number of timesteps per simulation
*/

class MonteCarloPricer {
public:
    MonteCarloPricer(int n_sim, int timesteps) : n_sim(n_sim), timesteps(timesteps) {}
    ~MonteCarloPricer() = default;

    double price(const PathDependentOption &option, const MarketModel &model);

    void set_n_sim(int n_sim){
        this->n_sim = n_sim;
    }
    double get_n_sim(){
        return n_sim;
    }

private:
    int n_sim;
    int timesteps;
};