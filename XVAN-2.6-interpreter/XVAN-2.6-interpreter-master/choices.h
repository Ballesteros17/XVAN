
/************************************************************************/
/* Copyright (c)  Marnix van den Bos.                        */
/*                                                                      */
/* <marnix@xvan.nl>                                                     */
/*                                                                      */
/* This file is part of XVAN, an Interactive Fiction authoring system.  */
/*                                                                      */
/* XVAN is free software: you can redistribute it and/or modify         */
/* it under the terms of the GNU General Public License as published by */
/* the Free Software Foundation, version 3.                             */
/*                                                                      */
/* XVAN is distributed in the hope that it will be useful,              */
/* but WITHOUT ANY WARRANTY; without even the implied warranty of       */
/* MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the        */
/* GNU General Public License for more details.                         */
/*                                                                      */
/* You should have received a copy of the GNU General Public License    */
/* along with XVAN.  If not, see <http://www.gnu.org/licenses/>.        */
/*                                                                      */
/************************************************************************/


#if !defined(__choices)
#define __choices

/**************************/
/* External declarations */
/*************************/

extern int32_t      nr_of_locs;                                            /* fileio.c      */
extern int32_t      nr_of_objs;                                            /* fileio.c      */
extern int32_t      curr_loc;                                              /* letsplay.c    */
extern storyInfo    story_info;                                            /* init.c        */
extern choiceStruct choices[];                                             /* init.c     */
extern char         *outputbuffer;

extern int32_t      ContList(int32_t, int32_t*, int32_t);                  /* sysfunc.c     */
extern void         InitUsrActionRec(usrActionRec*);                       /* trnslate.c    */  /* @!@ */
extern resultStruct XeqTrigger(int32_t, int32_t, usrActionRec*, int32_t);  /* execute.c     */
extern void         PrintString(char*);                                    /* output.c      */
extern void         PrintError(int16_t, resultStruct*, char*);             /* errors.c      */
extern char         *ResetString(char*);                                   /* output.c      */
extern void         Output(char*);                                         /* output.c      */
extern void         ENG_GetChoice(char[]);                                 /* ENG_choices.c */
extern void         NL_GetChoice(char[]);                                  /* NL_choices.c  */

#endif
