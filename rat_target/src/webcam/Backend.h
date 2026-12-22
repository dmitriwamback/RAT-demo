//
// Created by Dmitri on 2026-12-21.
//

#ifndef RAT_TARGET_BACKEND_H
#define RAT_TARGET_BACKEND_H

#include <cstdint>
#include <memory>
#include <vector>

struct Frame {
    int width = 0;
    int height = 0;
    int stride = 0;

    std::vector<uint8_t> pixels;
};

class CameraBackend {
public:
    virtual ~CameraBackend() = default;

    virtual bool Open(int cameraIndex) = 0;
    virtual bool Read(Frame& frame) = 0;
    virtual void Close() = 0;
    virtual bool IsOpen() const = 0;
};

std::unique_ptr<CameraBackend> CreateBackend();

#endif //RAT_TARGET_BACKEND_H
