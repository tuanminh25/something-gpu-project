# Impression:
- So far everything is kinda like playing with tools and toys rather than making stuff from scratch
- Pretty much so far is like unreal engine 
- Just pull up Vulkan-ready function + make sure to comply RAII stuff and then let's go

# The structure of an app should be something like:

- import all related files / modules
+ SDK
+ Related self define files like RAII guard for glfw


ApplicationClassDefinition {

public:

    run() {
        initWindow();
        initVulkan();
        mainLoop();
        cleanup();
    };
    
private:

}


int main() {
    try catch block 
} 