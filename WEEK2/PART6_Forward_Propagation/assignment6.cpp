#include <bits/stdc++.h>
using namespace std;

using vd = vector<double>;
using vvd = vector<vd>;


// TODO 1: Implement ReLU
double relu(double z) {
    return 0;
}


// TODO 2: Implement forward propagation for a single neuron
double forward_neuron(const vd& x, const vd& w, double b) {
    return 0;
}


// TODO 3: Implement forward propagation for a layer
// Each row of W represents the weights of one neuron
vd forward_layer(const vd& x, const vvd& W, const vd& b) {
    vd output(W.size());

    return output;
}


// TODO 4: Implement forward propagation for the complete network
vd forward_network(
    const vd& x,
    const vvd& W1, const vd& b1,
    const vvd& W2, const vd& b2
) {
    vd hidden = forward_layer(x, W1, b1);
    vd output = forward_layer(hidden, W2, b2);

    return output;
}


int main() {
    vd x = {1.0, 2.0};

    vvd W1 = {
        {2.0, 1.0},
        {-1.0, 3.0}
    };
    vd b1 = {1.0, 0.0};

    vvd W2 = {
        {1.0, 2.0}
    };
    vd b2 = {0.5};

    cout << "Neuron output: "
         << forward_neuron(x, W1[0], b1[0]) << endl;

    vd layer = forward_layer(x, W1, b1);

    cout << "Layer output: ";
    for (double val : layer) cout << val << " ";
    cout << endl;

    vd output = forward_network(x, W1, b1, W2, b2);

    cout << "Network output: ";
    for (double val : output) cout << val << " ";
    cout << endl;

    return 0;
}
