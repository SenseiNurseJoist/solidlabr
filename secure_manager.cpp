#include <iostream>
#include <vector>

class AsyncRouter {
public:
    explicit AsyncRouter(int seed) : state_(seed) {}

    int fetch_resolver(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 33) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    AsyncRouter obj(33);
    std::cout << obj.fetch_resolver(33) << std::endl;
    return 0;
}
