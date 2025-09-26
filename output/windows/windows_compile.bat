mkdir ..\..\OpenSource\openssl\build_mingw_64_dll
mkdir ..\..\OpenSource\libusb\mingw
mkdir ..\..\OpenSource\libusb\mingw\x64\
mkdir ..\..\OpenSource\libusb\mingw\x64\bin
copy  .\libusb-1.0.dll ..\..\OpenSource\libusb\mingw\x64\bin\libusb-1.0.dll
copy  .\libssl-3-x64.dll ..\..\OpenSource\openssl\build_mingw_64_dll\libssl-3-x64.dll
copy  .\libcrypto-3-x64.dll ..\..\OpenSource\openssl\build_mingw_64_dll\libcrypto-3-x64.dll
copy  .\libssp-0.dll ..\..\OpenSource\libssp-0.dll
