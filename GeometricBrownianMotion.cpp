#include "GeometricBrownianMotion.h"
#include <vector>
#include <random>
#include <cmath>

/*
Implementation of GeometricBrownianMotion
*/

std::mt19937 gen{1234};
std::normal_distribution <double> dist{0.0, 1.0};

double GeometricBrownianMotion::drift(double X, double mu) const {
    return mu*X;
}

double GeometricBrownianMotion::diffusion(double X, double sigma) const {
    return sigma*X;
}

std::vector <double> GeometricBrownianMotion::evolve(double X_0, double mu, double sigma, double dt, int t) const {
    std::vector <double> path;
    path.reserve(int(t/dt) + 1);
    path.push_back(X_0);

    double X_t = X_0;
    double dW_t;
    int steps = int(t/dt);

    for(int i=0; i < steps; i++){
        dW_t = dist(gen);
        X_t += drift(X_t, mu)*dt + diffusion(X_t, sigma)*dW_t*sqrt(dt); 
        path.push_back(X_t);
    }

    return path;
}