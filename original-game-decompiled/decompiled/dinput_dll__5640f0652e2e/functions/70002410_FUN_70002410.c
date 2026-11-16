
/* ==== FUN_70002410 @ 70002410 ==== 
 * signature: undefined __stdcall FUN_70002410(int param_1)
 * body: 70002410-700024b4
 */

void FUN_70002410(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_4 [4];
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(*(int **)(param_1 + 0x10),local_4);
  uVar4 = 0;
  if (-1 < iVar2) {
    puVar5 = unaff_ESI;
    puVar7 = (undefined4 *)(param_1 + 0x34);
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    uVar3 = FUN_70007a40(unaff_ESI[3],(undefined4 *)(param_1 + 0x60));
    if (-1 < (int)uVar3) {
      uVar3 = FUN_70007a40(unaff_ESI[4] << 2,(undefined4 *)(param_1 + 0x70));
      if ((-1 < (int)uVar3) && (*(undefined4 *)(param_1 + 0x6c) = 0, unaff_ESI[4] != 0)) {
        iVar2 = 0;
        do {
          if ((*(uint *)(unaff_ESI[5] + iVar2 + 8) & 3) != 0) {
            uVar1 = *(undefined4 *)(unaff_ESI[5] + iVar2 + 4);
            iVar6 = *(int *)(param_1 + 0x6c) + 1;
            *(int *)(param_1 + 0x6c) = iVar6;
            *(undefined4 *)(*(int *)(param_1 + 0x70) + -4 + iVar6 * 4) = uVar1;
          }
          iVar2 = iVar2 + 0x10;
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)unaff_ESI[4]);
      }
    }
  }
  return;
}


