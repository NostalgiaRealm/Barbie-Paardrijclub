
/* ==== __amsg_exit @ 007de6e1 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 007de6e1-007de702
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00861558 == 1) {
    FUN_007e21f0();
  }
  FUN_007e2229(param_1);
  (*(code *)PTR___exit_008088a0)(0xff);
  return;
}


