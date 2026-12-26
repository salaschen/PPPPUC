CC=g++
FLAGS=-Wall -std=c++2a -ggdb
SRC=./src
Bin=./bin
Data=./data

Point_src=${SRC}/point.cpp
Point=${Bin}/point_test

Gamble_src=${SRC}/gambling.cpp
Gamble=${Bin}/gambling

Exercise_src=${SRC}/exercise.cpp
Exercise=${Bin}/exercise

Temp_src=${SRC}/store_temps.cpp
Temp=${Bin}/store_temp

Reading_src=${SRC}/reading.cpp
Reading_o = reading.o

Roman_src=${SRC}/roman.cpp
Roman_h=${SRC}/roman.h
Roman=${Bin}/roman

all: ${Point} ${Gamble} ${Exercise} ${Temp} ${Roman}

${Roman}: ${Roman_src} ${Roman_h}
	${CC} ${FLAGS} ${Roman_src} -o ${Roman}

${Temp}: ${Temp_src} ${Reading_src}
	${CC} ${FLAGS} -c ${Reading_src}
	${CC} ${FLAGS} ${Temp_src} ${Reading_o} -o ${Temp}

${Point}: ${Point_src}
	${CC} ${FLAGS} ${Point_src} -o ${Point}

${Gamble}: ${Gamble_src}
	${CC} ${FLAGS} ${Gamble_src} -o ${Gamble}

${Exercise}: ${Exercise_src}
	${CC} ${FLAGS} ${Exercise_src} -o ${Exercise}

gamble: ${Gamble}
	${Gamble} < ${Data}/gambling.txt

exercise: ${Exercise}
	${Exercise}

clean: 
	rm *.txt
