
/* ==== FUN_566775c0 @ 566775c0 ==== 
 * signature: undefined __cdecl FUN_566775c0(int param_1)
 * body: 566775c0-566776c6
 */

void __cdecl FUN_566775c0(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = __ftol();
  lVar2 = __ftol();
  lVar3 = __ftol();
  lVar4 = __ftol();
  *(uint *)(param_1 + 4) =
       ((uint)lVar1 & 0xffff | (int)lVar2 << 0x10) << 8 | (int)lVar3 << 0x10 | (uint)lVar4 & 0xffff;
  return;
}


