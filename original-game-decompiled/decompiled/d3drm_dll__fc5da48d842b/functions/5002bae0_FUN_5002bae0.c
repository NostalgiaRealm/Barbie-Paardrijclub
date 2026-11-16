
/* ==== FUN_5002bae0 @ 5002bae0 ==== 
 * signature: uint __stdcall FUN_5002bae0(uint * param_1, int param_2)
 * body: 5002bae0-5002baed
 */

uint FUN_5002bae0(uint *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iStack_c04;
  int aiStack_c00 [256];
  int aiStack_800 [256];
  int aiStack_400 [256];
  
  piVar9 = aiStack_c00;
  for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  piVar9 = aiStack_800;
  for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  piVar9 = aiStack_400;
  for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  bVar1 = true;
  uVar2 = FUN_5002bc40();
  uVar2 = uVar2 | 0xff000000;
  if (0 < param_2) {
    iStack_c04 = param_2;
    puVar5 = param_1;
    do {
      uVar4 = *puVar5;
      if (uVar4 == uVar2) {
        bVar1 = false;
      }
      uVar6 = uVar4 >> 8 & 0xff;
      uVar8 = (uVar4 & 0xff0000) >> 0x10;
      uVar4 = uVar4 & 0xff;
      if (uVar8 == 0) {
        if (uVar6 == 0) {
          aiStack_400[uVar4] = 1;
        }
        else if (uVar4 == 0) {
          aiStack_800[uVar6] = 1;
        }
      }
      else if ((uVar6 == 0) && (uVar4 == 0)) {
        aiStack_c00[uVar8] = 1;
      }
      puVar5 = puVar5 + 1;
      iStack_c04 = iStack_c04 + -1;
    } while (iStack_c04 != 0);
  }
  if (!bVar1) {
    uVar2 = 0;
    iVar3 = 0;
    do {
      if (*(int *)((int)aiStack_c00 + iVar3) == 0) {
        return uVar2 << 0x10;
      }
      if (*(int *)((int)aiStack_800 + iVar3) == 0) {
        return uVar2 << 8;
      }
      if (*(int *)((int)aiStack_400 + iVar3) == 0) {
        return uVar2;
      }
      iVar3 = iVar3 + 4;
      uVar2 = uVar2 + 1;
    } while (iVar3 < 0x400);
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      uVar2 = FUN_5002bc40();
      uVar2 = uVar2 | 0xff000000;
      bVar1 = true;
      iVar7 = 0;
      puVar5 = param_1;
      if (0 < param_2) {
        do {
          if (*puVar5 == uVar2) {
            bVar1 = false;
            break;
          }
          iVar7 = iVar7 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar7 < param_2);
      }
      if (9 < iVar3) {
        bVar1 = true;
      }
    } while (!bVar1);
  }
  return uVar2;
}


