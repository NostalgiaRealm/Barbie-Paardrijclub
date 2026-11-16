
/* ==== __amsg_exit @ 2bfa27b0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 2bfa27b0-2bfa27e3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_2bfb08a8 == 1) || ((DAT_2bfb08a8 == 0 && (DAT_2bfb08ac == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_2bfa4720(param_1);
  (*(code *)PTR___exit_2bfb08a4)(0xff);
  return;
}


