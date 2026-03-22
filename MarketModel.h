#pragma once

#include <vector>

/*
MarketModel is an interface for all models that we might assume for asset pricing. I assume that each of the models
may be used to generate price paths. So here the only thing is pure virtual function generate_price_path.
*/

class MarketModel {
public:
    virtual ~MarketModel() = default;
    virtual std::vector <double> generate_price_path(int timesteps) const = 0;

    // Rate is important for MonteCarlo pricing, because we have to have a discount rate
    virtual double get_rfr() const = 0;
};