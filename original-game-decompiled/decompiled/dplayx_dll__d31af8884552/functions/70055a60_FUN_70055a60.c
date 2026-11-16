
/* ==== FUN_70055a60 @ 70055a60 ==== 
 * signature: undefined4 __cdecl FUN_70055a60(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 70055a60-70055b30
 */

undefined4 __cdecl FUN_70055a60(int param_1,int param_2,int param_3,uint param_4)

{
  SIZE_T SVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_18 [4];
  undefined4 local_8;
  undefined4 local_4;
  
  SVar1 = *(int *)(param_2 + 0x18) + 0x18 + *(int *)(param_1 + 0x40);
  puVar2 = (undefined4 *)FUN_70057b90(SVar1);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  local_18[0] = 0x79616c70;
  local_18[1] = 0x7000f;
  if (param_3 == 0) {
    local_18[1] = 0x70011;
  }
  local_18[3] = *(undefined4 *)(param_2 + 8);
  local_8 = *(undefined4 *)(param_2 + 0x18);
  local_4 = 0x18;
  puVar7 = local_18;
  puVar8 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar2);
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar6 = *(uint *)(param_2 + 0x18);
  puVar7 = *(undefined4 **)(param_2 + 0x14);
  puVar8 = (undefined4 *)(*(int *)(param_1 + 0x40) + 0x18 + (int)puVar2);
  for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  uVar3 = FUN_700550e0(param_1,puVar2,SVar1,param_4);
  FUN_70057c00(puVar2);
  return uVar3;
}


