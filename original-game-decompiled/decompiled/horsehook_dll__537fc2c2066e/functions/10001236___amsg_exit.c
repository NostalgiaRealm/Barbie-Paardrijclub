
/* ==== __amsg_exit @ 10001236 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10001236-10001265
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10005378 == 1) || ((DAT_10005378 == 0 && (DAT_1000537c == 1)))) {
    FUN_10001ba5();
  }
  FUN_10001bde(param_1);
  (*(code *)PTR___exit_10005030)(0xff);
  return;
}


