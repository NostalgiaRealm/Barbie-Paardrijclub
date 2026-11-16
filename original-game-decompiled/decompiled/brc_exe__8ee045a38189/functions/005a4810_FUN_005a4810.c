
/* ==== FUN_005a4810 @ 005a4810 ==== 
 * signature: undefined __thiscall FUN_005a4810(void * this, int param_1, int param_2)
 * body: 005a4810-005a6246
 */

void __thiscall FUN_005a4810(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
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
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  longlong lVar31;
  longlong lVar32;
  uint local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  ushort *local_70;
  ushort *local_6c;
  uint local_68;
  int local_60;
  uint local_5c;
  uint local_24;
  int local_20;
  int local_c;
  
  iVar24 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar27 = *(uint *)((int)this + 0x20);
  uVar4 = *(undefined4 *)((int)this + 0x24);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar21 = (int)lVar32 - (int)lVar31;
  if (uVar21 == 0) {
    return;
  }
  local_80 = *(int *)(param_1 + 0x30);
  local_74 = *(int *)(param_1 + 0x2c);
  iVar25 = *(int *)(param_1 + 0x24);
  local_7c = *(int *)(param_1 + 0x38);
  local_78 = *(int *)(param_1 + 0x34);
  iVar26 = *(int *)(param_1 + 0x28);
  iVar5 = (*(int *)(param_2 + 0x24) - iVar25) / (int)uVar21;
  iVar6 = (*(int *)(param_2 + 0x28) - iVar26) / (int)uVar21;
  iVar7 = (*(int *)(param_2 + 0x2c) - local_74) / (int)uVar21;
  iVar8 = (*(int *)(param_2 + 0x30) - local_80) / (int)uVar21;
  iVar9 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar21;
  iVar10 = (*(int *)(param_2 + 0x38) - local_7c) / (int)uVar21;
  iVar28 = (int)lVar31 * 2;
  local_6c = (ushort *)(*(int *)this + iVar28);
  local_c = *(int *)(param_1 + 0x18);
  local_20 = *(int *)(param_1 + 0x1c);
  local_60 = *(int *)(param_1 + 0x20);
  iVar11 = (*(int *)(param_2 + 0x18) - local_c) / (int)uVar21;
  local_84 = *(int *)(param_1 + 0x54);
  iVar12 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar21;
  iVar13 = (*(int *)(param_2 + 0x20) - local_60) / (int)uVar21;
  iVar14 = (*(int *)(param_2 + 0x54) - local_84) / (int)uVar21;
  local_70 = (ushort *)(*(int *)((int)this + 0x10) + iVar28);
  puVar1 = local_70 + uVar21;
  if (local_70 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_84 >> 0x10) < *local_70) break;
    local_70 = local_70 + 1;
    local_84 = local_84 + iVar14;
    local_c = local_c + iVar11;
    local_20 = local_20 + iVar12;
    local_60 = local_60 + iVar13;
    uVar21 = uVar21 - 1;
    local_6c = local_6c + 1;
  } while (local_70 != puVar1);
  if (local_70 == puVar1) {
    return;
  }
  iVar12 = iVar12 * 8;
  iVar11 = iVar11 * 8;
  iVar13 = iVar13 * 8;
  puVar1 = local_6c + (uVar21 & 0xfffffff8);
  bVar19 = (byte)uVar4;
  iVar28 = local_c / (local_60 >> 9) << 0x12;
  iVar29 = local_20 / (local_60 >> 9) << 0x12;
  while( true ) {
    uVar20 = (ushort)((uint)local_84 >> 0x10);
    if (local_6c == puVar1) break;
    local_c = local_c + iVar11;
    local_20 = local_20 + iVar12;
    local_60 = local_60 + iVar13;
    iVar15 = (local_c / (local_60 >> 9)) * 0x40000;
    iVar16 = (local_20 / (local_60 >> 9)) * 0x40000;
    iVar22 = iVar16 - iVar29 >> 3;
    iVar17 = iVar15 - iVar28 >> 3;
    if (uVar20 < *local_70) {
      uVar2 = *(ushort *)
               ((iVar28 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24
               );
      local_68 = (uint)*local_6c;
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_24 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_88 = local_88 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_24 = local_24 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      *local_6c = (ushort)((int)(((((iVar18 << 5 | local_88) & 0x3ff) << 6 | local_24 & 0xffff) &
                                 0xfffff7de) + (local_68 & 0xf7de)) >> 1);
      *local_70 = uVar20;
    }
    uVar20 = (ushort)((uint)(local_84 + iVar14) >> 0x10);
    if (uVar20 < local_70[1]) {
      uVar2 = *(ushort *)
               ((iVar28 + iVar17 >> 0x13 & iVar3 * 2 |
                (iVar29 + iVar22 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24);
      local_24 = (uint)local_6c[1];
      local_88 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 + iVar6 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_68 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 + iVar7 >> 0x10) * 0x20];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 + iVar5 >> 0x10) * 0x20] +
               (local_80 + iVar8 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_88 = local_88 + (local_78 + iVar9 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_68 = local_68 + (local_7c + iVar10 >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      local_6c[1] = (ushort)((int)(((((iVar18 << 5 | local_88) & 0x3ff) << 6 | local_68 & 0xffff) &
                                   0xfffff7de) + (local_24 & 0xf7de)) >> 1);
      local_70[1] = uVar20;
    }
    local_84 = local_84 + iVar14 + iVar14;
    iVar25 = iVar25 + iVar5 + iVar5;
    iVar26 = iVar26 + iVar6 + iVar6;
    local_74 = local_74 + iVar7 + iVar7;
    local_80 = local_80 + iVar8 + iVar8;
    local_78 = local_78 + iVar9 + iVar9;
    local_7c = local_7c + iVar10 + iVar10;
    iVar29 = iVar29 + iVar22 + iVar22;
    iVar28 = iVar28 + iVar17 + iVar17;
    uVar20 = (ushort)((uint)local_84 >> 0x10);
    if (uVar20 < local_70[2]) {
      uVar2 = *(ushort *)
               ((iVar28 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24
               );
      local_24 = (uint)local_6c[2];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_68 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_88 = local_88 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_68 = local_68 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      local_6c[2] = (ushort)((int)(((((iVar18 << 5 | local_88) & 0x3ff) << 6 | local_68 & 0xffff) &
                                   0xfffff7de) + (local_24 & 0xf7de)) >> 1);
      local_70[2] = uVar20;
    }
    local_84 = local_84 + iVar14;
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    local_74 = local_74 + iVar7;
    local_80 = local_80 + iVar8;
    local_78 = local_78 + iVar9;
    local_7c = local_7c + iVar10;
    iVar29 = iVar29 + iVar22;
    iVar28 = iVar28 + iVar17;
    uVar20 = (ushort)((uint)local_84 >> 0x10);
    if (uVar20 < local_70[3]) {
      uVar2 = *(ushort *)
               ((iVar28 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24
               );
      local_24 = (uint)local_6c[3];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_68 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_88 = local_88 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_68 = local_68 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      local_6c[3] = (ushort)((int)(((((iVar18 << 5 | local_88) & 0x3ff) << 6 | local_68 & 0xffff) &
                                   0xfffff7de) + (local_24 & 0xf7de)) >> 1);
      local_70[3] = uVar20;
    }
    local_84 = local_84 + iVar14;
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    local_74 = local_74 + iVar7;
    local_80 = local_80 + iVar8;
    local_78 = local_78 + iVar9;
    local_7c = local_7c + iVar10;
    iVar29 = iVar29 + iVar22;
    iVar28 = iVar28 + iVar17;
    uVar20 = (ushort)((uint)local_84 >> 0x10);
    if (uVar20 < local_70[4]) {
      uVar2 = *(ushort *)
               ((iVar28 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24
               );
      local_24 = (uint)local_6c[4];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_68 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_88 = local_88 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_68 = local_68 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      local_6c[4] = (ushort)((int)(((((iVar18 << 5 | local_88) & 0x3ff) << 6 | local_68 & 0xffff) &
                                   0xfffff7de) + (local_24 & 0xf7de)) >> 1);
      local_70[4] = uVar20;
    }
    local_84 = local_84 + iVar14;
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    local_74 = local_74 + iVar7;
    local_80 = local_80 + iVar8;
    local_78 = local_78 + iVar9;
    local_7c = local_7c + iVar10;
    iVar29 = iVar29 + iVar22;
    iVar28 = iVar28 + iVar17;
    uVar20 = (ushort)((uint)local_84 >> 0x10);
    if (uVar20 < local_70[5]) {
      uVar2 = *(ushort *)
               ((iVar28 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24
               );
      local_24 = (uint)local_6c[5];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_68 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_88 = local_88 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_68 = local_68 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      local_6c[5] = (ushort)((int)(((((iVar18 << 5 | local_88) & 0x3ff) << 6 | local_68 & 0xffff) &
                                   0xfffff7de) + (local_24 & 0xf7de)) >> 1);
      local_70[5] = uVar20;
    }
    local_84 = local_84 + iVar14;
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    local_74 = local_74 + iVar7;
    local_80 = local_80 + iVar8;
    local_78 = local_78 + iVar9;
    local_7c = local_7c + iVar10;
    iVar29 = iVar29 + iVar22;
    iVar28 = iVar28 + iVar17;
    uVar20 = (ushort)((uint)local_84 >> 0x10);
    if (uVar20 < local_70[6]) {
      uVar2 = *(ushort *)
               ((iVar28 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24
               );
      local_24 = (uint)local_6c[6];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_68 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_88 = local_88 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_68 = local_68 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      local_6c[6] = (ushort)((int)(((((iVar18 << 5 | local_88) & 0x3ff) << 6 | local_68 & 0xffff) &
                                   0xfffff7de) + (local_24 & 0xf7de)) >> 1);
      local_70[6] = uVar20;
    }
    local_84 = local_84 + iVar14;
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    local_74 = local_74 + iVar7;
    local_80 = local_80 + iVar8;
    local_78 = local_78 + iVar9;
    local_7c = local_7c + iVar10;
    uVar20 = (ushort)((uint)local_84 >> 0x10);
    if (uVar20 < local_70[7]) {
      uVar2 = *(ushort *)
               ((iVar28 + iVar17 >> 0x13 & iVar3 * 2 |
                (iVar29 + iVar22 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24);
      local_68 = (uint)local_6c[7];
      iVar28 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)iVar28) {
        iVar28 = 0x1f;
      }
      uVar30 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar30) {
        uVar30 = 0x1f;
      }
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_6c[7] = (ushort)((int)(((((iVar28 << 5 | uVar30) & 0x3ff) << 6 | uVar23 & 0xffff) &
                                   0xfffff7de) + (local_68 & 0xf7de)) >> 1);
      local_70[7] = uVar20;
    }
    local_84 = local_84 + iVar14;
    iVar25 = iVar25 + iVar5;
    local_80 = local_80 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar7;
    iVar26 = iVar26 + iVar6;
    local_6c = local_6c + 8;
    local_7c = local_7c + iVar10;
    local_70 = local_70 + 8;
    iVar28 = iVar15;
    iVar29 = iVar16;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar15 = (int)(local_60 + (iVar13 >> 3) * uVar21) >> 9;
  iVar13 = (((int)((iVar11 >> 3) * uVar21 + local_c) / iVar15) * 0x40000 - iVar28) / (int)uVar21;
  iVar12 = (((int)((iVar12 >> 3) * uVar21 + local_20) / iVar15) * 0x40000 - iVar29) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_005a6140;
  case 2:
    goto LAB_005a5fc2;
  case 3:
    goto LAB_005a5e44;
  case 4:
    goto LAB_005a5cc6;
  case 5:
    goto LAB_005a5b48;
  case 6:
    break;
  case 7:
    if (uVar20 < *local_70) {
      uVar2 = *(ushort *)
               ((iVar28 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24
               );
      local_68 = (uint)*local_6c;
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_5c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20];
      iVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)iVar11) {
        iVar11 = 0x1f;
      }
      local_88 = local_88 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_5c = local_5c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_5c) {
        local_5c = 0x1f;
      }
      *local_6c = (ushort)((int)(((((iVar11 << 5 | local_88) & 0x3ff) << 6 | local_5c & 0xffff) &
                                 0xfffff7de) + (local_68 & 0xf7de)) >> 1);
      *local_70 = uVar20;
    }
    local_84 = local_84 + iVar14;
    iVar26 = iVar26 + iVar6;
    iVar25 = iVar25 + iVar5;
    local_74 = local_74 + iVar7;
    local_80 = local_80 + iVar8;
    local_78 = local_78 + iVar9;
    local_7c = local_7c + iVar10;
    local_70 = local_70 + 1;
    iVar28 = iVar28 + iVar13;
    iVar29 = iVar12 + iVar29;
    local_6c = local_6c + 1;
    break;
  default:
    goto switchD_005a580a_default;
  }
  uVar20 = (ushort)((uint)local_84 >> 0x10);
  if (uVar20 < *local_70) {
    uVar2 = *(ushort *)
             ((iVar28 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24);
    local_68 = (uint)*local_6c;
    local_88 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
    local_5c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20];
    iVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)iVar11) {
      iVar11 = 0x1f;
    }
    local_88 = local_88 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    local_5c = local_5c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_5c) {
      local_5c = 0x1f;
    }
    *local_6c = (ushort)((int)(((((iVar11 << 5 | local_88) & 0x3ff) << 6 | local_5c & 0xffff) &
                               0xfffff7de) + (local_68 & 0xf7de)) >> 1);
    *local_70 = uVar20;
  }
  local_70 = local_70 + 1;
  local_84 = local_84 + iVar14;
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  local_74 = local_74 + iVar7;
  local_80 = local_80 + iVar8;
  local_78 = local_78 + iVar9;
  local_7c = local_7c + iVar10;
  iVar28 = iVar28 + iVar13;
  iVar29 = iVar29 + iVar12;
  local_6c = local_6c + 1;
