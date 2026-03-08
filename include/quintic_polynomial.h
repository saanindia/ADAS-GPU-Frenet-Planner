
#pragma once

class QuinticPolynomial
{
public:
    double a0,a1,a2,a3,a4,a5;

    QuinticPolynomial(double xs, double vxs, double axs,
                      double xe, double vxe, double axe,
                      double T);

    double calc(double t);
};
