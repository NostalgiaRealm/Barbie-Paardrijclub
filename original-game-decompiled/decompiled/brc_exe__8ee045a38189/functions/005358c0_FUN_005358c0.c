
/* ==== FUN_005358c0 @ 005358c0 ==== 
 * signature: undefined __thiscall FUN_005358c0(void * this, int param_1, uint param_2)
 * body: 005358c0-005366dd
 */

void __thiscall FUN_005358c0(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  ushort uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  undefined1 *puVar29;
  int iVar30;
  longlong lVar31;
  longlong lVar32;
  uint local_30;
  
  uVar4 = *(uint *)((int)this + 0x10);
  iVar5 = *(int *)((int)this + 0xc);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(undefined4 *)((int)this + 0x18);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar28 = (int)lVar32 - (int)lVar31;
  if (uVar28 == 0) {
    return;
  }
  iVar8 = *(int *)((int)this + 0x1c);
  iVar9 = *(int *)((int)this + 0x20);
  sVar2 = *(short *)((int)this + 0x28);
  iVar10 = *(int *)((int)this + 0x24);
  puVar20 = (undefined1 *)((int)lVar31 + *(int *)this);
  local_30 = (uint)*(ushort *)((int)this + 0x2a);
  iVar23 = *(int *)(param_1 + 0x1c);
  iVar17 = *(int *)(param_1 + 0x20);
  iVar21 = *(int *)(param_1 + 0x18);
  sVar3 = *(short *)((int)this + 0x2c);
  iVar12 = ((*(int *)(param_2 + 0x18) - iVar21) / (int)uVar28) * 8;
  iVar13 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar28) * 8;
  puVar29 = puVar20 + (uVar28 & 0xfffffff8);
  iVar25 = ((*(int *)(param_2 + 0x20) - iVar17) / (int)uVar28) * 8;
  bVar16 = (byte)uVar7;
  iVar19 = iVar21 / (iVar17 >> 9) << 0x12;
  iVar26 = iVar23 / (iVar17 >> 9) << 0x12;
  while( true ) {
    if (puVar20 == puVar29) break;
    iVar21 = iVar21 + iVar12;
    iVar23 = iVar23 + iVar13;
    iVar17 = iVar17 + iVar25;
    iVar14 = (iVar21 / (iVar17 >> 9)) * 0x40000;
    iVar18 = iVar14 - iVar19 >> 3;
    iVar15 = (iVar23 / (iVar17 >> 9)) * 0x40000;
    iVar22 = iVar15 - iVar26 >> 3;
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar16 & 0x1f) |
                                     iVar19 >> 0x14 & uVar4) + iVar5) * 4);
    param_2 = (uint)*(byte *)((uint)pbVar1[1] + iVar9);
    uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
    if (0x1f < uVar11) {
      uVar11 = 0x1f;
    }
    param_2 = param_2 + local_30;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *puVar20 = *(undefined1 *)
                ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (param_2 & 0xffff)) * 0x20);
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar26 + iVar22 >> 0x14 & uVar6) << (bVar16 & 0x1f) |
                                     iVar19 + iVar18 >> 0x14 & uVar4) + iVar5) * 4);
    param_2 = (uint)*(byte *)((uint)pbVar1[1] + iVar9);
    uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
    if (0x1f < uVar11) {
      uVar11 = 0x1f;
    }
    param_2 = param_2 + local_30;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    iVar30 = iVar26 + iVar22 + iVar22;
    iVar26 = iVar19 + iVar18 + iVar18;
    puVar20[1] = *(undefined1 *)
                  ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (param_2 & 0xffff)) * 0x20);
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar30 >> 0x14 & uVar6) << (bVar16 & 0x1f) |
                                     iVar26 >> 0x14 & uVar4) + iVar5) * 4);
    param_2 = (uint)*(byte *)((uint)pbVar1[1] + iVar9);
    uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
    if (0x1f < uVar11) {
      uVar11 = 0x1f;
    }
    param_2 = param_2 + local_30;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    iVar30 = iVar30 + iVar22;
    iVar26 = iVar26 + iVar18;
    puVar20[2] = *(undefined1 *)
                  ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (param_2 & 0xffff)) * 0x20);
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar30 >> 0x14 & uVar6) << (bVar16 & 0x1f) |
                                     iVar26 >> 0x14 & uVar4) + iVar5) * 4);
    param_2 = (uint)*(byte *)((uint)pbVar1[1] + iVar9);
    uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
    if (0x1f < uVar11) {
      uVar11 = 0x1f;
    }
    param_2 = param_2 + local_30;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    iVar30 = iVar30 + iVar22;
    iVar26 = iVar26 + iVar18;
    puVar20[3] = *(undefined1 *)
                  ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (param_2 & 0xffff)) * 0x20);
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar30 >> 0x14 & uVar6) << (bVar16 & 0x1f) |
                                     iVar26 >> 0x14 & uVar4) + iVar5) * 4);
    param_2 = (uint)*(byte *)((uint)pbVar1[1] + iVar9);
    uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
    if (0x1f < uVar11) {
      uVar11 = 0x1f;
    }
    param_2 = param_2 + local_30;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    iVar30 = iVar30 + iVar22;
    iVar26 = iVar26 + iVar18;
    puVar20[4] = *(undefined1 *)
                  ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (param_2 & 0xffff)) * 0x20);
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar30 >> 0x14 & uVar6) << (bVar16 & 0x1f) |
                                     iVar26 >> 0x14 & uVar4) + iVar5) * 4);
    param_2 = (uint)*(byte *)((uint)pbVar1[1] + iVar9);
    uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
    if (0x1f < uVar11) {
      uVar11 = 0x1f;
    }
    param_2 = param_2 + local_30;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    iVar30 = iVar30 + iVar22;
    iVar26 = iVar26 + iVar18;
    puVar20[5] = *(undefined1 *)
                  ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (param_2 & 0xffff)) * 0x20);
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar30 >> 0x14 & uVar6) << (bVar16 & 0x1f) |
                                     iVar26 >> 0x14 & uVar4) + iVar5) * 4);
    param_2 = (uint)*(byte *)((uint)pbVar1[1] + iVar9);
    uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
    if (0x1f < uVar11) {
      uVar11 = 0x1f;
    }
    param_2 = param_2 + local_30;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    puVar20[6] = *(undefined1 *)
                  ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (param_2 & 0xffff)) * 0x20);
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar22 + iVar30 >> 0x14 & uVar6) << (bVar16 & 0x1f) |
                                     iVar18 + iVar26 >> 0x14 & uVar4) + iVar5) * 4);
    uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
    if (0x1f < uVar11) {
      uVar11 = 0x1f;
    }
    uVar27 = *(byte *)((uint)pbVar1[1] + iVar9) + local_30;
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    puVar20[7] = *(undefined1 *)
                  ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (uVar27 & 0xffff)) * 0x20);
    puVar20 = puVar20 + 8;
    iVar19 = iVar14;
    iVar26 = iVar15;
  }
  uVar28 = uVar28 & 7;
  if (uVar28 == 0) {
    return;
  }
  iVar25 = (int)(iVar17 + (iVar25 >> 3) * uVar28) >> 9;
  iVar17 = (((int)((iVar12 >> 3) * uVar28 + iVar21) / iVar25) * 0x40000 - iVar19) / (int)uVar28;
  iVar23 = (((int)((iVar13 >> 3) * uVar28 + iVar23) / iVar25) * 0x40000 - iVar26) / (int)uVar28;
  switch(uVar28) {
  case 1:
    goto LAB_00536620;
  case 2:
    goto LAB_00536552;
  case 3:
    goto LAB_00536484;
  case 4:
    goto LAB_005363b6;
  case 5:
    goto LAB_005362e8;
  case 6:
    break;
  case 7:
    param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar19 >> 0x14 & uVar4)
                             + iVar5);
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
    if (0x1f < uVar11) {
      uVar11 = 0x1f;
    }
    uVar28 = *(byte *)((uint)pbVar1[1] + iVar9) + local_30;
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    iVar26 = iVar23 + iVar26;
    *puVar20 = *(undefined1 *)
                ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (uVar28 & 0xffff)) * 0x20);
    iVar19 = iVar17 + iVar19;
    puVar20 = puVar20 + 1;
    break;
  default:
    goto switchD_0053613e_default;
  }
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar19 >> 0x14 & uVar4) +
                           iVar5);
  pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
  uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
  if (0x1f < uVar11) {
    uVar11 = 0x1f;
  }
  uVar28 = *(byte *)((uint)pbVar1[1] + iVar9) + local_30;
  if (0x1f < (ushort)uVar28) {
    uVar28 = 0x1f;
  }
  uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
  if (0x1f < uVar24) {
    uVar24 = 0x1f;
  }
  iVar26 = iVar26 + iVar23;
  *puVar20 = *(undefined1 *)
              ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (uVar28 & 0xffff)) * 0x20);
  iVar19 = iVar19 + iVar17;
  puVar20 = puVar20 + 1;
