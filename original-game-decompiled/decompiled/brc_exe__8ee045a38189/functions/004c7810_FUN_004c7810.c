
/* ==== FUN_004c7810 @ 004c7810 ==== 
 * signature: undefined __thiscall FUN_004c7810(void * this, undefined1 * param_1, int param_2)
 * body: 004c7810-004c8701
 */

void __thiscall FUN_004c7810(void *this,undefined1 *param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  ushort uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ushort *puVar24;
  int iVar25;
  int iVar26;
  undefined1 *puVar27;
  int iVar28;
  longlong lVar29;
  uint local_44;
  int local_30;
  int local_2c;
  int local_24;
  uint local_18;
  
  iVar5 = *(int *)((int)this + 0x18);
  uVar23 = *(uint *)((int)this + 0x1c);
  uVar6 = *(uint *)((int)this + 0x20);
  uVar7 = *(undefined4 *)((int)this + 0x24);
  lVar29 = __ftol();
  iVar26 = (int)lVar29;
  lVar29 = __ftol();
  uVar20 = (int)lVar29 - iVar26;
  if (uVar20 == 0) {
    return;
  }
  sVar3 = *(short *)((int)this + 0x28);
  local_44 = (uint)*(ushort *)((int)this + 0x2a);
  local_30 = *(int *)(param_1 + 0x1c);
  sVar4 = *(short *)((int)this + 0x2c);
  puVar27 = (undefined1 *)(*(int *)this + iVar26);
  local_2c = *(int *)(param_1 + 0x20);
  local_24 = *(int *)(param_1 + 0x18);
  iVar25 = *(int *)(param_1 + 0x24);
  iVar10 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar20;
  iVar11 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar20;
  iVar12 = (*(int *)(param_2 + 0x20) - local_2c) / (int)uVar20;
  iVar13 = (*(int *)(param_2 + 0x24) - iVar25) / (int)uVar20;
  puVar24 = (ushort *)(*(int *)((int)this + 0x10) + iVar26 * 2);
  puVar1 = puVar24 + uVar20;
  if (puVar24 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar25 >> 0x10) < *puVar24) break;
    iVar25 = iVar25 + iVar13;
    local_24 = local_24 + iVar10;
    local_30 = local_30 + iVar11;
    puVar24 = puVar24 + 1;
    local_2c = local_2c + iVar12;
    uVar20 = uVar20 - 1;
    puVar27 = puVar27 + 1;
  } while (puVar24 != puVar1);
  if (puVar24 == puVar1) {
    return;
  }
  iVar10 = iVar10 * 8;
  iVar11 = iVar11 * 8;
  iVar12 = iVar12 * 8;
  bVar18 = (byte)uVar7;
  iVar28 = local_24 / (local_2c >> 9) << 0x12;
  iVar26 = local_30 / (local_2c >> 9) << 0x12;
  param_1 = puVar27;
  while( true ) {
    uVar8 = (ushort)((uint)iVar25 >> 0x10);
    if (param_1 == puVar27 + (uVar20 & 0xfffffff8)) break;
    local_24 = local_24 + iVar10;
    local_30 = local_30 + iVar11;
    local_2c = local_2c + iVar12;
    iVar14 = (local_24 / (local_2c >> 9)) * 0x40000;
    iVar15 = (local_30 / (local_2c >> 9)) * 0x40000;
    iVar16 = iVar14 - iVar28 >> 3;
    iVar17 = iVar15 - iVar26 >> 3;
    if (uVar8 < *puVar24) {
      uVar22 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar18 & 0x1f) |
                               iVar28 >> 0x14 & uVar23) + iVar5);
      pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
      uVar9 = (ushort)*pbVar2 + sVar3;
      if (0x1f < uVar9) {
        uVar9 = 0x1f;
      }
      param_2 = pbVar2[1] + local_44;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar19 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar22 * 4) + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      *param_1 = *(undefined1 *)
                  ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (param_2 & 0xffffU)) * 0x20);
      *puVar24 = uVar8;
    }
    uVar8 = (ushort)((uint)(iVar25 + iVar13) >> 0x10);
    if (uVar8 < puVar24[1]) {
      uVar22 = (uint)*(byte *)(((iVar26 + iVar17 >> 0x14 & uVar6) << (bVar18 & 0x1f) |
                               iVar28 + iVar16 >> 0x14 & uVar23) + iVar5);
      pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
      uVar9 = (ushort)*pbVar2 + sVar3;
      if (0x1f < uVar9) {
        uVar9 = 0x1f;
      }
      local_18 = pbVar2[1] + local_44;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      uVar19 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar22 * 4) + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[1] = *(undefined1 *)
                    ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (local_18 & 0xffff)) * 0x20
                    );
      puVar24[1] = uVar8;
    }
    iVar25 = iVar25 + iVar13 + iVar13;
    iVar26 = iVar26 + iVar17 + iVar17;
    iVar28 = iVar28 + iVar16 + iVar16;
    uVar8 = (ushort)((uint)iVar25 >> 0x10);
    if (uVar8 < puVar24[2]) {
      uVar22 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar18 & 0x1f) |
                               iVar28 >> 0x14 & uVar23) + iVar5);
      pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
      uVar9 = (ushort)*pbVar2 + sVar3;
      if (0x1f < uVar9) {
        uVar9 = 0x1f;
      }
      local_18 = *(byte *)(DAT_00825364 + 1 + uVar22 * 4) + local_44;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      uVar19 = (ushort)pbVar2[2] + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[2] = *(undefined1 *)
                    ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (local_18 & 0xffff)) * 0x20
                    );
      puVar24[2] = uVar8;
    }
    iVar25 = iVar25 + iVar13;
    iVar26 = iVar26 + iVar17;
    iVar28 = iVar28 + iVar16;
    uVar8 = (ushort)((uint)iVar25 >> 0x10);
    if (uVar8 < puVar24[3]) {
      uVar22 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar18 & 0x1f) |
                               iVar28 >> 0x14 & uVar23) + iVar5);
      pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
      uVar9 = (ushort)*pbVar2 + sVar3;
      if (0x1f < uVar9) {
        uVar9 = 0x1f;
      }
      local_18 = *(byte *)(DAT_00825364 + 1 + uVar22 * 4) + local_44;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      uVar19 = (ushort)pbVar2[2] + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[3] = *(undefined1 *)
                    ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (local_18 & 0xffff)) * 0x20
                    );
      puVar24[3] = uVar8;
    }
    iVar25 = iVar25 + iVar13;
    iVar26 = iVar26 + iVar17;
    iVar28 = iVar28 + iVar16;
    uVar8 = (ushort)((uint)iVar25 >> 0x10);
    if (uVar8 < puVar24[4]) {
      uVar22 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar18 & 0x1f) |
                               iVar28 >> 0x14 & uVar23) + iVar5);
      pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
      uVar9 = (ushort)*pbVar2 + sVar3;
      if (0x1f < uVar9) {
        uVar9 = 0x1f;
      }
      local_18 = *(byte *)(DAT_00825364 + 1 + uVar22 * 4) + local_44;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      uVar19 = (ushort)pbVar2[2] + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[4] = *(undefined1 *)
                    ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (local_18 & 0xffff)) * 0x20
                    );
      puVar24[4] = uVar8;
    }
    iVar25 = iVar25 + iVar13;
    iVar26 = iVar26 + iVar17;
    iVar28 = iVar28 + iVar16;
    uVar8 = (ushort)((uint)iVar25 >> 0x10);
    if (uVar8 < puVar24[5]) {
      uVar22 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar18 & 0x1f) |
                               iVar28 >> 0x14 & uVar23) + iVar5);
      pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
      uVar9 = (ushort)*pbVar2 + sVar3;
      if (0x1f < uVar9) {
        uVar9 = 0x1f;
      }
      local_18 = *(byte *)(DAT_00825364 + 1 + uVar22 * 4) + local_44;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      uVar19 = (ushort)pbVar2[2] + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[5] = *(undefined1 *)
                    ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (local_18 & 0xffff)) * 0x20
                    );
      puVar24[5] = uVar8;
    }
    iVar25 = iVar25 + iVar13;
    iVar26 = iVar26 + iVar17;
    iVar28 = iVar28 + iVar16;
    uVar8 = (ushort)((uint)iVar25 >> 0x10);
    if (uVar8 < puVar24[6]) {
      uVar22 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar18 & 0x1f) |
                               iVar28 >> 0x14 & uVar23) + iVar5);
      pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
      uVar9 = (ushort)*pbVar2 + sVar3;
      if (0x1f < uVar9) {
        uVar9 = 0x1f;
      }
      local_18 = *(byte *)(DAT_00825364 + 1 + uVar22 * 4) + local_44;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      uVar19 = (ushort)pbVar2[2] + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[6] = *(undefined1 *)
                    ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (local_18 & 0xffff)) * 0x20
                    );
      puVar24[6] = uVar8;
    }
    iVar25 = iVar25 + iVar13;
    uVar8 = (ushort)((uint)iVar25 >> 0x10);
    if (uVar8 < puVar24[7]) {
      uVar22 = (uint)*(byte *)(((iVar26 + iVar17 >> 0x14 & uVar6) << (bVar18 & 0x1f) |
                               iVar28 + iVar16 >> 0x14 & uVar23) + iVar5);
      pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
      uVar9 = (ushort)*pbVar2 + sVar3;
      if (0x1f < uVar9) {
        uVar9 = 0x1f;
      }
      uVar21 = pbVar2[1] + local_44;
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      uVar19 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar22 * 4) + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[7] = *(undefined1 *)
                    ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (uVar21 & 0xffff)) * 0x20);
      puVar24[7] = uVar8;
    }
    param_1 = param_1 + 8;
    iVar25 = iVar25 + iVar13;
    puVar24 = puVar24 + 8;
    iVar28 = iVar14;
    iVar26 = iVar15;
  }
  uVar20 = uVar20 & 7;
  if (uVar20 == 0) {
    return;
  }
  iVar14 = (int)(local_2c + (iVar12 >> 3) * uVar20) >> 9;
  iVar12 = (((int)((iVar10 >> 3) * uVar20 + local_24) / iVar14) * 0x40000 - iVar28) / (int)uVar20;
  iVar11 = (((int)((iVar11 >> 3) * uVar20 + local_30) / iVar14) * 0x40000 - iVar26) / (int)uVar20;
  switch(uVar20) {
  case 1:
    goto LAB_004c8656;
  case 2:
    goto LAB_004c8583;
  case 3:
    goto LAB_004c84b0;
  case 4:
    goto LAB_004c83dd;
  case 5:
    goto LAB_004c830a;
  case 6:
    break;
  case 7:
    if (uVar8 < *puVar24) {
      uVar20 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar18 & 0x1f) |
                               iVar28 >> 0x14 & uVar23) + iVar5);
      pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
      uVar9 = (ushort)*pbVar2 + sVar3;
      if (0x1f < uVar9) {
        uVar9 = 0x1f;
      }
      uVar20 = *(byte *)(DAT_00825364 + 1 + uVar20 * 4) + local_44;
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      uVar19 = (ushort)pbVar2[2] + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      *param_1 = *(undefined1 *)
                  ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (uVar20 & 0xffff)) * 0x20);
      *puVar24 = uVar8;
    }
    iVar28 = iVar28 + iVar12;
    iVar25 = iVar25 + iVar13;
    puVar24 = puVar24 + 1;
    param_1 = param_1 + 1;
    iVar26 = iVar11 + iVar26;
    break;
  default:
    goto switchD_004c8158_default;
  }
  uVar8 = (ushort)((uint)iVar25 >> 0x10);
  if (uVar8 < *puVar24) {
    uVar20 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar18 & 0x1f) | iVar28 >> 0x14 & uVar23)
                            + iVar5);
    pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
    uVar9 = (ushort)*pbVar2 + sVar3;
    if (0x1f < uVar9) {
      uVar9 = 0x1f;
    }
    uVar22 = pbVar2[1] + local_44;
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    uVar19 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar20 * 4) + sVar4;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *param_1 = *(undefined1 *)
                ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (uVar22 & 0xffff)) * 0x20);
    *puVar24 = uVar8;
  }
  puVar24 = puVar24 + 1;
  iVar25 = iVar25 + iVar13;
  iVar28 = iVar28 + iVar12;
  iVar26 = iVar26 + iVar11;
  param_1 = param_1 + 1;
