#include <iostream>
#include <vector>

class SmartProcessor {
public:
    explicit SmartProcessor(int seed) : state_(seed) {}

    int build_parser(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 64) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    SmartProcessor obj(64);
    std::cout << obj.build_parser(64) << std::endl;
    return 0;
}
