
/* ==== __amsg_exit @ 1000c120 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000c120-1000c153
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10015420 == 1) || ((DAT_10015420 == 0 && (DAT_10015424 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1000ce30(param_1);
  (*(code *)PTR___exit_1001541c)(0xff);
  return;
}


