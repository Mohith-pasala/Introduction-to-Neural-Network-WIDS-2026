#include <bits/stdc++.h>
using namespace std;

using vd = vector<double>;


// TODO 1: Implement softmax
vd softmax(const vd& z) {
    vd probabilities(z.size());

    return probabilities;
}


// TODO 2: Predict the class with the highest probability
int predict(const vd& probabilities) {
    return 0;
}


// TODO 3: Implement categorical cross-entropy
double categorical_cross_entropy(const vd& y, const vd& probabilities) {
    return 0;
}


int main() {
    // Scores produced by the output layer
    vd z = {2.0, 1.0, 0.5};

    // Actual class: class 0
    vd y = {1.0, 0.0, 0.0};

    vd probabilities = softmax(z);

    cout << "Probabilities: ";
    for (double val : probabilities) cout << val << " ";
    cout << endl;

    double sum = 0;
    for (double val : probabilities) sum += val;

    cout << "Sum: " << sum << endl;

    int predicted_class = predict(probabilities);
    cout << "Predicted class: " << predicted_class << endl;

    double loss = categorical_cross_entropy(y, probabilities);
    cout << "Loss: " << loss << endl;

    return 0;
}
