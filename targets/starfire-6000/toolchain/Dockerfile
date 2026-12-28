# Pinned build toolchain for StarFire 6000 reconstruction.
# Debian 11 ships gcc-arm-none-eabi 8-2019-q3 (GCC 8.3.1, binutils 2.35.2) -- the
# pinned starting toolchain named in TOOLCHAIN.md.
#
# Build (rootless podman on pax186, no subuid/subgid -> apt sandbox cannot setgroups):
#   cd targets/starfire-6000/toolchain && podman build --cgroup-manager=cgroupfs \
#       --storage-opt ignore_chown_errors=true -t localhost/opendeere-toolchain:latest .
FROM debian:11-slim

# Rootless podman on pax186 has a single GID mapped, so apt's privilege-dropping
# sandbox cannot setgroups(); keep it as root for both steps.
RUN apt-get -o APT::Sandbox::User=root update \
 && apt-get -o APT::Sandbox::User=root install -y --no-install-recommends \
      gcc-arm-none-eabi binutils-arm-none-eabi libnewlib-arm-none-eabi make \
 && rm -rf /var/lib/apt/lists/*

WORKDIR /work
