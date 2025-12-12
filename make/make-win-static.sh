#!/bin/bash
export PATH=/home/joseph/Programs/windows/mxe/usr/bin:$PATH
BUILD_DIR="../build-win-static"
echo "Собираем для Windows $(lsb_release -rs) в папке: $BUILD_DIR"
if [ ! -d "$BUILD_DIR" ]; then
    echo "Создаем папку для сборки: $BUILD_DIR"
    mkdir -p "$BUILD_DIR"
fi
cd "$BUILD_DIR" || exit 1
echo "Очищаем папку сборки..."
rm -rf *
x86_64-w64-mingw32.static-cmake .. \
  -DBUILD_SHARED_LIBS=OFF \
  -DAIM=win \
  -DCMAKE_BUILD_TYPE=Release \
  -DCMAKE_PREFIX_PATH=$HOME/Programs/windows/mxe/usr/x86_64-w64-mingw32.static/qt5 \
  -DCMAKE_SYSTEM_NAME=Windows \
  -DUSE_PVS_STUDIO=OFF \
  --fresh
make -j$(nproc)
echo "Сборка завершена в папке: $BUILD_DIR"

