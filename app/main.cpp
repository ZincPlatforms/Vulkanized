#include <vulkanized.hpp>

class MyGame : public App {
public:
    void init() override {

    }

    void update(float deltaTime) override {

    }

    void draw() override {

    }


};

App* Vulkanized::getApplication(){
    return new MyGame();
}