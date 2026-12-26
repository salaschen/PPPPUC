INCLUDE_PATH=~/Fun/CPP/PPPUCPP/headers/
FLAGS=-I ${INCLUDE_PATH} -std=c++2a -ggdb
Loader_Flags=-lfltk -lfltk_images  -lm
CC=g++
src=./src
bin=./bin
data=./data
header=../headers

example_src=${src}/example.cpp
example=${bin}/example

drill_src=${src}/drill.cpp
drill=${bin}/drill

ex_src=${src}/ex.cpp
ex=${bin}/ex

dl_src=${src}/DLine.cpp

Graph_src=${header}/Graph.cpp
Window_src=${header}/Window.cpp
GUI_src=${header}/GUI.cpp
GUI_SOURCES=${GUI_src} ${Graph_src} ${Window_src}

run_exec=${ex}

all: ${example} ${drill} ${ex}

run: ${run_exec}
	${run_exec}

${ex}: ${ex_src} ${dl_src}
	${CC} ${FLAGS} ${ex_src} ${dl_src} ${GUI_SOURCES} ${Loader_Flags} -o ${ex}

${drill}: ${drill_src}
	${CC} ${FLAGS} ${drill_src} ${GUI_SOURCES} ${Loader_Flags} -o ${drill}

${example}: ${example_src}
	${CC} ${FLAGS} ${example_src} ${GUI_SOURCES} ${Loader_Flags} -o ${example}
