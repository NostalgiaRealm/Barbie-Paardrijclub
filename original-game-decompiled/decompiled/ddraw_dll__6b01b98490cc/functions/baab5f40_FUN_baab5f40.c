
/* ==== FUN_baab5f40 @ baab5f40 ==== 
 * signature: int __cdecl FUN_baab5f40(undefined4 * param_1)
 * body: baab5f40-baab6148
 */

int __cdecl FUN_baab5f40(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int local_94;
  int *local_8c;
  uint local_88;
  int local_84;
  int *local_80;
  int **local_7c;
  undefined4 local_78;
  int iStack_74;
  int local_70;
  int local_6c [27];
  
  bVar4 = true;
  piVar1 = (int *)param_1[1];
  iVar2 = piVar1[1];
  iVar7 = *(int *)(*piVar1 + 8);
  iVar3 = *(int *)(iVar7 + 4);
  if (piVar1[0xb] != *(int *)(iVar3 + 0x3fc)) {
    return -0x7789fdb5;
  }
  if (((*(uint *)(iVar2 + 4) & 1) == 0) || ((piVar1[8] & 0x80000000U) != 0)) {
    piVar1[7] = piVar1[7] & 0xefffffff;
    return 0;
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  local_8c = piVar1;
  if ((piVar1[8] & 0x800000U) == 0) {
    if ((piVar1[7] & 0x2000U) == 0) {
      uVar5 = *(undefined4 *)(iVar3 + 0x3c4);
    }
    else {
      uVar5 = *(undefined4 *)(iVar2 + 0x34);
    }
    local_88 = FUN_baaaec60(iVar3,piVar1[8],(uint)*(ushort *)(iVar2 + 0x1e),uVar5);
    *(uint *)(iVar2 + 0x18) = local_88;
    if ((piVar1[8] & 0x800000U) != 0) goto LAB_baab5fe9;
    local_94 = *(int *)(*(int *)(iVar7 + 0x40) + 0xc);
    pcVar9 = *(code **)(*(int *)(iVar7 + 0x40) + 0x8c);
  }
  else {
LAB_baab5fe9:
    local_94 = *(int *)(*(int *)(iVar7 + 0x40) + 0x18c);
    pcVar9 = *(code **)(*(int *)(iVar7 + 0x40) + 0x1a8);
  }
  iVar8 = local_6c[0];
  if (local_94 != 0) {
    FUN_baab07d0(piVar1,local_6c);
    local_80 = local_6c;
    local_7c = &local_8c;
    local_70 = local_94;
    local_78 = 1;
    local_84 = iVar3;
    if ((piVar1[8] & 0x800000U) == 0) {
      if (pcVar9 == FUN_baac7050) goto LAB_baab6091;
LAB_baab6070:
      Ordinal_97(DAT_baadab40);
      iVar6 = (*pcVar9)(&local_88);
      Ordinal_98(DAT_baadab40);
    }
    else {
      if (pcVar9 != FUN_baac7c30) goto LAB_baab6070;
LAB_baab6091:
      iVar6 = (*pcVar9)(&local_84);
    }
    iVar8 = local_6c[0];
    if ((iVar6 == 1) && (iStack_74 != 0)) {
      bVar4 = false;
      iVar8 = iStack_74;
    }
  }
  if (bVar4) {
    iVar7 = FUN_baaae1a0(iVar7,(int *)&local_8c,1);
    iVar8 = 0;
    if (iVar7 != 0) {
      *(uint *)(iVar2 + 0x18) = local_88;
      iVar8 = FUN_baab61a0(param_1,0,1);
      if (iVar8 != 0) goto LAB_baab6105;
    }
    piVar1[7] = piVar1[7] & 0xefffffff;
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffe;
  }
LAB_baab6105:
  iVar2 = *(int *)(iVar2 + -4);
  if ((piVar1[8] & 0x4000U) == 0) {
    *(undefined4 *)(iVar2 + 0x14) = 0;
  }
  else {
    iVar7 = FUN_baaa1bc0(iVar3,(int)piVar1,*(uint *)(piVar1[1] + 0x14));
    *(int *)(iVar2 + 0x14) = iVar7;
  }
  return iVar8;
}


