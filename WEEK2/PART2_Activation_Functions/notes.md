# Part 2 — Activation Functions

## 1. What is an Activation Function?

In Part 1, we learned that an artificial neuron calculates a weighted sum of its inputs and adds a bias:

$$
z=\mathbf{w}\cdot\mathbf{x}+b
$$

However, this weighted sum is not necessarily the final output of the neuron.

An **activation function** is a mathematical function applied to the weighted sum to produce the neuron's output.

The equation becomes:

$$
\boxed{y=f(z)}
$$

Or, by expanding \(z\):

$$
\boxed{y=f(\mathbf{w}\cdot\mathbf{x}+b)}
$$

Here:

- \(z\): Weighted sum including bias.
- \(f\): Activation function.
- \(y\): Output of the neuron.

Different activation functions transform the weighted sum in different ways.

## 2. Why Do We Need Activation Functions?

Consider a neural network with multiple layers.

Each neuron calculates a weighted sum:

$$
z=\mathbf{w}\cdot\mathbf{x}+b
$$

Suppose we do not use any activation functions.

In that case, every layer performs only a linear transformation (more precisely, an affine transformation because of the bias).

An important property of linear and affine transformations is that combining multiple such transformations still produces another affine transformation.

For example, consider two layers:

$$
h=W_1x+b_1
$$

$$
y=W_2h+b_2
$$

Substituting the first equation into the second:

$$
y=W_2(W_1x+b_1)+b_2
$$

Expanding:

$$
y=W_2W_1x+W_2b_1+b_2
$$

This can be written as:

$$
y=W'x+b'
$$

Therefore, even though we used two layers, the final result is still just an affine transformation of the original input.

Adding more layers without activation functions does not give the network the ability to learn more complex nonlinear relationships.

**Activation functions introduce nonlinearity into neural networks.**

This allows neural networks to learn patterns and relationships that cannot be represented by a single linear transformation.

## 3. Common Activation Functions

Let's explore some commonly used activation functions.

### 3.1 Step Function

The step function produces one of two possible outputs depending on whether the input is positive or negative.

It is defined as:

$$
f(z)=
\begin{cases}
1 & z\geq 0\\
0 & z<0
\end{cases}
$$

The step function is useful for understanding the basic idea of a neuron making a binary decision.

However, it is generally not used in modern neural networks trained using gradient descent.

One reason is that its derivative is zero almost everywhere and undefined at zero, making gradient-based learning difficult.

### 3.2 Sigmoid Function

The sigmoid function transforms any real-valued input into a value between 0 and 1.

It is defined as:

$$
\boxed{f(z)=\frac{1}{1+e^{-z}}}
$$

Some examples:

| Input \(z\) | Approximate output |
|---:|---:|
| -5 | 0.007 |
| -2 | 0.119 |
| 0 | 0.5 |
| 2 | 0.881 |
| 5 | 0.993 |

Notice that:

- Large negative inputs produce outputs close to 0.
- Large positive inputs produce outputs close to 1.
- An input of 0 produces an output of 0.5.

The sigmoid function is smooth and differentiable, which makes it suitable for gradient-based learning.

Its derivative is particularly convenient:

$$
\boxed{f'(z)=f(z)(1-f(z))}
$$

**Where is it used?**

Sigmoid is commonly used in the output layer of binary classification problems, where the output can be interpreted as a probability under the appropriate model and training setup.

One limitation is that for very large positive or negative inputs, its gradient becomes very small. This can make learning slow when sigmoid is used in hidden layers.

### 3.3 ReLU (Rectified Linear Unit)

ReLU is one of the most commonly used activation functions in modern neural networks.

It is defined as:

$$
\boxed{f(z)=\max(0,z)}
$$

In other words:

$$
f(z)=
\begin{cases}
0 & z<0\\
z & z\geq 0
\end{cases}
$$

Examples:

| Input \(z\) | Output \(f(z)\) |
|---:|---:|
| -5 | 0 |
| -2 | 0 |
| 0 | 0 |
| 2 | 2 |
| 5 | 5 |

ReLU has a simple behaviour:

- Negative inputs become zero.
- Positive inputs remain unchanged.

Its derivative is:

$$
f'(z)=
\begin{cases}
0 & z<0\\
1 & z>0
\end{cases}
$$

The derivative at zero is not uniquely defined; implementations use a chosen convention, commonly zero.

**Why is ReLU popular?**

1. It is computationally inexpensive.
2. Its gradient is 1 for positive inputs, avoiding sigmoid's saturation problem on that side.
3. It introduces nonlinearity into the network.

**Limitation — Dying ReLU:**

If a neuron consistently receives negative inputs, its output and gradient become zero.

Such a neuron may stop learning because its parameters receive no gradient through that activation.

### 3.4 Tanh Function

The hyperbolic tangent function, commonly called tanh, transforms inputs into values between -1 and 1.

It is defined as:

$$
\boxed{f(z)=\frac{e^z-e^{-z}}{e^z+e^{-z}}}
$$

Examples:

| Input \(z\) | Approximate output |
|---:|---:|
| -5 | -1.000 |
| -2 | -0.964 |
| 0 | 0 |
| 2 | 0.964 |
| 5 | 1.000 |

Unlike sigmoid, tanh produces both positive and negative outputs.

Its derivative is:

$$
\boxed{f'(z)=1-f(z)^2}
$$

Tanh is zero-centred, meaning its output range is symmetric around zero.

However, like sigmoid, it suffers from vanishing gradients for very large positive or negative inputs.

## 4. Comparing Activation Functions

| Function | Output Range | Common Use |
|---|---|---|
| Step | \(0,1\) | Basic binary decision intuition |
| Sigmoid | \((0,1)\) | Binary classification output |
| ReLU | \([0,\infty)\) | Hidden layers |
| Tanh | \((-1,1)\) | Some hidden-layer applications |

There is no single activation function that is best for every situation.

The choice depends on the architecture and the task being solved.

## 5. Visualising Activation Functions

It is useful to understand how these functions behave graphically.

You should plot the following functions using Python:

1. Step function
2. Sigmoid
3. ReLU
4. Tanh

Use an input range such as:

$$
-5\leq z\leq 5
$$

Observe how each function transforms the same input values.

Pay attention to:

- The output range.
- Whether negative inputs produce negative outputs.
- Whether the function is smooth.
- How the function behaves for very large positive and negative inputs.

## 6. Key Takeaways

- An activation function transforms a neuron's weighted sum into its output.
- Without activation functions, a network made of multiple layers of affine transformations is still equivalent to a single affine transformation.
- Activation functions introduce nonlinearity into neural networks.
- Sigmoid produces outputs between 0 and 1.
- ReLU outputs zero for negative inputs and leaves positive inputs unchanged.
- Tanh produces outputs between -1 and 1.
- Different activation functions have different advantages and limitations.

## 7. Practice Questions


### Numerical Questions

**Question 1**

Calculate the outputs of the following activation functions for:

$$
z=[-2,-1,0,1,2]
$$

Find the outputs using:

1. ReLU
2. Sigmoid
3. Tanh

