#ifndef EQUATION_H
#define EQUATION_H

class Equation
{
private:
    double a;
    double b;
    double eps;
    int maxIterations;

public:
    Equation();

    void setInterval(double& left, double& right);
    void setEps(double& e);
    void setMaxIterations(int n);

    double dichotomy();
    double newton();

    void solve();
};

#endif