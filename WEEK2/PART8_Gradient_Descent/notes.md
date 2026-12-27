
# Part 8 — Gradient Descent

This optimisation method is used to find the minimum value of a function by modifying its parameters.

In Neural Networks, it is used to find the minimum of a loss function and modify both the weights and biases.

## Gradient

A gradient indicates both the direction and magnitude of maximum increase of a function. Conversely, the negative gradient indicates the direction of maximum reduction.

Gradients are found with respect to the parameters which are modified during optimisation.

**Single parameter function**

$$
\frac{dL}{dw}
$$

**Multi-parameter function**

$$
\begin{bmatrix}
\frac{\partial L}{\partial w_1}\\
\frac{\partial L}{\partial w_2}\\
\vdots\\
\frac{\partial L}{\partial b}
\end{bmatrix}
$$

## Update

Parameters are modified in the direction opposite to that of the gradient.

**Weight update:**

$$
w_{\text{new}} = w_{\text{old}} - \eta\frac{\partial L}{\partial w}
$$

**Bias update:**

$$
b_{\text{new}} = b_{\text{old}} - \eta\frac{\partial L}{\partial b}
$$

where:

- $\eta$ = learning rate
- $L$ = loss function
- $\frac{\partial L}{\partial w}$ = weight gradient
- $\frac{\partial L}{\partial b}$ = bias gradient

## Learning Rate

The learning rate controls how much parameters are modified.

- Large – potentially ‘skip over’ the minimum and/or do not converge.
- Small – results in slow convergence.
- Correctly chosen – enables effective reduction of the loss.

## Gradient Descent

1. Weights and biases are initialised.
2. Forward propagation is performed.
3. Loss is evaluated.
4. Gradients of the loss with respect to the parameters are computed.
5. Weights and biases are then updated using the above update rules.

This process is continued until some termination criterion is satisfied.

## Key Information

- Gradient descent is used to find the minimum of a function.
- Parameters are modified according to their gradients.
- If a gradient is zero then no modification is made to the corresponding parameter.
- As mentioned above, the learning rate defines how parameters are modified.
- Backpropagation is used to compute gradients for neural networks.
- One full cycle through the training data is known as an ‘epoch’.

## Types of Gradient Descent

### Batch

The gradients are computed using all of the training data. One parameter update occurs for each epoch.

### Stochastic

Gradients are computed using just one training data item. Parameters are updated for each data item.

### Mini-batch

Gradients are computed based on a small group (or ‘mini-batch’) of training data items. Again, parameters are updated for each mini-batch. This approach is frequently used to train neural networks.
