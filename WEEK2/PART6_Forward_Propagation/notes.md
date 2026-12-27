
# Part 6 — Forward Propagation

Forward propagation is used to send input information to a neural network so that it can produce an output.

Information is sent from the input to the output layers. Each layer receives information from the prior layer. Finally, the output provides the network’s predicted result.

## Computing for a Neuron

For a neuron we compute

$$
z = \mathbf{w}\cdot\mathbf{x} + b
$$

and then apply an activation function to give

$$
a = f(z)
$$

Where:

- $\mathbf{x}$ – input
- $\mathbf{w}$ – weights
- $b$ – bias
- $z$ – weighted sum
- $f$ – activation function
- $a$ – neuron output.

## Computing for a Layer

For a group of neurons in a layer we compute

$$
\mathbf{z}^{[l]} = W^{[l]}\mathbf{a}^{[l-1]} + \mathbf{b}^{[l]}
$$

and then

$$
\mathbf{a}^{[l]} = f(\mathbf{z}^{[l]})
$$

As mentioned earlier, the activation function is used on each component of the weighted sum vector.

## Steps

To perform forward propagation:

1. Provide inputs to the input layer.
2. Compute weighted sums for the first layer.
3. Use an activation function.
4. Provide these results to the following layer.
5. Continue in this way until you reach the output layer.
6. Produce the network’s predicted output.

## Key Ideas

- Each layer takes as input the output produced by the preceding layer.
- Different weights and biases are used for different layers.
- Activation functions are used as part of forward propagation.
- Weights and biases are not updated as part of forward propagation.
- Forward propagation is carried out for each input.
