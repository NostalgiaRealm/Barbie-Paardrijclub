
/* ==== __FF_MSGBANNER @ 544549a0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 544549a0-544549dc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_5449a550 == 1) || ((DAT_5449a550 == 0 && (DAT_5449a554 == 1)))) {
    FUN_544549e0(0xfc);
    if (DAT_5449ac70 != (code *)0x0) {
      (*DAT_5449ac70)();
    }
    FUN_544549e0(0xff);
  }
  return;
}


