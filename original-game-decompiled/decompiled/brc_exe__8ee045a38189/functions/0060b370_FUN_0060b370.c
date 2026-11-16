
/* ==== FUN_0060b370 @ 0060b370 ==== 
 * signature: undefined __thiscall FUN_0060b370(void * this, int param_1, int param_2)
 * body: 0060b370-0060ce0a
 */

void __thiscall FUN_0060b370(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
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
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  byte bVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  ushort *puVar33;
  int iVar34;
  longlong lVar35;
  longlong lVar36;
  uint local_84;
  uint local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  int local_6c;
  int local_68;
  uint local_64;
  uint local_24;
  
  iVar3 = *(int *)((int)this + 0x10);
  iVar4 = *(int *)((int)this + 0xc);
  uVar26 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar9 = (int)lVar36 - (int)lVar35;
  if (uVar9 != 0) {
    local_78 = *(int *)(param_1 + 0x30);
    iVar34 = *(int *)(param_1 + 0x24);
    iVar31 = *(int *)(param_1 + 0x28);
    iVar32 = *(int *)(param_1 + 0x2c);
    local_74 = *(int *)(param_1 + 0x34);
    local_7c = *(int *)(param_1 + 0x38);
    iVar10 = (*(int *)(param_2 + 0x24) - iVar34) / (int)uVar9;
    iVar11 = (*(int *)(param_2 + 0x28) - iVar31) / (int)uVar9;
    iVar12 = (*(int *)(param_2 + 0x2c) - iVar32) / (int)uVar9;
    iVar13 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar9;
    iVar14 = (*(int *)(param_2 + 0x34) - local_74) / (int)uVar9;
    iVar15 = (*(int *)(param_2 + 0x38) - local_7c) / (int)uVar9;
    iVar6 = *(int *)((int)this + 0x20);
    iVar7 = *(int *)((int)this + 0x1c);
    iVar8 = *(int *)((int)this + 0x24);
    puVar1 = (ushort *)(*(int *)this + (int)lVar35 * 2);
    iVar19 = *(int *)(param_1 + 0x18);
    iVar30 = *(int *)(param_1 + 0x1c);
    iVar28 = *(int *)(param_1 + 0x20);
    iVar16 = ((*(int *)(param_2 + 0x18) - iVar19) / (int)uVar9) * 8;
    iVar17 = ((*(int *)(param_2 + 0x1c) - iVar30) / (int)uVar9) * 8;
    iVar18 = ((*(int *)(param_2 + 0x20) - iVar28) / (int)uVar9) * 8;
    bVar27 = (byte)uVar5;
    puVar33 = puVar1;
    local_68 = iVar19 / (iVar28 >> 9) << 0x12;
    local_6c = iVar30 / (iVar28 >> 9) << 0x12;
    while( true ) {
      if (puVar33 == puVar1 + (uVar9 & 0xfffffff8)) break;
      iVar19 = iVar19 + iVar16;
      iVar30 = iVar30 + iVar17;
      iVar28 = iVar28 + iVar18;
      iVar20 = (iVar19 / (iVar28 >> 9)) * 0x40000;
      iVar21 = (iVar30 / (iVar28 >> 9)) * 0x40000;
      iVar22 = iVar20 - local_68 >> 3;
      iVar23 = iVar21 - local_6c >> 3;
      local_64 = (uint)*puVar33;
      uVar2 = *(ushort *)
               ((local_68 >> 0x13 & iVar3 * 2 | (local_6c >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
               iVar4);
      local_80 = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20];
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar6);
      *puVar33 = (ushort)((int)(((((*(byte *)((uVar24 & 0xffff) + iVar7) & 0x1f) << 5 | local_80) <<
                                  6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) & 0xfffff7de) +
                               (local_64 & 0xf7de)) >> 1);
      local_64 = (uint)puVar33[1];
      uVar2 = *(ushort *)
               ((local_68 + iVar22 >> 0x13 & iVar3 * 2 |
                (local_6c + iVar23 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4);
      local_80 = (uint)(byte)(&DAT_00818f58)
                             [((uVar2 & 0x7c0) >> 6) + (iVar31 + iVar11 >> 0x10) * 0x20];
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 + iVar12 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar34 + iVar10 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)]
               + (local_78 + iVar13 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_80 = local_80 + (local_74 + iVar14 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = local_84 + (local_7c + iVar15 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar6);
      iVar32 = iVar32 + iVar12 + iVar12;
      puVar33[1] = (ushort)((int)(((((*(byte *)((uVar24 & 0xffff) + iVar7) & 0x1f) << 5 | local_80)
                                    << 6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) &
                                  0xfffff7de) + (local_64 & 0xf7de)) >> 1);
      iVar34 = iVar34 + iVar10 + iVar10;
      iVar31 = iVar31 + iVar11 + iVar11;
      local_78 = local_78 + iVar13 + iVar13;
      local_74 = local_74 + iVar14 + iVar14;
      local_7c = local_7c + iVar15 + iVar15;
      iVar25 = local_68 + iVar22 + iVar22;
      iVar29 = local_6c + iVar23 + iVar23;
      local_64 = (uint)puVar33[2];
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4)
      ;
      local_80 = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20];
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar6);
      iVar32 = iVar32 + iVar12;
      puVar33[2] = (ushort)((int)(((((*(byte *)((uVar24 & 0xffff) + iVar7) & 0x1f) << 5 | local_80)
                                    << 6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) &
                                  0xfffff7de) + (local_64 & 0xf7de)) >> 1);
      iVar34 = iVar34 + iVar10;
      iVar31 = iVar31 + iVar11;
      local_78 = local_78 + iVar13;
      local_74 = local_74 + iVar14;
      local_7c = local_7c + iVar15;
      iVar25 = iVar25 + iVar22;
      iVar29 = iVar29 + iVar23;
      local_64 = (uint)puVar33[3];
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4)
      ;
      local_80 = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20];
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar6);
      iVar32 = iVar32 + iVar12;
      puVar33[3] = (ushort)((int)(((((*(byte *)((uVar24 & 0xffff) + iVar7) & 0x1f) << 5 | local_80)
                                    << 6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) &
                                  0xfffff7de) + (local_64 & 0xf7de)) >> 1);
      iVar34 = iVar34 + iVar10;
      iVar31 = iVar31 + iVar11;
      local_78 = local_78 + iVar13;
      local_74 = local_74 + iVar14;
      local_7c = local_7c + iVar15;
      iVar25 = iVar25 + iVar22;
      iVar29 = iVar29 + iVar23;
      local_64 = (uint)puVar33[4];
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4)
      ;
      local_80 = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20];
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar6);
      iVar32 = iVar32 + iVar12;
      puVar33[4] = (ushort)((int)(((((*(byte *)((uVar24 & 0xffff) + iVar7) & 0x1f) << 5 | local_80)
                                    << 6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) &
                                  0xfffff7de) + (local_64 & 0xf7de)) >> 1);
      iVar34 = iVar34 + iVar10;
      iVar31 = iVar31 + iVar11;
      local_78 = local_78 + iVar13;
      local_74 = local_74 + iVar14;
      local_7c = local_7c + iVar15;
      iVar25 = iVar25 + iVar22;
      iVar29 = iVar29 + iVar23;
      local_64 = (uint)puVar33[5];
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4)
      ;
      local_80 = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20];
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar6);
      iVar32 = iVar32 + iVar12;
      puVar33[5] = (ushort)((int)(((((*(byte *)((uVar24 & 0xffff) + iVar7) & 0x1f) << 5 | local_80)
                                    << 6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) &
                                  0xfffff7de) + (local_64 & 0xf7de)) >> 1);
      iVar34 = iVar34 + iVar10;
      iVar31 = iVar31 + iVar11;
      local_78 = local_78 + iVar13;
      local_74 = local_74 + iVar14;
      local_7c = local_7c + iVar15;
      iVar25 = iVar25 + iVar22;
      iVar29 = iVar29 + iVar23;
      local_64 = (uint)puVar33[6];
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4)
      ;
      local_80 = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20];
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar6);
      iVar32 = iVar32 + iVar12;
      puVar33[6] = (ushort)((int)(((((*(byte *)((uVar24 & 0xffff) + iVar7) & 0x1f) << 5 | local_80)
                                    << 6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) &
                                  0xfffff7de) + (local_64 & 0xf7de)) >> 1);
      iVar34 = iVar34 + iVar10;
      iVar31 = iVar31 + iVar11;
      local_78 = local_78 + iVar13;
      local_74 = local_74 + iVar14;
      local_7c = local_7c + iVar15;
      local_64 = (uint)puVar33[7];
      uVar2 = *(ushort *)
               ((iVar22 + iVar25 >> 0x13 & iVar3 * 2 |
                (iVar23 + iVar29 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4);
      local_80 = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20];
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar6);
      iVar32 = iVar32 + iVar12;
      puVar33[7] = (ushort)((int)(((((*(byte *)((uVar24 & 0xffff) + iVar7) & 0x1f) << 5 | local_80)
                                    << 6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) &
                                  0xfffff7de) + (local_64 & 0xf7de)) >> 1);
      iVar34 = iVar34 + iVar10;
      iVar31 = iVar31 + iVar11;
      local_78 = local_78 + iVar13;
      local_74 = local_74 + iVar14;
      local_7c = local_7c + iVar15;
      puVar33 = puVar33 + 8;
      local_68 = iVar20;
      local_6c = iVar21;
    }
    uVar9 = uVar9 & 7;
    if (uVar9 != 0) {
      iVar28 = (int)(iVar28 + (iVar18 >> 3) * uVar9) >> 9;
      iVar19 = (((int)((iVar16 >> 3) * uVar9 + iVar19) / iVar28) * 0x40000 - local_68) / (int)uVar9;
      iVar30 = (((int)((iVar17 >> 3) * uVar9 + iVar30) / iVar28) * 0x40000 - local_6c) / (int)uVar9;
      switch(uVar9) {
      case 1:
        break;
      case 7:
        uVar2 = *(ushort *)
                 ((local_68 >> 0x13 & iVar3 * 2 | (local_6c >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
                 iVar4);
        local_64 = (uint)*puVar33;
        local_24 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_24 = local_24 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_84 = local_84 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_84) {
          local_84 = 0x1f;
        }
        local_24 = (uint)*(byte *)((local_24 & 0xffff) + iVar6);
        iVar32 = iVar32 + iVar12;
        *puVar33 = (ushort)((int)(((((*(byte *)((uVar9 & 0xffff) + iVar7) & 0x1f) << 5 | local_24)
                                    << 6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) &
                                  0xfffff7de) + (local_64 & 0xf7de)) >> 1);
        iVar34 = iVar34 + iVar10;
        iVar31 = iVar31 + iVar11;
        local_78 = local_78 + iVar13;
        local_74 = local_74 + iVar14;
        local_7c = local_7c + iVar15;
        local_68 = iVar19 + local_68;
        local_6c = iVar30 + local_6c;
        puVar33 = puVar33 + 1;
      case 6:
        uVar2 = *(ushort *)
                 ((local_68 >> 0x13 & iVar3 * 2 | (local_6c >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
                 iVar4);
        local_64 = (uint)*puVar33;
        local_70 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_70 = local_70 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_70) {
          local_70 = 0x1f;
        }
        local_84 = local_84 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_84) {
          local_84 = 0x1f;
        }
        local_70 = (uint)*(byte *)((local_70 & 0xffff) + iVar6);
        iVar32 = iVar32 + iVar12;
        *puVar33 = (ushort)((int)(((((*(byte *)((uVar9 & 0xffff) + iVar7) & 0x1f) << 5 | local_70)
                                    << 6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) &
                                  0xfffff7de) + (local_64 & 0xf7de)) >> 1);
        iVar34 = iVar34 + iVar10;
        iVar31 = iVar31 + iVar11;
        local_78 = local_78 + iVar13;
        local_74 = local_74 + iVar14;
        local_7c = local_7c + iVar15;
        local_68 = local_68 + iVar19;
        local_6c = local_6c + iVar30;
        puVar33 = puVar33 + 1;
      case 5:
        uVar2 = *(ushort *)
                 ((local_68 >> 0x13 & iVar3 * 2 | (local_6c >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
                 iVar4);
        local_64 = (uint)*puVar33;
        local_70 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_70 = local_70 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_70) {
          local_70 = 0x1f;
        }
        local_84 = local_84 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_84) {
          local_84 = 0x1f;
        }
        local_70 = (uint)*(byte *)((local_70 & 0xffff) + iVar6);
        iVar32 = iVar32 + iVar12;
        *puVar33 = (ushort)((int)(((((*(byte *)((uVar9 & 0xffff) + iVar7) & 0x1f) << 5 | local_70)
                                    << 6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) &
                                  0xfffff7de) + (local_64 & 0xf7de)) >> 1);
        iVar34 = iVar34 + iVar10;
        iVar31 = iVar31 + iVar11;
        local_78 = local_78 + iVar13;
        local_74 = local_74 + iVar14;
        local_7c = local_7c + iVar15;
        local_68 = local_68 + iVar19;
        local_6c = local_6c + iVar30;
        puVar33 = puVar33 + 1;
      case 4:
        uVar2 = *(ushort *)
                 ((local_68 >> 0x13 & iVar3 * 2 | (local_6c >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
                 iVar4);
        local_64 = (uint)*puVar33;
        local_70 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_70 = local_70 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_70) {
          local_70 = 0x1f;
        }
        local_84 = local_84 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_84) {
          local_84 = 0x1f;
        }
        local_70 = (uint)*(byte *)((local_70 & 0xffff) + iVar6);
        iVar32 = iVar32 + iVar12;
        *puVar33 = (ushort)((int)(((((*(byte *)((uVar9 & 0xffff) + iVar7) & 0x1f) << 5 | local_70)
                                    << 6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) &
                                  0xfffff7de) + (local_64 & 0xf7de)) >> 1);
        iVar34 = iVar34 + iVar10;
        iVar31 = iVar31 + iVar11;
        local_78 = local_78 + iVar13;
        local_74 = local_74 + iVar14;
        local_7c = local_7c + iVar15;
        local_68 = local_68 + iVar19;
        local_6c = local_6c + iVar30;
        puVar33 = puVar33 + 1;
      case 3:
        uVar2 = *(ushort *)
                 ((local_68 >> 0x13 & iVar3 * 2 | (local_6c >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
                 iVar4);
        local_64 = (uint)*puVar33;
        local_70 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_70 = local_70 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_70) {
          local_70 = 0x1f;
        }
        local_84 = local_84 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_84) {
          local_84 = 0x1f;
        }
        local_70 = (uint)*(byte *)((local_70 & 0xffff) + iVar6);
        iVar32 = iVar32 + iVar12;
        *puVar33 = (ushort)((int)(((((*(byte *)((uVar9 & 0xffff) + iVar7) & 0x1f) << 5 | local_70)
                                    << 6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) &
                                  0xfffff7de) + (local_64 & 0xf7de)) >> 1);
        iVar34 = iVar34 + iVar10;
        iVar31 = iVar31 + iVar11;
        local_78 = local_78 + iVar13;
        local_74 = local_74 + iVar14;
        local_7c = local_7c + iVar15;
        local_68 = local_68 + iVar19;
        local_6c = local_6c + iVar30;
        puVar33 = puVar33 + 1;
      case 2:
        uVar2 = *(ushort *)
                 ((local_68 >> 0x13 & iVar3 * 2 | (local_6c >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
                 iVar4);
        local_64 = (uint)*puVar33;
        local_70 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_84 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_70 = local_70 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_70) {
          local_70 = 0x1f;
        }
        local_84 = local_84 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_84) {
          local_84 = 0x1f;
        }
        local_70 = (uint)*(byte *)((local_70 & 0xffff) + iVar6);
        iVar32 = iVar32 + iVar12;
        *puVar33 = (ushort)((int)(((((*(byte *)((uVar9 & 0xffff) + iVar7) & 0x1f) << 5 | local_70)
                                    << 6 | (uint)*(byte *)((local_84 & 0xffff) + iVar8)) &
                                  0xfffff7de) + (local_64 & 0xf7de)) >> 1);
        iVar34 = iVar34 + iVar10;
        iVar31 = iVar31 + iVar11;
        local_78 = local_78 + iVar13;
        local_74 = local_74 + iVar14;
        local_7c = local_7c + iVar15;
        local_68 = local_68 + iVar19;
        local_6c = local_6c + iVar30;
        puVar33 = puVar33 + 1;
        break;
      default:
        goto switchD_0060c32b_default;
      }
      uVar2 = *(ushort *)
               ((local_68 >> 0x13 & iVar3 * 2 | (local_6c >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
               iVar4);
      uVar26 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)] +
              (local_74 >> 0x10);
      if (0x1f < (ushort)uVar9) {
        uVar9 = 0x1f;
      }
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uVar2 & 0x1f)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      *puVar33 = (ushort)((int)(((((*(byte *)((uVar26 & 0xffff) + iVar7) & 0x1f) << 5 |
                                  (uint)*(byte *)((uVar9 & 0xffff) + iVar6)) << 6 |
                                 (uint)*(byte *)((uVar24 & 0xffff) + iVar8)) & 0xfffff7de) +
                               (*puVar33 & 0xfffff7de)) >> 1);
    }
  }
switchD_0060c32b_default:
  return;
}


