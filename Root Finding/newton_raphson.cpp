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

void input(double* a, double* b){
    cout << "Choose correct range limit a & b where f(a)*f(b)<0" << endl;
    cin >> *a >> *b;
    if(F(*a)*F(*b) >= 0){
        cout << "Incorrect range limits.";
        input(a, b);
    }
}

double newton_raphson(double prev){
    iter++;
    double root = prev-(F(prev)/F1(prev));
    if(fabs(prev-root)<tol){
        return root;
    }else{
        return newton_raphson(root);
    }
}

int main(){
    double a, b, root;
    input(&a, &b);
    root = (a+b)/2;

    root = newton_raphson(root);
    cout << "Root: " << root << " found in " << iter << " iterations." << endl;
}