LAB_005362e8:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar19 >> 0x14 & uVar4) +
                           iVar5);
  pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
  uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
  if (0x1f < uVar11) {
    uVar11 = 0x1f;
  }
  uVar28 = *(byte *)((uint)pbVar1[1] + iVar9) + local_30;
  if (0x1f < (ushort)uVar28) {
    uVar28 = 0x1f;
  }
  uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
  if (0x1f < uVar24) {
    uVar24 = 0x1f;
  }
  iVar26 = iVar26 + iVar23;
  *puVar20 = *(undefined1 *)
              ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (uVar28 & 0xffff)) * 0x20);
  iVar19 = iVar19 + iVar17;
  puVar20 = puVar20 + 1;
LAB_005363b6:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar19 >> 0x14 & uVar4) +
                           iVar5);
  pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
  uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
  if (0x1f < uVar11) {
    uVar11 = 0x1f;
  }
  uVar28 = *(byte *)((uint)pbVar1[1] + iVar9) + local_30;
  if (0x1f < (ushort)uVar28) {
    uVar28 = 0x1f;
  }
  uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
  if (0x1f < uVar24) {
    uVar24 = 0x1f;
  }
  iVar26 = iVar26 + iVar23;
  *puVar20 = *(undefined1 *)
              ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (uVar28 & 0xffff)) * 0x20);
  iVar19 = iVar19 + iVar17;
  puVar20 = puVar20 + 1;
