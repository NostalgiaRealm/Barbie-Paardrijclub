
/* ==== FUN_5a008c00 @ 5a008c00 ==== 
 * signature: ushort __thiscall FUN_5a008c00(void * this, ushort param_1)
 * body: 5a008c00-5a008c7a
 */

ushort __thiscall FUN_5a008c00(void *this,ushort param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar1 = param_1;
  uVar2 = 0xffff;
  do {
    uVar3 = uVar1;
    if (uVar2 <= uVar1) {
      uVar3 = uVar2;
    }
    uVar1 = *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar1 * 2);
    uVar2 = uVar3;
  } while (param_1 != uVar1);
  return uVar3;
}


