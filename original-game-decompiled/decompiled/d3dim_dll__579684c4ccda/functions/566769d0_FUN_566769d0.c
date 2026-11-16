
/* ==== FUN_566769d0 @ 566769d0 ==== 
 * signature: undefined __cdecl FUN_566769d0(uint * param_1)
 * body: 566769d0-56676ad1
 */

void __cdecl FUN_566769d0(uint *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = __ftol();
  lVar2 = __ftol();
  lVar3 = __ftol();
  lVar4 = __ftol();
  *param_1 = ((uint)lVar1 & 0xffff | (int)lVar2 << 0x10) << 8 | (int)lVar3 << 0x10 |
             (uint)lVar4 & 0xffff;
  return;
}