LAB_00536484:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar19 >> 0x14 & uVar4) +
                           iVar5);
  pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
  uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
  if (0x1f < uVar11) {
    uVar11 = 0x1f;
  }
  uVar28 = *(byte *)((uint)pbVar1[1] + iVar9) + local_30;
  if (0x1f < (ushort)uVar28) {
    uVar28 = 0x1f;
  }
  uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
  if (0x1f < uVar24) {
    uVar24 = 0x1f;
  }
  iVar26 = iVar26 + iVar23;
  *puVar20 = *(undefined1 *)
              ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (uVar28 & 0xffff)) * 0x20);
  iVar19 = iVar19 + iVar17;
  puVar20 = puVar20 + 1;
LAB_00536552:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar19 >> 0x14 & uVar4) +
                           iVar5);
  pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
  uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
  if (0x1f < uVar11) {
    uVar11 = 0x1f;
  }
  uVar28 = *(byte *)((uint)pbVar1[1] + iVar9) + local_30;
  if (0x1f < (ushort)uVar28) {
    uVar28 = 0x1f;
  }
  uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
  if (0x1f < uVar24) {
    uVar24 = 0x1f;
  }
  iVar26 = iVar26 + iVar23;
  *puVar20 = *(undefined1 *)
              ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (uVar28 & 0xffff)) * 0x20);
  iVar19 = iVar19 + iVar17;
  puVar20 = puVar20 + 1;
LAB_00536620:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar19 >> 0x14 & uVar4) +
                           iVar5);
  pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
  uVar11 = (ushort)*(byte *)((uint)*pbVar1 + iVar8) + sVar2;
  if (0x1f < uVar11) {
    uVar11 = 0x1f;
  }
  local_30 = *(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar9) + local_30;
  if (0x1f < (ushort)local_30) {
    local_30 = 0x1f;
  }
  uVar24 = (ushort)*(byte *)((uint)pbVar1[2] + iVar10) + sVar3;
  if (0x1f < uVar24) {
    uVar24 = 0x1f;
  }
  *puVar20 = *(undefined1 *)
              ((uint)uVar24 + DAT_0081d358 + ((uint)uVar11 * 0x20 + (local_30 & 0xffff)) * 0x20);
switchD_0053613e_default:
  return;
}


