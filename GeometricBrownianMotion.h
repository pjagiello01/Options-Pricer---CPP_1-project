#include "StochasticProcess.h"
#include <vector>
#include <cmath>

/*
GeometricBrownianMotion is a StochasticProcess. 

Key thing to note here is that I use Mersenne Twwister algorithm (in cpp file) for random number generation. Also GeometricBrownianMotion
includes Wiener Process, which is based on standard normal distribution. It is more efficient in terms of the amount of code and
performance, to use ready c++ implementation of standard normal distribution. Therefore I use it in cpp file where I put implementations.
*/

class GeometricBrownianMotion : public StochasticProcess {
public:
    double drift(double X, double mu) const override;
    double diffusion(double X, double sigma) const override;
    std::vector <double> evolve(double X_0, double mu, double sigma, double dt, int t) const override;
};