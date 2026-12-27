#TODO 1 : Implement the function
#f(w) = (w - 3) ^ 2
def loss(w):
    pass

#TODO 2 : Calculate the derivative of the loss
def gradient(w):
    pass

#TODO 3 : Implement one gradient descent update
def update(w, learning_rate):
    pass

#TODO 4 : Implement gradient descent for multiple iterations
def gradient_descent(w, learning_rate, epochs):
    for i in range(epochs):
        w = update(w, learning_rate)
        print("Epoch:", i + 1, "Weight:", w, "Loss:", loss(w))

    return w


def main():
    w = 0.0
    learning_rate = 0.1
    epochs = 20

    result = gradient_descent(w, learning_rate, epochs)
    print("Final weight:", result)


if __name__ == "__main__":
    main()
