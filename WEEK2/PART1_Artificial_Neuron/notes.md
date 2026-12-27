# Part 1 — Artificial Neuron

## 1. What is an Artificial Neuron?

An artificial neuron is one of the basic building blocks of a neural network.

It takes some input values, processes them using weights and a bias, and produces an output.

The idea is inspired by biological neurons in the human brain. However, artificial neurons are mathematical models and work in a much simpler way.

A neural network consists of multiple such neurons connected together.

## 2. Inputs

Consider a neuron that receives three input values:

$$
x_1,\ x_2,\ x_3
$$

These inputs represent the information provided to the neuron.

For example, suppose we want to predict the price of a house. We might use:

- $x_1$: Area of the house
- $x_2$: Number of bedrooms
- $x_3$: Age of the house

The neuron receives these values and processes them to produce an output.

## 3. Weights

Each input has an associated weight:

$$
w_1,\ w_2,\ w_3
$$

Weights determine how strongly each input influences the neuron's calculation.

Each input is multiplied by its corresponding weight.

For example:

$$
x_1w_1+x_2w_2+x_3w_3
$$

Weights are not fixed values. They are parameters that a neural network learns during training.

## 4. Weighted Sum

A neuron multiplies each input by its corresponding weight and adds all the results together.

For three inputs:

$$
z=x_1w_1+x_2w_2+x_3w_3
$$

In general, for $n$ inputs:

$$
z=\sum_{i=1}^{n}x_iw_i
$$

## 5. Bias

Apart from weights, a neuron also has another parameter called **bias**.

Bias is an additional value added to the weighted sum.

The equation becomes:

$$
z=x_1w_1+x_2w_2+\cdots+x_nw_n+b
$$

### Why do we need bias?

Bias gives a neuron additional flexibility by allowing it to shift its calculation independently of the input values.

Consider what happens when all inputs are zero.

**Without bias:**

$$
z=0
$$

Regardless of the weights, the weighted sum will be zero.

**With a bias of 5:**

$$
z=0+5=5
$$

The neuron can therefore produce a non-zero weighted sum even when all its inputs are zero.

## 6. Mathematical Representation of a Neuron

Combining everything we have learned, the mathematical representation of a neuron is:

$$
\boxed{z=\sum_{i=1}^{n}x_iw_i+b}
$$

Where:

| Symbol | Meaning |
|---|---|
| $x_i$ | Input value |
| $w_i$ | Weight corresponding to the input |
| $b$ | Bias |
| $z$ | Weighted sum including bias |

We can also represent the inputs and weights as vectors:

$$
\mathbf{x}=[x_1,x_2,\ldots,x_n]
$$

$$
\mathbf{w}=[w_1,w_2,\ldots,w_n]
$$

Using the dot product:

$$
\boxed{z=\mathbf{w}\cdot\mathbf{x}+b}
$$

This is the same dot product operation that we encountered while studying vectors.

### What happens after the weighted sum?

The weighted sum is not necessarily the final output of a neuron.

It is passed through another mathematical function called an **activation function**.

The complete equation is:

$$
\boxed{y=f(\mathbf{w}\cdot\mathbf{x}+b)}
$$

Here, $f$ represents the activation function.

We'll explore activation functions in Part 2.

## 7. Connection with Linear Regression

Recall the equation of Linear Regression:

$$
\hat{y}=wx+b
$$

For multiple input features:

$$
\hat{y}=w_1x_1+w_2x_2+\cdots+w_nx_n+b
$$

Notice something?

This is exactly the same mathematical calculation as the weighted sum performed by an artificial neuron.

In fact, a neuron without an activation function performs the same mathematical operation as a Linear Regression model.

This connection