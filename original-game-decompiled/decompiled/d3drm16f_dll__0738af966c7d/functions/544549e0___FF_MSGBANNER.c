
/* ==== __FF_MSGBANNER @ 544549e0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 544549e0-54454a1c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_5449b550 == 1) || ((DAT_5449b550 == 0 && (DAT_5449b554 == 1)))) {
    FUN_54454a20(0xfc);
    if (DAT_5449bc70 != (code *)0x0) {
      (*DAT_5449bc70)();
    }
    FUN_54454a20(0xff);
  }
  return;
}


