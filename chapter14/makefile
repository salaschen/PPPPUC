INCLUDE_PATH=~/Fun/CPP/PPPPUC/headers
FLAGS =-I ${INCLUDE_PATH} -std=c++2a -ggdb 
FLAGS += -g -O1 
FLAGS += -fsanitize=address,undefined
FLAGS += -fno-omit-frame-pointer
Loader_Flags =-lfltk -lfltk_images -lm 
Loader_Flags += -fsanitize=address,undefined
CC=g++
src=./src
drill_folder=./drill
bin=./bin
data=./data
header=../headers
Graph_src=${header}/Graph.cpp
Window_src=${header}/Window.cpp
GUI_src=${header}/GUI.cpp
GUI_files=${GUI_src} ${Graph_src} ${Window_src}

drill=${bin}/drill.exe
drill_src=${drill_folder}/drill.cpp

all: ${drill}

# Exercution
run_exec=${drill}
run: ${run_exec}
	${run_exec}

clean:
	rm ${bin}/*

${drill}: ${drill_src}
	${CC} ${FLAGS} ${drill_src} -o ${drill}

