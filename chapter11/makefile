INCLUDE_PATH=~/Fun/CPP/PPPUCPP/headers
FLAGS=-Wall -std=c++2a -I${INCLUDE_PATH}
CC=g++
src=./src
bin=./bin
data=./data

drill_src=${src}/drill.cpp
drill=${bin}/drill

test_out_src=${src}/test_output.cpp
test_out=${bin}/test_out

ex_src=${src}/ex.cpp
ex=${bin}/ex

disemvowels_src=${src}/disemvowels.cpp
disemvowels=${bin}/disemvowels

all: ${drill} ${test_out} ${ex} ${disemvowels}

${disemvowels}: ${disemvowels_src}
	${CC} ${FLAGS} ${disemvowels_src} -o ${disemvowels}

${ex}: ${ex_src}
	${CC} ${FLAGS} ${ex_src} -o ${ex}

${drill}: ${drill_src}
	${CC} ${FLAGS} ${drill_src} -o ${drill}

${test_out}: ${test_out_src}
	${CC} ${FLAGS} ${test_out_src} -o ${test_out}

# Running app
drill: ${drill}
	${drill}

