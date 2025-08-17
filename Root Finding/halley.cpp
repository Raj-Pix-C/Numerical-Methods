#include<iostream>
#include<math.h>
using namespace std;

int iter = 0;
double tol = 1e-4;

double F(double x){
    return -x*x*x + 3*x*x + 6*x - 12;
}
double F1(double x){
    return -3*x*x+6*x+6;
}
double F2(double x){
    return -6*x+6;
}

void input(double* a, double* b){
    cout << "Choose correct range limit a & b where f(a)*f(b)<0" << endl;
    cin >> *a >> *b;
    if(F(*a)*F(*b) >= 0){
        cout << "Incorrect range limits.";
        input(a, b);
    }
}

double halley(double prev){
    iter++;
    double fxn, f1xn, f2xn;
    fxn = F(prev);
    f1xn = F1(prev);
    f2xn = F2(prev);
    double root = prev-((2*fxn*f1xn)/(2*f1xn*f1xn-fxn*f2xn));
    if(fabs(prev-root)<tol){
        return root;
    }else{
        return halley(root);
    }
}

int main(){
    double a, b, root;
    input(&a, &b);

    root = halley(((a+b)/2));
    cout << "Root: " << root << " found in " << iter << " iterations." << endl;
}