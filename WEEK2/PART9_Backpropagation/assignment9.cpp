#include <bits/stdc++.h>
using namespace std;

using vd = vector<double>;
using vvd = vector<vd>;


// TODO 1: Implement sigmoid
double sigmoid(double z) {
    return 0;
}


// TODO 2: Implement the derivative of sigmoid
double sigmoid_derivative(double z) {
    return 0;
}


// TODO 3: Implement forward propagation
void forward(
    const vd& x,
    const vvd& W1, const vd& b1,
    const vvd& W2, const vd& b2,
    vd& z1, vd& a1, vd& z2, vd& a2
) {
    // Calculate z1 and a1
    // Calculate z2 and a2
}


// TODO 4: Calculate the output layer gradient
vd output_delta(const vd& a2, double y, const vd& z2) {
    vd delta2(a2.size());
    return delta2;
}


// TODO 5: Calculate the hidden layer gradient
vd hidden_delta(const vd& delta2, const vvd& W2, const vd& z1) {
    vd delta1(z1.size());
    return delta1;
}


// TODO 6: Calculate gradients for weights and biases
void calculate_gradients(
    const vd& x, const vd& a1,
    const vd& delta1, const vd& delta2,
    vvd& dW1, vd& db1,
    vvd& dW2, vd& db2
) {
    // Calculate dW1, db1, dW2 and db2
}


// TODO 7: Update weights and biases using gradient descent
void update_parameters(
    vvd& W1, vd& b1,
    vvd& W2, vd& b2,
    const vvd& dW1, const vd& db1,
    const vvd& dW2, const vd& db2,
    double learning_rate
) {
    // Update all parameters
}


int main() {
    vd x = {1.0, 2.0};
    double y = 1.0;

    vvd W1 = {
        {0.2, 0.4},
        {0.3, 0.1}
    };
    vd b1 = {0.1, 0.2};

    vvd W2 = {{0.5, 0.6}};
    vd b2 = {0.1};

    double learning_rate = 0.1;

    vd z1, a1, z2, a2;

    // Forward propagation
    forward(x, W1, b1, W2, b2, z1, a1, z2, a2);

    double loss = 0.5 * pow(y - a2[0], 2);

    cout << "Prediction: " << a2[0] << endl;
    cout << "Loss: " << loss << endl;

    // Backpropagation
    vd delta2 = output_delta(a2, y, z2);
    vd delta1 = hidden_delta(delta2, W2, z1);

    vvd dW1(2, vd(2));
    vd db1(2);

    vvd dW2(1, vd(2));
    vd db2(1);

    calculate_gradients(
        x, a1, delta1, delta2,
        dW1, db1, dW2, db2
    );

    // Parameter update
    update_parameters(
        W1, b1, W2, b2,
        dW1, db1, dW2, db2, learning_rate
    );

    cout << "Updated parameters:" << endl;

    for (const auto& row : W1) {
        for (double val : row) cout << val << " ";
        cout << endl;
    }

    for (double val : b1) cout << val << " ";
    cout << endl;

    for (const auto& row : W2) {
        for (double val : row) cout << val << " ";
        cout << endl;
    }

    for (double val : b2) cout << val << " ";
    cout << endl;

    return 0;
}
