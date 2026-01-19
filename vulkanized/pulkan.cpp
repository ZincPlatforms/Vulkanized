#include "pulkan.hpp"

Pulkan::Pulkan(const std::string& appName) {
    vk::ApplicationInfo appInfo(
        appName.c_str(),
        VK_MAKE_VERSION(1, 2, 0),
        "Vulkanized",
        VK_MAKE_VERSION(1, 2, 0),
        VK_API_VERSION_1_2
    );

    vk::InstanceCreateInfo createInfo(
        {},
        &appInfo
    );

    instance = vk::createInstance(createInfo, nullptr);

    
}