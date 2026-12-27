# Perceptron

## 1. Perceptron

- A supervised learning method used for two-class problems.
- Comprises an artificial ‘neuron’, step function and learning rule.
- Uses labelled examples to learn both weight and bias values.

## 2. Mathematical Model

### Weighted Sum

$$
z = \mathbf{w}\cdot\mathbf{x}+b
$$

### Step Function

$$
\hat{y}=
\begin{cases}
1 & z\geq 0\\
0 & z<0
\end{cases}
$$

**Where:**

- $\mathbf{x}$ – input vector
- $\mathbf{w}$ – weights
- $b$ – bias
- $\hat{y}$ – predicted class

## 3. Learning

### Error

$$
e=y-\hat{y}
$$

**Where:**

- $y$ – true class
- $\hat{y}$ – predicted class

### Weights

$$
w_i^{new}=w_i^{old}+\eta e x_i
$$

### Bias

$$
b^{new}=b^{old}+\eta e
$$

**In vector notation:**

$$
\mathbf{w}^{new}=\mathbf{w}^{old}+\eta e\mathbf{x}
$$

### Effect of Error

The effect of errors on weight and bias updates is as follows:

| Error | Update |
|---|---|
| 0 | No change |
| +1 | Towards input |
| -1 | Away from input |

$\eta$ represents the learning rate and determines how much weights and biases are changed.

- Large values of $\eta$ result in larger changes and may lead to non-convergent learning.
- Small values of $\eta$ result in smaller changes and so learning takes longer to complete.

## 4. Training

### Data

A set of $m$ examples, $D$, where each example is a pair of input and corresponding output:

$$
D=\{(\mathbf{x}_1,y_1),\ldots,(\mathbf{x}_m,y_m)\}
$$

### Training Procedure

1. Initialise weights and bias.
2. For each example in the data set:
   - Compute weighted sum.
   - Apply step function to make prediction.
   - Compute error.
   - Update weights and bias.
3. Repeat for a number of epochs.

One epoch corresponds to one full cycle through the examples in the training set.

### Termination

Either all examples are correctly classified in an epoch or the maximum number of epochs has been completed.

Note that the order of examples can impact on parameter updates.

## 5. Decision Boundary

$$
\mathbf{w}\cdot\mathbf{x}+b=0
$$

- 2-dimensional space – line
- 3-dimensional space – plane
- n-dimensional space – hyper-plane.

## 6. Convergence and Limitations

### Linearly Separable

A data-set is said to be linearly separable if there exists a linear decision surface which properly divides different classes.

### Limitations

Only linearly separable problems can be addressed using a single layer Perceptron.

There is no assurance that the Perceptron will achieve zero training error for data which is not linearly separable.

### Perceptron Convergence Theorem

If training examples are linearly separable then the basic Perceptron will converge after a finite number of weight and bias updates.

## 7. Numerical Exercises

**Given:**

$$
\mathbf{w}=[2,-1],\quad b=1
$$

$$
\eta=0.1,\quad \mathbf{x}=[1,2],\quad y=1
$$

**Compute:**

1. Weighted sum
2. Predicted class
3. Error
4. New weights and bias