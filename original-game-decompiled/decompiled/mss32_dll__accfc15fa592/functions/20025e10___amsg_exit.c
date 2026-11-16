
/* ==== __amsg_exit @ 20025e10 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 20025e10-20025e43
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_2003c360 == 1) || ((DAT_2003c360 == 0 && (DAT_2003c364 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_200294f0(param_1);
  (*(code *)PTR___exit_2003c35c)(0xff);
  return;
}


