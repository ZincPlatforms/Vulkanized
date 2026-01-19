#pragma once

#include <vulkan/vulkan.hpp>
#include <string>

class Pulkan {
public:
    Pulkan(const std::string& appName);
private:
    vk::Instance instance;    
};