#include <bits/stdc++.h>
using namespace std;


// TODO 1: Implement the function
// f(w) = (w - 3)^2
double loss(double w) {
    return 0;
}


// TODO 2: Calculate the derivative of the loss
double gradient(double w) {
    return 0;
}


// TODO 3: Implement one gradient descent update
double update(double w, double learning_rate) {
    return w;
}


// TODO 4: Implement gradient descent for multiple iterations
double gradient_descent(double w, double learning_rate, int epochs) {
    for (int i = 0; i < epochs; i++) {
        w = update(w, learning_rate);

        cout << "Epoch: " << i + 1
             << " Weight: " << w
             << " Loss: " << loss(w) << endl;
    }

    return w;
}


int main() {
    double w = 0.0;
    double learning_rate = 0.1;
    int epochs = 20;

    double result = gradient_descent(w, learning_rate, epochs);

    cout << "Final weight: " << result << endl;

    return 0;
}
