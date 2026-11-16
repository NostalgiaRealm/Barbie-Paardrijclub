
/* ==== FUN_005335f0 @ 005335f0 ==== 
 * signature: undefined __thiscall FUN_005335f0(void * this, int param_1, uint param_2)
 * body: 005335f0-005341f6
 */

void __thiscall FUN_005335f0(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined1 *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  undefined1 *puVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  uint local_30;
  
  uVar4 = *(uint *)((int)this + 0x10);
  iVar5 = *(int *)((int)this + 0xc);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(undefined4 *)((int)this + 0x18);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar24 = (int)lVar28 - (int)lVar27;
  if (uVar24 == 0) {
    return;
  }
  sVar2 = *(short *)((int)this + 0x1c);
  sVar3 = *(short *)((int)this + 0x20);
  local_30 = (uint)*(ushort *)((int)this + 0x1e);
  puVar21 = (undefined1 *)(*(int *)this + (int)lVar27);
  iVar18 = *(int *)(param_1 + 0x18);
  iVar20 = *(int *)(param_1 + 0x1c);
  iVar15 = *(int *)(param_1 + 0x20);
  iVar9 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar24) * 8;
  iVar10 = ((*(int *)(param_2 + 0x1c) - iVar20) / (int)uVar24) * 8;
  puVar25 = puVar21 + (uVar24 & 0xfffffff8);
  iVar22 = ((*(int *)(param_2 + 0x20) - iVar15) / (int)uVar24) * 8;
  bVar13 = (byte)uVar7;
  iVar23 = iVar18 / (iVar15 >> 9) << 0x12;
  iVar26 = iVar20 / (iVar15 >> 9) << 0x12;
  while( true ) {
    if (puVar21 == puVar25) break;
    iVar18 = iVar18 + iVar9;
    iVar20 = iVar20 + iVar10;
    iVar15 = iVar15 + iVar22;
    iVar11 = (iVar18 / (iVar15 >> 9)) * 0x40000;
    iVar16 = iVar11 - iVar23 >> 3;
    iVar12 = (iVar20 / (iVar15 >> 9)) * 0x40000;
    iVar19 = iVar12 - iVar26 >> 3;
    uVar17 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) | iVar23 >> 0x14 & uVar4)
                            + iVar5);
    pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
    uVar8 = (ushort)*pbVar1 + sVar2;
    if (0x1f < uVar8) {
      uVar8 = 0x1f;
    }
    param_1 = pbVar1[1] + local_30;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    uVar14 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar17 * 4) + sVar3;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    *puVar21 = *(undefined1 *)
                ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    uVar17 = (uint)*(byte *)(((iVar26 + iVar19 >> 0x14 & uVar6) << (bVar13 & 0x1f) |
                             iVar23 + iVar16 >> 0x14 & uVar4) + iVar5);
    pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
    uVar8 = (ushort)*pbVar1 + sVar2;
    if (0x1f < uVar8) {
      uVar8 = 0x1f;
    }
    param_1 = pbVar1[1] + local_30;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    uVar14 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar17 * 4) + sVar3;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    iVar26 = iVar26 + iVar19 + iVar19;
    iVar23 = iVar23 + iVar16 + iVar16;
    puVar21[1] = *(undefined1 *)
                  ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    uVar17 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) | iVar23 >> 0x14 & uVar4)
                            + iVar5);
    pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
    uVar8 = (ushort)*pbVar1 + sVar2;
    if (0x1f < uVar8) {
      uVar8 = 0x1f;
    }
    param_1 = pbVar1[1] + local_30;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    uVar14 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar17 * 4) + sVar3;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    iVar26 = iVar26 + iVar19;
    iVar23 = iVar23 + iVar16;
    puVar21[2] = *(undefined1 *)
                  ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    uVar17 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) | iVar23 >> 0x14 & uVar4)
                            + iVar5);
    pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
    uVar8 = (ushort)*pbVar1 + sVar2;
    if (0x1f < uVar8) {
      uVar8 = 0x1f;
    }
    param_1 = pbVar1[1] + local_30;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    uVar14 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar17 * 4) + sVar3;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    iVar26 = iVar26 + iVar19;
    iVar23 = iVar23 + iVar16;
    puVar21[3] = *(undefined1 *)
                  ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    uVar17 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) | iVar23 >> 0x14 & uVar4)
                            + iVar5);
    pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
    uVar8 = (ushort)*pbVar1 + sVar2;
    if (0x1f < uVar8) {
      uVar8 = 0x1f;
    }
    param_1 = pbVar1[1] + local_30;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    uVar14 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar17 * 4) + sVar3;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    iVar26 = iVar26 + iVar19;
    iVar23 = iVar23 + iVar16;
    puVar21[4] = *(undefined1 *)
                  ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    uVar17 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) | iVar23 >> 0x14 & uVar4)
                            + iVar5);
    pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
    uVar8 = (ushort)*pbVar1 + sVar2;
    if (0x1f < uVar8) {
      uVar8 = 0x1f;
    }
    param_1 = pbVar1[1] + local_30;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    uVar14 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar17 * 4) + sVar3;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    iVar26 = iVar26 + iVar19;
    iVar23 = iVar23 + iVar16;
    puVar21[5] = *(undefined1 *)
                  ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    uVar17 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) | iVar23 >> 0x14 & uVar4)
                            + iVar5);
    pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
    uVar8 = (ushort)*pbVar1 + sVar2;
    if (0x1f < uVar8) {
      uVar8 = 0x1f;
    }
    param_1 = pbVar1[1] + local_30;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    uVar14 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar17 * 4) + sVar3;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    puVar21[6] = *(undefined1 *)
                  ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    uVar17 = (uint)*(byte *)(((iVar19 + iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) |
                             iVar16 + iVar23 >> 0x14 & uVar4) + iVar5);
    pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
    uVar8 = (ushort)*pbVar1 + sVar2;
    if (0x1f < uVar8) {
      uVar8 = 0x1f;
    }
    uVar17 = *(byte *)(DAT_00825364 + 1 + uVar17 * 4) + local_30;
    if (0x1f < (ushort)uVar17) {
      uVar17 = 0x1f;
    }
    uVar14 = (ushort)pbVar1[2] + sVar3;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    puVar21[7] = *(undefined1 *)
                  ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (uVar17 & 0xffff)) * 0x20);
    puVar21 = puVar21 + 8;
    iVar23 = iVar11;
    iVar26 = iVar12;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar15 = (int)(iVar15 + (iVar22 >> 3) * uVar24) >> 9;
  iVar18 = (((int)((iVar9 >> 3) * uVar24 + iVar18) / iVar15) * 0x40000 - iVar23) / (int)uVar24;
  iVar20 = (((int)((iVar10 >> 3) * uVar24 + iVar20) / iVar15) * 0x40000 - iVar26) / (int)uVar24;
  switch(uVar24) {
  case 1:
    goto LAB_00534150;
  case 2:
    goto LAB_005340a1;
  case 3:
    goto LAB_00533ff2;
  case 4:
    goto LAB_00533f43;
  case 5:
    goto LAB_00533e94;
  case 6:
    break;
  case 7:
    param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) | iVar23 >> 0x14 & uVar4)
                             + iVar5);
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar8 = (ushort)*pbVar1 + sVar2;
    if (0x1f < uVar8) {
      uVar8 = 0x1f;
    }
    uVar24 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_30;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar14 = (ushort)pbVar1[2] + sVar3;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    iVar26 = iVar26 + iVar20;
    *puVar21 = *(undefined1 *)
                ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (uVar24 & 0xffff)) * 0x20);
    iVar23 = iVar18 + iVar23;
    puVar21 = puVar21 + 1;
    break;
  default:
    goto switchD_00533d24_default;
  }
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) | iVar23 >> 0x14 & uVar4) +
                           iVar5);
  pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
  uVar8 = (ushort)*pbVar1 + sVar2;
  if (0x1f < uVar8) {
    uVar8 = 0x1f;
  }
  uVar24 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_30;
  if (0x1f < (ushort)uVar24) {
    uVar24 = 0x1f;
  }
  uVar14 = (ushort)pbVar1[2] + sVar3;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  iVar26 = iVar26 + iVar20;
  *puVar21 = *(undefined1 *)
              ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (uVar24 & 0xffff)) * 0x20);
  iVar23 = iVar23 + iVar18;
  puVar21 = puVar21 + 1;
