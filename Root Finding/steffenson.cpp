#include<iostream>
#include<cmath>

using namespace std;

int iter = 0;
double tol = 1e-4;

double F(double x){
    return -x*x*x+3*x*x+6*x-12;
}

void input(double* a, double* b){
    cout << "Choose correct range limit a & b where f(a)*f(b)<0\n";
    cin >> *a >> *b;
    if(F(*a)*F(*b) >= 0){
        cout << "Incorrect range limits.";
        input(a, b);
    }
}

double steffenson(double x0){
    iter++;
    double fx0 = F(x0);
    double x1 = x0-(fx0*fx0/(F(x0+fx0)-fx0));
    if(fabs(x0-x1)<tol){
        return x1;
    }else{
        return steffenson(x1);
    }
}

int main(){
    double root, a, b;
    input(&a, &b);

    root = steffenson(((a+b)/2.0));
    cout << "Root: " << root << " found in " << iter << " iterations." << endl;
}