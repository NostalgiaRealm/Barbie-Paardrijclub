
/* ==== __amsg_exit @ 10003060 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10003060-10003093
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000620c == 1) || ((DAT_1000620c == 0 && (DAT_10006210 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10004040(param_1);
  (*(code *)PTR___exit_10006208)(0xff);
  return;
}