LAB_004c830a:
  uVar8 = (ushort)((uint)iVar25 >> 0x10);
  if (uVar8 < *puVar24) {
    uVar20 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar18 & 0x1f) | iVar28 >> 0x14 & uVar23)
                            + iVar5);
    pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
    uVar9 = (ushort)*pbVar2 + sVar3;
    if (0x1f < uVar9) {
      uVar9 = 0x1f;
    }
    uVar22 = pbVar2[1] + local_44;
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    uVar19 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar20 * 4) + sVar4;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *param_1 = *(undefined1 *)
                ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (uVar22 & 0xffff)) * 0x20);
    *puVar24 = uVar8;
  }
  puVar24 = puVar24 + 1;
  iVar25 = iVar25 + iVar13;
  iVar28 = iVar28 + iVar12;
  iVar26 = iVar26 + iVar11;
  param_1 = param_1 + 1;
LAB_004c83dd:
  uVar8 = (ushort)((uint)iVar25 >> 0x10);
  if (uVar8 < *puVar24) {
    uVar20 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar18 & 0x1f) | iVar28 >> 0x14 & uVar23)
                            + iVar5);
    pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
    uVar9 = (ushort)*pbVar2 + sVar3;
    if (0x1f < uVar9) {
      uVar9 = 0x1f;
    }
    uVar22 = pbVar2[1] + local_44;
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    uVar19 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar20 * 4) + sVar4;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *param_1 = *(undefined1 *)
                ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (uVar22 & 0xffff)) * 0x20);
    *puVar24 = uVar8;
  }
  puVar24 = puVar24 + 1;
  iVar25 = iVar25 + iVar13;
  iVar28 = iVar28 + iVar12;
  iVar26 = iVar26 + iVar11;
  param_1 = param_1 + 1;
