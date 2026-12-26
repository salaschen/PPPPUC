FLAGS=-std=c++2a -Wall -ggdb
CC=g++
SRC_FOLDER=./src

PARSER_SRC=${SRC_FOLDER}/parser.cpp
Parser=parser

TokenStream_SRC=${SRC_FOLDER}/Token_stream.cpp
TokenStream=Token_stream.o

Symbol_Table_SRC=${SRC_FOLDER}/Symbol_table.cpp
Symbol_Table=Symbol_table.o

EX_SRC=${SRC_FOLDER}/ex.cpp
EX=ex

all: ${Parser} ${EX}

${TokenStream}: ${TokenStream_SRC}
	${CC} ${FLAGS} -c ${TokenStream_SRC}

${Symbol_Table}: ${Symbol_Table_SRC}
	${CC} ${FLAGS} -c ${Symbol_Table_SRC}

${Parser}: ${PARSER_SRC} ${TokenStream} ${Symbol_Table}
	${CC} ${FLAGS} ${PARSER_SRC} ${TokenStream} ${Symbol_Table} -o ${Parser} 
	rm ${Symbol_Table} ${TokenStream}

${EX}: ${EX_SRC}
	${CC} ${FLAGS} ${EX_SRC} -o ${EX}

test:
	./parser < ./input/expressions.txt

clean:
	rm ${Parser}* ${EX} *.o  && echo "cleaning done"
