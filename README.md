This is a simple pseudo co-operative task scheduler. It works 
with round robin fashion. It is purely software based i.e. - no
hardware based support used like svc, pensv, automic 
instructions. Currently priority parameter is unavailable.
Boiler plate library mylib is there for future use.

# Commands to build #
```
touch build
cd build
rm -r ./*
cmake -G "MinGW Makefiles" ..
mingw32-make
```

# Commands to run #
```
./build/main.exe
```