LAB_00533e94:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) | iVar23 >> 0x14 & uVar4) +
                           iVar5);
  pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
  uVar8 = (ushort)*pbVar1 + sVar2;
  if (0x1f < uVar8) {
    uVar8 = 0x1f;
  }
  uVar24 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_30;
  if (0x1f < (ushort)uVar24) {
    uVar24 = 0x1f;
  }
  uVar14 = (ushort)pbVar1[2] + sVar3;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  iVar26 = iVar26 + iVar20;
  *puVar21 = *(undefined1 *)
              ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (uVar24 & 0xffff)) * 0x20);
  iVar23 = iVar23 + iVar18;
  puVar21 = puVar21 + 1;
LAB_00533f43:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) | iVar23 >> 0x14 & uVar4) +
                           iVar5);
  pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
  uVar8 = (ushort)*pbVar1 + sVar2;
  if (0x1f < uVar8) {
    uVar8 = 0x1f;
  }
  uVar24 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_30;
  if (0x1f < (ushort)uVar24) {
    uVar24 = 0x1f;
  }
  uVar14 = (ushort)pbVar1[2] + sVar3;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  iVar26 = iVar26 + iVar20;
  *puVar21 = *(undefined1 *)
              ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (uVar24 & 0xffff)) * 0x20);
  iVar23 = iVar23 + iVar18;
  puVar21 = puVar21 + 1;
