
/* ==== FUN_005c6130 @ 005c6130 ==== 
 * signature: undefined __thiscall FUN_005c6130(void * this, int param_1, int param_2)
 * body: 005c6130-005c79db
 */

void __thiscall FUN_005c6130(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  ushort uVar5;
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
  int iVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  ushort uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  ushort *puVar28;
  ushort uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  ushort *puVar34;
  longlong lVar35;
  longlong lVar36;
  uint local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_6c;
  int local_60;
  uint local_24;
  int local_20;
  int local_14;
  
  iVar21 = *(int *)((int)this + 0x1c);
  iVar2 = *(int *)((int)this + 0x20);
  uVar33 = *(uint *)((int)this + 0x24);
  uVar3 = *(undefined4 *)((int)this + 0x28);
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar24 = (int)lVar36 - (int)lVar35;
  if (uVar24 == 0) {
    return;
  }
  local_74 = *(int *)(param_1 + 0x2c);
  uVar29 = *(ushort *)((int)this + 0x18);
  local_7c = *(int *)(param_1 + 0x30);
  local_84 = *(int *)(param_1 + 0x34);
  local_80 = *(int *)(param_1 + 0x38);
  iVar27 = *(int *)(param_1 + 0x24);
  iVar6 = (*(int *)(param_2 + 0x24) - iVar27) / (int)uVar24;
  local_78 = *(int *)(param_1 + 0x28);
  iVar7 = (*(int *)(param_2 + 0x28) - local_78) / (int)uVar24;
  iVar8 = (*(int *)(param_2 + 0x2c) - local_74) / (int)uVar24;
  iVar9 = (*(int *)(param_2 + 0x30) - local_7c) / (int)uVar24;
  iVar10 = (*(int *)(param_2 + 0x34) - local_84) / (int)uVar24;
  iVar11 = (*(int *)(param_2 + 0x38) - local_80) / (int)uVar24;
  iVar25 = (int)lVar35 * 2;
  local_14 = *(int *)(param_1 + 0x18);
  puVar28 = (ushort *)(*(int *)this + iVar25);
  local_20 = *(int *)(param_1 + 0x1c);
  local_60 = *(int *)(param_1 + 0x20);
  iVar12 = (*(int *)(param_2 + 0x18) - local_14) / (int)uVar24;
  iVar32 = *(int *)(param_1 + 0x54);
  iVar13 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar24;
  iVar14 = (*(int *)(param_2 + 0x20) - local_60) / (int)uVar24;
  iVar15 = (*(int *)(param_2 + 0x54) - iVar32) / (int)uVar24;
  puVar34 = (ushort *)(*(int *)((int)this + 0x10) + iVar25);
  puVar1 = puVar34 + uVar24;
  if (puVar34 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar32 >> 0x10) < *puVar34) break;
    iVar32 = iVar32 + iVar15;
    local_14 = local_14 + iVar12;
    local_20 = local_20 + iVar13;
    puVar34 = puVar34 + 1;
    local_60 = local_60 + iVar14;
    uVar24 = uVar24 - 1;
    puVar28 = puVar28 + 1;
  } while (puVar34 != puVar1);
  if (puVar34 == puVar1) {
    return;
  }
  iVar13 = iVar13 * 8;
  iVar14 = iVar14 * 8;
  iVar12 = iVar12 * 8;
  puVar1 = puVar28 + (uVar24 & 0xfffffff8);
  bVar22 = (byte)uVar3;
  iVar16 = local_14 / (local_60 >> 9) << 0x12;
  local_6c = local_20 / (local_60 >> 9) << 0x12;
  iVar25 = local_60;
  while( true ) {
    local_60 = iVar16;
    uVar5 = (ushort)((uint)iVar32 >> 0x10);
    sVar4 = (short)((uint)local_80 >> 0x10);
    if (puVar28 == puVar1) break;
    local_14 = local_14 + iVar12;
    local_20 = local_20 + iVar13;
    iVar25 = iVar25 + iVar14;
    iVar16 = (local_14 / (iVar25 >> 9)) * 0x40000;
    iVar26 = iVar16 - local_60 >> 3;
    iVar17 = (local_20 / (iVar25 >> 9)) * 0x40000;
    iVar18 = iVar17 - local_6c >> 3;
    if ((uVar5 < *puVar34) &&
       (uVar23 = *(ushort *)
                  ((local_60 >> 0x13 & iVar2 * 2 | (local_6c >> 0x14 & uVar33) << (bVar22 & 0x1f)) +
                  iVar21), uVar23 != uVar29)) {
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)];
      iVar19 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_88 = local_88 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] + sVar4;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      *puVar28 = (ushort)((iVar19 << 5 | local_88) << 6) | uVar23;
      *puVar34 = uVar5;
    }
    uVar5 = (ushort)((uint)(iVar32 + iVar15) >> 0x10);
    if ((uVar5 < puVar34[1]) &&
       (uVar23 = *(ushort *)
                  ((local_60 + iVar26 >> 0x13 & iVar2 * 2 |
                   (local_6c + iVar18 >> 0x14 & uVar33) << (bVar22 & 0x1f)) + iVar21),
       uVar23 != uVar29)) {
      local_88 = (uint)(byte)(&DAT_00818f58)
                             [(local_78 + iVar7 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)];
      iVar19 = (uint)(byte)(&DAT_00818f58)[(iVar27 + iVar6 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)]
               + (local_7c + iVar9 >> 0x10);
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_88 = local_88 + (local_84 + iVar10 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 + iVar8 >> 0x10) * 0x20 + (uVar23 & 0x1f)] +
               (short)((uint)(local_80 + iVar11) >> 0x10);
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      puVar28[1] = (ushort)((iVar19 << 5 | local_88) << 6) | uVar23;
      puVar34[1] = uVar5;
    }
    iVar27 = iVar27 + iVar6 + iVar6;
    iVar32 = iVar32 + iVar15 + iVar15;
    local_78 = local_78 + iVar7 + iVar7;
    local_74 = local_74 + iVar8 + iVar8;
    local_7c = local_7c + iVar9 + iVar9;
    local_84 = local_84 + iVar10 + iVar10;
    local_80 = local_80 + iVar11 + iVar11;
    iVar19 = local_60 + iVar26 + iVar26;
    iVar30 = local_6c + iVar18 + iVar18;
    uVar5 = (ushort)((uint)iVar32 >> 0x10);
    if ((uVar5 < puVar34[2]) &&
       (uVar23 = *(ushort *)
                  ((iVar19 >> 0x13 & iVar2 * 2 | (iVar30 >> 0x14 & uVar33) << (bVar22 & 0x1f)) +
                  iVar21), uVar23 != uVar29)) {
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_88 = local_88 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] +
               (short)((uint)local_80 >> 0x10);
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      puVar28[2] = (ushort)((iVar20 << 5 | local_88) << 6) | uVar23;
      puVar34[2] = uVar5;
    }
    iVar27 = iVar27 + iVar6;
    iVar32 = iVar32 + iVar15;
    local_78 = local_78 + iVar7;
    local_74 = local_74 + iVar8;
    local_7c = local_7c + iVar9;
    local_84 = local_84 + iVar10;
    local_80 = local_80 + iVar11;
    iVar19 = iVar19 + iVar26;
    iVar30 = iVar30 + iVar18;
    uVar5 = (ushort)((uint)iVar32 >> 0x10);
    if ((uVar5 < puVar34[3]) &&
       (uVar23 = *(ushort *)
                  ((iVar19 >> 0x13 & iVar2 * 2 | (iVar30 >> 0x14 & uVar33) << (bVar22 & 0x1f)) +
                  iVar21), uVar23 != uVar29)) {
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_88 = local_88 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] +
               (short)((uint)local_80 >> 0x10);
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      puVar28[3] = (ushort)((iVar20 << 5 | local_88) << 6) | uVar23;
      puVar34[3] = uVar5;
    }
    iVar27 = iVar27 + iVar6;
    iVar32 = iVar32 + iVar15;
    local_78 = local_78 + iVar7;
    local_74 = local_74 + iVar8;
    local_7c = local_7c + iVar9;
    local_84 = local_84 + iVar10;
    local_80 = local_80 + iVar11;
    iVar19 = iVar19 + iVar26;
    iVar30 = iVar30 + iVar18;
    uVar5 = (ushort)((uint)iVar32 >> 0x10);
    if ((uVar5 < puVar34[4]) &&
       (uVar23 = *(ushort *)
                  ((iVar19 >> 0x13 & iVar2 * 2 | (iVar30 >> 0x14 & uVar33) << (bVar22 & 0x1f)) +
                  iVar21), uVar23 != uVar29)) {
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_88 = local_88 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] +
               (short)((uint)local_80 >> 0x10);
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      puVar28[4] = (ushort)((iVar20 << 5 | local_88) << 6) | uVar23;
      puVar34[4] = uVar5;
    }
    iVar27 = iVar27 + iVar6;
    iVar32 = iVar32 + iVar15;
    local_78 = local_78 + iVar7;
    local_74 = local_74 + iVar8;
    local_7c = local_7c + iVar9;
    local_84 = local_84 + iVar10;
    local_80 = local_80 + iVar11;
    iVar19 = iVar19 + iVar26;
    iVar30 = iVar30 + iVar18;
    uVar5 = (ushort)((uint)iVar32 >> 0x10);
    if ((uVar5 < puVar34[5]) &&
       (uVar23 = *(ushort *)
                  ((iVar19 >> 0x13 & iVar2 * 2 | (iVar30 >> 0x14 & uVar33) << (bVar22 & 0x1f)) +
                  iVar21), uVar23 != uVar29)) {
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_88 = local_88 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] +
               (short)((uint)local_80 >> 0x10);
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      puVar28[5] = (ushort)((iVar20 << 5 | local_88) << 6) | uVar23;
      puVar34[5] = uVar5;
    }
    iVar27 = iVar27 + iVar6;
    iVar32 = iVar32 + iVar15;
    local_78 = local_78 + iVar7;
    local_74 = local_74 + iVar8;
    local_7c = local_7c + iVar9;
    local_84 = local_84 + iVar10;
    local_80 = local_80 + iVar11;
    iVar19 = iVar19 + iVar26;
    iVar30 = iVar30 + iVar18;
    uVar5 = (ushort)((uint)iVar32 >> 0x10);
    if ((uVar5 < puVar34[6]) &&
       (uVar23 = *(ushort *)
                  ((iVar19 >> 0x13 & iVar2 * 2 | (iVar30 >> 0x14 & uVar33) << (bVar22 & 0x1f)) +
                  iVar21), uVar23 != uVar29)) {
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_88 = local_88 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] +
               (short)((uint)local_80 >> 0x10);
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      puVar28[6] = (ushort)((iVar20 << 5 | local_88) << 6) | uVar23;
      puVar34[6] = uVar5;
    }
    iVar27 = iVar27 + iVar6;
    iVar32 = iVar32 + iVar15;
    local_78 = local_78 + iVar7;
    local_74 = local_74 + iVar8;
    local_7c = local_7c + iVar9;
    local_84 = local_84 + iVar10;
    local_80 = local_80 + iVar11;
    uVar5 = (ushort)((uint)iVar32 >> 0x10);
    if ((uVar5 < puVar34[7]) &&
       (uVar23 = *(ushort *)
                  ((iVar19 + iVar26 >> 0x13 & iVar2 * 2 |
                   (iVar30 + iVar18 >> 0x14 & uVar33) << (bVar22 & 0x1f)) + iVar21),
       uVar23 != uVar29)) {
      iVar18 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      uVar31 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar31) {
        uVar31 = 0x1f;
      }
      uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] +
               (short)((uint)local_80 >> 0x10);
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      puVar28[7] = (ushort)((iVar18 << 5 | uVar31) << 6) | uVar23;
      puVar34[7] = uVar5;
    }
    local_78 = local_78 + iVar7;
    iVar32 = iVar32 + iVar15;
    iVar27 = iVar27 + iVar6;
    local_74 = local_74 + iVar8;
    local_84 = local_84 + iVar10;
    local_80 = local_80 + iVar11;
    puVar28 = puVar28 + 8;
    local_7c = local_7c + iVar9;
    puVar34 = puVar34 + 8;
    local_6c = iVar17;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar14 = (int)(iVar25 + (iVar14 >> 3) * uVar24) >> 9;
  iVar25 = (((int)((iVar12 >> 3) * uVar24 + local_14) / iVar14) * 0x40000 - local_60) / (int)uVar24;
  iVar12 = (((int)((iVar13 >> 3) * uVar24 + local_20) / iVar14) * 0x40000 - local_6c) / (int)uVar24;
  switch(uVar24) {
  case 1:
    goto LAB_005c78e9;
  case 2:
    goto LAB_005c7764;
  case 3:
    goto LAB_005c75e7;
  case 4:
    goto LAB_005c746a;
  case 5:
    goto LAB_005c72ed;
  case 6:
    break;
  case 7:
    if ((uVar5 < *puVar34) &&
       (uVar23 = *(ushort *)
                  ((local_60 >> 0x13 & iVar2 * 2 | (local_6c >> 0x14 & uVar33) << (bVar22 & 0x1f)) +
                  iVar21), uVar23 != uVar29)) {
      iVar13 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar13) {
        iVar13 = 0x1f;
      }
      local_24 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)] +
                 (local_84 >> 0x10);
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] + sVar4;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      *puVar28 = (ushort)((iVar13 << 5 | local_24) << 6) | uVar23;
      *puVar34 = uVar5;
    }
    iVar32 = iVar32 + iVar15;
    iVar27 = iVar27 + iVar6;
    local_78 = local_78 + iVar7;
    local_74 = local_74 + iVar8;
    local_7c = local_7c + iVar9;
    local_84 = local_84 + iVar10;
    local_80 = local_80 + iVar11;
    local_60 = iVar25 + local_60;
    local_6c = iVar12 + local_6c;
    puVar34 = puVar34 + 1;
    puVar28 = puVar28 + 1;
    break;
  default:
    goto switchD_005c6fe9_default;
  }
  uVar5 = (ushort)((uint)iVar32 >> 0x10);
  if ((uVar5 < *puVar34) &&
     (uVar23 = *(ushort *)
                ((local_60 >> 0x13 & iVar2 * 2 | (local_6c >> 0x14 & uVar33) << (bVar22 & 0x1f)) +
                iVar21), uVar23 != uVar29)) {
    local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)];
    iVar13 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    local_88 = local_88 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] +
             (short)((uint)local_80 >> 0x10);
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    *puVar28 = (ushort)((iVar13 << 5 | local_88) << 6) | uVar23;
    *puVar34 = uVar5;
  }
  iVar32 = iVar32 + iVar15;
  iVar27 = iVar27 + iVar6;
  local_78 = local_78 + iVar7;
  local_74 = local_74 + iVar8;
  puVar34 = puVar34 + 1;
  local_7c = local_7c + iVar9;
  local_84 = local_84 + iVar10;
  local_80 = local_80 + iVar11;
  local_60 = local_60 + iVar25;
  local_6c = local_6c + iVar12;
  puVar28 = puVar28 + 1;
