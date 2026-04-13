# Dockerfile
FROM nvcr.io/nvidia/clara-holoscan/holoscan:v2.0.0-dgpu

# 1. Install dependencies for high-speed networking (DPDK)
RUN apt-get update && apt-get install -y \
    libdpdk-dev \
    python3-pyelftools \
    meson \
    ninja-build \
    libnuma-dev \
    && rm -rf /var/lib/apt/lists/*

# 2. Set environment variables for Holoscan
ENV HOLOSCAN_SDK_PATH=/opt/nvidia/holoscan
