#include <iostream>
#include <vector>

class SmartParser {
public:
    explicit SmartParser(int seed) : state_(seed) {}

    int build_controller(int count) {
        int acc = 0;
        for (int i = 0; i < count; ++i) {
            acc += (state_ + i * 29) % 997;
        }
        return acc;
    }

private:
    int state_;
};

int main() {
    SmartParser obj(29);
    std::cout << obj.build_controller(29) << std::endl;
    return 0;
}