LAB_005c72ed:
  uVar5 = (ushort)((uint)iVar32 >> 0x10);
  if ((uVar5 < *puVar34) &&
     (uVar23 = *(ushort *)
                ((local_60 >> 0x13 & iVar2 * 2 | (local_6c >> 0x14 & uVar33) << (bVar22 & 0x1f)) +
                iVar21), uVar23 != uVar29)) {
    local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)];
    iVar13 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    local_88 = local_88 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] +
             (short)((uint)local_80 >> 0x10);
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    *puVar28 = (ushort)((iVar13 << 5 | local_88) << 6) | uVar23;
    *puVar34 = uVar5;
  }
  iVar32 = iVar32 + iVar15;
  iVar27 = iVar27 + iVar6;
  local_78 = local_78 + iVar7;
  local_74 = local_74 + iVar8;
  puVar34 = puVar34 + 1;
  local_7c = local_7c + iVar9;
  local_84 = local_84 + iVar10;
  local_80 = local_80 + iVar11;
  local_60 = local_60 + iVar25;
  local_6c = local_6c + iVar12;
  puVar28 = puVar28 + 1;
LAB_005c746a:
  uVar5 = (ushort)((uint)iVar32 >> 0x10);
  if ((uVar5 < *puVar34) &&
     (uVar23 = *(ushort *)
                ((local_60 >> 0x13 & iVar2 * 2 | (local_6c >> 0x14 & uVar33) << (bVar22 & 0x1f)) +
                iVar21), uVar23 != uVar29)) {
    local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)];
    iVar13 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    local_88 = local_88 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] +
             (short)((uint)local_80 >> 0x10);
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    *puVar28 = (ushort)((iVar13 << 5 | local_88) << 6) | uVar23;
    *puVar34 = uVar5;
  }
  iVar32 = iVar32 + iVar15;
  iVar27 = iVar27 + iVar6;
  local_78 = local_78 + iVar7;
  local_74 = local_74 + iVar8;
  puVar34 = puVar34 + 1;
  local_7c = local_7c + iVar9;
  local_84 = local_84 + iVar10;
  local_80 = local_80 + iVar11;
  local_60 = local_60 + iVar25;
  local_6c = local_6c + iVar12;
  puVar28 = puVar28 + 1;
