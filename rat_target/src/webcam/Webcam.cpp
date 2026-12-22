//
// Created by Dmitri on 2026-12-21.
//

#include "Backend.h"

class Webcam {
public:
    Webcam();
    ~Webcam();

    Webcam(const Webcam&) = delete;
    Webcam& operator=(const Webcam&) = delete;

    bool Open(int cameraIndex = 0);
    bool Read(Frame& frame);
    void Close();

    bool IsOpen() const;

private:
    std::unique_ptr<CameraBackend> backend;
};
