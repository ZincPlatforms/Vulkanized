#pragma once

#ifdef DEBUG__
    #define debugPrint(...) std::println(__VA_ARGS__)
#else
    #define debugPrint(...)
#endif 