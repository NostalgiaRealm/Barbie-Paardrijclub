
/* ==== FUN_2000ca40 @ 2000ca40 ==== 
 * signature: undefined __fastcall FUN_2000ca40(int param_1)
 * body: 2000ca40-2000cc50
 */

void __fastcall FUN_2000ca40(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int local_4;
  
  if (*(int *)(param_1 + 0x50) < 0x80) {
    if (*(int *)(param_1 + 0x50) < 0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x50) = 0x7f;
  }
  if (*(int *)(param_1 + 0x54) < 0x80) {
    if (*(int *)(param_1 + 0x54) < 0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x54) = 0x7f;
  }
  iVar2 = *(int *)(param_1 + 0x54);
  iVar1 = (*(int *)(*(int *)(param_1 + 4) + 0x10) * *(int *)(param_1 + 0x50)) / 0x7f;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (0x7f < iVar1) {
    iVar1 = 0x7f;
  }
  if ((*(uint *)(param_1 + 0x44) & 5) != 0) {
    *(int *)(param_1 + 0x58) = (int)((uint)(byte)(&DAT_2003662f)[-iVar2] * iVar1) / 0x7f;
    *(int *)(param_1 + 0x458) = (int)((uint)(byte)(&DAT_200365b0)[iVar2] * iVar1) / 0x7f;
    return;
  }
  if (iVar1 != 0) {
    iVar1 = iVar1 + 1;
  }
  if (((*(uint *)(*(int *)(param_1 + 4) + 0x18) & 2) == 0) && ((*(uint *)(param_1 + 0x44) & 2) == 0)
     ) {
    if ((*(uint *)(param_1 + 0x48) & 1) != 0) {
      iVar5 = 0;
      iVar2 = 0x80;
      piVar7 = (int *)(param_1 + 0x58);
      do {
        piVar6 = piVar7 + 1;
        iVar9 = iVar5 >> 7;
        iVar5 = iVar5 + iVar1 * 0x100;
        iVar2 = iVar2 + -1;
        *piVar7 = iVar9;
        piVar7 = piVar6;
      } while (iVar2 != 0);
      iVar2 = 0x80;
      iVar5 = iVar1 * -0x8000;
      do {
        iVar9 = iVar5 >> 7;
        iVar5 = iVar5 + iVar1 * 0x100;
        iVar2 = iVar2 + -1;
        *piVar6 = iVar9;
        piVar6 = piVar6 + 1;
      } while (iVar2 != 0);
      return;
    }
    iVar5 = 0x100;
    iVar2 = iVar1 * -0x8000;
    piVar7 = (int *)(param_1 + 0x58);
    do {
      iVar9 = iVar2 >> 7;
      iVar2 = iVar2 + iVar1 * 0x100;
      iVar5 = iVar5 + -1;
      *piVar7 = iVar9;
      piVar7 = piVar7 + 1;
    } while (iVar5 != 0);
    return;
  }
  uVar3 = (uint)(byte)(&DAT_2003662f)[-iVar2];
  uVar4 = (uint)(byte)(&DAT_200365b0)[iVar2];
  if ((*(uint *)(param_1 + 0x48) & 1) != 0) {
    iVar2 = 0;
    local_4 = 0x80;
    piVar7 = (int *)(param_1 + 0x58);
    piVar6 = (int *)(param_1 + 0x458);
    do {
      iVar5 = iVar2 >> 7;
      piVar8 = piVar7 + 1;
      piVar10 = piVar6 + 1;
      iVar2 = iVar2 + iVar1 * 0x100;
      *piVar7 = (int)(uVar3 * iVar5) >> 7;
      local_4 = local_4 + -1;
      *piVar6 = (int)(uVar4 * iVar5) >> 7;
      piVar7 = piVar8;
      piVar6 = piVar10;
    } while (local_4 != 0);
    iVar2 = 0x80;
    iVar5 = iVar1 * -0x8000;
    do {
      iVar9 = iVar5 >> 7;
      iVar5 = iVar5 + iVar1 * 0x100;
      *piVar8 = (int)(uVar3 * iVar9) >> 7;
      iVar2 = iVar2 + -1;
      *piVar10 = (int)(uVar4 * iVar9) >> 7;
      piVar8 = piVar8 + 1;
      piVar10 = piVar10 + 1;
    } while (iVar2 != 0);
    return;
  }
  iVar5 = 0x100;
  iVar2 = iVar1 * -0x8000;
  piVar7 = (int *)(param_1 + 0x58);
  piVar6 = (int *)(param_1 + 0x458);
  do {
    iVar9 = iVar2 >> 7;
    iVar2 = iVar2 + iVar1 * 0x100;
    *piVar7 = (int)(uVar3 * iVar9) >> 7;
    iVar5 = iVar5 + -1;
    *piVar6 = (int)(uVar4 * iVar9) >> 7;
    piVar7 = piVar7 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar5 != 0);
  return;
}


