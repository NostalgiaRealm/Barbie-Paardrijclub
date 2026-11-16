
/* ==== FUN_00701010 @ 00701010 ==== 
 * signature: undefined __thiscall FUN_00701010(void * this, uint * param_1, uint param_2)
 * body: 00701010-00701e79
 */

void __thiscall FUN_00701010(void *this,uint *param_1,uint param_2)

{
  uint *puVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  ushort *puVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_30;
  uint local_28;
  uint local_18;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar26 = __ftol();
  iVar23 = (int)lVar26;
  lVar26 = __ftol();
  uVar18 = (int)lVar26 - iVar23;
  if (uVar18 == 0) {
    return;
  }
  local_44 = (uint)*(ushort *)((int)this + 0x28);
  local_40 = (uint)*(ushort *)((int)this + 0x2a);
  local_3c = (uint)*(ushort *)((int)this + 0x2c);
  uVar24 = param_1[8];
  local_28 = param_1[6];
  local_30 = param_1[7];
  iVar8 = (int)(*(int *)(param_2 + 0x18) - local_28) / (int)uVar18;
  uVar20 = param_1[9];
  iVar9 = (int)(*(int *)(param_2 + 0x1c) - local_30) / (int)uVar18;
  iVar10 = (int)(*(int *)(param_2 + 0x20) - uVar24) / (int)uVar18;
  iVar11 = (int)(*(int *)(param_2 + 0x24) - uVar20) / (int)uVar18;
  puVar22 = (ushort *)(*(int *)((int)this + 0x10) + iVar23 * 2);
  puVar2 = puVar22 + uVar18;
  param_1 = (uint *)(*(int *)this + iVar23 * 4);
  if (puVar22 == puVar2) {
    return;
  }
  do {
    if ((ushort)(uVar20 >> 0x10) < *puVar22) break;
    uVar20 = uVar20 + iVar11;
    local_28 = local_28 + iVar8;
    local_30 = local_30 + iVar9;
    puVar22 = puVar22 + 1;
    param_1 = param_1 + 1;
    uVar24 = uVar24 + iVar10;
    uVar18 = uVar18 - 1;
  } while (puVar22 != puVar2);
  if (puVar22 == puVar2) {
    return;
  }
  iVar8 = iVar8 * 8;
  iVar9 = iVar9 * 8;
  puVar1 = param_1 + (uVar18 & 0xfffffff8);
  iVar10 = iVar10 * 8;
  bVar17 = (byte)uVar6;
  iVar23 = (int)local_28 / ((int)uVar24 >> 9) << 0x12;
  iVar25 = (int)local_30 / ((int)uVar24 >> 9) << 0x12;
  while( true ) {
    uVar7 = (ushort)(uVar20 >> 0x10);
    if (param_1 == puVar1) break;
    local_28 = local_28 + iVar8;
    local_30 = local_30 + iVar9;
    uVar24 = uVar24 + iVar10;
    iVar12 = ((int)local_28 / ((int)uVar24 >> 9)) * 0x40000;
    iVar13 = ((int)local_30 / ((int)uVar24 >> 9)) * 0x40000;
    iVar14 = iVar12 - iVar23 >> 3;
    iVar15 = iVar13 - iVar25 >> 3;
    if (uVar7 < *puVar22) {
      uVar19 = *(uint *)((iVar23 >> 0x12 & iVar4 << 2 | (iVar25 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3);
      uVar16 = (uVar19 >> 0x10) + local_44;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      param_2 = (uVar19 >> 8 & 0xff) + local_40;
      if (0xff < (ushort)param_2) {
        param_2 = 0xff;
      }
      uVar19 = (uVar19 & 0xff) + local_3c;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      *param_1 = ((uVar16 & 0xffff) << 8 | param_2 & 0xffff) << 8 | uVar19 & 0xffff;
      *puVar22 = uVar7;
    }
    uVar7 = (ushort)(uVar20 + iVar11 >> 0x10);
    if (uVar7 < puVar22[1]) {
      uVar19 = *(uint *)((iVar23 + iVar14 >> 0x12 & iVar4 * 4 |
                         (iVar25 + iVar15 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
      uVar16 = (uVar19 >> 0x10) + local_44;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      local_18 = (uVar19 >> 8 & 0xff) + local_40;
      if (0xff < (ushort)local_18) {
        local_18 = 0xff;
      }
      uVar19 = (uVar19 & 0xff) + local_3c;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      param_1[1] = ((uVar16 & 0xffff) << 8 | local_18 & 0xffff) << 8 | uVar19 & 0xffff;
      puVar22[1] = uVar7;
    }
    iVar21 = uVar20 + iVar11 + iVar11;
    iVar25 = iVar25 + iVar15 + iVar15;
    iVar23 = iVar23 + iVar14 + iVar14;
    uVar7 = (ushort)((uint)iVar21 >> 0x10);
    if (uVar7 < puVar22[2]) {
      uVar20 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar25 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3);
      uVar19 = (uVar20 >> 0x10) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_18 = (uVar20 >> 8 & 0xff) + local_40;
      if (0xff < (ushort)local_18) {
        local_18 = 0xff;
      }
      uVar20 = (uVar20 & 0xff) + local_3c;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      param_1[2] = ((uVar19 & 0xffff) << 8 | local_18 & 0xffff) << 8 | uVar20 & 0xffff;
      puVar22[2] = uVar7;
    }
    iVar21 = iVar21 + iVar11;
    iVar25 = iVar25 + iVar15;
    iVar23 = iVar23 + iVar14;
    uVar7 = (ushort)((uint)iVar21 >> 0x10);
    if (uVar7 < puVar22[3]) {
      uVar20 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar25 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3);
      uVar19 = (uVar20 >> 0x10) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_18 = (uVar20 >> 8 & 0xff) + local_40;
      if (0xff < (ushort)local_18) {
        local_18 = 0xff;
      }
      uVar20 = (uVar20 & 0xff) + local_3c;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      param_1[3] = ((uVar19 & 0xffff) << 8 | local_18 & 0xffff) << 8 | uVar20 & 0xffff;
      puVar22[3] = uVar7;
    }
    iVar21 = iVar21 + iVar11;
    iVar25 = iVar25 + iVar15;
    iVar23 = iVar23 + iVar14;
    uVar7 = (ushort)((uint)iVar21 >> 0x10);
    if (uVar7 < puVar22[4]) {
      uVar20 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar25 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3);
      uVar19 = (uVar20 >> 0x10) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_18 = (uVar20 >> 8 & 0xff) + local_40;
      if (0xff < (ushort)local_18) {
        local_18 = 0xff;
      }
      uVar20 = (uVar20 & 0xff) + local_3c;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      param_1[4] = ((uVar19 & 0xffff) << 8 | local_18 & 0xffff) << 8 | uVar20 & 0xffff;
      puVar22[4] = uVar7;
    }
    iVar21 = iVar21 + iVar11;
    iVar25 = iVar25 + iVar15;
    iVar23 = iVar23 + iVar14;
    uVar7 = (ushort)((uint)iVar21 >> 0x10);
    if (uVar7 < puVar22[5]) {
      uVar20 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar25 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3);
      uVar19 = (uVar20 >> 0x10) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_18 = (uVar20 >> 8 & 0xff) + local_40;
      if (0xff < (ushort)local_18) {
        local_18 = 0xff;
      }
      uVar20 = (uVar20 & 0xff) + local_3c;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      param_1[5] = ((uVar19 & 0xffff) << 8 | local_18 & 0xffff) << 8 | uVar20 & 0xffff;
      puVar22[5] = uVar7;
    }
    iVar21 = iVar21 + iVar11;
    iVar25 = iVar25 + iVar15;
    iVar23 = iVar23 + iVar14;
    uVar7 = (ushort)((uint)iVar21 >> 0x10);
    if (uVar7 < puVar22[6]) {
      uVar20 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar25 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3);
      uVar19 = (uVar20 >> 0x10) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_18 = (uVar20 >> 8 & 0xff) + local_40;
      if (0xff < (ushort)local_18) {
        local_18 = 0xff;
      }
      uVar20 = (uVar20 & 0xff) + local_3c;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      param_1[6] = ((uVar19 & 0xffff) << 8 | local_18 & 0xffff) << 8 | uVar20 & 0xffff;
      puVar22[6] = uVar7;
    }
    iVar21 = iVar21 + iVar11;
    uVar7 = (ushort)((uint)iVar21 >> 0x10);
    if (uVar7 < puVar22[7]) {
      uVar20 = *(uint *)((iVar23 + iVar14 >> 0x12 & iVar4 * 4 |
                         (iVar25 + iVar15 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
      uVar19 = (uVar20 >> 0x10) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar16 = (uVar20 >> 8 & 0xff) + local_40;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar20 = (uVar20 & 0xff) + local_3c;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      param_1[7] = ((uVar19 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar20 & 0xffff;
      puVar22[7] = uVar7;
    }
    param_1 = param_1 + 8;
    uVar20 = iVar21 + iVar11;
    puVar22 = puVar22 + 8;
    iVar23 = iVar12;
    iVar25 = iVar13;
  }
  uVar18 = uVar18 & 7;
  if (uVar18 == 0) {
    return;
  }
  iVar12 = (int)(uVar24 + (iVar10 >> 3) * uVar18) >> 9;
  iVar10 = (((int)((iVar8 >> 3) * uVar18 + local_28) / iVar12) * 0x40000 - iVar23) / (int)uVar18;
  iVar9 = (((int)((iVar9 >> 3) * uVar18 + local_30) / iVar12) * 0x40000 - iVar25) / (int)uVar18;
  switch(uVar18) {
  case 1:
    goto LAB_00701dd6;
  case 2:
    goto LAB_00701d09;
  case 3:
    goto LAB_00701c3c;
  case 4:
    goto LAB_00701b6f;
  case 5:
    goto LAB_00701aa2;
  case 6:
    break;
  case 7:
    if (uVar7 < *puVar22) {
      uVar18 = *(uint *)((iVar23 >> 0x12 & iVar4 << 2 | (iVar25 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3);
      uVar24 = (uVar18 >> 0x10) + local_44;
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      uVar19 = (uVar18 >> 8 & 0xff) + local_40;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar18 = (uVar18 & 0xff) + local_3c;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      *param_1 = ((uVar24 & 0xffff) << 8 | uVar19 & 0xffff) << 8 | uVar18 & 0xffff;
      *puVar22 = uVar7;
    }
    uVar20 = uVar20 + iVar11;
    puVar22 = puVar22 + 1;
    iVar23 = iVar10 + iVar23;
    iVar25 = iVar25 + iVar9;
    param_1 = param_1 + 1;
    break;
  default:
    goto switchD_00701905_default;
  }
  uVar7 = (ushort)(uVar20 >> 0x10);
  if (uVar7 < *puVar22) {
    uVar18 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar25 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                      iVar3);
    uVar24 = (uVar18 >> 0x10) + local_44;
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    uVar19 = (uVar18 >> 8 & 0xff) + local_40;
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    uVar18 = (uVar18 & 0xff) + local_3c;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    *param_1 = ((uVar24 & 0xffff) << 8 | uVar19 & 0xffff) << 8 | uVar18 & 0xffff;
    *puVar22 = uVar7;
  }
  uVar20 = uVar20 + iVar11;
  puVar22 = puVar22 + 1;
  iVar23 = iVar23 + iVar10;
  iVar25 = iVar25 + iVar9;
  param_1 = param_1 + 1;
LAB_00701aa2:
  uVar7 = (ushort)(uVar20 >> 0x10);
  if (uVar7 < *puVar22) {
    uVar18 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar25 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                      iVar3);
    uVar24 = (uVar18 >> 0x10) + local_44;
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    uVar19 = (uVar18 >> 8 & 0xff) + local_40;
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    uVar18 = (uVar18 & 0xff) + local_3c;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    *param_1 = ((uVar24 & 0xffff) << 8 | uVar19 & 0xffff) << 8 | uVar18 & 0xffff;
    *puVar22 = uVar7;
  }
  uVar20 = uVar20 + iVar11;
  puVar22 = puVar22 + 1;
  iVar23 = iVar23 + iVar10;
  iVar25 = iVar25 + iVar9;
  param_1 = param_1 + 1;
LAB_00701b6f:
  uVar7 = (ushort)(uVar20 >> 0x10);
  if (uVar7 < *puVar22) {
    uVar18 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar25 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                      iVar3);
    uVar24 = (uVar18 >> 0x10) + local_44;
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    uVar19 = (uVar18 >> 8 & 0xff) + local_40;
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    uVar18 = (uVar18 & 0xff) + local_3c;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    *param_1 = ((uVar24 & 0xffff) << 8 | uVar19 & 0xffff) << 8 | uVar18 & 0xffff;
    *puVar22 = uVar7;
  }
  uVar20 = uVar20 + iVar11;
  puVar22 = puVar22 + 1;
  iVar23 = iVar23 + iVar10;
  iVar25 = iVar25 + iVar9;
  param_1 = param_1 + 1;
LAB_00701c3c:
  uVar7 = (ushort)(uVar20 >> 0x10);
  if (uVar7 < *puVar22) {
    uVar18 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar25 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                      iVar3);
    uVar24 = (uVar18 >> 0x10) + local_44;
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    uVar19 = (uVar18 >> 8 & 0xff) + local_40;
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    uVar18 = (uVar18 & 0xff) + local_3c;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    *param_1 = ((uVar24 & 0xffff) << 8 | uVar19 & 0xffff) << 8 | uVar18 & 0xffff;
    *puVar22 = uVar7;
  }
  uVar20 = uVar20 + iVar11;
  puVar22 = puVar22 + 1;
  iVar23 = iVar23 + iVar10;
  iVar25 = iVar25 + iVar9;
  param_1 = param_1 + 1;
LAB_00701d09:
  uVar7 = (ushort)(uVar20 >> 0x10);
  if (uVar7 < *puVar22) {
    uVar18 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar25 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                      iVar3);
    uVar24 = (uVar18 >> 0x10) + local_44;
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    uVar19 = (uVar18 >> 8 & 0xff) + local_40;
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    uVar18 = (uVar18 & 0xff) + local_3c;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    *param_1 = ((uVar24 & 0xffff) << 8 | uVar19 & 0xffff) << 8 | uVar18 & 0xffff;
    *puVar22 = uVar7;
  }
  uVar20 = uVar20 + iVar11;
  puVar22 = puVar22 + 1;
  iVar23 = iVar23 + iVar10;
  iVar25 = iVar25 + iVar9;
  param_1 = param_1 + 1;
LAB_00701dd6:
  uVar7 = (ushort)(uVar20 >> 0x10);
  if (uVar7 < *puVar22) {
    uVar5 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar25 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                     iVar3);
    local_44 = (uVar5 >> 0x10) + local_44;
    if (0xff < (ushort)local_44) {
      local_44 = 0xff;
    }
    local_40 = (uVar5 >> 8 & 0xff) + local_40;
    if (0xff < (ushort)local_40) {
      local_40 = 0xff;
    }
    local_3c = (uVar5 & 0xff) + local_3c;
    if (0xff < (ushort)local_3c) {
      local_3c = 0xff;
    }
    *param_1 = ((local_44 & 0xffff) << 8 | local_40 & 0xffff) << 8 | local_3c & 0xffff;
    *puVar22 = uVar7;
  }
switchD_00701905_default:
  return;
}


