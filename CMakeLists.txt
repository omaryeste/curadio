cmake_minimum_required(VERSION 3.20)
project(cu_radio)

set(CMAKE_CXX_STANDARD 17)

# 1. Find Holoscan SDK
find_package(holoscan REQUIRED CONFIG PATHS "/opt/nvidia/holoscan")

# 2. Find CUDA
find_package(CUDA REQUIRED)

# 3. Find DPDK (for Intel X550 ingestion)
find_package(PkgConfig REQUIRED)
pkg_check_modules(DPDK REQUIRED libdpdk)

# 4. Define the cu-radio executable
add_executable(cu_radio src/main.cpp src/ingress_operator.cpp src/dsp_operator.cpp)

# 5. Link libraries
target_link_libraries(cu_radio
    PRIVATE
    holoscan::core
    ${CUDA_LIBRARIES}
    ${DPDK_LIBRARIES}
)
