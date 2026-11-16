
/* ==== FUN_baab2990 @ baab2990 ==== 
 * signature: int __stdcall FUN_baab2990(undefined4 * param_1)
 * body: baab2990-baab2b86
 */

int FUN_baab2990(undefined4 *param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 *puVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  code *pcVar14;
  int local_14;
  undefined4 local_10;
  int *local_c;
  int iStack_8;
  code *local_4;
  
  pvVar1 = (LPVOID)param_1[1];
  piVar2 = *(int **)((int)pvVar1 + 4);
  iVar10 = piVar2[2];
  local_14 = *(int *)(iVar10 + 4);
  *piVar2 = *piVar2 + -1;
  *(int *)((int)pvVar1 + 0xc) = *(int *)((int)pvVar1 + 0xc) + -1;
  iVar8 = param_1[3] + -1;
  param_1[3] = iVar8;
  bVar4 = false;
  uVar12 = *(uint *)((int)pvVar1 + 0xc) & 0x7fffffff;
  if ((uVar12 == 0) && ((*(uint *)((int)pvVar1 + 0xc) & 0x80000000) != 0)) {
    bVar4 = true;
  }
  bVar6 = false;
  if (*piVar2 == 0) {
    bVar6 = true;
    if (((iVar10 != 0) && (iVar3 = *(int *)(iVar10 + 0x2c), iVar3 != 0)) &&
       (*(undefined4 **)(*(int *)(iVar3 + 4) + 0x24) == param_1)) {
      FUN_baab36a0(iVar3,0);
    }
    iVar3 = *(int *)(iVar10 + 0x40);
    if ((*(code **)(iVar3 + 0xf8) == (code *)0x0) || ((piVar2[1] & 0x80U) != 0)) {
      bVar5 = true;
      pcVar9 = *(code **)(iVar3 + 0x178);
      pcVar14 = pcVar9;
    }
    else {
      bVar5 = false;
      pcVar9 = *(code **)(iVar3 + 0x78);
      pcVar14 = *(code **)(iVar3 + 0xf8);
    }
    if (pcVar9 != (code *)0x0) {
      local_10 = *(undefined4 *)(iVar10 + 4);
      local_c = piVar2;
      local_4 = pcVar9;
      if ((pcVar14 == FUN_baac7de0) || (bVar5)) {
        iVar10 = (*pcVar14)(&local_10);
      }
      else {
        Ordinal_97(DAT_baadab40);
        iVar10 = (*pcVar14)(&local_14);
        Ordinal_98(DAT_baadab40);
      }
      if ((iVar10 == 1) && (iStack_8 != 0)) {
        return iStack_8;
      }
    }
    if ((!bVar5) && ((LPVOID)piVar2[4] != (LPVOID)0x0)) {
      FUN_baac8b80((LPVOID)piVar2[4]);
      piVar2[4] = 0;
    }
    if (!bVar4) {
      FUN_baac8b80(piVar2 + -7);
    }
  }
  else if ((uVar12 == 0) && (!bVar4)) {
    bVar6 = true;
  }
  if (bVar6) {
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    FUN_baac8b80(pvVar1);
  }
  if (iVar8 == 0) {
    puVar7 = *(undefined4 **)(local_14 + 0x178);
    puVar13 = (undefined4 *)0x0;
    while (puVar11 = puVar7, puVar11 != param_1) {
      puVar7 = (undefined4 *)puVar11[2];
      puVar13 = puVar11;
      if ((undefined4 *)puVar11[2] == (undefined4 *)0x0) {
        return 0;
      }
    }
    if (puVar13 == (undefined4 *)0x0) {
      *(undefined4 *)(local_14 + 0x178) = (*(undefined4 **)(local_14 + 0x178))[2];
    }
    else {
      puVar13[2] = puVar11[2];
    }
    *param_1 = 0;
    param_1[1] = 0;
    FUN_baac8b80(param_1);
  }
  return iVar8;
}


