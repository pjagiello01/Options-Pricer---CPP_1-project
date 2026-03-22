#include "BlackScholesModel.h"
#include "testing.h"
#include <vector>
#include <cmath>


// Generate n price paths of a given length t, take all last prices and check if they are correct with respect
// to the SDE solution

double get_mean_price(int n, int t, double S_0, double vol, double rfr){
    BlackScholesModel BSM(S_0, rfr, vol, rfr);

    std::vector <double> last_price_vec;
    last_price_vec.reserve(n);

    std::vector <double> path;
    double last_price;
    
    for(int i=0; i<n; i++){
        path = BSM.generate_price_path(t);
        last_price = path.back();
        last_price_vec.push_back(last_price); 
    }

    double sum = 0;
    for(int i=0; i<last_price_vec.size(); i++){
        sum += last_price_vec[i];
    }

    return sum/n;
}

void bsm_tests(){
    int n = 10000;
    int t = 10;
    double S_0 = 1;
    double vol = 0.05;
    double rfr = 0.05;

    //double theoretical_mean = exp(log(S_0) + (rfr-pow(vol,2)/2)*t);
    double theoretical_mean = S_0*exp((rfr-pow(vol,2)/2)*t);

    ASSERT_APPROX_EQUAL(get_mean_price(n, t, S_0, vol, rfr), theoretical_mean, 0.1);
}

void TestBSM(){
    TEST(bsm_tests);
}