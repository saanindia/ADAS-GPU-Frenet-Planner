
#include "quintic_polynomial.h"
#include <cmath>

QuinticPolynomial::QuinticPolynomial(double xs,double vxs,double axs,
                                     double xe,double vxe,double axe,
                                     double T)
{
    a0 = xs;
    a1 = vxs;
    a2 = axs/2.0;

    double T2 = T*T;
    double T3 = T2*T;
    double T4 = T3*T;
    double T5 = T4*T;

    a3 = (20*xe - 20*xs - (8*vxe + 12*vxs)*T - (3*axs - axe)*T2) / (2*T3);
    a4 = (30*xs - 30*xe + (14*vxe + 16*vxs)*T + (3*axs - 2*axe)*T2) / (2*T4);
    a5 = (12*xe - 12*xs - (6*vxe + 6*vxs)*T - (axs - axe)*T2) / (2*T5);
}

double QuinticPolynomial::calc(double t)
{
    return a0 + a1*t + a2*t*t +
           a3*t*t*t +
           a4*t*t*t*t +
           a5*t*t*t*t*t;
}
