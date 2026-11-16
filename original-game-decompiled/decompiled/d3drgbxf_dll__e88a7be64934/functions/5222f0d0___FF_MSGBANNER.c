
/* ==== __FF_MSGBANNER @ 5222f0d0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5222f0d0-5222f10c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_5223780c == 1) || ((DAT_5223780c == 0 && (DAT_52237810 == 1)))) {
    FUN_5222f110(0xfc);
    if (DAT_52237f30 != (code *)0x0) {
      (*DAT_52237f30)();
    }
    FUN_5222f110(0xff);
  }
  return;
}


