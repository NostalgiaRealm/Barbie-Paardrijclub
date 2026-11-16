
/* ==== FUN_00774640 @ 00774640 ==== 
 * signature: undefined __thiscall FUN_00774640(void * this, int param_1, int param_2)
 * body: 00774640-007771fe
 */

void __thiscall FUN_00774640(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  short sVar8;
  ushort uVar9;
  uint uVar10;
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
  uint uVar25;
  byte bVar26;
  int iVar27;
  uint uVar28;
  short sVar30;
  uint uVar29;
  int iVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  ushort *puVar40;
  uint *puVar41;
  longlong lVar42;
  uint local_bc;
  int local_b8;
  uint local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_94;
  uint local_90;
  int local_8c;
  int local_88;
  uint local_7c;
  uint local_74;
  uint local_68;
  uint local_60;
  int local_2c;
  
  iVar32 = *(int *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x20);
  uVar5 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar42 = __ftol();
  iVar21 = (int)lVar42;
  lVar42 = __ftol();
  uVar10 = (int)lVar42 - iVar21;
  if (uVar10 != 0) {
    local_a4 = *(int *)(param_1 + 0x2c);
    local_9c = *(int *)(param_1 + 0x28);
    uVar25 = *(uint *)((int)this + 0x18);
    sVar3 = *(short *)((int)this + 0x2c);
    local_a8 = *(int *)(param_1 + 0x30);
    local_b0 = *(int *)(param_1 + 0x38);
    local_a0 = *(int *)(param_1 + 0x24);
    local_ac = *(int *)(param_1 + 0x34);
    iVar11 = (*(int *)(param_2 + 0x24) - local_a0) / (int)uVar10;
    iVar12 = (*(int *)(param_2 + 0x28) - local_9c) / (int)uVar10;
    iVar13 = (*(int *)(param_2 + 0x2c) - local_a4) / (int)uVar10;
    iVar14 = (*(int *)(param_2 + 0x30) - local_a8) / (int)uVar10;
    uVar39 = (uint)*(ushort *)((int)this + 0x30);
    iVar15 = (*(int *)(param_2 + 0x34) - local_ac) / (int)uVar10;
    uVar33 = (uint)*(ushort *)((int)this + 0x32);
    iVar16 = (*(int *)(param_2 + 0x38) - local_b0) / (int)uVar10;
    local_68 = (uint)*(ushort *)((int)this + 0x2e);
    local_60 = (uint)*(ushort *)((int)this + 0x34);
    puVar41 = (uint *)(*(int *)this + iVar21 * 4);
    local_b8 = *(int *)(param_1 + 0x1c);
    local_74 = *(int *)(param_1 + 0x18);
    local_2c = *(int *)(param_1 + 0x20);
    iVar17 = (int)(*(int *)(param_2 + 0x18) - local_74) / (int)uVar10;
    iVar18 = (*(int *)(param_2 + 0x1c) - local_b8) / (int)uVar10;
    local_94 = *(int *)(param_1 + 0x54);
    iVar19 = (*(int *)(param_2 + 0x20) - local_2c) / (int)uVar10;
    iVar20 = (*(int *)(param_2 + 0x54) - local_94) / (int)uVar10;
    puVar40 = (ushort *)(*(int *)((int)this + 0x10) + iVar21 * 2);
    puVar1 = puVar40 + uVar10;
    if (puVar40 != puVar1) {
      do {
        if ((ushort)((uint)local_94 >> 0x10) < *puVar40) break;
        local_94 = local_94 + iVar20;
        local_74 = local_74 + iVar17;
        local_b8 = local_b8 + iVar18;
        local_2c = local_2c + iVar19;
        puVar40 = puVar40 + 1;
        uVar10 = uVar10 - 1;
        puVar41 = puVar41 + 1;
      } while (puVar40 != puVar1);
      if (puVar40 != puVar1) {
        iVar17 = iVar17 * 8;
        iVar19 = iVar19 * 8;
        iVar18 = iVar18 * 8;
        puVar2 = puVar41 + (uVar10 & 0xfffffff8);
        bVar26 = (byte)uVar6;
        local_8c = (int)local_74 / (local_2c >> 9) << 0x12;
        local_88 = local_b8 / (local_2c >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if (puVar41 == puVar2) break;
          local_74 = local_74 + iVar17;
          local_b8 = local_b8 + iVar18;
          local_2c = local_2c + iVar19;
          iVar21 = ((int)local_74 / (local_2c >> 9)) * 0x40000;
          iVar27 = iVar21 - local_8c >> 3;
          iVar22 = (local_b8 / (local_2c >> 9)) * 0x40000;
          iVar23 = iVar22 - local_88 >> 3;
          if ((uVar9 < *puVar40) &&
             (uVar7 = *(uint *)((iVar4 * 4 & local_8c >> 0x12 |
                                (local_88 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
             uVar7 != uVar25)) {
            uVar29 = *puVar41;
            uVar24 = ((int)((local_a0 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                     (local_a8 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            uVar28 = ((int)((uVar7 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU)) >> 8) +
                     (local_ac >> 0x10);
            if (0xff < (ushort)uVar28) {
              uVar28 = 0xff;
            }
            local_90 = ((int)((uVar7 & 0xff) * (local_a4 >> 0x10 & 0xffffU)) >> 8) +
                       (local_b0 >> 0x10);
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar34 = (int)sVar3;
            iVar31 = 0x100 - iVar34;
            iVar35 = 0x100 - local_68;
            *puVar41 = (((int)(((uVar24 & 0xffff) * iVar31 + (uVar29 >> 0x10) * iVar34 >> 8 & 0xffff
                               ) * iVar35 + uVar39 * local_68) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar28 & 0xffff) * iVar31 + (uVar29 >> 8 & 0xff) * iVar34 >> 8 &
                             0xffff) * iVar35 + uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar29 & 0xff) * iVar34 + (local_90 & 0xffff) * iVar31 >> 8 & 0xffff)
                             * iVar35 + local_60 * local_68) >> 8 & 0xffffU;
            *puVar40 = uVar9;
          }
          uVar9 = (ushort)((uint)(local_94 + iVar20) >> 0x10);
          if ((uVar9 < puVar40[1]) &&
             (uVar7 = *(uint *)((iVar4 << 2 & local_8c + iVar27 >> 0x12 |
                                (local_88 + iVar23 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
             uVar7 != uVar25)) {
            uVar29 = puVar41[1];
            uVar24 = ((int)((local_a0 + iVar11 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                     (local_a8 + iVar14 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            uVar28 = ((int)((uVar7 >> 8 & 0xff) * (local_9c + iVar12 >> 0x10 & 0xffffU)) >> 8) +
                     (local_ac + iVar15 >> 0x10);
            if (0xff < (ushort)uVar28) {
              uVar28 = 0xff;
            }
            local_90 = ((int)((uVar7 & 0xff) * (local_a4 + iVar13 >> 0x10 & 0xffffU)) >> 8) +
                       (local_b0 + iVar16 >> 0x10);
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar34 = (int)sVar3;
            iVar31 = 0x100 - iVar34;
            iVar35 = 0x100 - local_68;
            puVar41[1] = (((int)(((uVar24 & 0xffff) * iVar31 + (uVar29 >> 0x10) * iVar34 >> 8 &
                                 0xffff) * iVar35 + uVar39 * local_68) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar28 & 0xffff) * iVar31 + (uVar29 >> 8 & 0xff) * iVar34 >> 8 &
                               0xffff) * iVar35 + uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar29 & 0xff) * iVar34 + (local_90 & 0xffff) * iVar31 >> 8 &
                               0xffff) * iVar35 + local_60 * local_68) >> 8 & 0xffffU;
            puVar40[1] = uVar9;
          }
          local_94 = local_94 + iVar20 + iVar20;
          local_a0 = local_a0 + iVar11 + iVar11;
          local_9c = local_9c + iVar12 + iVar12;
          local_a4 = local_a4 + iVar13 + iVar13;
          local_a8 = local_a8 + iVar14 + iVar14;
          local_ac = local_ac + iVar15 + iVar15;
          local_b0 = local_b0 + iVar16 + iVar16;
          iVar31 = local_8c + iVar27 + iVar27;
          iVar34 = local_88 + iVar23 + iVar23;
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if ((uVar9 < puVar40[2]) &&
             (uVar7 = *(uint *)((iVar4 << 2 & iVar31 >> 0x12 |
                                (iVar34 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
             uVar7 != uVar25)) {
            uVar29 = puVar41[2];
            uVar24 = ((int)((local_a0 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                     (local_a8 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            uVar28 = ((int)((uVar7 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU)) >> 8) +
                     (local_ac >> 0x10);
            if (0xff < (ushort)uVar28) {
              uVar28 = 0xff;
            }
            local_90 = ((int)((uVar7 & 0xff) * (local_a4 >> 0x10 & 0xffffU)) >> 8) +
                       (local_b0 >> 0x10);
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar36 = (int)sVar3;
            iVar35 = 0x100 - iVar36;
            iVar37 = 0x100 - local_68;
            puVar41[2] = (((int)(((uVar24 & 0xffff) * iVar35 + (uVar29 >> 0x10) * iVar36 >> 8 &
                                 0xffff) * iVar37 + uVar39 * local_68) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar28 & 0xffff) * iVar35 + (uVar29 >> 8 & 0xff) * iVar36 >> 8 &
                               0xffff) * iVar37 + uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar29 & 0xff) * iVar36 + (local_90 & 0xffff) * iVar35 >> 8 &
                               0xffff) * iVar37 + local_60 * local_68) >> 8 & 0xffffU;
            puVar40[2] = uVar9;
          }
          local_94 = local_94 + iVar20;
          local_a0 = local_a0 + iVar11;
          local_9c = local_9c + iVar12;
          local_a4 = local_a4 + iVar13;
          local_a8 = local_a8 + iVar14;
          local_ac = local_ac + iVar15;
          local_b0 = local_b0 + iVar16;
          iVar31 = iVar31 + iVar27;
          iVar34 = iVar34 + iVar23;
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if ((uVar9 < puVar40[3]) &&
             (uVar7 = *(uint *)((iVar4 << 2 & iVar31 >> 0x12 |
                                (iVar34 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
             uVar7 != uVar25)) {
            uVar29 = puVar41[3];
            uVar24 = ((int)((local_a0 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                     (local_a8 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            uVar28 = ((int)((uVar7 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU)) >> 8) +
                     (local_ac >> 0x10);
            if (0xff < (ushort)uVar28) {
              uVar28 = 0xff;
            }
            local_bc = ((int)((uVar7 & 0xff) * (local_a4 >> 0x10 & 0xffffU)) >> 8) +
                       (local_b0 >> 0x10);
            if (0xff < (ushort)local_bc) {
              local_bc = 0xff;
            }
            iVar38 = (int)sVar3;
            iVar35 = 0x100 - iVar38;
            iVar37 = 0x100 - local_68;
            iVar36 = ((uVar29 >> 0x10) * iVar38 + (uVar24 & 0xffff) * iVar35 >> 8 & 0xffff) * iVar37
                     + uVar39 * local_68;
            puVar41[3] = ((iVar36 >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)(char)((uint)iVar36 >> 0x18),
                                        (short)((uVar28 & 0xffff) * iVar35 +
                                                (uVar29 >> 8 & 0xff) * iVar38 >> 8) * (short)iVar37)
                              + uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar29 & 0xff) * iVar38 + (local_bc & 0xffff) * iVar35 >> 8 &
                               0xffff) * iVar37 + local_60 * local_68) >> 8 & 0xffffU;
            puVar40[3] = uVar9;
          }
          local_94 = local_94 + iVar20;
          local_a0 = local_a0 + iVar11;
          local_9c = local_9c + iVar12;
          local_a4 = local_a4 + iVar13;
          local_a8 = local_a8 + iVar14;
          local_ac = local_ac + iVar15;
          local_b0 = local_b0 + iVar16;
          iVar31 = iVar31 + iVar27;
          iVar34 = iVar34 + iVar23;
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if ((uVar9 < puVar40[4]) &&
             (uVar7 = *(uint *)((iVar4 << 2 & iVar31 >> 0x12 |
                                (iVar34 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
             uVar7 != uVar25)) {
            uVar29 = puVar41[4];
            uVar24 = ((int)((local_a0 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                     (local_a8 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            uVar28 = ((int)((uVar7 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU)) >> 8) +
                     (local_ac >> 0x10);
            if (0xff < (ushort)uVar28) {
              uVar28 = 0xff;
            }
            local_bc = ((int)((uVar7 & 0xff) * (local_a4 >> 0x10 & 0xffffU)) >> 8) +
                       (local_b0 >> 0x10);
            if (0xff < (ushort)local_bc) {
              local_bc = 0xff;
            }
            iVar38 = (int)sVar3;
            iVar35 = 0x100 - iVar38;
            iVar37 = 0x100 - local_68;
            iVar36 = ((uVar29 >> 0x10) * iVar38 + (uVar24 & 0xffff) * iVar35 >> 8 & 0xffff) * iVar37
                     + uVar39 * local_68;
            puVar41[4] = ((iVar36 >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)(char)((uint)iVar36 >> 0x18),
                                        (short)((uVar28 & 0xffff) * iVar35 +
                                                (uVar29 >> 8 & 0xff) * iVar38 >> 8) * (short)iVar37)
                              + uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar29 & 0xff) * iVar38 + (local_bc & 0xffff) * iVar35 >> 8 &
                               0xffff) * iVar37 + local_60 * local_68) >> 8 & 0xffffU;
            puVar40[4] = uVar9;
          }
          local_94 = local_94 + iVar20;
          local_a0 = local_a0 + iVar11;
          local_9c = local_9c + iVar12;
          local_a4 = local_a4 + iVar13;
          local_a8 = local_a8 + iVar14;
          local_ac = local_ac + iVar15;
          local_b0 = local_b0 + iVar16;
          iVar31 = iVar31 + iVar27;
          iVar34 = iVar34 + iVar23;
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if ((uVar9 < puVar40[5]) &&
             (uVar7 = *(uint *)((iVar4 << 2 & iVar31 >> 0x12 |
                                (iVar34 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
             uVar7 != uVar25)) {
            uVar29 = puVar41[5];
            uVar24 = ((int)((local_a0 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                     (local_a8 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            uVar28 = ((int)((uVar7 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU)) >> 8) +
                     (local_ac >> 0x10);
            if (0xff < (ushort)uVar28) {
              uVar28 = 0xff;
            }
            local_bc = ((int)((uVar7 & 0xff) * (local_a4 >> 0x10 & 0xffffU)) >> 8) +
                       (local_b0 >> 0x10);
            if (0xff < (ushort)local_bc) {
              local_bc = 0xff;
            }
            iVar38 = (int)sVar3;
            iVar35 = 0x100 - iVar38;
            iVar37 = 0x100 - local_68;
            iVar36 = ((uVar29 >> 0x10) * iVar38 + (uVar24 & 0xffff) * iVar35 >> 8 & 0xffff) * iVar37
                     + uVar39 * local_68;
            puVar41[5] = ((iVar36 >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)(char)((uint)iVar36 >> 0x18),
                                        (short)((uVar28 & 0xffff) * iVar35 +
                                                (uVar29 >> 8 & 0xff) * iVar38 >> 8) * (short)iVar37)
                              + uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar29 & 0xff) * iVar38 + (local_bc & 0xffff) * iVar35 >> 8 &
                               0xffff) * iVar37 + local_60 * local_68) >> 8 & 0xffffU;
            puVar40[5] = uVar9;
          }
          local_94 = local_94 + iVar20;
          local_a0 = local_a0 + iVar11;
          local_9c = local_9c + iVar12;
          local_a4 = local_a4 + iVar13;
          local_a8 = local_a8 + iVar14;
          local_ac = local_ac + iVar15;
          local_b0 = local_b0 + iVar16;
          iVar31 = iVar31 + iVar27;
          iVar34 = iVar34 + iVar23;
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if ((uVar9 < puVar40[6]) &&
             (uVar7 = *(uint *)((iVar4 << 2 & iVar31 >> 0x12 |
                                (iVar34 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
             uVar7 != uVar25)) {
            uVar29 = puVar41[6];
            uVar24 = ((int)((local_a0 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                     (local_a8 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            uVar28 = ((int)((uVar7 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU)) >> 8) +
                     (local_ac >> 0x10);
            if (0xff < (ushort)uVar28) {
              uVar28 = 0xff;
            }
            local_bc = ((int)((uVar7 & 0xff) * (local_a4 >> 0x10 & 0xffffU)) >> 8) +
                       (local_b0 >> 0x10);
            if (0xff < (ushort)local_bc) {
              local_bc = 0xff;
            }
            iVar38 = (int)sVar3;
            iVar35 = 0x100 - iVar38;
            iVar37 = 0x100 - local_68;
            iVar36 = ((uVar29 >> 0x10) * iVar38 + (uVar24 & 0xffff) * iVar35 >> 8 & 0xffff) * iVar37
                     + uVar39 * local_68;
            puVar41[6] = ((iVar36 >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)(char)((uint)iVar36 >> 0x18),
                                        (short)((uVar28 & 0xffff) * iVar35 +
                                                (uVar29 >> 8 & 0xff) * iVar38 >> 8) * (short)iVar37)
                              + uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar29 & 0xff) * iVar38 + (local_bc & 0xffff) * iVar35 >> 8 &
                               0xffff) * iVar37 + local_60 * local_68) >> 8 & 0xffffU;
            puVar40[6] = uVar9;
          }
          local_94 = local_94 + iVar20;
          local_a0 = local_a0 + iVar11;
          local_9c = local_9c + iVar12;
          local_a4 = local_a4 + iVar13;
          local_a8 = local_a8 + iVar14;
          local_ac = local_ac + iVar15;
          local_b0 = local_b0 + iVar16;
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if ((uVar9 < puVar40[7]) &&
             (uVar7 = *(uint *)((iVar4 << 2 & iVar31 + iVar27 >> 0x12 |
                                (iVar34 + iVar23 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
             uVar7 != uVar25)) {
            uVar29 = puVar41[7];
            uVar24 = ((int)((local_a0 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                     (local_a8 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            uVar28 = ((int)((uVar7 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU)) >> 8) +
                     (local_ac >> 0x10);
            if (0xff < (ushort)uVar28) {
              uVar28 = 0xff;
            }
            local_7c = ((int)((uVar7 & 0xff) * (local_a4 >> 0x10 & 0xffffU)) >> 8) +
                       (local_b0 >> 0x10);
            if (0xff < (ushort)local_7c) {
              local_7c = 0xff;
            }
            iVar27 = (int)sVar3;
            iVar23 = 0x100 - iVar27;
            iVar31 = 0x100 - local_68;
            puVar41[7] = (((int)(((uVar29 >> 0x10) * iVar27 + (uVar24 & 0xffff) * iVar23 >> 8 &
                                 0xffff) * iVar31 + uVar39 * local_68) >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)(uVar33 * local_68 >> 0x10),
                                        (short)((uVar28 & 0xffff) * iVar23 +
                                                (uVar29 >> 8 & 0xff) * iVar27 >> 8) * (short)iVar31)
                              + uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar29 & 0xff) * iVar27 + (local_7c & 0xffff) * iVar23 >> 8 &
                               0xffff) * iVar31 + local_60 * local_68) >> 8 & 0xffffU;
            puVar40[7] = uVar9;
          }
          local_94 = local_94 + iVar20;
          puVar41 = puVar41 + 8;
          local_a0 = local_a0 + iVar11;
          local_9c = local_9c + iVar12;
          local_a4 = local_a4 + iVar13;
          local_a8 = local_a8 + iVar14;
          local_ac = local_ac + iVar15;
          puVar40 = puVar40 + 8;
          local_b0 = local_b0 + iVar16;
          local_8c = iVar21;
          local_88 = iVar22;
        }
        uVar10 = uVar10 & 7;
        if (uVar10 != 0) {
          iVar19 = (int)(local_2c + (iVar19 >> 3) * uVar10) >> 9;
          iVar21 = (((int)((iVar17 >> 3) * uVar10 + local_74) / iVar19) * 0x40000 - local_8c) /
                   (int)uVar10;
          iVar18 = (((int)((iVar18 >> 3) * uVar10 + local_b8) / iVar19) * 0x40000 - local_88) /
                   (int)uVar10;
          if (uVar10 - 1 < 7) {
            sVar30 = sVar3 >> 0xf;
            switch(uVar10) {
            case 7:
              if ((uVar9 < *puVar40) &&
                 (uVar10 = *(uint *)((iVar4 * 4 & local_8c >> 0x12 |
                                     (local_88 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
                 uVar10 != uVar25)) {
                uVar7 = *puVar41;
                uVar29 = ((int)((local_a0 >> 0x10 & 0xffffU) * (uVar10 >> 0x10)) >> 8) +
                         (local_a8 >> 0x10);
                if (0xff < (ushort)uVar29) {
                  uVar29 = 0xff;
                }
                local_b8._0_2_ =
                     (short)((uVar10 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU) >> 8) +
                     (short)((uint)local_ac >> 0x10);
                if (0xff < (ushort)local_b8) {
                  local_b8._0_2_ = 0xff;
                }
                local_74 = ((int)((uVar10 & 0xff) * (local_a4 >> 0x10 & 0xffffU)) >> 8) +
                           (local_b0 >> 0x10);
                if (0xff < (ushort)local_74) {
                  local_74 = 0xff;
                }
                iVar17 = 0x100 - sVar3;
                iVar19 = 0x100 - local_68;
                *puVar41 = (((int)(((uVar7 >> 0x10) * (int)sVar3 + (uVar29 & 0xffff) * iVar17 >> 8 &
                                   0xffff) * iVar19 + uVar39 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar30,(ushort)local_b8 * (short)iVar17) +
                                  (uVar7 >> 8 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar19 +
                                uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar30,((ushort)uVar7 & 0xff) * sVar3) +
                                  (local_74 & 0xffff) * iVar17 >> 8 & 0xffff) * iVar19 +
                                local_60 * local_68) >> 8 & 0xffffU;
                *puVar40 = uVar9;
              }
              local_94 = local_94 + iVar20;
              puVar40 = puVar40 + 1;
              local_a0 = local_a0 + iVar11;
              local_9c = local_9c + iVar12;
              local_a4 = local_a4 + iVar13;
              local_a8 = local_a8 + iVar14;
              local_ac = local_ac + iVar15;
              local_b0 = local_b0 + iVar16;
              local_8c = iVar21 + local_8c;
              local_88 = iVar18 + local_88;
              puVar41 = puVar41 + 1;
            case 6:
              uVar9 = (ushort)((uint)local_94 >> 0x10);
              if ((uVar9 < *puVar40) &&
                 (uVar10 = *(uint *)((iVar4 * 4 & local_8c >> 0x12 |
                                     (local_88 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
                 uVar10 != uVar25)) {
                uVar7 = *puVar41;
                uVar29 = ((int)((local_a0 >> 0x10 & 0xffffU) * (uVar10 >> 0x10)) >> 8) +
                         (local_a8 >> 0x10);
                if (0xff < (ushort)uVar29) {
                  uVar29 = 0xff;
                }
                local_b8._0_2_ =
                     (short)((uVar10 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU) >> 8) +
                     (short)((uint)local_ac >> 0x10);
                if (0xff < (ushort)local_b8) {
                  local_b8._0_2_ = 0xff;
                }
                local_b4 = ((int)((uVar10 & 0xff) * (local_a4 >> 0x10 & 0xffffU)) >> 8) +
                           (local_b0 >> 0x10);
                if (0xff < (ushort)local_b4) {
                  local_b4 = 0xff;
                }
                iVar17 = 0x100 - sVar3;
                iVar19 = 0x100 - local_68;
                *puVar41 = (((int)(((uVar7 >> 0x10) * (int)sVar3 + (uVar29 & 0xffff) * iVar17 >> 8 &
                                   0xffff) * iVar19 + uVar39 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar30,(ushort)local_b8 * (short)iVar17) +
                                  (uVar7 >> 8 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar19 +
                                uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar30,((ushort)uVar7 & 0xff) * sVar3) +
                                  (local_b4 & 0xffff) * iVar17 >> 8 & 0xffff) * iVar19 +
                                local_60 * local_68) >> 8 & 0xffffU;
                *puVar40 = uVar9;
              }
              local_94 = local_94 + iVar20;
              puVar40 = puVar40 + 1;
              local_a0 = local_a0 + iVar11;
              local_9c = local_9c + iVar12;
              local_a4 = local_a4 + iVar13;
              local_a8 = local_a8 + iVar14;
              local_ac = local_ac + iVar15;
              local_b0 = local_b0 + iVar16;
              local_8c = local_8c + iVar21;
              local_88 = local_88 + iVar18;
              puVar41 = puVar41 + 1;
            case 5:
              uVar9 = (ushort)((uint)local_94 >> 0x10);
              if ((uVar9 < *puVar40) &&
                 (uVar10 = *(uint *)((iVar4 * 4 & local_8c >> 0x12 |
                                     (local_88 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
                 uVar10 != uVar25)) {
                uVar7 = *puVar41;
                uVar29 = ((int)((local_a0 >> 0x10 & 0xffffU) * (uVar10 >> 0x10)) >> 8) +
                         (local_a8 >> 0x10);
                if (0xff < (ushort)uVar29) {
                  uVar29 = 0xff;
                }
                local_b8._0_2_ =
                     (short)((uVar10 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU) >> 8) +
                     (short)((uint)local_ac >> 0x10);
                if (0xff < (ushort)local_b8) {
                  local_b8._0_2_ = 0xff;
                }
                local_b4 = ((int)((uVar10 & 0xff) * (local_a4 >> 0x10 & 0xffffU)) >> 8) +
                           (local_b0 >> 0x10);
                if (0xff < (ushort)local_b4) {
                  local_b4 = 0xff;
                }
                iVar17 = 0x100 - sVar3;
                iVar19 = 0x100 - local_68;
                *puVar41 = (((int)(((uVar7 >> 0x10) * (int)sVar3 + (uVar29 & 0xffff) * iVar17 >> 8 &
                                   0xffff) * iVar19 + uVar39 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar30,(ushort)local_b8 * (short)iVar17) +
                                  (uVar7 >> 8 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar19 +
                                uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar30,((ushort)uVar7 & 0xff) * sVar3) +
                                  (local_b4 & 0xffff) * iVar17 >> 8 & 0xffff) * iVar19 +
                                local_60 * local_68) >> 8 & 0xffffU;
                *puVar40 = uVar9;
              }
              local_94 = local_94 + iVar20;
              puVar40 = puVar40 + 1;
              local_a0 = local_a0 + iVar11;
              local_9c = local_9c + iVar12;
              local_a4 = local_a4 + iVar13;
              local_a8 = local_a8 + iVar14;
              local_ac = local_ac + iVar15;
              local_b0 = local_b0 + iVar16;
              local_8c = local_8c + iVar21;
              local_88 = local_88 + iVar18;
              puVar41 = puVar41 + 1;
            case 4:
              uVar9 = (ushort)((uint)local_94 >> 0x10);
              if ((uVar9 < *puVar40) &&
                 (uVar10 = *(uint *)((iVar4 * 4 & local_8c >> 0x12 |
                                     (local_88 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
                 uVar10 != uVar25)) {
                uVar7 = *puVar41;
                uVar29 = ((int)((local_a0 >> 0x10 & 0xffffU) * (uVar10 >> 0x10)) >> 8) +
                         (local_a8 >> 0x10);
                if (0xff < (ushort)uVar29) {
                  uVar29 = 0xff;
                }
                local_b8._0_2_ =
                     (short)((uVar10 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU) >> 8) +
                     (short)((uint)local_ac >> 0x10);
                if (0xff < (ushort)local_b8) {
                  local_b8._0_2_ = 0xff;
                }
                local_b4._0_2_ =
                     (short)((uVar10 & 0xff) * (local_a4 >> 0x10 & 0xffffU) >> 8) +
                     (short)((uint)local_b0 >> 0x10);
                if (0xff < (ushort)local_b4) {
                  local_b4._0_2_ = 0xff;
                }
                iVar19 = 0x100 - sVar3;
                sVar8 = (short)iVar19;
                iVar17 = 0x100 - local_68;
                *puVar41 = (((int)(((uVar29 & 0xffff) * iVar19 + (uVar7 >> 0x10) * (int)sVar3 >> 8 &
                                   0xffff) * iVar17 + uVar39 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar30,(ushort)local_b8 * sVar8) +
                                  (uVar7 >> 8 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar17 +
                                uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar30,(ushort)local_b4 * sVar8) +
                                  (uVar7 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar17 +
                                local_60 * local_68) >> 8 & 0xffffU;
                *puVar40 = uVar9;
              }
              local_94 = local_94 + iVar20;
              puVar40 = puVar40 + 1;
              local_a0 = local_a0 + iVar11;
              local_9c = local_9c + iVar12;
              local_a4 = local_a4 + iVar13;
              local_a8 = local_a8 + iVar14;
              local_ac = local_ac + iVar15;
              local_b0 = local_b0 + iVar16;
              local_8c = local_8c + iVar21;
              local_88 = local_88 + iVar18;
              puVar41 = puVar41 + 1;
            case 3:
              uVar9 = (ushort)((uint)local_94 >> 0x10);
              if ((uVar9 < *puVar40) &&
                 (uVar10 = *(uint *)((iVar4 * 4 & local_8c >> 0x12 |
                                     (local_88 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
                 uVar10 != uVar25)) {
                uVar7 = *puVar41;
                uVar29 = ((int)((local_a0 >> 0x10 & 0xffffU) * (uVar10 >> 0x10)) >> 8) +
                         (local_a8 >> 0x10);
                if (0xff < (ushort)uVar29) {
                  uVar29 = 0xff;
                }
                local_b8._0_2_ =
                     (short)((uVar10 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU) >> 8) +
                     (short)((uint)local_ac >> 0x10);
                if (0xff < (ushort)local_b8) {
                  local_b8._0_2_ = 0xff;
                }
                local_b4._0_2_ =
                     (short)((uVar10 & 0xff) * (local_a4 >> 0x10 & 0xffffU) >> 8) +
                     (short)((uint)local_b0 >> 0x10);
                if (0xff < (ushort)local_b4) {
                  local_b4._0_2_ = 0xff;
                }
                iVar19 = 0x100 - sVar3;
                sVar8 = (short)iVar19;
                iVar17 = 0x100 - local_68;
                *puVar41 = (((int)(((uVar29 & 0xffff) * iVar19 + (uVar7 >> 0x10) * (int)sVar3 >> 8 &
                                   0xffff) * iVar17 + uVar39 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar30,(ushort)local_b8 * sVar8) +
                                  (uVar7 >> 8 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar17 +
                                uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar30,(ushort)local_b4 * sVar8) +
                                  (uVar7 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar17 +
                                local_60 * local_68) >> 8 & 0xffffU;
                *puVar40 = uVar9;
              }
              local_94 = local_94 + iVar20;
              puVar40 = puVar40 + 1;
              local_a0 = local_a0 + iVar11;
              local_9c = local_9c + iVar12;
              local_a4 = local_a4 + iVar13;
              local_a8 = local_a8 + iVar14;
              local_ac = local_ac + iVar15;
              local_b0 = local_b0 + iVar16;
              local_8c = local_8c + iVar21;
              local_88 = local_88 + iVar18;
              puVar41 = puVar41 + 1;
            case 2:
              uVar9 = (ushort)((uint)local_94 >> 0x10);
              if ((uVar9 < *puVar40) &&
                 (uVar10 = *(uint *)((iVar4 * 4 & local_8c >> 0x12 |
                                     (local_88 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
                 uVar10 != uVar25)) {
                uVar7 = *puVar41;
                uVar29 = ((int)((local_a0 >> 0x10 & 0xffffU) * (uVar10 >> 0x10)) >> 8) +
                         (local_a8 >> 0x10);
                if (0xff < (ushort)uVar29) {
                  uVar29 = 0xff;
                }
                local_b8._0_2_ =
                     (short)((uVar10 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU) >> 8) +
                     (short)((uint)local_ac >> 0x10);
                if (0xff < (ushort)local_b8) {
                  local_b8._0_2_ = 0xff;
                }
                local_b4._0_2_ =
                     (short)((uVar10 & 0xff) * (local_a4 >> 0x10 & 0xffffU) >> 8) +
                     (short)((uint)local_b0 >> 0x10);
                if (0xff < (ushort)local_b4) {
                  local_b4._0_2_ = 0xff;
                }
                iVar19 = 0x100 - sVar3;
                sVar8 = (short)iVar19;
                iVar17 = 0x100 - local_68;
                *puVar41 = (((int)(((uVar29 & 0xffff) * iVar19 + (uVar7 >> 0x10) * (int)sVar3 >> 8 &
                                   0xffff) * iVar17 + uVar39 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar30,(ushort)local_b8 * sVar8) +
                                  (uVar7 >> 8 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar17 +
                                uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar30,(ushort)local_b4 * sVar8) +
                                  (uVar7 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar17 +
                                local_60 * local_68) >> 8 & 0xffffU;
                *puVar40 = uVar9;
              }
              local_94 = local_94 + iVar20;
              puVar40 = puVar40 + 1;
              local_a0 = local_a0 + iVar11;
              local_9c = local_9c + iVar12;
              local_a4 = local_a4 + iVar13;
              local_a8 = local_a8 + iVar14;
              local_ac = local_ac + iVar15;
              local_b0 = local_b0 + iVar16;
              local_8c = local_8c + iVar21;
              local_88 = local_88 + iVar18;
              puVar41 = puVar41 + 1;
            case 1:
              uVar9 = (ushort)((uint)local_94 >> 0x10);
              if ((uVar9 < *puVar40) &&
                 (uVar5 = *(uint *)((iVar4 * 4 & local_8c >> 0x12 |
                                    (local_88 >> 0x14 & uVar5) << (bVar26 & 0x1f)) + iVar32),
                 uVar5 != uVar25)) {
                uVar10 = *puVar41;
                local_b4._0_2_ =
                     (short)((local_a0 >> 0x10 & 0xffffU) * (uVar5 >> 0x10) >> 8) +
                     (short)((uint)local_a8 >> 0x10);
                if (0xff < (ushort)local_b4) {
                  local_b4._0_2_ = 0xff;
                }
                uVar25 = ((int)((uVar5 >> 8 & 0xff) * (local_9c >> 0x10 & 0xffffU)) >> 8) +
                         (local_ac >> 0x10);
                if (0xff < (ushort)uVar25) {
                  uVar25 = 0xff;
                }
                local_74._0_2_ =
                     (short)((uVar5 & 0xff) * (local_a4 >> 0x10 & 0xffffU) >> 8) +
                     (short)((uint)local_b0 >> 0x10);
                if (0xff < (ushort)local_74) {
                  local_74._0_2_ = 0xff;
                }
                sVar8 = (short)(0x100 - sVar3);
                iVar32 = 0x100 - local_68;
                *puVar41 = (((int)((CONCAT22(sVar30,(ushort)local_b4 * sVar8) +
                                    (uVar10 >> 0x10) * (int)sVar3 >> 8 & 0xffff) * iVar32 +
                                  uVar39 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar25 & 0xffff) * (0x100 - sVar3) +
                                  (uVar10 >> 8 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar32 +
                                uVar33 * local_68) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar30,(ushort)local_74 * sVar8) +
                                  (uVar10 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar32 +
                                local_60 * local_68) >> 8 & 0xffffU;
                *puVar40 = uVar9;
              }
            }
          }
        }
      }
    }
  }
  return;
}


