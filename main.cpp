#include <string>
#include <vector>

void sum_range() {
    int acc = 0;
    for (int i = 10; i <= 20; ++i) acc += i;
    (void)acc;
}

void fibonacci_step() {
    int f0 = 0, f1 = 1;
    for (int i = 0; i < 10; ++i) {
        int next = f0 + f1;
        f0 = f1;
        f1 = next;
    }
    (void)f1;
}

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

void square_value() {
    int x = 12;
    int square = x * x;
    (void)square;
}

extern "C" int cedar_signal();
extern "C" void gentle_willow();
extern "C" void noble_kite();
extern "C" void calm_thicket();
extern "C" void noble_ember();

int main() {
    sum_range();
    fibonacci_step();
    count_spaces();
    square_value();
    gentle_willow();
    noble_kite();
    calm_thicket();
    noble_ember();
    return cedar_signal();
}
