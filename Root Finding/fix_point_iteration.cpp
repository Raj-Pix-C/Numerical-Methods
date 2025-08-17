#include <iostream>
#include <cmath>
using namespace std;

double tol = 1e-4;
int iter = 0;

double F(double x) {
    return x*x*x + x - 1;
}

// Rearranged as x = (1 - x)^(1/3)
double g(double x) {
    return pow(1 - x, 1.0/3.0);
}

void input(double* a, double* b) {
    cout << "Choose correct range limit a & b where f(a)*f(b)<0\n";
    cin >> *a >> *b;
    if(F(*a)*F(*b) >= 0){
        cout << "Incorrect range limits.";
        input(a, b);
    }
}

double fix_point_iteration(double x0) {
    double x1;
    do {
        x1 = g(x0);
        iter++;
        // cout << "Iteration " << iter << ": " << x1 << endl;
        if (fabs(x1 - x0) < tol)
            break;
        x0 = x1;
    } while (true);
    return x1;
}

int main() {
    double a, b, root;
    input(&a, &b);

    root = fix_point_iteration((a + b) / 2);
    cout << "Root: " << root << " found in " << iter << " iterations." << endl;
}