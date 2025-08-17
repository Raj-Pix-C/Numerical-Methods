#include<iostream>
#include<math.h>

using namespace std;

int iter = 0;
double tol = 1e-4;

double F(double x){
    return x*x*x - x - 1;
}

void input(double* a, double* b){
    cout << "Choose correct range limit a & b where f(a)*f(b)<0" << endl;
    cin >> *a >> *b;
    if(F(*a)*F(*b) >= 0){
        cout << "Incorrect range limits.";
        input(a, b);
    }
}

double regula_falsi(double a, double b){
    iter++;

    double root = (a*F(b)-b*F(a))/(F(b)-F(a));
    if((fabs(F(root))<tol)||(fabs(b-a)<tol)) return root;

    if(F(a)*F(root)<0){
        return regula_falsi(a, root);
    }else{
        return regula_falsi(root, b);
    }
}

int main(){
    double a, b, root;
    input(&a, &b);
    root = (a+b)/2;

    root = regula_falsi(a, b);
    cout << "Root: " << root << " found in " << iter << " iterations." << endl;
}