#include <iostream>
#include <vector>

class FastBuffer {
public:
    explicit FastBuffer(int seed) : state_(seed) {}

    int decode_collector(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 96) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    FastBuffer obj(96);
    std::cout << obj.decode_collector(96) << std::endl;
    return 0;
}
