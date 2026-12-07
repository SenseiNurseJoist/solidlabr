#include <iostream>
#include <vector>

class AsyncBuffer {
public:
    explicit AsyncBuffer(int seed) : state_(seed) {}

    int encode_registry(int count) {
        int result = 0;
        for (int i = 0; i < count; ++i) {
            result += (state_ + i * 89) % 997;
        }
        return result;
    }

private:
    int state_;
};

int main() {
    AsyncBuffer obj(89);
    std::cout << obj.encode_registry(89) << std::endl;
    return 0;
}
