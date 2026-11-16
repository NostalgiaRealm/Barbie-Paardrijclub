
/* ==== __FF_MSGBANNER @ 544549c0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 544549c0-544549fc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_5445d550 == 1) || ((DAT_5445d550 == 0 && (DAT_5445d554 == 1)))) {
    FUN_54454a00(0xfc);
    if (DAT_5445dc70 != (code *)0x0) {
      (*DAT_5445dc70)();
    }
    FUN_54454a00(0xff);
  }
  return;
}


