#
# 

TARGET = Compiler
CC = gcc
DEBUG = -O2
CFLAGS = -I. -Ilanguages/ENG -Ilanguages/NL $(DEBUG)

OBJ = \
debug.o \
endian.o \
errors.o \
fileio.o \
fndctrig.o \
Init.o \
keyword.o \
parsverb.o \
prsassgn.o \
prsdescr.o \
prsedict.o \
prsedsys.o \
prsefun.o \
prseloc.o \
prseobj.o \
prsesntc.o \
prsetims.o \
prsetrig.o \
prsstory.o \
storyinf.o \
tables.o \
Languages/ENG/ENG-keyword.o \
Languages/ENG/ENG-predefs.o \
Languages/ENG/ENG-checksyntax.o \
Languages/ENG/ENG-checkwc.o \
Languages/NL/NL-keyword.o \
Languages/NL/NL-predefs.o \
Languages/NL/NL-checksyntax.o \
Languages/NL/NL-checkwc.o

%.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@

$(TARGET): $(OBJ)
	$(CC) -o $(TARGET) $(CFLAGS) $(OBJ)

all: $(TARGET)

.PHONY:	 clean cleanall tags

clean:
	rm -f *~ TAGS
	rm -f $(OBJ) $(TARGET)

tags:
	ctags -e *.h *.c Languages/ENG/*.c Languages/ENG/*.h Languages/NL/*.c Languages/NL/*.h

