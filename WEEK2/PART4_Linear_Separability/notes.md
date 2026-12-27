# Part 4 — Linear Separability

## 1. Linearly Separable

A linear classifier defines a linear function to distinguish between classes.

### Perceptron

The linear function for a Perceptron is given by:

$$
\mathbf{w}\cdot\mathbf{x}+b=0
$$

For:
- 2 features – line
- 3 features – plane
- n features – hyper-plane.

Points are allocated to particular classes depending on which side of the decision boundary they fall on.

## 2. Linear Separability

A data-set is said to be linearly separable if there exists at least one linear decision boundary which correctly separates points from different classes.

For a two-class problem there must exist values for $\mathbf{w}$ and $b$ such that:

$$
\begin{aligned}
\mathbf{w}\cdot\mathbf{x}_i + b &\geq 0 \quad \text{if } y_i = 1 \\
\mathbf{w}\cdot\mathbf{x}_i + b &< 0 \quad \text{if } y_i = 0
\end{aligned}
$$

## 3. Types of Data Sets

### Linearly Separable

- There exists a linear decision boundary.
- All training points can be correctly classified using this decision boundary.
- A single layer Perceptron can find such a decision boundary.

### Non-Linearly Separable

- There does not exist a linear decision boundary which can correctly separate all of the training points.
- A single layer Perceptron cannot obtain zero training error.
- A more powerful model is required to perfectly classify such data.

## 4. Geometrical View

- A decision boundary splits up a feature space.
- Each section of the split represents a class prediction.
- Altering the weights alters the position of the decision boundary.
- Altering the bias also alters the position of the decision boundary.
- In all cases however, the decision boundary remains linear.

## 5. Why Is Linear Separability Important?

- The Perceptron learning rule is assured of converging after a finite number of iterations only when data is linearly separable.
- For non-linearly separable data the learning rule may continue to update the model parameters without achieving zero training error.
- Neural networks can learn non-linear decision boundaries by including additional ‘hidden’ layers and using non-linear functions.

## 6. Practice

### Conceptual

1. Explain what is meant by linear separability.
2. State the form of a linear decision boundary.
3. Describe how the decision boundary is affected by varying the weights.
4. Describe how the decision boundary is affected by varying the bias.
5. Explain why a single layer Perceptron cannot successfully classify all data-sets.
6. Outline the link between linear separability and the Perceptron Convergence Theorem.

### Practical

1. Produce and label a two-dimensional data-set and assess whether it is linearly separable.
2. Sketch an appropriate linear decision boundary for a linearly separable data-set.
3. Assess whether a suggested line successfully separates two classes for a given data-set.
4. Produce, and explain, a data-set which cannot be separated by a straight line.

### Coding

Use Python, NumPy and Matplotlib to:

1. Generate two two-dimensional data-sets (with two classes).
2. Produce a plot showing points of different colours for the two classes.
3. Add a linear decision boundary defined by selected values for both the weight vector and bias.
4. Alter both the weights and bias and examine how this affects the decision boundary.
5. Attempt to separate a non-linearly separable data-set with a straight line.

You should develop an appreciation of why a single layer Perceptron can only classify linearly separable data.