LAB_005a5b48:
  uVar20 = (ushort)((uint)local_84 >> 0x10);
  if (uVar20 < *local_70) {
    uVar2 = *(ushort *)
             ((iVar28 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24);
    local_68 = (uint)*local_6c;
    local_88 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
    local_5c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20];
    iVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)iVar11) {
      iVar11 = 0x1f;
    }
    local_88 = local_88 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    local_5c = local_5c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_5c) {
      local_5c = 0x1f;
    }
    *local_6c = (ushort)((int)(((((iVar11 << 5 | local_88) & 0x3ff) << 6 | local_5c & 0xffff) &
                               0xfffff7de) + (local_68 & 0xf7de)) >> 1);
    *local_70 = uVar20;
  }
  local_70 = local_70 + 1;
  local_84 = local_84 + iVar14;
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  local_74 = local_74 + iVar7;
  local_80 = local_80 + iVar8;
  local_78 = local_78 + iVar9;
  local_7c = local_7c + iVar10;
  iVar28 = iVar28 + iVar13;
  iVar29 = iVar29 + iVar12;
  local_6c = local_6c + 1;
LAB_005a5cc6:
  uVar20 = (ushort)((uint)local_84 >> 0x10);
  if (uVar20 < *local_70) {
    uVar2 = *(ushort *)
             ((iVar28 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24);
    local_68 = (uint)*local_6c;
    local_88 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
    local_5c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20];
    iVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)iVar11) {
      iVar11 = 0x1f;
    }
    local_88 = local_88 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    local_5c = local_5c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_5c) {
      local_5c = 0x1f;
    }
    *local_6c = (ushort)((int)(((((iVar11 << 5 | local_88) & 0x3ff) << 6 | local_5c & 0xffff) &
                               0xfffff7de) + (local_68 & 0xf7de)) >> 1);
    *local_70 = uVar20;
  }
  local_70 = local_70 + 1;
  local_84 = local_84 + iVar14;
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  local_74 = local_74 + iVar7;
  local_80 = local_80 + iVar8;
  local_78 = local_78 + iVar9;
  local_7c = local_7c + iVar10;
  iVar28 = iVar28 + iVar13;
  iVar29 = iVar29 + iVar12;
  local_6c = local_6c + 1;
