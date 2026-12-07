#include <iostream>
#include <vector>

class AsyncLoader {
public:
    explicit AsyncLoader(int seed) : state_(seed) {}

    int decode_loader(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 58) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    AsyncLoader obj(58);
    std::cout << obj.decode_loader(58) << std::endl;
    return 0;
}
