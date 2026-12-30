//generates four sequences, extracts the even/odd subsequences
//compute difference to predict limit
//experimenting Cauchy condition on the finite (5) segment at the end
#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    int n = 10;
    vector<double> a;

    for (int i = 1; i <= n; i++) {
        a.push_back(1.0 / i);                   //seq a: 10 elements
    }

    cout << fixed << setprecision(4);

    cout << "sequence a_n = 1/n:" << endl;
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    cout << "\n\neven index terms:" << endl;    //even subsequence
    for (int i = 1; i < n; i += 2) {
        cout << a[i] << " ";
    }

    cout << "\n\nodd index terms:" << endl;     //odd subsequence
    for (int i = 0; i < n; i += 2) {
        cout << a[i] << " ";
    }

    double maxDifference = 0;                   //finding maximun difference between 2 elements

    for (int i = n - 5; i < n; i++) {           //take 5 last elements
        for (int j = n - 5; j < n; j++) {
            double d = fabs(a[i] - a[j]);       //take absolute value

            if (d > maxDifference) {
                maxDifference = d;
            }
        }
    }

    cout << "\n\nLargest difference among last 5 terms = "
         << maxDifference << endl;              //conclusion: the difference ís smaller at the end

    return 0;
}