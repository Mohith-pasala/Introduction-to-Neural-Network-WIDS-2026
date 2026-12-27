
# Part 5 — Neural Networks

Artificial neurons form a neural network – organised in various layers.

Each neuron:
- Accepts information from neurons in the prior layer;
- Computes a weighted sum (plus a bias);
- Applies a function (activation function); and
- Sends information to neurons in the following layer.

## Layers

### Input

Accepts information – the input variables.

There are as many neurons as there are input variables.

No weighted sums or activations are performed.

### Hidden

Process information from the preceding layer.

Each neuron has its own set of weights and bias.

Activation functions are used to add non-linearities.

There may be more than one hidden layer.

### Output

Generates the network’s predictions.

Number of neurons varies according to the task – for example:

- One neuron for binary classification tasks.
- One neuron per class for multi-class classification tasks.

## Network Structure

A network structure specifies:

- How many layers there are;
- How many neurons there are in each layer;
- Which neurons connect to which; and
- What activation functions are used.

### Fully Connected

All neurons in one layer connect to all neurons in the subsequent layer – such networks are also known as dense networks.

## Parameters

There are two types of parameters used within a neural network – weights and biases.

### Weights

Control the links between neurons.

### Biases

Offset the weighted sum for each neuron.

Each neuron has its own bias and weights associated with each incoming link.

## Number of Parameters

For a network comprising:

- $n$ input variables,
- $h$ neurons in a single hidden layer and
- $k$ output neurons,

the total number of parameters is given by:

$$
(n \times h) + h + (h \times k) + k
$$

Parameters include both weights and biases.
