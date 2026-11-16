
/* ==== FUN_5a0084d0 @ 5a0084d0 ==== 
 * signature: undefined4 __thiscall FUN_5a0084d0(void * this, ushort param_1, undefined2 param_2, undefined2 param_3)
 * body: 5a0084d0-5a00861f
 */

undefined4 __thiscall FUN_5a0084d0(void *this,ushort param_1,undefined2 param_2,undefined2 param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 *puVar4;
  ushort uVar5;
  int *local_c;
  
  uVar1 = 1;
  uVar2 = param_1;
  for (uVar5 = **(ushort **)((int)this + 0xac);
      ((uint)uVar1 < *(uint *)((int)this + 0x104) && (uVar5 <= param_1));
      uVar5 = *(short *)(*(int *)((int)this + 0xac) + uVar3 * 2) + uVar5) {
    uVar2 = uVar2 - (uVar5 - *(short *)(*(int *)((int)this + 0xb4) + -2 + (uint)uVar1 * 2));
    uVar3 = (uint)uVar1;
    uVar1 = uVar1 + 1;
  }
  for (local_c = (int *)((uint)uVar2 * 4 + DAT_5a019624); *local_c != 0;
      local_c = (int *)(*local_c + 6)) {
  }
  puVar4 = (undefined2 *)(DAT_5a019620 * 10 + DAT_5a019628);
  DAT_5a019620 = DAT_5a019620 + 1;
  puVar4[1] = param_3;
  *puVar4 = param_2;
  *(undefined4 *)(puVar4 + 3) = 0;
  *local_c = (int)puVar4;
  return 1;
}


