
/* ==== FUN_0062e8d0 @ 0062e8d0 ==== 
 * signature: undefined __thiscall FUN_0062e8d0(void * this, int param_1, int param_2)
 * body: 0062e8d0-006300b0
 */

void __thiscall FUN_0062e8d0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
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
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  ushort *puVar34;
  longlong lVar35;
  longlong lVar36;
  int local_7c;
  int local_78;
  int local_74;
  int local_6c;
  uint local_68;
  uint local_20;
  uint local_c;
  uint local_8;
  uint local_4;
  
  iVar22 = *(int *)((int)this + 0x10);
  iVar4 = *(int *)((int)this + 0x14);
  uVar29 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar24 = (int)lVar36 - (int)lVar35;
  if (uVar24 == 0) {
    return;
  }
  iVar27 = *(int *)(param_1 + 0x24);
  iVar28 = *(int *)(param_1 + 0x28);
  uVar2 = *(ushort *)((int)this + 0xc);
  iVar20 = *(int *)(param_1 + 0x2c);
  local_7c = *(int *)(param_1 + 0x30);
  local_74 = *(int *)(param_1 + 0x38);
  local_78 = *(int *)(param_1 + 0x34);
  iVar6 = (*(int *)(param_2 + 0x24) - iVar27) / (int)uVar24;
  iVar7 = (*(int *)(param_2 + 0x28) - iVar28) / (int)uVar24;
  iVar8 = (*(int *)(param_2 + 0x2c) - iVar20) / (int)uVar24;
  iVar9 = (*(int *)(param_2 + 0x30) - local_7c) / (int)uVar24;
  iVar10 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar24;
  iVar11 = (*(int *)(param_2 + 0x38) - local_74) / (int)uVar24;
  puVar34 = (ushort *)(*(int *)this + (int)lVar35 * 2);
  iVar14 = *(int *)(param_1 + 0x18);
  iVar33 = *(int *)(param_1 + 0x1c);
  iVar25 = *(int *)(param_1 + 0x20);
  iVar12 = ((*(int *)(param_2 + 0x18) - iVar14) / (int)uVar24) * 8;
  iVar13 = ((*(int *)(param_2 + 0x1c) - iVar33) / (int)uVar24) * 8;
  iVar30 = ((*(int *)(param_2 + 0x20) - iVar25) / (int)uVar24) * 8;
  puVar1 = puVar34 + (uVar24 & 0xfffffff8);
  bVar23 = (byte)uVar5;
  iVar31 = iVar14 / (iVar25 >> 9) << 0x12;
  local_6c = iVar33 / (iVar25 >> 9) << 0x12;
  while( true ) {
    if (puVar34 == puVar1) break;
    iVar14 = iVar14 + iVar12;
    iVar33 = iVar33 + iVar13;
    iVar25 = iVar25 + iVar30;
    iVar15 = (iVar14 / (iVar25 >> 9)) * 0x40000;
    iVar16 = (iVar33 / (iVar25 >> 9)) * 0x40000;
    iVar17 = iVar15 - iVar31 >> 3;
    iVar18 = iVar16 - local_6c >> 3;
    uVar3 = *(ushort *)
             ((iVar31 >> 0x13 & iVar4 * 2 | (local_6c >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar22
             );
    if (uVar3 != uVar2) {
      local_8 = (uint)*puVar34;
      local_68 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar20 >> 0x10) * 0x20];
      iVar19 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_68 = local_68 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      local_c = local_c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      *puVar34 = (ushort)((int)(((((iVar19 << 5 | local_68) & 0x3ff) << 6 | local_c & 0xffff) &
                                0xfffff7de) + (local_8 & 0xf7de)) >> 1);
    }
    uVar3 = *(ushort *)
             ((iVar31 + iVar17 >> 0x13 & iVar4 * 2 |
              (local_6c + iVar18 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar22);
    if (uVar3 != uVar2) {
      local_c = (uint)puVar34[1];
      local_68 = (uint)(byte)(&DAT_00818f58)
                             [(iVar28 + iVar7 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar20 + iVar8 >> 0x10) * 0x20];
      iVar19 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 + iVar6 >> 0x10) * 0x20] +
               (local_7c + iVar9 >> 0x10);
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_68 = local_68 + (local_78 + iVar10 >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      local_8 = local_8 + (local_74 + iVar11 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      puVar34[1] = (ushort)((int)(((((iVar19 << 5 | local_68) & 0x3ff) << 6 | local_8 & 0xffff) &
                                  0xfffff7de) + (local_c & 0xf7de)) >> 1);
    }
    iVar27 = iVar27 + iVar6 + iVar6;
    iVar28 = iVar28 + iVar7 + iVar7;
    iVar20 = iVar20 + iVar8 + iVar8;
    local_7c = local_7c + iVar9 + iVar9;
    local_78 = local_78 + iVar10 + iVar10;
    local_74 = local_74 + iVar11 + iVar11;
    iVar31 = iVar31 + iVar17 + iVar17;
    iVar19 = local_6c + iVar18 + iVar18;
    uVar3 = *(ushort *)
             ((iVar31 >> 0x13 & iVar4 * 2 | (iVar19 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar22);
    if (uVar3 != uVar2) {
      local_c = (uint)puVar34[2];
      local_68 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar20 >> 0x10) * 0x20];
      iVar21 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar21) {
        iVar21 = 0x1f;
      }
      local_68 = local_68 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      local_8 = local_8 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      puVar34[2] = (ushort)((int)(((((iVar21 << 5 | local_68) & 0x3ff) << 6 | local_8 & 0xffff) &
                                  0xfffff7de) + (local_c & 0xf7de)) >> 1);
    }
    iVar27 = iVar27 + iVar6;
    iVar28 = iVar28 + iVar7;
    iVar20 = iVar20 + iVar8;
    local_7c = local_7c + iVar9;
    local_78 = local_78 + iVar10;
    local_74 = local_74 + iVar11;
    iVar31 = iVar31 + iVar17;
    iVar19 = iVar19 + iVar18;
    uVar3 = *(ushort *)
             ((iVar31 >> 0x13 & iVar4 * 2 | (iVar19 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar22);
    if (uVar3 != uVar2) {
      local_c = (uint)puVar34[3];
      local_68 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar20 >> 0x10) * 0x20];
      iVar21 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar21) {
        iVar21 = 0x1f;
      }
      local_68 = local_68 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      local_8 = local_8 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      puVar34[3] = (ushort)((int)(((((iVar21 << 5 | local_68) & 0x3ff) << 6 | local_8 & 0xffff) &
                                  0xfffff7de) + (local_c & 0xf7de)) >> 1);
    }
    iVar27 = iVar27 + iVar6;
    iVar28 = iVar28 + iVar7;
    iVar20 = iVar20 + iVar8;
    local_7c = local_7c + iVar9;
    local_78 = local_78 + iVar10;
    local_74 = local_74 + iVar11;
    iVar31 = iVar31 + iVar17;
    iVar19 = iVar19 + iVar18;
    uVar3 = *(ushort *)
             ((iVar31 >> 0x13 & iVar4 * 2 | (iVar19 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar22);
    if (uVar3 != uVar2) {
      local_c = (uint)puVar34[4];
      local_68 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar20 >> 0x10) * 0x20];
      iVar21 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar21) {
        iVar21 = 0x1f;
      }
      local_68 = local_68 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      local_8 = local_8 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      puVar34[4] = (ushort)((int)(((((iVar21 << 5 | local_68) & 0x3ff) << 6 | local_8 & 0xffff) &
                                  0xfffff7de) + (local_c & 0xf7de)) >> 1);
    }
    iVar27 = iVar27 + iVar6;
    iVar28 = iVar28 + iVar7;
    iVar20 = iVar20 + iVar8;
    local_7c = local_7c + iVar9;
    local_78 = local_78 + iVar10;
    local_74 = local_74 + iVar11;
    iVar31 = iVar31 + iVar17;
    iVar19 = iVar19 + iVar18;
    uVar3 = *(ushort *)
             ((iVar31 >> 0x13 & iVar4 * 2 | (iVar19 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar22);
    if (uVar3 != uVar2) {
      local_c = (uint)puVar34[5];
      local_68 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar20 >> 0x10) * 0x20];
      iVar21 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar21) {
        iVar21 = 0x1f;
      }
      local_68 = local_68 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      local_8 = local_8 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      puVar34[5] = (ushort)((int)(((((iVar21 << 5 | local_68) & 0x3ff) << 6 | local_8 & 0xffff) &
                                  0xfffff7de) + (local_c & 0xf7de)) >> 1);
    }
    iVar27 = iVar27 + iVar6;
    iVar28 = iVar28 + iVar7;
    iVar20 = iVar20 + iVar8;
    local_7c = local_7c + iVar9;
    local_78 = local_78 + iVar10;
    local_74 = local_74 + iVar11;
    iVar31 = iVar31 + iVar17;
    iVar19 = iVar19 + iVar18;
    uVar3 = *(ushort *)
             ((iVar31 >> 0x13 & iVar4 * 2 | (iVar19 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar22);
    if (uVar3 != uVar2) {
      local_c = (uint)puVar34[6];
      local_68 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar20 >> 0x10) * 0x20];
      iVar21 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar21) {
        iVar21 = 0x1f;
      }
      local_68 = local_68 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      local_8 = local_8 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      puVar34[6] = (ushort)((int)(((((iVar21 << 5 | local_68) & 0x3ff) << 6 | local_8 & 0xffff) &
                                  0xfffff7de) + (local_c & 0xf7de)) >> 1);
    }
    iVar27 = iVar27 + iVar6;
    iVar28 = iVar28 + iVar7;
    iVar20 = iVar20 + iVar8;
    local_7c = local_7c + iVar9;
    local_78 = local_78 + iVar10;
    local_74 = local_74 + iVar11;
    uVar3 = *(ushort *)
             ((iVar17 + iVar31 >> 0x13 & iVar4 * 2 |
              (iVar18 + iVar19 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar22);
    if (uVar3 != uVar2) {
      local_8 = (uint)puVar34[7];
      iVar31 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar31) {
        iVar31 = 0x1f;
      }
      uVar32 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar32) {
        uVar32 = 0x1f;
      }
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar20 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      puVar34[7] = (ushort)((int)(((((iVar31 << 5 | uVar32) & 0x3ff) << 6 | uVar26 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
    }
    iVar20 = iVar20 + iVar8;
    local_7c = local_7c + iVar9;
    iVar27 = iVar27 + iVar6;
    iVar28 = iVar28 + iVar7;
    local_78 = local_78 + iVar10;
    puVar34 = puVar34 + 8;
    local_74 = local_74 + iVar11;
    iVar31 = iVar15;
    local_6c = iVar16;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar25 = (int)(iVar25 + (iVar30 >> 3) * uVar24) >> 9;
  iVar14 = (((int)((iVar12 >> 3) * uVar24 + iVar14) / iVar25) * 0x40000 - iVar31) / (int)uVar24;
  iVar33 = (((int)((iVar13 >> 3) * uVar24 + iVar33) / iVar25) * 0x40000 - local_6c) / (int)uVar24;
  local_68 = iVar31;
  switch(uVar24) {
  case 1:
    goto LAB_0062ffca;
  case 2:
    goto LAB_0062fe4c;
  case 3:
    goto LAB_0062fcce;
  case 4:
    goto LAB_0062fb50;
  case 5:
    goto LAB_0062f9d2;
  case 6:
    break;
  case 7:
    uVar3 = *(ushort *)
             ((iVar31 >> 0x13 & iVar4 * 2 | (local_6c >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar22
             );
    if (uVar3 != uVar2) {
      local_8 = (uint)*puVar34;
      local_20 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(iVar20 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
      iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)iVar25) {
        iVar25 = 0x1f;
      }
      local_20 = local_20 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      local_4 = local_4 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      *puVar34 = (ushort)((int)(((((iVar25 << 5 | local_20) & 0x3ff) << 6 | local_4 & 0xffff) &
                                0xfffff7de) + (local_8 & 0xf7de)) >> 1);
    }
    iVar27 = iVar27 + iVar6;
    iVar28 = iVar28 + iVar7;
    iVar20 = iVar20 + iVar8;
    local_7c = local_7c + iVar9;
    local_78 = local_78 + iVar10;
    local_74 = local_74 + iVar11;
    local_6c = iVar33 + local_6c;
    puVar34 = puVar34 + 1;
    local_68 = iVar14 + iVar31;
    break;
  default:
    goto switchD_0062f6c7_default;
  }
  uVar3 = *(ushort *)
           (((int)local_68 >> 0x13 & iVar4 * 2 | (local_6c >> 0x14 & uVar29) << (bVar23 & 0x1f)) +
           iVar22);
  if (uVar3 != uVar2) {
    local_8 = (uint)*puVar34;
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_4 = (uint)(byte)(&DAT_00818f58)[(iVar20 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
    iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_20 = local_20 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    local_4 = local_4 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *puVar34 = (ushort)((int)(((((iVar25 << 5 | local_20) & 0x3ff) << 6 | local_4 & 0xffff) &
                              0xfffff7de) + (local_8 & 0xf7de)) >> 1);
  }
  iVar27 = iVar27 + iVar6;
  iVar28 = iVar28 + iVar7;
  iVar20 = iVar20 + iVar8;
  local_7c = local_7c + iVar9;
  local_78 = local_78 + iVar10;
  local_74 = local_74 + iVar11;
  local_6c = local_6c + iVar33;
  puVar34 = puVar34 + 1;
  local_68 = local_68 + iVar14;
LAB_0062f9d2:
  uVar3 = *(ushort *)
           (((int)local_68 >> 0x13 & iVar4 * 2 | (local_6c >> 0x14 & uVar29) << (bVar23 & 0x1f)) +
           iVar22);
  if (uVar3 != uVar2) {
    local_8 = (uint)*puVar34;
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_4 = (uint)(byte)(&DAT_00818f58)[(iVar20 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
    iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_20 = local_20 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    local_4 = local_4 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *puVar34 = (ushort)((int)(((((iVar25 << 5 | local_20) & 0x3ff) << 6 | local_4 & 0xffff) &
                              0xfffff7de) + (local_8 & 0xf7de)) >> 1);
  }
  iVar27 = iVar27 + iVar6;
  iVar28 = iVar28 + iVar7;
  iVar20 = iVar20 + iVar8;
  local_7c = local_7c + iVar9;
  local_78 = local_78 + iVar10;
  local_74 = local_74 + iVar11;
  local_6c = local_6c + iVar33;
  puVar34 = puVar34 + 1;
  local_68 = local_68 + iVar14;
LAB_0062fb50:
  uVar3 = *(ushort *)
           (((int)local_68 >> 0x13 & iVar4 * 2 | (local_6c >> 0x14 & uVar29) << (bVar23 & 0x1f)) +
           iVar22);
  if (uVar3 != uVar2) {
    local_8 = (uint)*puVar34;
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_4 = (uint)(byte)(&DAT_00818f58)[(iVar20 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
    iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_20 = local_20 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    local_4 = local_4 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *puVar34 = (ushort)((int)(((((iVar25 << 5 | local_20) & 0x3ff) << 6 | local_4 & 0xffff) &
                              0xfffff7de) + (local_8 & 0xf7de)) >> 1);
  }
  iVar27 = iVar27 + iVar6;
  iVar28 = iVar28 + iVar7;
  iVar20 = iVar20 + iVar8;
  local_7c = local_7c + iVar9;
  local_78 = local_78 + iVar10;
  local_74 = local_74 + iVar11;
  local_6c = local_6c + iVar33;
  puVar34 = puVar34 + 1;
  local_68 = local_68 + iVar14;
LAB_0062fcce:
  uVar3 = *(ushort *)
           (((int)local_68 >> 0x13 & iVar4 * 2 | (local_6c >> 0x14 & uVar29) << (bVar23 & 0x1f)) +
           iVar22);
  if (uVar3 != uVar2) {
    local_8 = (uint)*puVar34;
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_4 = (uint)(byte)(&DAT_00818f58)[(iVar20 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
    iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_20 = local_20 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    local_4 = local_4 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *puVar34 = (ushort)((int)(((((iVar25 << 5 | local_20) & 0x3ff) << 6 | local_4 & 0xffff) &
                              0xfffff7de) + (local_8 & 0xf7de)) >> 1);
  }
  iVar27 = iVar27 + iVar6;
  iVar28 = iVar28 + iVar7;
  iVar20 = iVar20 + iVar8;
  local_7c = local_7c + iVar9;
  local_78 = local_78 + iVar10;
  local_74 = local_74 + iVar11;
  local_6c = local_6c + iVar33;
  puVar34 = puVar34 + 1;
  local_68 = local_68 + iVar14;
LAB_0062fe4c:
  uVar3 = *(ushort *)
           (((int)local_68 >> 0x13 & iVar4 * 2 | (local_6c >> 0x14 & uVar29) << (bVar23 & 0x1f)) +
           iVar22);
  if (uVar3 != uVar2) {
    local_8 = (uint)*puVar34;
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_4 = (uint)(byte)(&DAT_00818f58)[(iVar20 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
    iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_20 = local_20 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    local_4 = local_4 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *puVar34 = (ushort)((int)(((((iVar25 << 5 | local_20) & 0x3ff) << 6 | local_4 & 0xffff) &
                              0xfffff7de) + (local_8 & 0xf7de)) >> 1);
  }
  iVar27 = iVar27 + iVar6;
  iVar28 = iVar28 + iVar7;
  iVar20 = iVar20 + iVar8;
  local_7c = local_7c + iVar9;
  local_78 = local_78 + iVar10;
  local_74 = local_74 + iVar11;
  iVar31 = local_68 + iVar14;
  local_6c = local_6c + iVar33;
  puVar34 = puVar34 + 1;
LAB_0062ffca:
  uVar3 = *(ushort *)
           ((iVar31 >> 0x13 & iVar4 * 2 | (local_6c >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar22);
  if (uVar3 != uVar2) {
    iVar22 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)iVar22) {
      iVar22 = 0x1f;
    }
    uVar29 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar29) {
      uVar29 = 0x1f;
    }
    uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar20 >> 0x10) * 0x20 + (uVar3 & 0x1f)] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    *puVar34 = (ushort)((int)(((((iVar22 << 5 | uVar29) & 0x3ff) << 6 | uVar24 & 0xffff) &
                              0xfffff7de) + (*puVar34 & 0xfffff7de)) >> 1);
  }
switchD_0062f6c7_default:
  return;
}


