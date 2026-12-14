# CPPROJPR02

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Get a random number

Let us start with the simplest component. Our project has to generate a hidden number randomly. How to generate a random number?

### How to generate a random number?

In C++, we can use the `rand()` function from the `cstdlib` library to generate a random integer. The `rand()` function generates a random number between $0$ and RAND_MAX. We can scale this value to the desired range.

To generate a random number between a specific range, you can use the following approach:

Syntax:

```
int rand_number = (rand() % (max - min + 1)) + min;

```

Where:

- rand() is the function that generates a random number.
- %(max - min) scales the number to the range [min, max].
- min is the lower bound, and max is the upper bound of the range.
### Task

Update the function `getRandomNumber()` in the IDE to generate a random number between 1 and 100 (including `1` and excluding `100`).

Run the code and see the output in Preview tab. When you are satisfied with your output, you can  **Submit**  your code.

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T14:10:47.964Z  

```cpp
int getRandomNumber() {
    static bool seed_initialized = false;
    if (!seed_initialized) {
        std::srand(static_cast<unsigned int>(std::time(0)));
        seed_initialized = true;
    }
    int min = 1;
    int max = 100;
    int rand_number = (std::rand() % (max - min + 1)) + min;
    return rand_number;
}

int main() {
    std::cout << "Random Number: " << getRandomNumber() << std::endl;
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CPPROJPR02)