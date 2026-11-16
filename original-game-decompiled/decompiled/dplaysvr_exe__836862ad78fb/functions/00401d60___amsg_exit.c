
/* ==== __amsg_exit @ 00401d60 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00401d60-00401d85
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00405174 == 1) {
    __FF_MSGBANNER();
  }
  FUN_00402dd0(param_1);
  (*(code *)PTR___exit_00405170)(0xff);
  return;
}


