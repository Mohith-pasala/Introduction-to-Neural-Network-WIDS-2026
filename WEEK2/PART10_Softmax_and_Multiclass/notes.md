
# Part 10 — Softmax and Multiclass Classification

## Multi-class

Multi-class classification refers to predicting from a set of more than two classes.

There is typically one neuron in the output layer for each class.

Each neuron then outputs a ‘score’ for its associated class.

## Softmax

The Softmax function takes a vector of scores (also known as logits) and produces a set of probabilities.

For a vector of scores $\mathbf{z}$ comprising $k$ elements we have:

$$
\hat{y}_i = \frac{e^{z_i}}{\sum_{j=1}^{k}e^{z_j}}
$$

where

- $z_i$ is the score for class $i$,
- $k$ is the number of classes and
- $\hat{y}_i$ is the predicted probability for class $i$.

## Properties

- Output probabilities are in the range 0 to 1.
- All output probabilities add up to 1.
- A greater score leads to a greater probability.
- Altering one score also alters the probabilities associated with other classes.
- Softmax can provide probabilities for a set of mutually exclusive classes.

## Prediction

The predicted class is that with the greatest output probability.

$$
\text{Predicted class} = \arg\max_i \hat{y}_i
$$

As mentioned earlier, the ordering of scores is maintained by Softmax – so the class with the largest score also has the largest probability.

## Softmax and Sigmoid

| Sigmoid | Softmax |
|---|---|
| Used separately on each output neuron | Used on all outputs |
| Outputs in range 0 to 1 | Outputs in range 0 to 1 |
| Outputs need not add to 1 | Outputs add to 1 |
| Used for binary classification problems | Used for multi-class classification problems |

As mentioned above, Sigmoid can also be used for multi-label problems – where more than one class may be appropriate.

## Numerical Stability

Computing the exponential of large numbers can result in ‘overflow’ problems.

To avoid this, the maximum score is first removed (subtracted) from all scores prior to taking the exponential. The probabilities are then calculated as follows:

$$
\hat{y}_i =
\frac{e^{(z_i-\max(\mathbf{z}))}}
{\sum_{j=1}^{k}e^{(z_j-\max(\mathbf{z}))}}
$$

Again, the resulting probabilities are unaffected.

## Softmax and Cross-Entropy

Softmax is frequently used together with a loss function known as categorical cross-entropy for multi-class problems.

For a single example, the loss is given by:

$$
L = -\sum_{i=1}^{k}y_i\log(\hat{y}_i)
$$

If the target variable is represented using one-hot encoding then the loss simplifies to:

$$
L = -\log(\hat{y}_c)
$$

where $c$ represents the correct class.

The lower the loss, the greater the probability that the model allocates to the correct class.

## Key Points

- There is one output neuron per class.
- Softmax transforms output scores into probabilities.
- Probabilities add to 1.
- The most probable class is selected as the predicted class.
- Softmax is often used with categorical cross-entropy.
