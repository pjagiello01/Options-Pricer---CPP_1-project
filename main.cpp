#include <iostream>
#include "DownAndInCall.h"
#include "BlackScholesModel.h"
#include "MonteCarloPricer.h"
#include <iostream>
#include <vector>
#include <cmath>

int main(){
    double S_0 = 100;
    double strike = 110;
    double barrier = 95;
    double vol = 0.25/sqrt(252);
    double rfr = 0.05;
    double mu = rfr/252;
    double maturity = 0.75;
    int steps = int(maturity*252);

    int n_sim = 100000;

    BlackScholesModel BSM(S_0, mu, vol, rfr);
    MonteCarloPricer Pricer(n_sim, steps);

    /*
    std::vector <double> path1 = BSM.generate_price_path(10);
    std::vector <double> path2 = BSM.generate_price_path(10);
    for(int i=0; i<10; i++){
        std::cout << path1[i] << std::endl;
    }
    std::cout << std::endl;
    for(int i=0; i<10; i++){
        std::cout << path2[i] << std::endl;
    }
    */
    TestDownAndInCall();
    TestBSM();

    std::vector <double> barriers = {85.0, 90.0, 95.0, 100.0};
    //std::vector <double> prices;
    //prices.reserve(barriers.size());

    for(int i=0; i<barriers.size(); i++){
        barrier = barriers[i];
        PathDependentOption* option = new DownAndInCall(strike, maturity, barrier);
        double price = Pricer.price(*option, BSM);
        //prices.push_back(price);
        std::cout << "Barrier " << barriers[i] << ": " << price << std::endl;
    }
}

