
/* ==== FUN_007052e0 @ 007052e0 ==== 
 * signature: undefined __thiscall FUN_007052e0(void * this, int param_1, int param_2)
 * body: 007052e0-00706c36
 */

void __thiscall FUN_007052e0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  ushort uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  longlong lVar32;
  uint local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  ushort *local_68;
  uint *local_64;
  int local_20;
  int local_18;
  int local_10;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar26 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar32 = __ftol();
  iVar27 = (int)lVar32;
  lVar32 = __ftol();
  uVar22 = (int)lVar32 - iVar27;
  if (uVar22 == 0) {
    return;
  }
  local_78 = *(int *)(param_1 + 0x30);
  iVar25 = *(int *)(param_1 + 0x2c);
  iVar31 = *(int *)(param_1 + 0x24);
  local_7c = *(int *)(param_1 + 0x38);
  local_74 = *(int *)(param_1 + 0x34);
  iVar28 = *(int *)(param_1 + 0x28);
  iVar6 = (*(int *)(param_2 + 0x24) - iVar31) / (int)uVar22;
  iVar7 = (*(int *)(param_2 + 0x28) - iVar28) / (int)uVar22;
  iVar8 = (*(int *)(param_2 + 0x2c) - iVar25) / (int)uVar22;
  iVar9 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar22;
  iVar10 = (*(int *)(param_2 + 0x34) - local_74) / (int)uVar22;
  iVar11 = (*(int *)(param_2 + 0x38) - local_7c) / (int)uVar22;
  local_64 = (uint *)(*(int *)this + iVar27 * 4);
  local_10 = *(int *)(param_1 + 0x18);
  local_20 = *(int *)(param_1 + 0x1c);
  local_18 = *(int *)(param_1 + 0x20);
  iVar12 = (*(int *)(param_2 + 0x18) - local_10) / (int)uVar22;
  local_80 = *(int *)(param_1 + 0x54);
  iVar13 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar22;
  iVar14 = (*(int *)(param_2 + 0x20) - local_18) / (int)uVar22;
  iVar15 = (*(int *)(param_2 + 0x54) - local_80) / (int)uVar22;
  local_68 = (ushort *)(*(int *)((int)this + 0x10) + iVar27 * 2);
  puVar1 = local_68 + uVar22;
  if (local_68 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_80 >> 0x10) < *local_68) break;
    local_68 = local_68 + 1;
    local_80 = local_80 + iVar15;
    local_10 = local_10 + iVar12;
    local_20 = local_20 + iVar13;
    local_18 = local_18 + iVar14;
    uVar22 = uVar22 - 1;
    local_64 = local_64 + 1;
  } while (local_68 != puVar1);
  if (local_68 == puVar1) {
    return;
  }
  iVar13 = iVar13 * 8;
  iVar12 = iVar12 * 8;
  iVar14 = iVar14 * 8;
  puVar2 = local_64 + (uVar22 & 0xfffffff8);
  bVar20 = (byte)uVar5;
  iVar27 = local_10 / (local_18 >> 9) << 0x12;
  iVar29 = local_20 / (local_18 >> 9) << 0x12;
  while( true ) {
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    if (local_64 == puVar2) break;
    local_10 = local_10 + iVar12;
    local_20 = local_20 + iVar13;
    local_18 = local_18 + iVar14;
    iVar16 = (local_10 / (local_18 >> 9)) * 0x40000;
    iVar17 = (local_20 / (local_18 >> 9)) * 0x40000;
    iVar23 = iVar17 - iVar29 >> 3;
    iVar18 = iVar16 - iVar27 >> 3;
    if (uVar21 < *local_68) {
      uVar24 = *(uint *)((iVar4 * 4 & iVar27 >> 0x12 | (iVar29 >> 0x14 & uVar26) << (bVar20 & 0x1f))
                        + iVar3);
      uVar19 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_78 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_84 = ((int)((uVar24 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_74 >> 0x10);
      if (0xff < (ushort)local_84) {
        local_84 = 0xff;
      }
      uVar24 = ((int)((uVar24 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      *local_64 = ((uVar19 & 0xffff) << 8 | local_84 & 0xffff) << 8 | uVar24 & 0xffff;
      *local_68 = uVar21;
    }
    uVar21 = (ushort)((uint)(local_80 + iVar15) >> 0x10);
    if (uVar21 < local_68[1]) {
      uVar24 = *(uint *)((iVar4 * 4 & iVar27 + iVar18 >> 0x12 |
                         (iVar29 + iVar23 >> 0x14 & uVar26) << (bVar20 & 0x1f)) + iVar3);
      uVar19 = ((int)((iVar31 + iVar6 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) +
               (local_78 + iVar9 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_84 = ((int)((uVar24 >> 8 & 0xff) * (iVar28 + iVar7 >> 0x10 & 0xffffU)) >> 8) +
                 (local_74 + iVar10 >> 0x10);
      if (0xff < (ushort)local_84) {
        local_84 = 0xff;
      }
      uVar24 = ((int)((uVar24 & 0xff) * (iVar25 + iVar8 >> 0x10 & 0xffffU)) >> 8) +
               (local_7c + iVar11 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_64[1] = ((uVar19 & 0xffff) << 8 | local_84 & 0xffff) << 8 | uVar24 & 0xffff;
      local_68[1] = uVar21;
    }
    local_80 = local_80 + iVar15 + iVar15;
    iVar31 = iVar31 + iVar6 + iVar6;
    iVar28 = iVar28 + iVar7 + iVar7;
    iVar25 = iVar25 + iVar8 + iVar8;
    local_78 = local_78 + iVar9 + iVar9;
    local_74 = local_74 + iVar10 + iVar10;
    local_7c = local_7c + iVar11 + iVar11;
    iVar29 = iVar29 + iVar23 + iVar23;
    iVar27 = iVar27 + iVar18 + iVar18;
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    if (uVar21 < local_68[2]) {
      uVar24 = *(uint *)((iVar4 * 4 & iVar27 >> 0x12 | (iVar29 >> 0x14 & uVar26) << (bVar20 & 0x1f))
                        + iVar3);
      uVar19 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_78 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_84 = ((int)((uVar24 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_74 >> 0x10);
      if (0xff < (ushort)local_84) {
        local_84 = 0xff;
      }
      uVar24 = ((int)((uVar24 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_64[2] = ((uVar19 & 0xffff) << 8 | local_84 & 0xffff) << 8 | uVar24 & 0xffff;
      local_68[2] = uVar21;
    }
    local_80 = local_80 + iVar15;
    iVar31 = iVar31 + iVar6;
    iVar28 = iVar28 + iVar7;
    iVar25 = iVar25 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_7c = local_7c + iVar11;
    iVar29 = iVar29 + iVar23;
    iVar27 = iVar27 + iVar18;
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    if (uVar21 < local_68[3]) {
      uVar24 = *(uint *)((iVar4 * 4 & iVar27 >> 0x12 | (iVar29 >> 0x14 & uVar26) << (bVar20 & 0x1f))
                        + iVar3);
      uVar19 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_78 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_84 = ((int)((uVar24 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_74 >> 0x10);
      if (0xff < (ushort)local_84) {
        local_84 = 0xff;
      }
      uVar24 = ((int)((uVar24 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_64[3] = ((uVar19 & 0xffff) << 8 | local_84 & 0xffff) << 8 | uVar24 & 0xffff;
      local_68[3] = uVar21;
    }
    local_80 = local_80 + iVar15;
    iVar31 = iVar31 + iVar6;
    iVar28 = iVar28 + iVar7;
    iVar25 = iVar25 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_7c = local_7c + iVar11;
    iVar29 = iVar29 + iVar23;
    iVar27 = iVar27 + iVar18;
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    if (uVar21 < local_68[4]) {
      uVar24 = *(uint *)((iVar4 * 4 & iVar27 >> 0x12 | (iVar29 >> 0x14 & uVar26) << (bVar20 & 0x1f))
                        + iVar3);
      uVar19 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_78 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_84 = ((int)((uVar24 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_74 >> 0x10);
      if (0xff < (ushort)local_84) {
        local_84 = 0xff;
      }
      uVar24 = ((int)((uVar24 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_64[4] = ((uVar19 & 0xffff) << 8 | local_84 & 0xffff) << 8 | uVar24 & 0xffff;
      local_68[4] = uVar21;
    }
    local_80 = local_80 + iVar15;
    iVar31 = iVar31 + iVar6;
    iVar28 = iVar28 + iVar7;
    iVar25 = iVar25 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_7c = local_7c + iVar11;
    iVar29 = iVar29 + iVar23;
    iVar27 = iVar27 + iVar18;
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    if (uVar21 < local_68[5]) {
      uVar24 = *(uint *)((iVar4 * 4 & iVar27 >> 0x12 | (iVar29 >> 0x14 & uVar26) << (bVar20 & 0x1f))
                        + iVar3);
      uVar19 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_78 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_84 = ((int)((uVar24 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_74 >> 0x10);
      if (0xff < (ushort)local_84) {
        local_84 = 0xff;
      }
      uVar24 = ((int)((uVar24 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_64[5] = ((uVar19 & 0xffff) << 8 | local_84 & 0xffff) << 8 | uVar24 & 0xffff;
      local_68[5] = uVar21;
    }
    local_80 = local_80 + iVar15;
    iVar31 = iVar31 + iVar6;
    iVar28 = iVar28 + iVar7;
    iVar25 = iVar25 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_7c = local_7c + iVar11;
    iVar29 = iVar29 + iVar23;
    iVar27 = iVar27 + iVar18;
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    if (uVar21 < local_68[6]) {
      uVar24 = *(uint *)((iVar4 * 4 & iVar27 >> 0x12 | (iVar29 >> 0x14 & uVar26) << (bVar20 & 0x1f))
                        + iVar3);
      uVar19 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_78 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_84 = ((int)((uVar24 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_74 >> 0x10);
      if (0xff < (ushort)local_84) {
        local_84 = 0xff;
      }
      uVar24 = ((int)((uVar24 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_64[6] = ((uVar19 & 0xffff) << 8 | local_84 & 0xffff) << 8 | uVar24 & 0xffff;
      local_68[6] = uVar21;
    }
    local_80 = local_80 + iVar15;
    iVar31 = iVar31 + iVar6;
    iVar28 = iVar28 + iVar7;
    iVar25 = iVar25 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_7c = local_7c + iVar11;
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    if (uVar21 < local_68[7]) {
      uVar24 = *(uint *)((iVar4 * 4 & iVar27 + iVar18 >> 0x12 |
                         (iVar29 + iVar23 >> 0x14 & uVar26) << (bVar20 & 0x1f)) + iVar3);
      uVar19 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_78 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar30 = ((int)((uVar24 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)uVar30) {
        uVar30 = 0xff;
      }
      uVar24 = ((int)((uVar24 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_64[7] = ((uVar19 & 0xffff) << 8 | uVar30 & 0xffff) << 8 | uVar24 & 0xffff;
      local_68[7] = uVar21;
    }
    local_80 = local_80 + iVar15;
    iVar31 = iVar31 + iVar6;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    iVar25 = iVar25 + iVar8;
    iVar28 = iVar28 + iVar7;
    local_64 = local_64 + 8;
    local_7c = local_7c + iVar11;
    local_68 = local_68 + 8;
    iVar27 = iVar16;
    iVar29 = iVar17;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar16 = (int)(local_18 + (iVar14 >> 3) * uVar22) >> 9;
  iVar14 = (((int)((iVar12 >> 3) * uVar22 + local_10) / iVar16) * 0x40000 - iVar27) / (int)uVar22;
  iVar13 = (((int)((iVar13 >> 3) * uVar22 + local_20) / iVar16) * 0x40000 - iVar29) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_00706b44;
  case 2:
    goto LAB_007069cc;
  case 3:
    goto LAB_00706854;
  case 4:
    goto LAB_007066dc;
  case 5:
    goto LAB_00706564;
  case 6:
    break;
  case 7:
    if (uVar21 < *local_68) {
      uVar22 = *(uint *)((iVar4 * 4 & iVar27 >> 0x12 | (iVar29 >> 0x14 & uVar26) << (bVar20 & 0x1f))
                        + iVar3);
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_78 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_84 = ((int)((uVar22 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_74 >> 0x10);
      if (0xff < (ushort)local_84) {
        local_84 = 0xff;
      }
      uVar22 = ((int)((uVar22 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      *local_64 = ((uVar24 & 0xffff) << 8 | local_84 & 0xffff) << 8 | uVar22 & 0xffff;
      *local_68 = uVar21;
    }
    local_80 = local_80 + iVar15;
    iVar28 = iVar28 + iVar7;
    iVar31 = iVar31 + iVar6;
    iVar25 = iVar25 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_7c = local_7c + iVar11;
    local_68 = local_68 + 1;
    iVar27 = iVar14 + iVar27;
    iVar29 = iVar29 + iVar13;
    local_64 = local_64 + 1;
    break;
  default:
    goto switchD_00706242_default;
  }
  uVar21 = (ushort)((uint)local_80 >> 0x10);
  if (uVar21 < *local_68) {
    uVar22 = *(uint *)((iVar4 << 2 & iVar27 >> 0x12 | (iVar29 >> 0x14 & uVar26) << (bVar20 & 0x1f))
                      + iVar3);
    uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    local_84 = ((int)((uVar22 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
    if (0xff < (ushort)local_84) {
      local_84 = 0xff;
    }
    uVar22 = ((int)((uVar22 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    *local_64 = ((uVar24 & 0xffff) << 8 | local_84 & 0xffff) << 8 | uVar22 & 0xffff;
    *local_68 = uVar21;
  }
  local_68 = local_68 + 1;
  local_80 = local_80 + iVar15;
  iVar31 = iVar31 + iVar6;
  iVar28 = iVar28 + iVar7;
  iVar25 = iVar25 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_7c = local_7c + iVar11;
  iVar27 = iVar27 + iVar14;
  iVar29 = iVar29 + iVar13;
  local_64 = local_64 + 1;
LAB_00706564:
  uVar21 = (ushort)((uint)local_80 >> 0x10);
  if (uVar21 < *local_68) {
    uVar22 = *(uint *)((iVar4 << 2 & iVar27 >> 0x12 | (iVar29 >> 0x14 & uVar26) << (bVar20 & 0x1f))
                      + iVar3);
    uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    local_84 = ((int)((uVar22 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
    if (0xff < (ushort)local_84) {
      local_84 = 0xff;
    }
    uVar22 = ((int)((uVar22 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    *local_64 = ((uVar24 & 0xffff) << 8 | local_84 & 0xffff) << 8 | uVar22 & 0xffff;
    *local_68 = uVar21;
  }
  local_68 = local_68 + 1;
  local_80 = local_80 + iVar15;
  iVar31 = iVar31 + iVar6;
  iVar28 = iVar28 + iVar7;
  iVar25 = iVar25 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_7c = local_7c + iVar11;
  iVar27 = iVar27 + iVar14;
  iVar29 = iVar29 + iVar13;
  local_64 = local_64 + 1;
LAB_007066dc:
  uVar21 = (ushort)((uint)local_80 >> 0x10);
  if (uVar21 < *local_68) {
    uVar22 = *(uint *)((iVar4 << 2 & iVar27 >> 0x12 | (iVar29 >> 0x14 & uVar26) << (bVar20 & 0x1f))
                      + iVar3);
    uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    local_84 = ((int)((uVar22 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
    if (0xff < (ushort)local_84) {
      local_84 = 0xff;
    }
    uVar22 = ((int)((uVar22 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    *local_64 = ((uVar24 & 0xffff) << 8 | local_84 & 0xffff) << 8 | uVar22 & 0xffff;
    *local_68 = uVar21;
  }
  local_68 = local_68 + 1;
  local_80 = local_80 + iVar15;
  iVar31 = iVar31 + iVar6;
  iVar28 = iVar28 + iVar7;
  iVar25 = iVar25 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_7c = local_7c + iVar11;
  iVar27 = iVar27 + iVar14;
  iVar29 = iVar29 + iVar13;
  local_64 = local_64 + 1;
LAB_00706854:
  uVar21 = (ushort)((uint)local_80 >> 0x10);
  if (uVar21 < *local_68) {
    uVar22 = *(uint *)((iVar4 << 2 & iVar27 >> 0x12 | (iVar29 >> 0x14 & uVar26) << (bVar20 & 0x1f))
                      + iVar3);
    uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    local_84 = ((int)((uVar22 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
    if (0xff < (ushort)local_84) {
      local_84 = 0xff;
    }
    uVar22 = ((int)((uVar22 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    *local_64 = ((uVar24 & 0xffff) << 8 | local_84 & 0xffff) << 8 | uVar22 & 0xffff;
    *local_68 = uVar21;
  }
  local_68 = local_68 + 1;
  local_80 = local_80 + iVar15;
  iVar31 = iVar31 + iVar6;
  iVar28 = iVar28 + iVar7;
  iVar25 = iVar25 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_7c = local_7c + iVar11;
  iVar27 = iVar27 + iVar14;
  iVar29 = iVar29 + iVar13;
  local_64 = local_64 + 1;
LAB_007069cc:
  uVar21 = (ushort)((uint)local_80 >> 0x10);
  if (uVar21 < *local_68) {
    uVar22 = *(uint *)((iVar4 << 2 & iVar27 >> 0x12 | (iVar29 >> 0x14 & uVar26) << (bVar20 & 0x1f))
                      + iVar3);
    uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    local_84 = ((int)((uVar22 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
    if (0xff < (ushort)local_84) {
      local_84 = 0xff;
    }
    uVar22 = ((int)((uVar22 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    *local_64 = ((uVar24 & 0xffff) << 8 | local_84 & 0xffff) << 8 | uVar22 & 0xffff;
    *local_68 = uVar21;
  }
  local_68 = local_68 + 1;
  local_80 = local_80 + iVar15;
  iVar31 = iVar31 + iVar6;
  iVar28 = iVar28 + iVar7;
  iVar25 = iVar25 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_7c = local_7c + iVar11;
  iVar27 = iVar27 + iVar14;
  iVar29 = iVar29 + iVar13;
  local_64 = local_64 + 1;
LAB_00706b44:
  uVar21 = (ushort)((uint)local_80 >> 0x10);
  if (uVar21 < *local_68) {
    uVar26 = *(uint *)((iVar4 << 2 & iVar27 >> 0x12 | (iVar29 >> 0x14 & uVar26) << (bVar20 & 0x1f))
                      + iVar3);
    uVar22 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    uVar24 = ((int)((uVar26 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    uVar26 = ((int)((uVar26 & 0xff) * (iVar25 >> 0x10 & 0xffffU)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    *local_64 = ((uVar22 & 0xffff) << 8 | uVar24 & 0xffff) << 8 | uVar26 & 0xffff;
    *local_68 = uVar21;
  }
switchD_00706242_default:
  return;
}


