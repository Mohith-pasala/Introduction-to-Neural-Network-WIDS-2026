
# Part 9 — Backpropagation

## 1. Definition

Backpropagation is an algorithm used to calculate the gradients of the loss function with respect to the weights and biases of a neural network.

- Calculates how each parameter contributes to the loss.
- Uses the chain rule of differentiation.
- Propagates gradients backwards, from the output layer towards the input layer.
- The calculated gradients are used by gradient descent to update parameters.

## 2. Chain Rule

The chain rule is used to differentiate a function that depends on another function.

If:

$$
y=f(u), \qquad u=g(x)
$$

then:

$$
\frac{dy}{dx}
=
\frac{dy}{du}\frac{du}{dx}
$$

In a neural network, the output of one operation becomes the input to another. The chain rule allows us to calculate how a change in an earlier parameter affects the final loss.

## 3. Backpropagation in a Neuron

For a neuron:

$$
z = wx+b
$$

$$
a = f(z)
$$

If the loss is $L$, the gradient with respect to the weight is:

$$
\frac{\partial L}{\partial w}
=
\frac{\partial L}{\partial a}
\frac{\partial a}{\partial z}
\frac{\partial z}{\partial w}
$$

Similarly, for the bias:

$$
\frac{\partial L}{\partial b}
=
\frac{\partial L}{\partial a}
\frac{\partial a}{\partial z}
\frac{\partial z}{\partial b}
$$

Since:

$$
\frac{\partial z}{\partial w}=x
\qquad
\frac{\partial z}{\partial b}=1
$$

we get:

$$
\frac{\partial L}{\partial w}
=
\frac{\partial L}{\partial a}f'(z)x
$$

$$
\frac{\partial L}{\partial b}
=
\frac{\partial L}{\partial a}f'(z)
$$

## 4. Backpropagation Through Layers

For a network with multiple layers:

- Start by calculating the gradient of the loss at the output layer.
- Calculate the gradients of the output layer's weights and biases.
- Propagate the gradients to the preceding layer using the chain rule.
- Continue until the first trainable layer is reached.

For layer $l$, define:

$$
\delta^{[l]} =
\frac{\partial L}{\partial \mathbf{z}^{[l]}}
$$

For a layer followed by another layer:

$$
\delta^{[l]} =
(W^{[l+1]})^T\delta^{[l+1]}
\odot f'(\mathbf{z}^{[l]})
$$

where:

- $\delta^{[l]}$ – gradient with respect to the weighted sums of layer $l$.
- $W^{[l+1]}$ – weights of the next layer.
- $f'$ – derivative of the activation function.
- $\odot$ – element-wise multiplication.

The gradients for the weights and biases are:

$$
\frac{\partial L}{\partial W^{[l]}}
=
\delta^{[l]}(\mathbf{a}^{[l-1]})^T
$$

$$
\frac{\partial L}{\partial \mathbf{b}^{[l]}}
=
\delta^{[l]}
$$

## 5. Backpropagation vs Gradient Descent

| Backpropagation | Gradient Descent |
|---|---|
| Calculates gradients | Updates parameters |
| Uses the chain rule | Uses the gradient and learning rate |
| Works backwards through the network | Moves parameters in the negative gradient direction |

Both are used together during neural network training.

## 6. Training Process

1. Perform forward propagation.
2. Calculate the loss.
3. Perform backpropagation to calculate gradients.
4. Update weights and biases using gradient descent.
5. Repeat for the training data and multiple epochs.

## 7. Important Points

- Backpropagation does not itself update weights or biases.
- It calculates gradients for trainable parameters.
- The chain rule allows gradients to be propagated through multiple layers.
- Activation function derivatives are required.
- Backpropagation is used with gradient-based optimisation algorithms.
