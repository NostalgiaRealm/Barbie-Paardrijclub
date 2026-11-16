
/* ==== FUN_70059530 @ 70059530 ==== 
 * signature: int __cdecl FUN_70059530(int param_1, uint param_2, undefined4 param_3)
 * body: 70059530-700595de
 */

int __cdecl FUN_70059530(int param_1,uint param_2,undefined4 param_3)

{
  SIZE_T SVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  SVar1 = *(int *)(param_1 + 0x94) + 0x10 + *(int *)(param_1 + 0x40);
  puVar2 = (undefined4 *)FUN_70057b90(SVar1);
  if (puVar2 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  puVar7 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar2);
  *puVar7 = 0x79616c70;
  puVar7[1] = 0x7001d;
  puVar7[3] = 0x10;
  puVar7[2] = *(undefined4 *)(param_1 + 0x94);
  uVar5 = *(uint *)(param_1 + 0x94);
  puVar6 = *(undefined4 **)(param_1 + 0x90);
  puVar7 = puVar7 + 4;
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  iVar3 = FUN_70058990(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 8),param_2,puVar2,SVar1,
                       0x21,param_3);
  FUN_70057c00(puVar2);
  return iVar3;
}


