#include<iostream>
#include<math.h>
using namespace std;

int iter = 0;
double tol = 1e-4;

double F(double x){
    return -x*x*x + 3*x*x + 6*x - 12;
}

void input(double* a, double* b){
    cout << "Choose correct range limit a & b where f(a)*f(b)<0" << endl;
    cin >> *a >> *b;
    if(F(*a)*F(*b) >= 0){
        cout << "Incorrect range limits.";
        input(a, b);
    }
}

double bisection(double a, double b){
    iter++;
    double root = (a+b)/2;

    if(fabs(F(root)) < tol || fabs(b - a) < tol) {
        return root;
    }
    if(F(a)*F(root)<0){
        return bisection(a, root);
    }
    else {
        return bisection(root, b);
    }
}

int main(){
    double a, b, root;
    input(&a, &b);
    root = (a+b)/2;

    root = bisection(a, b);
    cout << "Root: " << root << " found in " << iter << " iterations." << endl;
}