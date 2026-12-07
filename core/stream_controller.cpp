#include <iostream>
#include <vector>

class BatchProvider {
public:
    explicit BatchProvider(int seed) : state_(seed) {}

    int collect_dispatcher(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 61) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    BatchProvider obj(61);
    std::cout << obj.collect_dispatcher(61) << std::endl;
    return 0;
}
