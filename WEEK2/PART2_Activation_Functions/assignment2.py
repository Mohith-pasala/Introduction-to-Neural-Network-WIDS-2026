import numpy as np


def weighted_sum(x, w, b):
    # TODO 1: Calculate the weighted sum of inputs and weights
    z = 0

    return z


def sigmoid(z):
    # TODO 2: Implement the sigmoid activation function
    y = 0

    return y


def relu(z):
    # TODO 3: Implement the ReLU activation function
    y = 0

    return y


def artificial_neuron(x, w, b, activation):
    # TODO 4: Calculate the weighted sum using weighted_sum()
    z = 0

    # TODO 5: Apply the activation function
    if activation == "sigmoid":
        output = 0
    elif activation == "relu":
        output = 0
    else:
        print("Invalid activation function")
        return None

    return output


def main():
    x = np.array([2.0, 4.0, 3.0])

    w = np.array([1.0, 0.5, 2.0])

    b = 3.0

    # TODO 6: Calculate output using sigmoid
    output1 = 0

    # TODO 7: Calculate output using ReLU
    output2 = 0

    print("Sigmoid Output:", output1)
    print("ReLU Output:", output2)


if __name__ == "__main__":
    main()
