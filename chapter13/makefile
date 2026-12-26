INCLUDE_PATH=~/Fun/CPP/PPPUCPP/headers
FLAGS =-I ${INCLUDE_PATH} -std=c++2a -ggdb 
FLAGS += -g -O1
FLAGS += -fsanitize=address,undefined
FLAGS += -fno-omit-frame-pointer
Loader_Flags =-lfltk -lfltk_images -lm 
Loader_Flags += -fsanitize=address,undefined
CC=g++
src=./src
bin=./bin
data=./data
header=../headers
Graph_src=${header}/Graph.cpp
Window_src=${header}/Window.cpp
GUI_src=${header}/GUI.cpp
GUI_files=${GUI_src} ${Graph_src} ${Window_src}

drill_src=${src}/drill.cpp
drill=${bin}/drill

arc_src=${src}/Arc.cpp
arc=${bin}/arc

box_src=${src}/Box.cpp

ex_src=${src}/ex.cpp
ex=${bin}/ex

reg_poly_src=${src}/Regular_polygon.cpp
reg_hex_src=${src}/Regular_hexagon.cpp
right_triangle_src=${src}/Right_Triangle.cpp

ex14_src=${src}/Ex14.cpp ${right_triangle_src} ${reg_hex_src}
ex14=${bin}/ex14

ex5_src=${src}/Ex5.cpp
ex6_src=${src}/Ex6.cpp
dl_src=${header}/DLine.cpp
lib_src=${arc_src} ${box_src} ${ex5_src} ${ex6_src} ${dl_src} ${reg_hex_src} ${reg_poly_src}

poly_src=${src}/Poly.cpp
poly=${bin}/Poly


all: ${drill} ${ex} ${ex14} ${poly}

run_exec=${poly}
run: ${run_exec}
	${run_exec}

clean:
	cd ${bin}; rm *; cd ..

${poly}: ${poly_src}
	${CC} ${FLAGS} ${GUI_files} ${Loader_Flags} ${poly_src} -o ${poly} 

${drill}: ${drill_src}
	${CC} ${FLAGS} ${drill_src} ${GUI_files} ${Loader_Flags} -o ${drill} 

${ex}: ${ex_src} ${lib_src} 
	${CC} ${FLAGS} ${lib_src} ${ex_src} ${GUI_files} ${Loader_Flags} -o ${ex} 

${ex14}: ${ex14_src} 
	${CC} ${FLAGS} ${ex14_src} ${GUI_files} ${Loader_Flags} -o ${ex14} 


