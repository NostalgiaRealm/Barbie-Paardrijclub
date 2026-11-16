
/* ==== FUN_70055e10 @ 70055e10 ==== 
 * signature: uint __cdecl FUN_70055e10(int param_1, int param_2, uint param_3, uint param_4, int param_5, int param_6)
 * body: 70055e10-70055f20
 */

uint __cdecl FUN_70055e10(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  SIZE_T SVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_18 [4];
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = FUN_700448b0(*(short **)(param_5 + 8));
  uVar4 = uVar2 * 2;
  SVar1 = *(int *)(param_1 + 0x40) + 0x18 + uVar4;
  puVar3 = (undefined4 *)FUN_70057b90(SVar1);
  if (puVar3 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  local_18[0] = 0x79616c70;
  local_18[2] = *(undefined4 *)(param_2 + 8);
  local_18[3] = *(undefined4 *)(param_3 + 8);
  local_18[1] = 0x7002d;
  local_8 = *(undefined4 *)(param_5 + 4);
  if (uVar4 == 0) {
    local_4 = 0;
  }
  else {
    puVar6 = *(undefined4 **)(param_5 + 8);
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x40) + 0x18 + (int)puVar3);
    for (uVar2 = (uVar2 & 0x7fffffff) >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    local_4 = 0x18;
  }
  puVar6 = local_18;
  puVar7 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar3);
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  if (param_6 == 0) {
    uVar4 = FUN_70055780(param_1,param_2,param_3,param_4,puVar3,SVar1,0);
  }
  else {
    uVar4 = FUN_70054fb0(param_1,param_2,param_3,puVar3,SVar1,param_4);
  }
  FUN_70057c00(puVar3);
  return uVar4;
}


