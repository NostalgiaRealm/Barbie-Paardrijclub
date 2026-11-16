
/* ==== FUN_00595ba0 @ 00595ba0 ==== 
 * signature: undefined __thiscall FUN_00595ba0(void * this, int param_1, int param_2)
 * body: 00595ba0-00597333
 */

void __thiscall FUN_00595ba0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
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
  byte bVar19;
  ushort uVar20;
  ushort uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  longlong lVar32;
  longlong lVar33;
  uint local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  ushort *local_70;
  ushort *local_68;
  int local_60;
  int local_20;
  int local_10;
  
  iVar25 = *(int *)((int)this + 0x18);
  iVar2 = *(int *)((int)this + 0x1c);
  uVar31 = *(uint *)((int)this + 0x20);
  uVar3 = *(undefined4 *)((int)this + 0x24);
  lVar32 = __ftol();
  lVar33 = __ftol();
  uVar22 = (int)lVar33 - (int)lVar32;
  if (uVar22 == 0) {
    return;
  }
  local_78 = *(int *)(param_1 + 0x30);
  iVar24 = *(int *)(param_1 + 0x2c);
  iVar26 = *(int *)(param_1 + 0x24);
  local_7c = *(int *)(param_1 + 0x38);
  local_74 = *(int *)(param_1 + 0x34);
  iVar27 = *(int *)(param_1 + 0x28);
  iVar5 = (*(int *)(param_2 + 0x24) - iVar26) / (int)uVar22;
  iVar6 = (*(int *)(param_2 + 0x28) - iVar27) / (int)uVar22;
  iVar7 = (*(int *)(param_2 + 0x2c) - iVar24) / (int)uVar22;
  iVar8 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar22;
  iVar9 = (*(int *)(param_2 + 0x34) - local_74) / (int)uVar22;
  iVar10 = (*(int *)(param_2 + 0x38) - local_7c) / (int)uVar22;
  iVar30 = (int)lVar32 * 2;
  local_68 = (ushort *)(*(int *)this + iVar30);
  local_10 = *(int *)(param_1 + 0x18);
  local_20 = *(int *)(param_1 + 0x1c);
  local_60 = *(int *)(param_1 + 0x20);
  iVar11 = (*(int *)(param_2 + 0x18) - local_10) / (int)uVar22;
  local_80 = *(int *)(param_1 + 0x54);
  iVar12 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar22;
  iVar13 = (*(int *)(param_2 + 0x20) - local_60) / (int)uVar22;
  iVar14 = (*(int *)(param_2 + 0x54) - local_80) / (int)uVar22;
  local_70 = (ushort *)(*(int *)((int)this + 0x10) + iVar30);
  puVar1 = local_70 + uVar22;
  if (local_70 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_80 >> 0x10) < *local_70) break;
    local_70 = local_70 + 1;
    local_80 = local_80 + iVar14;
    local_10 = local_10 + iVar11;
    local_20 = local_20 + iVar12;
    local_60 = local_60 + iVar13;
    uVar22 = uVar22 - 1;
    local_68 = local_68 + 1;
  } while (local_70 != puVar1);
  if (local_70 == puVar1) {
    return;
  }
  iVar12 = iVar12 * 8;
  iVar11 = iVar11 * 8;
  iVar13 = iVar13 * 8;
  puVar1 = local_68 + (uVar22 & 0xfffffff8);
  bVar19 = (byte)uVar3;
  iVar30 = local_10 / (local_60 >> 9) << 0x12;
  iVar28 = local_20 / (local_60 >> 9) << 0x12;
  while( true ) {
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    sVar4 = (short)((uint)local_7c >> 0x10);
    if (local_68 == puVar1) break;
    local_10 = local_10 + iVar11;
    local_20 = local_20 + iVar12;
    local_60 = local_60 + iVar13;
    iVar15 = (local_10 / (local_60 >> 9)) * 0x40000;
    iVar16 = (local_20 / (local_60 >> 9)) * 0x40000;
    iVar23 = iVar16 - iVar28 >> 3;
    iVar17 = iVar15 - iVar30 >> 3;
    if (uVar21 < *local_70) {
      uVar20 = *(ushort *)
                ((iVar2 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar31) << (bVar19 & 0x1f)) +
                iVar25);
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] + sVar4;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      *local_68 = (ushort)((iVar18 << 5 | local_84) << 6) | uVar20;
      *local_70 = uVar21;
    }
    uVar21 = (ushort)((uint)(local_80 + iVar14) >> 0x10);
    if (uVar21 < local_70[1]) {
      uVar20 = *(ushort *)
                ((iVar2 * 2 & iVar30 + iVar17 >> 0x13 |
                 (iVar28 + iVar23 >> 0x14 & uVar31) << (bVar19 & 0x1f)) + iVar25);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar27 + iVar6 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 + iVar5 >> 0x10) * 0x20]
               + (local_78 + iVar8 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_84 = local_84 + (local_74 + iVar9 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 + iVar7 >> 0x10) * 0x20] +
               (short)((uint)(local_7c + iVar10) >> 0x10);
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      local_68[1] = (ushort)((iVar18 << 5 | local_84) << 6) | uVar20;
      local_70[1] = uVar21;
    }
    local_80 = local_80 + iVar14 + iVar14;
    iVar26 = iVar26 + iVar5 + iVar5;
    iVar27 = iVar27 + iVar6 + iVar6;
    iVar24 = iVar24 + iVar7 + iVar7;
    local_78 = local_78 + iVar8 + iVar8;
    local_74 = local_74 + iVar9 + iVar9;
    local_7c = local_7c + iVar10 + iVar10;
    iVar28 = iVar28 + iVar23 + iVar23;
    iVar30 = iVar30 + iVar17 + iVar17;
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    if (uVar21 < local_70[2]) {
      uVar20 = *(ushort *)
                ((iVar2 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar31) << (bVar19 & 0x1f)) +
                iVar25);
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] +
               (short)((uint)local_7c >> 0x10);
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      local_68[2] = (ushort)((iVar18 << 5 | local_84) << 6) | uVar20;
      local_70[2] = uVar21;
    }
    local_80 = local_80 + iVar14;
    iVar26 = iVar26 + iVar5;
    iVar27 = iVar27 + iVar6;
    iVar24 = iVar24 + iVar7;
    local_78 = local_78 + iVar8;
    local_74 = local_74 + iVar9;
    local_7c = local_7c + iVar10;
    iVar28 = iVar28 + iVar23;
    iVar30 = iVar30 + iVar17;
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    if (uVar21 < local_70[3]) {
      uVar20 = *(ushort *)
                ((iVar2 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar31) << (bVar19 & 0x1f)) +
                iVar25);
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] +
               (short)((uint)local_7c >> 0x10);
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      local_68[3] = (ushort)((iVar18 << 5 | local_84) << 6) | uVar20;
      local_70[3] = uVar21;
    }
    local_80 = local_80 + iVar14;
    iVar26 = iVar26 + iVar5;
    iVar27 = iVar27 + iVar6;
    iVar24 = iVar24 + iVar7;
    local_78 = local_78 + iVar8;
    local_74 = local_74 + iVar9;
    local_7c = local_7c + iVar10;
    iVar28 = iVar28 + iVar23;
    iVar30 = iVar30 + iVar17;
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    if (uVar21 < local_70[4]) {
      uVar20 = *(ushort *)
                ((iVar2 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar31) << (bVar19 & 0x1f)) +
                iVar25);
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] +
               (short)((uint)local_7c >> 0x10);
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      local_68[4] = (ushort)((iVar18 << 5 | local_84) << 6) | uVar20;
      local_70[4] = uVar21;
    }
    local_80 = local_80 + iVar14;
    iVar26 = iVar26 + iVar5;
    iVar27 = iVar27 + iVar6;
    iVar24 = iVar24 + iVar7;
    local_78 = local_78 + iVar8;
    local_74 = local_74 + iVar9;
    local_7c = local_7c + iVar10;
    iVar28 = iVar28 + iVar23;
    iVar30 = iVar30 + iVar17;
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    if (uVar21 < local_70[5]) {
      uVar20 = *(ushort *)
                ((iVar2 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar31) << (bVar19 & 0x1f)) +
                iVar25);
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] +
               (short)((uint)local_7c >> 0x10);
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      local_68[5] = (ushort)((iVar18 << 5 | local_84) << 6) | uVar20;
      local_70[5] = uVar21;
    }
    local_80 = local_80 + iVar14;
    iVar26 = iVar26 + iVar5;
    iVar27 = iVar27 + iVar6;
    iVar24 = iVar24 + iVar7;
    local_78 = local_78 + iVar8;
    local_74 = local_74 + iVar9;
    local_7c = local_7c + iVar10;
    iVar28 = iVar28 + iVar23;
    iVar30 = iVar30 + iVar17;
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    if (uVar21 < local_70[6]) {
      uVar20 = *(ushort *)
                ((iVar2 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar31) << (bVar19 & 0x1f)) +
                iVar25);
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] +
               (short)((uint)local_7c >> 0x10);
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      local_68[6] = (ushort)((iVar18 << 5 | local_84) << 6) | uVar20;
      local_70[6] = uVar21;
    }
    local_80 = local_80 + iVar14;
    iVar26 = iVar26 + iVar5;
    iVar27 = iVar27 + iVar6;
    iVar24 = iVar24 + iVar7;
    local_78 = local_78 + iVar8;
    local_74 = local_74 + iVar9;
    local_7c = local_7c + iVar10;
    uVar21 = (ushort)((uint)local_80 >> 0x10);
    if (uVar21 < local_70[7]) {
      uVar20 = *(ushort *)
                ((iVar2 * 2 & iVar30 + iVar17 >> 0x13 |
                 (iVar28 + iVar23 >> 0x14 & uVar31) << (bVar19 & 0x1f)) + iVar25);
      iVar30 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar30) {
        iVar30 = 0x1f;
      }
      uVar29 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar29) {
        uVar29 = 0x1f;
      }
      uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] +
               (short)((uint)local_7c >> 0x10);
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      local_68[7] = (ushort)((iVar30 << 5 | uVar29) << 6) | uVar20;
      local_70[7] = uVar21;
    }
    local_80 = local_80 + iVar14;
    iVar26 = iVar26 + iVar5;
    local_78 = local_78 + iVar8;
    local_74 = local_74 + iVar9;
    iVar24 = iVar24 + iVar7;
    iVar27 = iVar27 + iVar6;
    local_68 = local_68 + 8;
    local_7c = local_7c + iVar10;
    local_70 = local_70 + 8;
    iVar30 = iVar15;
    iVar28 = iVar16;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar15 = (int)(local_60 + (iVar13 >> 3) * uVar22) >> 9;
  iVar13 = (((int)((iVar11 >> 3) * uVar22 + local_10) / iVar15) * 0x40000 - iVar30) / (int)uVar22;
  iVar12 = (((int)((iVar12 >> 3) * uVar22 + local_20) / iVar15) * 0x40000 - iVar28) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_0059725b;
  case 2:
    goto LAB_00597101;
  case 3:
    goto LAB_00596fa7;
  case 4:
    goto LAB_00596e4d;
  case 5:
    goto LAB_00596cf3;
  case 6:
    break;
  case 7:
    if (uVar21 < *local_70) {
      uVar20 = *(ushort *)
                ((iVar2 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar31) << (bVar19 & 0x1f)) +
                iVar25);
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)];
      iVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar11) {
        iVar11 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] + sVar4;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      *local_68 = (ushort)((iVar11 << 5 | local_84) << 6) | uVar20;
      *local_70 = uVar21;
    }
    local_80 = local_80 + iVar14;
    iVar27 = iVar27 + iVar6;
    iVar26 = iVar26 + iVar5;
    iVar24 = iVar24 + iVar7;
    local_78 = local_78 + iVar8;
    local_74 = local_74 + iVar9;
    local_7c = local_7c + iVar10;
    local_70 = local_70 + 1;
    iVar30 = iVar13 + iVar30;
    iVar28 = iVar28 + iVar12;
    local_68 = local_68 + 1;
    break;
  default:
    goto switchD_00596a0a_default;
  }
  uVar21 = (ushort)((uint)local_80 >> 0x10);
  if (uVar21 < *local_70) {
    uVar20 = *(ushort *)
              ((iVar2 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar31) << (bVar19 & 0x1f)) + iVar25)
    ;
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)];
    iVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)iVar11) {
      iVar11 = 0x1f;
    }
    local_84 = local_84 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] +
             (short)((uint)local_7c >> 0x10);
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    *local_68 = (ushort)((iVar11 << 5 | local_84) << 6) | uVar20;
    *local_70 = uVar21;
  }
  local_70 = local_70 + 1;
  local_80 = local_80 + iVar14;
  iVar26 = iVar26 + iVar5;
  iVar27 = iVar27 + iVar6;
  iVar24 = iVar24 + iVar7;
  local_78 = local_78 + iVar8;
  local_74 = local_74 + iVar9;
  local_7c = local_7c + iVar10;
  iVar30 = iVar30 + iVar13;
  iVar28 = iVar28 + iVar12;
  local_68 = local_68 + 1;
