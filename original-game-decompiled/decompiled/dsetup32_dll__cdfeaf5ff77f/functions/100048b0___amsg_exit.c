
/* ==== __amsg_exit @ 100048b0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100048b0-100048e3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10008758 == 1) || ((DAT_10008758 == 0 && (DAT_1000875c == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10005a10(param_1);
  (*(code *)PTR___exit_10008754)(0xff);
  return;
}