LAB_00533ff2:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) | iVar23 >> 0x14 & uVar4) +
                           iVar5);
  pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
  uVar8 = (ushort)*pbVar1 + sVar2;
  if (0x1f < uVar8) {
    uVar8 = 0x1f;
  }
  uVar24 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_30;
  if (0x1f < (ushort)uVar24) {
    uVar24 = 0x1f;
  }
  uVar14 = (ushort)pbVar1[2] + sVar3;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  iVar26 = iVar26 + iVar20;
  *puVar21 = *(undefined1 *)
              ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (uVar24 & 0xffff)) * 0x20);
  iVar23 = iVar23 + iVar18;
  puVar21 = puVar21 + 1;
LAB_005340a1:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) | iVar23 >> 0x14 & uVar4) +
                           iVar5);
  pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
  uVar8 = (ushort)*pbVar1 + sVar2;
  if (0x1f < uVar8) {
    uVar8 = 0x1f;
  }
  uVar24 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_30;
  if (0x1f < (ushort)uVar24) {
    uVar24 = 0x1f;
  }
  uVar14 = (ushort)pbVar1[2] + sVar3;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  iVar26 = iVar26 + iVar20;
  *puVar21 = *(undefined1 *)
              ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (uVar24 & 0xffff)) * 0x20);
  iVar23 = iVar23 + iVar18;
  puVar21 = puVar21 + 1;
LAB_00534150:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar13 & 0x1f) | iVar23 >> 0x14 & uVar4) +
                           iVar5);
  pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
  uVar8 = (ushort)*pbVar1 + sVar2;
  if (0x1f < uVar8) {
    uVar8 = 0x1f;
  }
  local_30 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_30;
  if (0x1f < (ushort)local_30) {
    local_30 = 0x1f;
  }
  uVar14 = (ushort)pbVar1[2] + sVar3;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  *puVar21 = *(undefined1 *)
              ((uint)uVar14 + DAT_0081d358 + ((uint)uVar8 * 0x20 + (local_30 & 0xffff)) * 0x20);
switchD_00533d24_default:
  return;
}


