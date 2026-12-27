import numpy as np


# TODO 1: Implement sigmoid
def sigmoid(z):
    pass


# TODO 2: Implement the derivative of sigmoid
def sigmoid_derivative(z):
    pass


# TODO 3: Implement forward propagation
def forward(x, W1, b1, W2, b2):
    z1 = W1 @ x + b1
    a1 = sigmoid(z1)

    z2 = W2 @ a1 + b2
    a2 = sigmoid(z2)

    return z1, a1, z2, a2


# TODO 4: Calculate the output layer gradient
def output_delta(a2, y, z2):
    pass


# TODO 5: Calculate the hidden layer gradient
def hidden_delta(delta2, W2, z1):
    pass


# TODO 6: Calculate gradients for weights and biases
def calculate_gradients(x, a1, delta1, delta2):
    dW1 = None
    db1 = None
    dW2 = None
    db2 = None

    return dW1, db1, dW2, db2


# TODO 7: Update weights and biases using gradient descent
def update_parameters(W1, b1, W2, b2,
                      dW1, db1, dW2, db2, learning_rate):
    pass


def main():
    x = np.array([1.0, 2.0])
    y = 1.0

    W1 = np.array([
        [0.2, 0.4],
        [0.3, 0.1]
    ])
    b1 = np.array([0.1, 0.2])

    W2 = np.array([[0.5, 0.6]])
    b2 = np.array([0.1])

    learning_rate = 0.1

    # Forward propagation
    z1, a1, z2, a2 = forward(x, W1, b1, W2, b2)

    loss = 0.5 * (y - a2[0]) ** 2
    print("Prediction:", a2[0])
    print("Loss:", loss)

    # Backpropagation
    delta2 = output_delta(a2, y, z2)
    delta1 = hidden_delta(delta2, W2, z1)

    dW1, db1, dW2, db2 = calculate_gradients(
        x, a1, delta1, delta2
    )

    # Parameter update
    W1, b1, W2, b2 = update_parameters(
        W1, b1, W2, b2,
        dW1, db1, dW2, db2, learning_rate
    )

    print("Updated W1:", W1)
    print("Updated b1:", b1)
    print("Updated W2:", W2)
    print("Updated b2:", b2)


if __name__ == "__main__":
    main()

