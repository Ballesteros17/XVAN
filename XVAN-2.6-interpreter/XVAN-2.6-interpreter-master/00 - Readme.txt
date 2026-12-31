This is the console version of the interpreter. It's fully written in C without using external 
libraries.

The source code is for Windows, Linux and macOS.

**** Please note ****
In file which_os.h:
  - uncomment the line with your OS, for macOS uncomment both macOS AND Linux
  - comment the OS lines that are not your OS.
If you are not familiar with (un)commenting in C, here's an example:
/* this is commented text */
   this is uncommented text
*********************

Use the makefile to build the application.

Note: These files come from the Windows build. On linux/macOS  you may have to use 
dos2unix to convert to linux textfile format.