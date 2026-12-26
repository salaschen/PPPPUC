FLAGS=-std=c++2a -Wall -ggdb
CC=g++
SRC_FOLDER=./src

PARSER_SRC=${SRC_FOLDER}/parser.cpp
Parser=parser

TokenStream_SRC=${SRC_FOLDER}/Token_stream.cpp
TokenStream=Token_stream.o

EX_SRC=${SRC_FOLDER}/ex.cpp
EX=ex

all: ${Parser} ${EX}

${TokenStream}: ${TokenStream_SRC}
	${CC} ${FLAGS} -c ${TokenStream_SRC}

${Parser}: ${PARSER_SRC} ${TokenStream}
	${CC} ${FLAGS} ${PARSER_SRC} ${TokenStream}  -o ${Parser}

${EX}: ${EX_SRC}
	${CC} ${FLAGS} ${EX_SRC} -o ${EX}

clean:
	rm ${Parser}* ${EX} *.o  && echo "cleaning done"
