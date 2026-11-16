
/* ==== __FF_MSGBANNER @ 10002180 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10002180-100021bc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10005118 == 1) || ((DAT_10005118 == 0 && (DAT_1000511c == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_10005448 != (code *)0x0) {
      (*DAT_10005448)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}


