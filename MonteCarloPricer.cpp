#include "MonteCarloPricer.h"
#include "PathDependentOption.h"
#include "MarketModel.h"
#include <vector>
#include <cmath>

double MonteCarloPricer::price(const PathDependentOption &option, const MarketModel &model) {
    double total_payoff = 0.0;

    std::vector <double> path;
    double payoff;
    for(int i=0; i<n_sim; i++){
        path = model.generate_price_path(timesteps);
        payoff = option.payoff(path);

        total_payoff += payoff;
    }

    return exp(-option.get_maturity()*model.get_rfr())*total_payoff/n_sim;
}