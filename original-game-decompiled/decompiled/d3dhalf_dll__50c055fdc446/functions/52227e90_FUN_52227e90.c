
/* ==== FUN_52227e90 @ 52227e90 ==== 
 * signature: undefined4 __stdcall FUN_52227e90(int param_1, int param_2)
 * body: 52227e90-52227f94
 */

undefined4 FUN_52227e90(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  piVar5 = (int *)(iVar1 + 0x218);
  iVar4 = *piVar5;
  if (iVar4 + -1 < *(int *)(param_2 + 4)) {
    uVar2 = iVar4 + 0x10 + (iVar4 * 9 + 0x90) * 4;
    (*RLDDIMalloc)(&local_4,uVar2 * 4);
    if (local_4 == (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 0x9c) = 0x887602ee;
      return 1;
    }
    puVar6 = local_4;
    for (uVar2 = uVar2 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    if (*(undefined4 **)(iVar1 + 0x21c) != (undefined4 *)0x0) {
      puVar6 = *(undefined4 **)(iVar1 + 0x21c);
      puVar7 = local_4;
      for (uVar2 = (uint)(*piVar5 * 0x94) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      (*RLDDIFree)(*(undefined4 *)(iVar1 + 0x21c));
    }
    *(undefined4 **)(iVar1 + 0x21c) = local_4;
    *piVar5 = iVar4 + 0x10;
  }
  puVar6 = (undefined4 *)(param_2 + 8);
  puVar7 = (undefined4 *)(*(int *)(iVar1 + 0x21c) + *(int *)(param_2 + 4) * 0x94);
  for (iVar4 = 0x25; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x158) = 1;
  *(undefined4 *)(param_2 + 0x9c) = 0;
  return 1;
}


