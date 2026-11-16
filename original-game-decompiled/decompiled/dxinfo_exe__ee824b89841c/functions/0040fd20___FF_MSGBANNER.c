
/* ==== __FF_MSGBANNER @ 0040fd20 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 0040fd20-0040fd5c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_0043c334 == 1) || ((DAT_0043c334 == 0 && (DAT_0043c338 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_0043cda8 != (code *)0x0) {
      (*DAT_0043cda8)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}


