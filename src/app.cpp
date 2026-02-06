#include <cpptest0001/app.hpp>
#include <iostream>

namespace cpptest0001 {

App::App() = default;
App::~App() = default;

int App::run() {
    std::cout << "Application running..." << std::endl;

    // Example: demonstrate some functionality
    auto result = add(2, 3);
    std::cout << "2 + 3 = " << result << std::endl;

    auto greeting = greet("World");
    std::cout << greeting << std::endl;

    return 0;
}

int App::add(int a, int b) const {
    return a + b;
}

std::string App::greet(const std::string& name) const {
    return "Hello, " + name + "!";
}

} // namespace cpptest0001
