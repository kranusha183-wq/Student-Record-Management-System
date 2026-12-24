
all: student

student: stud_main.o stud_add.o stud_del.o stud_show.o stud_modify.o stud_save.o stud_sort.o stud_del_all.o stud_reverse.o
	cc stud_main.o stud_add.o stud_del.o stud_show.o stud_modify.o stud_save.o stud_sort.o stud_del_all.o stud_reverse.o -o student

stud_main.o: stud_main.c student.h
	cc -c stud_main.c

stud_add.o: stud_add.c student.h
	cc -c stud_add.c

stud_del.o: stud_del.c student.h
	cc -c stud_del.c

stud_show.o: stud_show.c student.h
	cc -c stud_show.c

stud_modify.o: stud_modify.c student.h
	cc -c stud_modify.c

stud_save.o: stud_save.c student.h
	cc -c stud_save.c

stud_sort.o: stud_sort.c student.h
	cc -c stud_sort.c

stud_del_all.o: stud_del_all.c student.h
	cc -c stud_del_all.c

stud_reverse.o: stud_reverse.c student.h
	cc -c stud_reverse.c

clean:
	@echo "Cleaning up..."
	@rm -v *.o

