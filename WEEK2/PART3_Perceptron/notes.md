# Part 3 — Perceptron

## 1. Perceptron

- Supervised learning algorithm for binary classification.
- Consists of an artificial neuron, step activation function and a learning rule.
- Learns weights and bias from labelled training data.

## 2. Mathematical Model

**Weighted sum:**

$$
z=\mathbf{w}\cdot\mathbf{x}+b
$$

**Step activation:**

$$
\boxed{
\hat y=
\begin{cases}
1 & z\geq 0\\
0 & z<0
\end{cases}
}
$$

- $\mathbf{x}$: Input vector
- $\mathbf{w}$: Weight vector
- $b$: Bias
- $\hat y$: Predicted class

## 3. Learning Rule

**Prediction error:**

$$
e=y-\hat y
$$

- $y$: Actual label
- $\hat y$: Predicted label

**Weight update:**

$$
\boxed{w_i^{new}=w_i^{old}+\eta e x_i}
$$

**Bias update:**

$$
\boxed{b^{new}=b^{old}+\eta e}
$$

**Vector form:**

$$
\mathbf{w}^{new}=\mathbf{w}^{old}+\eta e\mathbf{x}
$$

**Effect of error:**

| Error | Action |
|---|---|
| $e=0$ | No update |
| $e=1$ | Update towards input |
| $e=-1$ | Update away from input |

- $\eta$: Learning rate; controls update magnitude.
- Large $\eta$: Larger updates; may cause unstable training.
- Small $\eta$: Smaller updates; slower training.

## 4. Training Algorithm

**Dataset:**

$$
D=\{(\mathbf{x}_1,y_1),\ldots,(\mathbf{x}_m,y_m)\}
$$

1. Initialize weights and bias.
2. For each training sample:
   - Calculate weighted sum.
   - Predict using step activation.
   - Calculate error.
   - Update weights and bias.
3. Repeat for multiple epochs.

**Epoch:** One complete pass through the training dataset.

**Stopping conditions:**
- An entire epoch has zero misclassifications.
- Maximum number of epochs reached.

*Note:* Training sample order can affect parameter updates.

## 5. Decision Boundary

$$
\boxed{\mathbf{w}\cdot\mathbf{x}+b=0}
$$

- 2 features: Line
- 3 features: Plane
- Higher dimensions: Hyperplane

## 6. Limitations and Convergence

**Linear separability:**
- A dataset is linearly separable if a linear decision boundary can correctly separate all classes.

**Limitations:**
- Single-layer Perceptron solves only linearly separable problems.
- Cannot guarantee zero training error on non-linearly separable data.

**Perceptron Convergence Theorem:**
- For linearly separable training data, the standard Perceptron algorithm converges after a finite number of updates.


### Numerical

**Question 1**

$$
\mathbf{w}=[2,-1],\quad b=1
$$
$$
\eta=0.1,\quad \mathbf{x}=[1,2],\quad y=1
$$

Calculate:
- Weighted sum
- Predicted label
- Error
- Updated weights and bias

