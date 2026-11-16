
/* ==== FUN_70055400 @ 70055400 ==== 
 * signature: undefined4 __cdecl FUN_70055400(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, undefined4 param_6)
 * body: 70055400-700554a4
 */

undefined4 __cdecl
FUN_70055400(int param_1,int param_2,uint param_3,int param_4,int param_5,uint param_6)

{
  SIZE_T SVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  iVar2 = *(int *)(param_1 + 0x40);
  uVar6 = param_5 - iVar2;
  SVar1 = iVar2 + 8 + uVar6;
  puVar3 = (undefined4 *)FUN_70057b90(SVar1);
  if (puVar3 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar3);
  *puVar4 = 0x79616c70;
  puVar4[1] = 0x70019;
  puVar4 = (undefined4 *)(param_4 + iVar2);
  puVar7 = (undefined4 *)(*(int *)(param_1 + 0x40) + 8 + (int)puVar3);
  for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  uVar6 = FUN_70054fb0(param_1,param_2,param_3,puVar3,SVar1,param_6);
  FUN_70057c00(puVar3);
  return uVar6;
}


