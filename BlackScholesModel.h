#include "MarketModel.h"
#include "GeometricBrownianMotion.h"

/*
BlackScholesModel uses GeometricBrownianMotion to generate price paths. Important to note that I assume always a single
timestep dt = 1 in the stochastic process. It means that to get specific process user needs to correspondingly scale the data,
it is mean(mu) and standard deviation(vol). This implementation also assumes continuously compounded risk free rate. 
*/

class BlackScholesModel : public MarketModel, GeometricBrownianMotion {
public:
    BlackScholesModel(double S_0, double mu, double vol, double rfr) :
        S_0(S_0),
        mu(mu),
        vol(vol),
        rfr(rfr)
    {}
    ~BlackScholesModel() = default;

    std::vector <double> generate_price_path(int timesteps) const override {
        std::vector <double> path = evolve(S_0, mu, vol, 1.0, timesteps);
        return path;
    };

    double get_rfr() const override {
        return rfr;
    }

private:
    double mu;
    double vol;
    double rfr;
    double S_0;
    //GeometricBrownianMotion process;
    
};

void TestBSM();