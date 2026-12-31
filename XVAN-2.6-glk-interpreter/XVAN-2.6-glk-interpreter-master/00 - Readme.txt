The Glk Interpreter is a Glk application. It uses the Glk API.

The source code is for Windows and Linux; the Glk Interpreter is not (yet?)
available on macOS.

On windows Glk.dll and ScaleFx.dll must be in the same directory as the executable.

On windows, make sure you use a compiler that produces a 32-bits application, 
because the Glk.dll is 32-bits.
I used MingGW from http://www.mingw.org. The executable it produces will also 
run on windows 64-bits, like windows 10.



**** Please note ****
In file which_os.h:
  - uncomment the line with your OS.
  - comment the OS line that is not your OS.
If you are not familiar with (un)commenting in C, here's an example:

/* this is commented text */
this is uncommented text

*********************

Note: These files come from the Windows build. On linux  you may have to use 
dos2unix to convert to linux textfile format.


