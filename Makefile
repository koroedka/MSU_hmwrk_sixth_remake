all: 6_main_rmk.o 6_reverse_rmk.o
	gcc 6_main_rmk.o 6_reverse_rmk.o -o 6 && del -f *.o

6_main_rmk.o: 6_main_rmk.c 6_head_rmk.h
	gcc -c 6_main_rmk.c

6_reverse_rmk.o: 6_reverse_rmk.c 6_head_rmk.h
	gcc -c 6_reverse_rmk.c