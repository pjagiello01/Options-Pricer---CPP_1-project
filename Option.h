#pragma once

#include <vector>

/*
Class OptionBase is a base class. It determines the structure that all options has to use, namely each option has to have
strike price and maturity. 

I define constructor, getters and setters so each child class will not have to implement them explicitly. In constructor it
will be just needed to call parent constructor (like super() method in python). 
*/

class OptionBase {
public:
    OptionBase(double strike, double maturity) :
        strike(strike),
        maturity(maturity)
    {}

    virtual ~OptionBase() = default;

    /*
        virtual double payoff(double price){
        return 0.0;
    }
    virtual double payoff(std::vector <double> &price_path){
        return 0.0;
    }
    */


    virtual void set_strike(double strike){
        this->strike = strike;
    } 
    virtual double get_strike() const {
        return strike;
    }
    
    virtual void set_maturity(double maturity) {
        this->maturity = maturity;
    } 
    virtual double get_maturity() const {
        return maturity;
    }

protected:
    double strike;
    double maturity;
};