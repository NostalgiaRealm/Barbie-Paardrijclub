
/* ==== __amsg_exit @ 2bf68f60 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 2bf68f60-2bf68f93
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_2bf7a608 == 1) || ((DAT_2bf7a608 == 0 && (DAT_2bf7a60c == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_2bf6bcd0(param_1);
  (*(code *)PTR___exit_2bf7a604)(0xff);
  return;
}


