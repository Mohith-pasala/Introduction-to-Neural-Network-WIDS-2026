import numpy as np

# TODO 1: Implement ReLU
def relu(z):
    pass


# TODO 2: Implement forward propagation for a single neuron
def forward_neuron(x, w, b):
    pass


# TODO 3: Implement forward propagation for a layer
# Each row of W represents the weights of one neuron
def forward_layer(x, W, b):
    pass


# TODO 4: Implement forward propagation for the complete network
def forward_network(x, W1, b1, W2, b2):
    hidden = forward_layer(x, W1, b1)
    output = forward_layer(hidden, W2, b2)
    return output


def main():
    x = np.array([1.0, 2.0])

    W1 = np.array([
        [2.0, 1.0],
        [-1.0, 3.0]
    ])
    b1 = np.array([1.0, 0.0])

    W2 = np.array([
        [1.0, 2.0]
    ])
    b2 = np.array([0.5])

    print("Neuron output:", forward_neuron(x, W1[0], b1[0]))
    print("Layer output:", forward_layer(x, W1, b1))
    print("Network output:", forward_network(x, W1, b1, W2, b2))


if __name__ == "__main__":
    main()

