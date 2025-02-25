CXX = g++
linkTarget = Ray_Trace

SDL2_CFLAGS = $(shell sdl2-config --cflags)
SDL2_LIBS = $(shell sdl2-config --libs)

CXXFLAGS = -std=c++17 -Ofast $(SDL2_CFLAGS)

objects =       main.o \
                CApp.o \
                $(patsubst %.cpp,%.o,$(wildcard ./RayTrace/*.cpp)) \
                $(patsubst %.cpp,%.o,$(wildcard ./RayTrace/Primatives/*.cpp)) \
                $(patsubst %.cpp,%.o,$(wildcard ./RayTrace/Lights/*.cpp)) \
                $(patsubst %.cpp,%.o,$(wildcard ./RayTrace/Materials/*.cpp)) \
                $(patsubst %.cpp,%.o,$(wildcard ./RayTrace/Textures/*.cpp))

rebuildables = $(objects) $(linkTarget)

$(linkTarget): $(objects)
	$(CXX) $(objects) -o $(linkTarget) $(SDL2_LIBS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

.PHONY: clean
clean:
	rm -f $(rebuildables)
