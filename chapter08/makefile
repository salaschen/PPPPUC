FLAGS=-std=c++2a -Wall -ggdb
CC=g++
SRC=./src
DRILL_SRC=./src/drill

Example=example
Example_src=${SRC}/example.cpp

Drill_1=drill1
D1_SRC=${DRILL_SRC}/use.cpp ${DRILL_SRC}/my.cpp 

Drill_3=drill_3
D3_SRC=${DRILL_SRC}/ns.cpp

PARSER_SRC=${SRC}/parser.cpp
Parser=parser
TokenStream_SRC=${SRC}/Token_stream.cpp
TokenStream=Token_stream.o
Symbol_Table_SRC=${SRC}/Symbol_table.cpp
Symbol_Table=Symbol_table.o

Exercise=exercise
Exercise_SRC=${SRC}/exercise.cpp

all: ${Drill_1} ${Drill_3} ${Parser} ${Exercise}

ex: ${Exercise}

${Exercise}: ${Exercise_SRC}
	${CC} ${FLAGS} ${Exercise_SRC} -o ${Exercise}

${TokenStream}: ${TokenStream_SRC}
	${CC} ${FLAGS} -c ${TokenStream_SRC}

${Symbol_Table}: ${Symbol_Table_SRC}
	${CC} ${FLAGS} -c ${Symbol_Table_SRC} 

${Parser}: ${PARSER_SRC} ${TokenStream} ${Symbol_Table}
	${CC} ${FLAGS} ${PARSER_SRC} ${TokenStream} ${Symbol_Table} -o ${Parser}
	# rm ${Symbol_Table} ${TokenStream}

${Drill_1}: ${D1_SRC}
	${CC} ${FLAGS} ${D1_SRC} -o ${Drill_1}

${Drill_3}: ${D3_SRC}
	${CC} ${FLAGS} ${D3_SRC} -o ${Drill_3}

${Example}: ${Example_src}
	${CC} ${FLAGS} ${Example_src} -o ${Example}

test:
	./parser < ./input/expressions.txt

clean:
	rm drill* ${Example} && echo "cleaning done"


