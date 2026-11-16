
/* ==== __amsg_exit @ 00402d50 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00402d50-00402d75
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_004061dc == 1) {
    __FF_MSGBANNER();
  }
  FUN_00403e60(param_1);
  (*(code *)PTR___exit_004061d8)(0xff);
  return;
}


