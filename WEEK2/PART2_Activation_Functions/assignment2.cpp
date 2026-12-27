#include <bits/stdc++.h>
using namespace std;

double weighted_sum(vector<double> &x, vector<double> &w, double b)
{
    // TODO 1: Calculate the weighted sum of inputs and weights
    double z = 0;

    return z;
}

double sigmoid(double z)
{
    // TODO 2: Implement the sigmoid activation function
    double y = 0;

    return y;
}

double relu(double z)
{
    // TODO 3: Implement the ReLU activation function
    double y = 0;

    return y;
}

double artificial_neuron(vector<double> &x, vector<double> &w,
                         double b, string activation)
{

    // TODO 4: Calculate the weighted sum using weighted_sum()
    double z = 0;

    // TODO 5: Apply the activation function
    double output = 0;

    if (activation == "sigmoid")
    {
        output = 0;
    }
    else if (activation == "relu")
    {
        output = 0;
    }
    else
    {
        cout << "Invalid activation function\n";
        return -1;
    }

    return output;
}

int main()
{
    vector<double> x = {2.0, 4.0, 3.0};

    vector<double> w = {1.0, 0.5, 2.0};

    double b = 3.0;

    // TODO 6: Calculate output using sigmoid
    double output1 = 0;

    // TODO 7: Calculate output using ReLU
    double output2 = 0;

    cout << "Sigmoid Output: " << output1 << '\n';
    cout << "ReLU Output: " << output2 << '\n';

    return 0;
}