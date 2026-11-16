
/* ==== __amsg_exit @ 10001330 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10001330-10001363
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10005118 == 1) || ((DAT_10005118 == 0 && (DAT_1000511c == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_10005114)(0xff);
  return;
}


