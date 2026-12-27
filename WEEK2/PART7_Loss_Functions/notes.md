
# Part 7 — Loss Functions

## 1. Definition

A loss function measures how different a model's prediction is from the actual target.

- Takes the prediction and actual target as inputs.
- Produces a numerical value representing prediction error.
- Lower loss generally indicates a better prediction.

## 2. Loss Function vs Error

- Error: difference between the actual target and prediction.
- Loss: numerical measure of how wrong a prediction is, calculated using a loss function.

A loss function can evaluate one example or multiple examples.

## 3. Mean Squared Error (MSE)

Commonly used for regression problems.

For one example:

$$
L = (y-\hat y)^2
$$

For $m$ examples:

$$
L = \frac{1}{m}\sum_{i=1}^{m}(y_i-\hat y_i)^2
$$

where:

- $y$ – actual target.
- $\hat y$ – predicted value.
- $m$ – number of examples.

Properties:

- Squares the prediction differences.
- Penalises larger errors more heavily.
- Always non-negative.

## 4. Binary Cross-Entropy

Used for binary classification.

For one example:

$$
L = -[y\log(\hat y)+(1-y)\log(1-\hat y)]
$$

For $m$ examples:

$$
L = -\frac{1}{m}\sum_{i=1}^{m}
[y_i\log(\hat y_i)+(1-y_i)\log(1-\hat y_i)]
$$

where:

- $y \in \{0,1\}$ – actual class.
- $\hat y$ – predicted probability of class 1.

Properties:

- Used with a sigmoid output.
- Penalises confident incorrect predictions heavily.
- Lower loss indicates better predictions.

## 5. Categorical Cross-Entropy

Used for multi-class classification.

For one example:

$$
L = -\sum_{i=1}^{k}y_i\log(\hat y_i)
$$

where:

- $k$ – number of classes.
- $y_i$ – actual target for class $i$.
- $\hat y_i$ – predicted probability for class $i$.

For one-hot encoded targets, only the term corresponding to the correct class contributes to the loss.

Commonly used with a softmax output.

## 6. Choosing a Loss Function

| Problem | Common loss function |
|---|---|
| Regression | Mean Squared Error |
| Binary classification | Binary Cross-Entropy |
| Multi-class classification | Categorical Cross-Entropy |

## 7. Important Points

- The loss function evaluates the model's predictions.
- Training aims to minimise the loss.
- Loss functions must be differentiable (or have suitable derivatives) for gradient-based training.
- The choice of loss function depends on the problem and output representation.
