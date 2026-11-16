
/* ==== FUN_00604050 @ 00604050 ==== 
 * signature: undefined __thiscall FUN_00604050(void * this, int param_1, int param_2)
 * body: 00604050-00605775
 */

void __thiscall FUN_00604050(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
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
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  ushort *puVar30;
  int iVar31;
  longlong lVar32;
  longlong lVar33;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  uint local_1c;
  uint local_8;
  uint local_4;
  
  iVar22 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0xc);
  uVar28 = *(uint *)((int)this + 0x14);
  uVar4 = *(undefined4 *)((int)this + 0x18);
  lVar32 = __ftol();
  lVar33 = __ftol();
  uVar5 = (int)lVar33 - (int)lVar32;
  if (uVar5 != 0) {
    iVar31 = *(int *)(param_1 + 0x24);
    iVar27 = *(int *)(param_1 + 0x28);
    iVar29 = *(int *)(param_1 + 0x2c);
    local_78 = *(int *)(param_1 + 0x30);
    local_74 = *(int *)(param_1 + 0x34);
    local_70 = *(int *)(param_1 + 0x38);
    iVar6 = (*(int *)(param_2 + 0x24) - iVar31) / (int)uVar5;
    iVar7 = (*(int *)(param_2 + 0x28) - iVar27) / (int)uVar5;
    iVar8 = (*(int *)(param_2 + 0x2c) - iVar29) / (int)uVar5;
    iVar9 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar5;
    iVar10 = (*(int *)(param_2 + 0x34) - local_74) / (int)uVar5;
    iVar11 = (*(int *)(param_2 + 0x38) - local_70) / (int)uVar5;
    puVar30 = (ushort *)(*(int *)this + (int)lVar32 * 2);
    iVar15 = *(int *)(param_1 + 0x18);
    iVar26 = *(int *)(param_1 + 0x1c);
    iVar24 = *(int *)(param_1 + 0x20);
    iVar12 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar5) * 8;
    iVar13 = ((*(int *)(param_2 + 0x1c) - iVar26) / (int)uVar5) * 8;
    iVar14 = ((*(int *)(param_2 + 0x20) - iVar24) / (int)uVar5) * 8;
    puVar1 = puVar30 + (uVar5 & 0xfffffff8);
    bVar23 = (byte)uVar4;
    local_6c = iVar15 / (iVar24 >> 9) << 0x12;
    local_68 = iVar26 / (iVar24 >> 9) << 0x12;
    while( true ) {
      if (puVar30 == puVar1) break;
      iVar15 = iVar15 + iVar12;
      iVar26 = iVar26 + iVar13;
      iVar24 = iVar24 + iVar14;
      iVar16 = (iVar15 / (iVar24 >> 9)) * 0x40000;
      iVar17 = (iVar26 / (iVar24 >> 9)) * 0x40000;
      iVar18 = iVar16 - local_6c >> 3;
      iVar19 = iVar17 - local_68 >> 3;
      local_4 = (uint)*puVar30;
      uVar2 = *(ushort *)
               ((local_6c >> 0x13 & iVar22 * 2 | (local_68 >> 0x14 & uVar28) << (bVar23 & 0x1f)) +
               iVar3);
      local_1c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_8 = local_8 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      *puVar30 = (ushort)((int)(((((iVar20 << 5 | local_1c) & 0x3ff) << 6 | local_8 & 0xffff) &
                                0xfffff7de) + (local_4 & 0xf7de)) >> 1);
      local_8 = (uint)puVar30[1];
      uVar2 = *(ushort *)
               ((local_6c + iVar18 >> 0x13 & iVar22 * 2 |
                (local_68 + iVar19 >> 0x14 & uVar28) << (bVar23 & 0x1f)) + iVar3);
      local_1c = (uint)(byte)(&DAT_00818f58)
                             [(iVar27 + iVar7 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 + iVar8 >> 0x10) * 0x20];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 + iVar6 >> 0x10) * 0x20] +
               (local_78 + iVar9 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_1c = local_1c + (local_74 + iVar10 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = local_4 + (local_70 + iVar11 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      iVar29 = iVar29 + iVar8 + iVar8;
      puVar30[1] = (ushort)((int)(((((iVar20 << 5 | local_1c) & 0x3ff) << 6 | local_4 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      iVar31 = iVar31 + iVar6 + iVar6;
      iVar27 = iVar27 + iVar7 + iVar7;
      local_78 = local_78 + iVar9 + iVar9;
      local_74 = local_74 + iVar10 + iVar10;
      local_70 = local_70 + iVar11 + iVar11;
      iVar21 = local_6c + iVar18 + iVar18;
      iVar25 = local_68 + iVar19 + iVar19;
      local_8 = (uint)puVar30[2];
      uVar2 = *(ushort *)
               ((iVar21 >> 0x13 & iVar22 * 2 | (iVar25 >> 0x14 & uVar28) << (bVar23 & 0x1f)) + iVar3
               );
      local_1c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = local_4 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      iVar29 = iVar29 + iVar8;
      puVar30[2] = (ushort)((int)(((((iVar20 << 5 | local_1c) & 0x3ff) << 6 | local_4 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      iVar31 = iVar31 + iVar6;
      iVar27 = iVar27 + iVar7;
      local_78 = local_78 + iVar9;
      local_74 = local_74 + iVar10;
      local_70 = local_70 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar25 = iVar25 + iVar19;
      local_8 = (uint)puVar30[3];
      uVar2 = *(ushort *)
               ((iVar21 >> 0x13 & iVar22 * 2 | (iVar25 >> 0x14 & uVar28) << (bVar23 & 0x1f)) + iVar3
               );
      local_1c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = local_4 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      iVar29 = iVar29 + iVar8;
      puVar30[3] = (ushort)((int)(((((iVar20 << 5 | local_1c) & 0x3ff) << 6 | local_4 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      iVar31 = iVar31 + iVar6;
      iVar27 = iVar27 + iVar7;
      local_78 = local_78 + iVar9;
      local_74 = local_74 + iVar10;
      local_70 = local_70 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar25 = iVar25 + iVar19;
      local_8 = (uint)puVar30[4];
      uVar2 = *(ushort *)
               ((iVar21 >> 0x13 & iVar22 * 2 | (iVar25 >> 0x14 & uVar28) << (bVar23 & 0x1f)) + iVar3
               );
      local_1c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = local_4 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      iVar29 = iVar29 + iVar8;
      puVar30[4] = (ushort)((int)(((((iVar20 << 5 | local_1c) & 0x3ff) << 6 | local_4 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      iVar31 = iVar31 + iVar6;
      iVar27 = iVar27 + iVar7;
      local_78 = local_78 + iVar9;
      local_74 = local_74 + iVar10;
      local_70 = local_70 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar25 = iVar25 + iVar19;
      local_8 = (uint)puVar30[5];
      uVar2 = *(ushort *)
               ((iVar21 >> 0x13 & iVar22 * 2 | (iVar25 >> 0x14 & uVar28) << (bVar23 & 0x1f)) + iVar3
               );
      local_1c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = local_4 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      iVar29 = iVar29 + iVar8;
      puVar30[5] = (ushort)((int)(((((iVar20 << 5 | local_1c) & 0x3ff) << 6 | local_4 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      iVar31 = iVar31 + iVar6;
      iVar27 = iVar27 + iVar7;
      local_78 = local_78 + iVar9;
      local_74 = local_74 + iVar10;
      local_70 = local_70 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar25 = iVar25 + iVar19;
      local_8 = (uint)puVar30[6];
      uVar2 = *(ushort *)
               ((iVar21 >> 0x13 & iVar22 * 2 | (iVar25 >> 0x14 & uVar28) << (bVar23 & 0x1f)) + iVar3
               );
      local_1c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = local_4 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      iVar29 = iVar29 + iVar8;
      puVar30[6] = (ushort)((int)(((((iVar20 << 5 | local_1c) & 0x3ff) << 6 | local_4 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      iVar31 = iVar31 + iVar6;
      iVar27 = iVar27 + iVar7;
      local_78 = local_78 + iVar9;
      local_74 = local_74 + iVar10;
      local_70 = local_70 + iVar11;
      local_8 = (uint)puVar30[7];
      uVar2 = *(ushort *)
               ((iVar18 + iVar21 >> 0x13 & iVar22 * 2 |
                (iVar19 + iVar25 >> 0x14 & uVar28) << (bVar23 & 0x1f)) + iVar3);
      local_1c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = local_4 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      iVar29 = iVar29 + iVar8;
      puVar30[7] = (ushort)((int)(((((iVar18 << 5 | local_1c) & 0x3ff) << 6 | local_4 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      iVar31 = iVar31 + iVar6;
      iVar27 = iVar27 + iVar7;
      local_78 = local_78 + iVar9;
      local_74 = local_74 + iVar10;
      puVar30 = puVar30 + 8;
      local_70 = local_70 + iVar11;
      local_6c = iVar16;
      local_68 = iVar17;
    }
    uVar5 = uVar5 & 7;
    if (uVar5 != 0) {
      iVar24 = (int)(iVar24 + (iVar14 >> 3) * uVar5) >> 9;
      iVar15 = (((int)((iVar12 >> 3) * uVar5 + iVar15) / iVar24) * 0x40000 - local_6c) / (int)uVar5;
      iVar26 = (((int)((iVar13 >> 3) * uVar5 + iVar26) / iVar24) * 0x40000 - local_68) / (int)uVar5;
      switch(uVar5) {
      case 1:
        break;
      case 7:
        uVar2 = *(ushort *)
                 ((local_6c >> 0x13 & iVar22 * 2 | (local_68 >> 0x14 & uVar28) << (bVar23 & 0x1f)) +
                 iVar3);
        local_8 = (uint)*puVar30;
        local_1c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_4 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20];
        iVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
                 (local_78 >> 0x10);
        if (0x1f < (ushort)iVar24) {
          iVar24 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        local_4 = local_4 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        iVar29 = iVar29 + iVar8;
        *puVar30 = (ushort)((int)(((((iVar24 << 5 | local_1c) & 0x3ff) << 6 | local_4 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
        iVar31 = iVar31 + iVar6;
        iVar27 = iVar27 + iVar7;
        local_78 = local_78 + iVar9;
        local_74 = local_74 + iVar10;
        local_70 = local_70 + iVar11;
        local_6c = iVar15 + local_6c;
        local_68 = iVar26 + local_68;
        puVar30 = puVar30 + 1;
      case 6:
        uVar2 = *(ushort *)
                 ((local_6c >> 0x13 & iVar22 * 2 | (local_68 >> 0x14 & uVar28) << (bVar23 & 0x1f)) +
                 iVar3);
        local_8 = (uint)*puVar30;
        local_1c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_4 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20];
        iVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
                 (local_78 >> 0x10);
        if (0x1f < (ushort)iVar24) {
          iVar24 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        local_4 = local_4 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        iVar29 = iVar29 + iVar8;
        *puVar30 = (ushort)((int)(((((iVar24 << 5 | local_1c) & 0x3ff) << 6 | local_4 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
        iVar31 = iVar31 + iVar6;
        iVar27 = iVar27 + iVar7;
        local_78 = local_78 + iVar9;
        local_74 = local_74 + iVar10;
        local_70 = local_70 + iVar11;
        local_6c = local_6c + iVar15;
        local_68 = local_68 + iVar26;
        puVar30 = puVar30 + 1;
      case 5:
        uVar2 = *(ushort *)
                 ((local_6c >> 0x13 & iVar22 * 2 | (local_68 >> 0x14 & uVar28) << (bVar23 & 0x1f)) +
                 iVar3);
        local_8 = (uint)*puVar30;
        local_1c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_4 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20];
        iVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
                 (local_78 >> 0x10);
        if (0x1f < (ushort)iVar24) {
          iVar24 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        local_4 = local_4 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        iVar29 = iVar29 + iVar8;
        *puVar30 = (ushort)((int)(((((iVar24 << 5 | local_1c) & 0x3ff) << 6 | local_4 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
        iVar31 = iVar31 + iVar6;
        iVar27 = iVar27 + iVar7;
        local_78 = local_78 + iVar9;
        local_74 = local_74 + iVar10;
        local_70 = local_70 + iVar11;
        local_6c = local_6c + iVar15;
        local_68 = local_68 + iVar26;
        puVar30 = puVar30 + 1;
      case 4:
        uVar2 = *(ushort *)
                 ((local_6c >> 0x13 & iVar22 * 2 | (local_68 >> 0x14 & uVar28) << (bVar23 & 0x1f)) +
                 iVar3);
        local_8 = (uint)*puVar30;
        local_1c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_4 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20];
        iVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
                 (local_78 >> 0x10);
        if (0x1f < (ushort)iVar24) {
          iVar24 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        local_4 = local_4 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        iVar29 = iVar29 + iVar8;
        *puVar30 = (ushort)((int)(((((iVar24 << 5 | local_1c) & 0x3ff) << 6 | local_4 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
        iVar31 = iVar31 + iVar6;
        iVar27 = iVar27 + iVar7;
        local_78 = local_78 + iVar9;
        local_74 = local_74 + iVar10;
        local_70 = local_70 + iVar11;
        local_6c = local_6c + iVar15;
        local_68 = local_68 + iVar26;
        puVar30 = puVar30 + 1;
      case 3:
        uVar2 = *(ushort *)
                 ((local_6c >> 0x13 & iVar22 * 2 | (local_68 >> 0x14 & uVar28) << (bVar23 & 0x1f)) +
                 iVar3);
        local_8 = (uint)*puVar30;
        local_1c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_4 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20];
        iVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
                 (local_78 >> 0x10);
        if (0x1f < (ushort)iVar24) {
          iVar24 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        local_4 = local_4 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        iVar29 = iVar29 + iVar8;
        *puVar30 = (ushort)((int)(((((iVar24 << 5 | local_1c) & 0x3ff) << 6 | local_4 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
        iVar31 = iVar31 + iVar6;
        iVar27 = iVar27 + iVar7;
        local_78 = local_78 + iVar9;
        local_74 = local_74 + iVar10;
        local_70 = local_70 + iVar11;
        local_6c = local_6c + iVar15;
        local_68 = local_68 + iVar26;
        puVar30 = puVar30 + 1;
      case 2:
        uVar2 = *(ushort *)
                 ((local_6c >> 0x13 & iVar22 * 2 | (local_68 >> 0x14 & uVar28) << (bVar23 & 0x1f)) +
                 iVar3);
        local_8 = (uint)*puVar30;
        local_1c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_4 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20];
        iVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
                 (local_78 >> 0x10);
        if (0x1f < (ushort)iVar24) {
          iVar24 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        local_4 = local_4 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        iVar29 = iVar29 + iVar8;
        *puVar30 = (ushort)((int)(((((iVar24 << 5 | local_1c) & 0x3ff) << 6 | local_4 & 0xffff) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
        iVar31 = iVar31 + iVar6;
        iVar27 = iVar27 + iVar7;
        local_78 = local_78 + iVar9;
        local_74 = local_74 + iVar10;
        local_70 = local_70 + iVar11;
        local_6c = local_6c + iVar15;
        local_68 = local_68 + iVar26;
        puVar30 = puVar30 + 1;
        break;
      default:
        goto switchD_00604dfd_default;
      }
      uVar2 = *(ushort *)
               ((local_6c >> 0x13 & iVar22 * 2 | (local_68 >> 0x14 & uVar28) << (bVar23 & 0x1f)) +
               iVar3);
      iVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar31 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar22) {
        iVar22 = 0x1f;
      }
      uVar28 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      uVar5 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (iVar29 >> 0x10) * 0x20] +
              (local_70 >> 0x10);
      if (0x1f < (ushort)uVar5) {
        uVar5 = 0x1f;
      }
      *puVar30 = (ushort)((int)(((((iVar22 << 5 | uVar28) & 0x3ff) << 6 | uVar5 & 0xffff) &
                                0xfffff7de) + (*puVar30 & 0xfffff7de)) >> 1);
    }
  }
switchD_00604dfd_default:
  return;
}