LAB_00596cf3:
  uVar21 = (ushort)((uint)local_80 >> 0x10);
  if (uVar21 < *local_70) {
    uVar20 = *(ushort *)
              ((iVar2 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar31) << (bVar19 & 0x1f)) + iVar25)
    ;
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)];
    iVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)iVar11) {
      iVar11 = 0x1f;
    }
    local_84 = local_84 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] +
             (short)((uint)local_7c >> 0x10);
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    *local_68 = (ushort)((iVar11 << 5 | local_84) << 6) | uVar20;
    *local_70 = uVar21;
  }
  local_70 = local_70 + 1;
  local_80 = local_80 + iVar14;
  iVar26 = iVar26 + iVar5;
  iVar27 = iVar27 + iVar6;
  iVar24 = iVar24 + iVar7;
  local_78 = local_78 + iVar8;
  local_74 = local_74 + iVar9;
  local_7c = local_7c + iVar10;
  iVar30 = iVar30 + iVar13;
  iVar28 = iVar28 + iVar12;
  local_68 = local_68 + 1;
LAB_00596e4d:
  uVar21 = (ushort)((uint)local_80 >> 0x10);
  if (uVar21 < *local_70) {
    uVar20 = *(ushort *)
              ((iVar2 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar31) << (bVar19 & 0x1f)) + iVar25)
    ;
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)];
    iVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)iVar11) {
      iVar11 = 0x1f;
    }
    local_84 = local_84 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] +
             (short)((uint)local_7c >> 0x10);
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    *local_68 = (ushort)((iVar11 << 5 | local_84) << 6) | uVar20;
    *local_70 = uVar21;
  }
  local_70 = local_70 + 1;
  local_80 = local_80 + iVar14;
  iVar26 = iVar26 + iVar5;
  iVar27 = iVar27 + iVar6;
  iVar24 = iVar24 + iVar7;
  local_78 = local_78 + iVar8;
  local_74 = local_74 + iVar9;
  local_7c = local_7c + iVar10;
  iVar30 = iVar30 + iVar13;
  iVar28 = iVar28 + iVar12;
  local_68 = local_68 + 1;
