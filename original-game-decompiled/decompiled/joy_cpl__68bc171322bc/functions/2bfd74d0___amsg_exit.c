
/* ==== __amsg_exit @ 2bfd74d0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 2bfd74d0-2bfd7503
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_2bfe6e10 == 1) || ((DAT_2bfe6e10 == 0 && (DAT_2bfe6e14 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_2bfd9440(param_1);
  (*(code *)PTR___exit_2bfe6e0c)(0xff);
  return;
}


