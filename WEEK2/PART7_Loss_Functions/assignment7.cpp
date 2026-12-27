#include <bits/stdc++.h>
using namespace std;

using vd = vector<double>;
using vvd = vector<vd>;


// TODO 1: Implement Mean Squared Error
double mse(const vd& y, const vd& y_pred) {
    return 0;
}


// TODO 2: Implement Binary Cross-Entropy
double binary_cross_entropy(const vd& y, const vd& y_pred) {
    return 0;
}


// TODO 3: Implement Categorical Cross-Entropy
double categorical_cross_entropy(const vvd& y, const vvd& y_pred) {
    return 0;
}


int main() {
    // Regression
    vd actual = {2.0, 4.0, 6.0};
    vd predicted = {3.0, 3.0, 5.0};

    cout << "MSE: " << mse(actual, predicted) << endl;

    // Binary classification
    vd actual_binary = {1.0, 0.0, 1.0};
    vd predicted_binary = {0.8, 0.3, 0.6};

    cout << "Binary Cross-Entropy: "
         << binary_cross_entropy(actual_binary, predicted_binary)
         << endl;

    // Multi-class classification
    vvd actual_multi = {
        {1, 0, 0},
        {0, 1, 0},
        {0, 0, 1}
    };

    vvd predicted_multi = {
        {0.7, 0.2, 0.1},
        {0.1, 0.8, 0.1},
        {0.2, 0.3, 0.5}
    };

    cout << "Categorical Cross-Entropy: "
         << categorical_cross_entropy(actual_multi, predicted_multi)
         << endl;

    return 0;
}
// try exploring as well, don't do it just for doing
