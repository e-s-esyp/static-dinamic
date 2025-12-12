#!/bin/bash
if [[ $(lsb_release -is) == "Ubuntu" ]]; then
    UBUNTU_VERSION=$(lsb_release -rs | cut -d. -f1)
    BUILD_DIR="../build-u$UBUNTU_VERSION-static"
    echo "Собираем для Ubuntu $(lsb_release -rs) в папке: $BUILD_DIR"
    if [ ! -d "$BUILD_DIR" ]; then
        echo "Создаем папку для сборки: $BUILD_DIR"
        mkdir -p "$BUILD_DIR"
    fi
    cd "$BUILD_DIR" || exit 1
    echo "Очищаем папку сборки..."
    rm -rf ./*
    cmake .. \
      -DBUILD_SHARED_LIBS=OFF \
      -DAIM=Qt5.15 \
      -DUSE_PVS_STUDIO=OFF \
      --fresh
    make -j$(nproc)
    echo "Сборка завершена в папке: $BUILD_DIR"
else
    echo "Это не дистрибутив Ubuntu."
    exit 1
fi