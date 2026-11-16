
/* ==== __amsg_exit @ 004035e0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 004035e0-00403605
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00407424 == 1) {
    __FF_MSGBANNER();
  }
  FUN_004044f0(param_1);
  (*(code *)PTR___exit_00407420)(0xff);
  return;
}


