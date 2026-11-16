
/* ==== FUN_5002bc40 @ 5002bc40 ==== 
 * signature: uint __stdcall FUN_5002bc40(void)
 * body: 5002bc40-5002bcc9
 */

uint FUN_5002bc40(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  _rand();
  lVar1 = __ftol();
  _rand();
  lVar2 = __ftol();
  _rand();
  lVar3 = __ftol();
  _rand();
  lVar4 = __ftol();
  return ((uint)(byte)lVar1 << 0x10 | (uint)(byte)lVar2) << 8 | (uint)(byte)lVar3 << 0x10 |
         (uint)(byte)lVar4;
}


