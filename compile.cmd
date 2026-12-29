@echo off
set UNIXROOT=C:
set PATH=C:\usr\bin;%PATH%
set C_INCLUDE_PATH=C:/usr/include;C:/usr/include/os2tk45
set CPLUS_INCLUDE_PATH=
set LIBRARY_PATH=C:/usr/lib
set EMXOMFLD_TYPE=WLINK
set EMXOMFLD_LINKER=wl.exe
set EMXOMFLD_PRELINK=0
make -f Makefile.os2 clean > compile.log 2>&1
make -f Makefile.os2 %1 >> compile.log 2>&1
g++ -O2 -Isrc -I. -Zomf -o tnxar.exe src/archivetool.cc src/archive.cc >> compile.log 2>&1
sh -c "./tnxar.exe -cf tennix.tnx data/*.ogg data/*.ttf data/*.png" >> compile.log 2>&1
