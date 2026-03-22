#include <vector>

/*
Monte Carlo option pricing require us to assume some stochastic process driving evolution
of price of an underlying. 


StochasticProcess is base class for all specific processes that mey be assumed, e.g. geometric brownian motion.

    *It is an abstract class, so it contains only pure virtual functions. I assume that each stochastic process must have
     a drift and a diffusion. For each specific child class it they may be implemented to return 0. So for instance function
     drift that returns 0 means no drift.

    *I don't assume any additional properties

    *I define StochasticProcess to serve only as t-steps realization generator. It is not meant to store realizations

    *I follow template from labs09, but restructure the StochasticProcess class a little bit, so it can generate a full t-steps realization.
*/


class StochasticProcess {
public:
    virtual ~StochasticProcess() = default;
    virtual double drift(double X, double mu) const = 0;
    virtual double diffusion(double X, double sigma) const = 0;
    virtual std::vector<double> evolve(double X_0, double mu, double sigma, double dt, int t) const = 0;
};