LAB_00596fa7:
  uVar21 = (ushort)((uint)local_80 >> 0x10);
  if (uVar21 < *local_70) {
    uVar20 = *(ushort *)
              ((iVar2 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar31) << (bVar19 & 0x1f)) + iVar25)
    ;
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)];
    iVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)iVar11) {
      iVar11 = 0x1f;
    }
    local_84 = local_84 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] +
             (short)((uint)local_7c >> 0x10);
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    *local_68 = (ushort)((iVar11 << 5 | local_84) << 6) | uVar20;
    *local_70 = uVar21;
  }
  local_70 = local_70 + 1;
  local_80 = local_80 + iVar14;
  iVar26 = iVar26 + iVar5;
  iVar27 = iVar27 + iVar6;
  iVar24 = iVar24 + iVar7;
  local_78 = local_78 + iVar8;
  local_74 = local_74 + iVar9;
  local_7c = local_7c + iVar10;
  iVar30 = iVar30 + iVar13;
  iVar28 = iVar28 + iVar12;
  local_68 = local_68 + 1;
LAB_00597101:
  uVar21 = (ushort)((uint)local_80 >> 0x10);
  if (uVar21 < *local_70) {
    uVar20 = *(ushort *)
              ((iVar2 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar31) << (bVar19 & 0x1f)) + iVar25)
    ;
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)];
    iVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)iVar11) {
      iVar11 = 0x1f;
    }
    local_84 = local_84 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] +
             (short)((uint)local_7c >> 0x10);
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    *local_68 = (ushort)((iVar11 << 5 | local_84) << 6) | uVar20;
    *local_70 = uVar21;
  }
  local_70 = local_70 + 1;
  local_80 = local_80 + iVar14;
  iVar26 = iVar26 + iVar5;
  iVar27 = iVar27 + iVar6;
  iVar24 = iVar24 + iVar7;
  local_78 = local_78 + iVar8;
  local_74 = local_74 + iVar9;
  local_7c = local_7c + iVar10;
  iVar30 = iVar30 + iVar13;
  iVar28 = iVar28 + iVar12;
  local_68 = local_68 + 1;
LAB_0059725b:
  uVar21 = (ushort)((uint)local_80 >> 0x10);
  if (uVar21 < *local_70) {
    uVar20 = *(ushort *)
              ((iVar2 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar31) << (bVar19 & 0x1f)) + iVar25)
    ;
    iVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar20 >> 0xb) + (iVar26 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    uVar31 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar20 & 0x7c0) >> 6)] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar31) {
      uVar31 = 0x1f;
    }
    uVar20 = (ushort)(byte)(&DAT_00818f58)[(uVar20 & 0x1f) + (iVar24 >> 0x10) * 0x20] +
             (short)((uint)local_7c >> 0x10);
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    *local_68 = (ushort)((iVar25 << 5 | uVar31) << 6) | uVar20;
    *local_70 = uVar21;
  }
switchD_00596a0a_default:
  return;
}


