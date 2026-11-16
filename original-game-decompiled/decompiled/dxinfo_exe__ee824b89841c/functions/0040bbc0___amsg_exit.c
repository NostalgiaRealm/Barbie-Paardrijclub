
/* ==== __amsg_exit @ 0040bbc0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 0040bbc0-0040bbe9
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0043c334 == 1) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_0043c330)(0xff);
  return;
}


