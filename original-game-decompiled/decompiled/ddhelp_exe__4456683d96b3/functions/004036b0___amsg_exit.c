
/* ==== __amsg_exit @ 004036b0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 004036b0-004036d5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00406184 == 1) {
    __FF_MSGBANNER();
  }
  FUN_004047e0(param_1);
  (*(code *)PTR___exit_00406180)(0xff);
  return;
}


