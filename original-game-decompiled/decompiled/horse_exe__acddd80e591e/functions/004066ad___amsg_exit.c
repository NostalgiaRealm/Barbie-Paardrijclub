
/* ==== __amsg_exit @ 004066ad ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 004066ad-004066ce
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0040fd18 == 1) {
    FUN_0040a068();
  }
  FUN_0040a0a1(param_1);
  (*(code *)PTR___exit_0040f310)(0xff);
  return;
}


