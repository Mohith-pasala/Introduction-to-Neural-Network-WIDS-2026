import numpy as np


# TODO 1: Implement softmax
def softmax(z):
    pass


# TODO 2: Predict the class with the highest probability
def predict(probabilities):
    pass


# TODO 3: Implement categorical cross-entropy
def categorical_cross_entropy(y, probabilities):
    pass


def main():
    # Scores produced by the output layer
    z = np.array([2.0, 1.0, 0.5])

    # Actual class: class 0
    y = np.array([1.0, 0.0, 0.0])

    probabilities = softmax(z)

    print("Probabilities:", probabilities)
    print("Sum:", np.sum(probabilities))

    predicted_class = predict(probabilities)
    print("Predicted class:", predicted_class)

    loss = categorical_cross_entropy(y, probabilities)
    print("Loss:", loss)


if __name__ == "__main__":
    main()
