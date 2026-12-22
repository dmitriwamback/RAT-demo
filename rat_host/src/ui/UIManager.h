//
// Created by Dmitri on 2026-12-21.
//

#ifndef RAT_HOST_UIMANAGER_H
#define RAT_HOST_UIMANAGER_H
#include "FileSystemMain.h"
#include "Map.h"
#include "PID.h"
#include "Terminal.h"


class UIManager {
public:
    UIManager();

    

private:
    FileSystemMain fileSystemTab;
    Map mapTab;
    PID pidTab;
    Terminal terminalTab;
};


#endif //RAT_HOST_UIMANAGER_H
