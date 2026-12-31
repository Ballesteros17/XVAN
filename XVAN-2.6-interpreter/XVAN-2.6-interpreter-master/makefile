#
# 

TARGET = Interpreter
CC = gcc
DEBUG = -O2
CFLAGS = -I. -Ilanguages/ENG -Ilanguages/NL $(DEBUG)

OBJ = \
arithmtc.o \
checkpar.o \
choices.o \
cleanup.o \
debugcmd.o \
debugdev.o \
dirs.o \
disambig.o \
endian.o \
errors.o \
execute.o \
fileio.o \
init.o \
input.o \
json.o \
lets-try.o \
letsplay.o \
output.o \
plural.o \
readfun.o \
readloc.o \
readobj.o \
readtrig.o \
readverb.o \
resglobs.o \
restart.o \
restore.o \
save.o \
spanTree.o \
syntax.o \
sysfunc.o \
timers.o \
trnslate.o \
undo.o \
xeqfun.o \
Languages/ENG/ENG-article.o \
Languages/ENG/ENG-checksyntax.o \
Languages/ENG/ENG-choices.o \
Languages/ENG/ENG-moreinfo.o \
Languages/ENG/ENG-plural.o \
Languages/ENG/ENG-xeqfun.o \
Languages/NL/NL-article.o \
Languages/NL/NL-checksyntax.o \
Languages/NL/NL-choices.o \
Languages/NL/NL-moreinfo.o \
Languages/NL/NL-plural.o \
Languages/NL/NL-xeqfun.o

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

