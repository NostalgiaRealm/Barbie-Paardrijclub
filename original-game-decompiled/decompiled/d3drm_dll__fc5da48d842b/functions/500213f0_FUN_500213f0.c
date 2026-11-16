
/* ==== FUN_500213f0 @ 500213f0 ==== 
 * signature: undefined4 __cdecl FUN_500213f0(int * param_1, undefined4 param_2, uint param_3, undefined4 * param_4, uint param_5, undefined4 * param_6)
 * body: 500213f0-500214b3
 */

undefined4 __cdecl
FUN_500213f0(int *param_1,undefined4 param_2,uint param_3,undefined4 *param_4,uint param_5,
            undefined4 *param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint auStack_88 [13];
  undefined4 uStack_54;
  uint local_40 [2];
  undefined4 *local_38;
  undefined4 local_34 [13];
  
  puVar3 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  if (param_6 == (undefined4 *)0x0) {
    local_34[3] = 0;
    local_34[4] = 0;
    local_34[5] = param_2;
    local_34[0] = param_2;
  }
  else {
    puVar4 = local_34;
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *param_6;
      param_6 = param_6 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  local_40[1] = param_5;
  local_40[0] = param_3;
  uStack_54 = 0x50021450;
  uVar1 = FUN_50010e20((int *)&local_38,param_5 * 4);
  if (uVar1 == 0) {
    puVar4 = local_38;
    for (uVar1 = param_5 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *param_4;
      param_4 = param_4 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = local_40;
    puVar5 = auStack_88;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar2 = FUN_50020de0(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_50010ea0((int)local_38);
    return DAT_50051afc;
  }
  return DAT_50051afc;
}


