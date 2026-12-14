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
