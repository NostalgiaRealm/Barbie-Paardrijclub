
/* ==== __FF_MSGBANNER @ 5445e190 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5445e190-5445e1cc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_54467618 == 1) || ((DAT_54467618 == 0 && (DAT_5446761c == 1)))) {
    FUN_5445e1d0(0xfc);
    if (DAT_54467d40 != (code *)0x0) {
      (*DAT_54467d40)();
    }
    FUN_5445e1d0(0xff);
  }
  return;
}


