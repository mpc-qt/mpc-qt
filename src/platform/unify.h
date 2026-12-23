#ifndef PLATFORM_ALL_H
#define PLATFORM_ALL_H

#include <QWidget>
#include <QString>
#include <QUrl>

class DeviceManager;
class ScreenSaver;

namespace Platform {
    extern const bool isWindows;
    extern const bool isUnix;
    extern const bool isMacOS;

    DeviceManager *deviceManager();
    ScreenSaver *screenSaver();

    QString resourcesPath();
    QString fixedConfigPath(QString configPath);
    QString sanitizedFilename(QString fileName);
    bool tiledDesktopsExist();
    bool tilingDesktopActive();
    bool isWindowsOnArm();
    void addRecentDocument(const QUrl &url);
}

#endif // PLATFORM_ALL_H
