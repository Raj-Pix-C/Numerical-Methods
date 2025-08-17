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

double secant(double prev1, double prev2){
    iter++;
    double root = (prev1*F(prev2)-prev2*F(prev1))/(F(prev2)-F(prev1));
    if((fabs(F(root))<tol) || (fabs(F(prev2-prev1))<tol)){
        return root;
    }else{
        return secant(root,prev2);
    }
}

int main(){
    double a, b, root;
    input(&a, &b);

    root = secant(a, b);
    cout << "Root: " << root << " found in " << iter << " iterations." << endl;
}