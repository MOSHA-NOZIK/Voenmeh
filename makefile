# Переменные
CC = gcc
CFLAGS = -c -fPIC
DLLFLAGS = -shared

# Определение ОС
ifeq ($(OS),Windows_NT)
    RM = del
    EXT = .exe
    DLL = .dll
else
    RM = rm
    EXT = 
    DLL = .so
endif

# Цель по умолчанию
all: Comp1_all Comp2_all Comp3_all

# Лаба 1
Comp1_all: Comp1/task1$(EXT) Comp1/task2$(EXT) Comp1/task3$(EXT)

# Программа 1
Comp1/task1$(EXT): Comp1/task1.c
	$(CC) -o Comp1/task1$(EXT) Comp1/task1.c

# Объектные файлы для статической библиотеки
Comp1/arrayio.o: Comp1/arrayio.c Comp1/arrayio.h
	$(CC) $(CFLAGS) -o Comp1/arrayio.o Comp1/arrayio.c

Comp1/arrayf.o: Comp1/arrayf.c Comp1/arrayf.h
	$(CC) $(CFLAGS) -o Comp1/arrayf.o Comp1/arrayf.c

# Статическая библиотека
Comp1/libarray.a: Comp1/arrayio.o Comp1/arrayf.o
	ar crs Comp1/libarray.a Comp1/arrayio.o Comp1/arrayf.o

# Программы 2 и 3
Comp1/task2$(EXT): Comp1/task2.c Comp1/libarray.a
	$(CC) -o Comp1/task2$(EXT) Comp1/task2.c -LComp1 -larray

Comp1/task3$(EXT): Comp1/task3.c Comp1/libarray.a
	$(CC) -o Comp1/task3$(EXT) Comp1/task3.c -LComp1 -larray

# Лаба 2
Comp2_all: Comp2/task1$(EXT) Comp2/task2$(EXT) Comp2/task3$(EXT)

# Программы 1 и 2
Comp2/task1$(EXT): Comp2/task1.c
	$(CC) -g -o Comp2/task1$(EXT) Comp2/task1.c

Comp2/task2$(EXT): Comp2/task2.c
	$(CC) -g -o Comp2/task2$(EXT) Comp2/task2.c

Comp2/string_io.o: Comp2/string_io.c Comp2/string_io.h
	$(CC) -g $(CFLAGS) -o Comp2/string_io.o Comp2/string_io.c

# Статическая библиотека
Comp2/libstringio.a: Comp2/string_io.o
	ar crs Comp2/libstringio.a Comp2/string_io.o

# Программа 3
Comp2/task3$(EXT): Comp2/task3.c Comp2/libstringio.a
	$(CC) -g -o Comp2/task3$(EXT) Comp2/task3.c -LComp2 -lstringio

# Лаба 3
Comp3_all: Comp3/task$(EXT)

# Динамические библиотеки
Comp3/arraylib.o: Comp3/arraylib.c
	$(CC) $(CFLAGS) -o Comp3/arraylib.o Comp3/arraylib.c

Comp3/arraylib$(DLL): Comp3/arraylib.o
	$(CC) $(DLLFLAGS) -o Comp3/arraylib$(DLL) Comp3/arraylib.o

Comp3/matrixlib.o: Comp3/matrixlib.c
	$(CC) $(CFLAGS) -o Comp3/matrixlib.o Comp3/matrixlib.c

Comp3/matrixlib$(DLL): Comp3/matrixlib.o
	$(CC) $(DLLFLAGS) -o Comp3/matrixlib$(DLL) Comp3/matrixlib.o

Comp3/load.o: Comp3/load.c Comp3/load.h
	$(CC) $(CFLAGS) -o Comp3/load.o Comp3/load.c

Comp3/load$(DLL): Comp3/load.o
	$(CC) $(DLLFLAGS) -o Comp3/load$(DLL) Comp3/load.o

# Основная программа
Comp3/task$(EXT): Comp3/main.c Comp3/load$(DLL) Comp3/arraylib$(DLL) Comp3/matrixlib$(DLL)
	$(CC) -o Comp3/task$(EXT) Comp3/main.c -LComp3 -lload

# Очистка	
.PHONY: all clean Comp1_all Comp2_all Comp3_all

clean:
ifeq ($(OS),Windows_NT)
	-$(RM) Comp1\*.o Comp1\*$(EXT) Comp1\*.a
	-$(RM) Comp2\*.o Comp2\*$(EXT) Comp2\*.a
	-$(RM) Comp3\*.o Comp3\*$(EXT) Comp3\*$(DLL) Comp3\*.a
else
	-$(RM) Comp1/*.o Comp1/*$(EXT) Comp1/*.a
	-$(RM) Comp2/*.o Comp2/*$(EXT) Comp2/*.a
	-$(RM) Comp3/*.o Comp3/*$(EXT) Comp3/*$(DLL) Comp3/*.a
endif