LAB_005a5e44:
  uVar20 = (ushort)((uint)local_84 >> 0x10);
  if (uVar20 < *local_70) {
    uVar2 = *(ushort *)
             ((iVar28 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24);
    local_68 = (uint)*local_6c;
    local_88 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
    local_5c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20];
    iVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)iVar11) {
      iVar11 = 0x1f;
    }
    local_88 = local_88 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    local_5c = local_5c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_5c) {
      local_5c = 0x1f;
    }
    *local_6c = (ushort)((int)(((((iVar11 << 5 | local_88) & 0x3ff) << 6 | local_5c & 0xffff) &
                               0xfffff7de) + (local_68 & 0xf7de)) >> 1);
    *local_70 = uVar20;
  }
  local_70 = local_70 + 1;
  local_84 = local_84 + iVar14;
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  local_74 = local_74 + iVar7;
  local_80 = local_80 + iVar8;
  local_78 = local_78 + iVar9;
  local_7c = local_7c + iVar10;
  iVar28 = iVar28 + iVar13;
  iVar29 = iVar29 + iVar12;
  local_6c = local_6c + 1;
LAB_005a5fc2:
  uVar20 = (ushort)((uint)local_84 >> 0x10);
  if (uVar20 < *local_70) {
    uVar2 = *(ushort *)
             ((iVar28 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24);
    local_68 = (uint)*local_6c;
    local_88 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
    local_5c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20];
    iVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)iVar11) {
      iVar11 = 0x1f;
    }
    local_88 = local_88 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    local_5c = local_5c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_5c) {
      local_5c = 0x1f;
    }
    *local_6c = (ushort)((int)(((((iVar11 << 5 | local_88) & 0x3ff) << 6 | local_5c & 0xffff) &
                               0xfffff7de) + (local_68 & 0xf7de)) >> 1);
    *local_70 = uVar20;
  }
  local_70 = local_70 + 1;
  local_84 = local_84 + iVar14;
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  local_74 = local_74 + iVar7;
  local_80 = local_80 + iVar8;
  local_78 = local_78 + iVar9;
  local_7c = local_7c + iVar10;
  iVar28 = iVar28 + iVar13;
  iVar29 = iVar29 + iVar12;
  local_6c = local_6c + 1;
LAB_005a6140:
  uVar20 = (ushort)((uint)local_84 >> 0x10);
  if (uVar20 < *local_70) {
    uVar2 = *(ushort *)
             ((iVar28 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar27) << (bVar19 & 0x1f)) + iVar24);
    local_5c = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
    iVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar25 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)iVar24) {
      iVar24 = 0x1f;
    }
    local_5c = local_5c + (local_78 >> 0x10);
    if (0x1f < (ushort)local_5c) {
      local_5c = 0x1f;
    }
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_74 >> 0x10) * 0x20] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    *local_6c = (ushort)((int)(((((iVar24 << 5 | local_5c) & 0x3ff) << 6 | uVar27 & 0xffff) &
                               0xfffff7de) + (*local_6c & 0xfffff7de)) >> 1);
    *local_70 = uVar20;
  }
switchD_005a580a_default:
  return;
}


