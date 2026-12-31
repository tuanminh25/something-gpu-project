#if defined(__INTELLISENSE__) || !defined(USE_CPP20_MODULES)
#include <vulkan/vulkan_raii.hpp>
#endif
// CPP20 way of module import
import vulkan_hpp;
#else


#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>
#include "glfw_guard.h"
#include <iostream>
#include <stdexcept>
#include <cstdlib>


constexpr uint32_t WIDTH = 800;
constexpr uint32_t HEIGHT = 600;

class HelloTriangleApplication {
public:
    void run() {
        initWindow();
        initVulkan();
        mainLoop();
        cleanup();
    }

private:
    // private att
    GlfwGuard glfwGuard;
    GLFWwindow *window = nullptr;
    
    // private functions:
    void mainLoop() {
        while( !glfwWindowShouldClose(window)) {
            glfwPollEvents();
        }
    }

    void initWindow() {
        // Originally GLFW designed to create an OpenGL context, this is making it not to
        glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);

        // Handling resized window takes special care 
        // Which will look into later
        // For now: disable
        glfwWindowHint(GLFW_RESIZABLE, GLFW_FALSE);


        // Width - height - title - optional monitor - only relevant to OpenGL
        window = glfwCreateWindow(WIDTH, HEIGHT, "Vulkan", nullptr, nullptr);
        
        // Note: my own throw!
        if (!window) {
            throw std::runtime_error("failed to create glfw window! \n");
        }
    };

    void initVulkan() {

    };
    void cleanup() {};
};

int main() {
    try {
        HelloTriangleApplication app;
        app.run();
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
        return EXIT_FAILURE;
    }
    return 0;
}