LAB_005c75e7:
  uVar5 = (ushort)((uint)iVar32 >> 0x10);
  if ((uVar5 < *puVar34) &&
     (uVar23 = *(ushort *)
                ((local_60 >> 0x13 & iVar2 * 2 | (local_6c >> 0x14 & uVar33) << (bVar22 & 0x1f)) +
                iVar21), uVar23 != uVar29)) {
    local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)];
    iVar13 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    local_88 = local_88 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] +
             (short)((uint)local_80 >> 0x10);
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    *puVar28 = (ushort)((iVar13 << 5 | local_88) << 6) | uVar23;
    *puVar34 = uVar5;
  }
  iVar32 = iVar32 + iVar15;
  iVar27 = iVar27 + iVar6;
  local_78 = local_78 + iVar7;
  local_74 = local_74 + iVar8;
  puVar34 = puVar34 + 1;
  local_7c = local_7c + iVar9;
  local_84 = local_84 + iVar10;
  local_80 = local_80 + iVar11;
  local_60 = local_60 + iVar25;
  local_6c = local_6c + iVar12;
  puVar28 = puVar28 + 1;
LAB_005c7764:
  uVar5 = (ushort)((uint)iVar32 >> 0x10);
  if ((uVar5 < *puVar34) &&
     (uVar23 = *(ushort *)
                ((local_60 >> 0x13 & iVar2 * 2 | (local_6c >> 0x14 & uVar33) << (bVar22 & 0x1f)) +
                iVar21), uVar23 != uVar29)) {
    local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)];
    iVar13 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    local_88 = local_88 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    uVar23 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] +
             (short)((uint)local_80 >> 0x10);
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    *puVar28 = (ushort)((iVar13 << 5 | local_88) << 6) | uVar23;
    *puVar34 = uVar5;
  }
  iVar32 = iVar32 + iVar15;
  iVar27 = iVar27 + iVar6;
  local_78 = local_78 + iVar7;
  local_74 = local_74 + iVar8;
  puVar34 = puVar34 + 1;
  local_7c = local_7c + iVar9;
  local_84 = local_84 + iVar10;
  local_80 = local_80 + iVar11;
  local_60 = local_60 + iVar25;
  local_6c = local_6c + iVar12;
  puVar28 = puVar28 + 1;
LAB_005c78e9:
  uVar5 = (ushort)((uint)iVar32 >> 0x10);
  if ((uVar5 < *puVar34) &&
     (uVar23 = *(ushort *)
                ((local_60 >> 0x13 & iVar2 * 2 | (local_6c >> 0x14 & uVar33) << (bVar22 & 0x1f)) +
                iVar21), uVar23 != uVar29)) {
    iVar21 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar23 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)iVar21) {
      iVar21 = 0x1f;
    }
    uVar33 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + ((uVar23 & 0x7c0) >> 6)] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar33) {
      uVar33 = 0x1f;
    }
    uVar29 = (ushort)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uVar23 & 0x1f)] +
             (short)((uint)local_80 >> 0x10);
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    *puVar28 = (ushort)((iVar21 << 5 | uVar33) << 6) | uVar29;
    *puVar34 = uVar5;
  }
switchD_005c6fe9_default:
  return;
}


