
/* ==== FUN_5a008620 @ 5a008620 ==== 
 * signature: undefined4 __thiscall FUN_5a008620(void * this, ushort param_1, short param_2, undefined2 * param_3)
 * body: 5a008620-5a00876a
 */

undefined4 __thiscall FUN_5a008620(void *this,ushort param_1,short param_2,undefined2 *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  int *local_8;
  
  uVar1 = 1;
  uVar2 = param_1;
  for (uVar4 = **(ushort **)((int)this + 0xac);
      ((uint)uVar1 < *(uint *)((int)this + 0x104) && (uVar4 <= param_1));
      uVar4 = *(short *)(*(int *)((int)this + 0xac) + uVar3 * 2) + uVar4) {
    uVar2 = uVar2 - (uVar4 - *(short *)(*(int *)((int)this + 0xb4) + -2 + (uint)uVar1 * 2));
    uVar3 = (uint)uVar1;
    uVar1 = uVar1 + 1;
  }
  local_8 = (int *)((uint)uVar2 * 4 + DAT_5a019624);
  while( true ) {
    if (*local_8 == 0) {
      *param_3 = 0xffff;
      return 1;
    }
    if (*(short *)*local_8 == param_2) break;
    local_8 = (int *)(*local_8 + 6);
  }
  *param_3 = *(undefined2 *)(*local_8 + 2);
  return 1;
}