LAB_004c84b0:
  uVar8 = (ushort)((uint)iVar25 >> 0x10);
  if (uVar8 < *puVar24) {
    uVar20 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar18 & 0x1f) | iVar28 >> 0x14 & uVar23)
                            + iVar5);
    pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
    uVar9 = (ushort)*pbVar2 + sVar3;
    if (0x1f < uVar9) {
      uVar9 = 0x1f;
    }
    uVar22 = pbVar2[1] + local_44;
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    uVar19 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar20 * 4) + sVar4;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *param_1 = *(undefined1 *)
                ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (uVar22 & 0xffff)) * 0x20);
    *puVar24 = uVar8;
  }
  puVar24 = puVar24 + 1;
  iVar25 = iVar25 + iVar13;
  iVar28 = iVar28 + iVar12;
  iVar26 = iVar26 + iVar11;
  param_1 = param_1 + 1;
LAB_004c8583:
  uVar8 = (ushort)((uint)iVar25 >> 0x10);
  if (uVar8 < *puVar24) {
    uVar20 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar18 & 0x1f) | iVar28 >> 0x14 & uVar23)
                            + iVar5);
    pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
    uVar9 = (ushort)*pbVar2 + sVar3;
    if (0x1f < uVar9) {
      uVar9 = 0x1f;
    }
    uVar22 = pbVar2[1] + local_44;
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    uVar19 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar20 * 4) + sVar4;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *param_1 = *(undefined1 *)
                ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (uVar22 & 0xffff)) * 0x20);
    *puVar24 = uVar8;
  }
  iVar26 = iVar26 + iVar11;
  iVar25 = iVar25 + iVar13;
  puVar24 = puVar24 + 1;
  iVar28 = iVar28 + iVar12;
  param_1 = param_1 + 1;
LAB_004c8656:
  uVar8 = (ushort)((uint)iVar25 >> 0x10);
  if (uVar8 < *puVar24) {
    uVar23 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar18 & 0x1f) | iVar28 >> 0x14 & uVar23)
                            + iVar5);
    pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
    uVar9 = (ushort)*pbVar2 + sVar3;
    if (0x1f < uVar9) {
      uVar9 = 0x1f;
    }
    local_44 = *(byte *)(DAT_00825364 + 1 + uVar23 * 4) + local_44;
    if (0x1f < (ushort)local_44) {
      local_44 = 0x1f;
    }
    uVar19 = (ushort)pbVar2[2] + sVar4;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *param_1 = *(undefined1 *)
                ((uint)uVar19 + DAT_0081d358 + ((uint)uVar9 * 0x20 + (local_44 & 0xffff)) * 0x20);
    *puVar24 = uVar8;
  }
switchD_004c8158_default:
  return;
}


