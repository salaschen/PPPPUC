FLAGS=-Wall -std=c++2a -ggdb
CC=g++
SRC=./src
Bin=./bin

Exercise=${Bin}/exercise
Exercise_src=${SRC}/exercise.cpp

Name=${Bin}/name
Name_src=${SRC}/name_pair.cpp

Book=${Bin}/book_test
Book_h=${SRC}/book.h
Book_src=${SRC}/book.cpp
Book_o=book.o

Patron_Test=${Bin}/patron_test
Patron_Test_src=${SRC}/patron_test.cpp

Patron_src=${SRC}/Patron.cpp
Patron_h=${SRC}/Patron.h
Patron=${Bin}/patron
Patron_o=Patron.o

Chrono_src=${SRC}/Chrono.cpp
Chrono=Chrono.o
Chrono_test_src=${SRC}/Chrono_test.cpp
Chrono_test=${Bin}/Chrono_test

Library_src=${SRC}/library.cpp
Library=${Bin}/library

Rational_src=${SRC}/Rational.cpp
Rational=${Bin}/Rational

Money_src=${SRC}/Money.cpp
Money=${Bin}/Money


all: ${Exercise} ${Name} ${Chrono} ${Library} ${Chrono_test} ${Rational} ${Money}

${Exercise}: ${Exercise_src}
	${CC} ${FLAGS} ${Exercise_src} -o ${Exercise}

${Name}: ${Name_src}
	${CC} ${FLAGS} ${Name_src} -o ${Name}

${Book}: ${Book_src} 
	${CC} ${FLAGS} ${Book_src} -o ${Book}

${Book_o}: ${Book_src}
	${CC} ${FLAGS} -c ${Book_src} 

${Patron}: ${Patron_src}
	${CC} ${FLAGS} ${Patron_src} -o ${Patron}

${Patron_o}: ${Patron_src}
	${CC} ${FLAGS} -c ${Patron_src} 

${Chrono}: ${Chrono_src}
	${CC} ${FLAGS} -c ${Chrono_src} 

${Chrono_test}: ${Chrono_test_src} ${Chrono_src}
	${CC} ${FLAGS} ${Chrono_src} ${Chrono_test_src} -o ${Chrono_test}
	mv ${Chrono_test} ${Bin}

${Library}: ${Chrono_src} ${Book_src} ${Patron_src} ${Library_src}
	${CC} ${FLAGS} ${Chrono_src} ${Book_src} ${Patron_src} ${Library_src} -o ${Library}

${Rational}: ${Rational_src}
	${CC} ${FLAGS} ${Rational_src} -o ${Rational}

${Money}: ${Money_src}
	${CC} ${FLAGS} ${Money_src} -o ${Money}


test: ${Chrono_test}
	${Bin}/${Chrono_test}
