
/* ==== FUN_007a6560 @ 007a6560 ==== 
 * signature: undefined __thiscall FUN_007a6560(void * this, int param_1, int param_2)
 * body: 007a6560-007a88ff
 */

void __thiscall FUN_007a6560(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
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
  byte bVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  short sVar29;
  uint *puVar30;
  uint *puVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  longlong lVar36;
  longlong lVar37;
  uint local_c0;
  int local_bc;
  uint local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  uint local_48;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  
  iVar16 = *(int *)((int)this + 0xc);
  iVar35 = *(int *)((int)this + 0x10);
  uVar34 = *(uint *)((int)this + 0x14);
  uVar3 = *(undefined4 *)((int)this + 0x18);
  lVar36 = __ftol();
  lVar37 = __ftol();
  uVar18 = (int)lVar37 - (int)lVar36;
  if (uVar18 != 0) {
    local_a8 = *(int *)(param_1 + 0x2c);
    sVar2 = *(short *)((int)this + 0x1c);
    local_94 = *(int *)(param_1 + 0x24);
    local_ac = *(int *)(param_1 + 0x34);
    local_b0 = *(int *)(param_1 + 0x30);
    local_b4 = *(int *)(param_1 + 0x38);
    local_bc = *(int *)(param_1 + 0x28);
    iVar4 = (*(int *)(param_2 + 0x24) - local_94) / (int)uVar18;
    iVar5 = (*(int *)(param_2 + 0x28) - local_bc) / (int)uVar18;
    iVar6 = (*(int *)(param_2 + 0x2c) - local_a8) / (int)uVar18;
    iVar7 = (*(int *)(param_2 + 0x30) - local_b0) / (int)uVar18;
    iVar8 = (*(int *)(param_2 + 0x34) - local_ac) / (int)uVar18;
    iVar9 = (*(int *)(param_2 + 0x38) - local_b4) / (int)uVar18;
    local_40 = (uint)*(ushort *)((int)this + 0x20);
    local_3c = (uint)*(ushort *)((int)this + 0x24);
    local_48 = (uint)*(ushort *)((int)this + 0x1e);
    local_38 = (uint)*(ushort *)((int)this + 0x22);
    puVar31 = (uint *)(*(int *)this + (int)lVar36 * 4);
    local_30 = *(int *)(param_1 + 0x1c);
    local_9c = *(int *)(param_1 + 0x18);
    local_98 = *(int *)(param_1 + 0x20);
    iVar10 = ((*(int *)(param_2 + 0x18) - local_9c) / (int)uVar18) * 8;
    iVar11 = ((*(int *)(param_2 + 0x1c) - local_30) / (int)uVar18) * 8;
    iVar12 = ((*(int *)(param_2 + 0x20) - local_98) / (int)uVar18) * 8;
    puVar1 = puVar31 + (uVar18 & 0xfffffff8);
    local_34 = local_9c / (local_98 >> 9) << 0x12;
    local_a0 = local_30 / (local_98 >> 9) << 0x12;
    bVar17 = (byte)uVar3;
    if (puVar31 != puVar1) {
      iVar19 = local_40 * local_48;
      iVar20 = local_38 * local_48;
      iVar32 = (int)sVar2;
      iVar33 = 0x100 - iVar32;
      iVar28 = 0x100 - local_48;
      iVar21 = local_3c * local_48;
      puVar30 = puVar31;
      local_28 = local_a0;
      do {
        local_9c = local_9c + iVar10;
        local_30 = local_30 + iVar11;
        local_98 = local_98 + iVar12;
        iVar13 = (local_9c / (local_98 >> 9)) * 0x40000;
        local_a0 = (local_30 / (local_98 >> 9)) * 0x40000;
        iVar14 = iVar13 - local_34 >> 3;
        iVar15 = local_a0 - local_28 >> 3;
        uVar27 = *(uint *)((local_34 >> 0x12 & iVar35 << 2 |
                           (local_28 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
        uVar26 = *puVar30;
        uVar22 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) + (local_b0 >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        local_c0._0_2_ =
             (short)((uVar27 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU) >> 8) +
             (short)((uint)local_ac >> 0x10);
        if (0xff < (ushort)local_c0) {
          local_c0._0_2_ = 0xff;
        }
        local_b8 = ((int)((uVar27 & 0xff) * (local_a8 >> 0x10 & 0xffffU)) >> 8) + (local_b4 >> 0x10)
        ;
        if (0xff < (ushort)local_b8) {
          local_b8 = 0xff;
        }
        sVar29 = (short)iVar33;
        iVar23 = (uVar26 >> 8 & 0xff) * iVar32;
        *puVar30 = (((int)(((uVar26 >> 0x10) * iVar32 + (uVar22 & 0xffff) * iVar33 >> 8 & 0xffff) *
                           iVar28 + iVar19) >> 8 & 0xffffU) << 8 |
                   (int)(((uint)(CONCAT22((short)((uint)iVar23 >> 0x10),(ushort)local_c0 * sVar29) +
                                iVar23) >> 8 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar26 & 0xff) * iVar32 + (local_b8 & 0xffff) * iVar33 >> 8 & 0xffff) *
                         iVar28 + iVar21) >> 8 & 0xffffU;
        uVar27 = puVar30[1];
        uVar26 = *(uint *)((local_34 + iVar14 >> 0x12 & iVar35 << 2 |
                           (local_28 + iVar15 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
        local_c0 = ((int)((local_94 + iVar4 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) +
                   (local_b0 + iVar7 >> 0x10);
        if (0xff < (ushort)local_c0) {
          local_c0 = 0xff;
        }
        uVar22 = ((int)((uVar26 >> 8 & 0xff) * (local_bc + iVar5 >> 0x10 & 0xffffU)) >> 8) +
                 (local_ac + iVar8 >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        local_b8 = ((int)((uVar26 & 0xff) * (local_a8 + iVar6 >> 0x10 & 0xffffU)) >> 8) +
                   (local_b4 + iVar9 >> 0x10);
        if (0xff < (ushort)local_b8) {
          local_b8 = 0xff;
        }
        local_94 = local_94 + iVar4 + iVar4;
        puVar30[1] = (((int)(((uVar27 >> 0x10) * iVar32 + (local_c0 & 0xffff) * iVar33 >> 8 & 0xffff
                             ) * iVar28 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xffff) * iVar33 + (uVar27 >> 8 & 0xff) * iVar32 >> 8 & 0xffff
                           ) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar27 & 0xff) * iVar32 + (local_b8 & 0xffff) * iVar33 >> 8 & 0xffff) *
                           iVar28 + iVar21) >> 8 & 0xffffU;
        local_bc = local_bc + iVar5 + iVar5;
        local_a8 = local_a8 + iVar6 + iVar6;
        local_b0 = local_b0 + iVar7 + iVar7;
        local_ac = local_ac + iVar8 + iVar8;
        local_b4 = local_b4 + iVar9 + iVar9;
        iVar23 = local_34 + iVar14 + iVar14;
        iVar24 = local_28 + iVar15 + iVar15;
        uVar27 = *(uint *)((iVar23 >> 0x12 & iVar35 << 2 |
                           (iVar24 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
        uVar26 = puVar30[2];
        uVar22 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) + (local_b0 >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        local_c0._0_2_ =
             (short)((uVar27 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU) >> 8) +
             (short)((uint)local_ac >> 0x10);
        if (0xff < (ushort)local_c0) {
          local_c0._0_2_ = 0xff;
        }
        local_b8 = ((int)((uVar27 & 0xff) * (local_a8 >> 0x10 & 0xffffU)) >> 8) + (local_b4 >> 0x10)
        ;
        if (0xff < (ushort)local_b8) {
          local_b8 = 0xff;
        }
        iVar25 = (uVar26 >> 8 & 0xff) * iVar32;
        puVar30[2] = (((int)(((uVar22 & 0xffff) * iVar33 + (uVar26 >> 0x10) * iVar32 >> 8 & 0xffff)
                             * iVar28 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uint)(CONCAT22((short)((uint)iVar25 >> 0x10),(ushort)local_c0 * sVar29)
                                  + iVar25) >> 8 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar26 & 0xff) * iVar32 + (local_b8 & 0xffff) * iVar33 >> 8 & 0xffff) *
                           iVar28 + iVar21) >> 8 & 0xffffU;
        local_94 = local_94 + iVar4;
        local_bc = local_bc + iVar5;
        local_a8 = local_a8 + iVar6;
        local_b0 = local_b0 + iVar7;
        local_ac = local_ac + iVar8;
        local_b4 = local_b4 + iVar9;
        iVar23 = iVar23 + iVar14;
        iVar24 = iVar24 + iVar15;
        uVar27 = *(uint *)((iVar23 >> 0x12 & iVar35 << 2 |
                           (iVar24 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
        uVar26 = puVar30[3];
        uVar22 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) + (local_b0 >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        local_c0._0_2_ =
             (short)((uVar27 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU) >> 8) +
             (short)((uint)local_ac >> 0x10);
        if (0xff < (ushort)local_c0) {
          local_c0._0_2_ = 0xff;
        }
        local_b8 = ((int)((uVar27 & 0xff) * (local_a8 >> 0x10 & 0xffffU)) >> 8) + (local_b4 >> 0x10)
        ;
        if (0xff < (ushort)local_b8) {
          local_b8 = 0xff;
        }
        iVar25 = (uVar26 >> 8 & 0xff) * iVar32;
        puVar30[3] = (((int)(((uVar22 & 0xffff) * iVar33 + (uVar26 >> 0x10) * iVar32 >> 8 & 0xffff)
                             * iVar28 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uint)(CONCAT22((short)((uint)iVar25 >> 0x10),(ushort)local_c0 * sVar29)
                                  + iVar25) >> 8 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar26 & 0xff) * iVar32 + (local_b8 & 0xffff) * iVar33 >> 8 & 0xffff) *
                           iVar28 + iVar21) >> 8 & 0xffffU;
        local_94 = local_94 + iVar4;
        local_bc = local_bc + iVar5;
        local_a8 = local_a8 + iVar6;
        local_b0 = local_b0 + iVar7;
        local_ac = local_ac + iVar8;
        local_b4 = local_b4 + iVar9;
        iVar23 = iVar23 + iVar14;
        iVar24 = iVar24 + iVar15;
        uVar27 = *(uint *)((iVar23 >> 0x12 & iVar35 << 2 |
                           (iVar24 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
        uVar26 = puVar30[4];
        uVar22 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) + (local_b0 >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        local_c0._0_2_ =
             (short)((uVar27 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU) >> 8) +
             (short)((uint)local_ac >> 0x10);
        if (0xff < (ushort)local_c0) {
          local_c0._0_2_ = 0xff;
        }
        local_b8 = ((int)((uVar27 & 0xff) * (local_a8 >> 0x10 & 0xffffU)) >> 8) + (local_b4 >> 0x10)
        ;
        if (0xff < (ushort)local_b8) {
          local_b8 = 0xff;
        }
        iVar25 = (uVar26 >> 8 & 0xff) * iVar32;
        puVar30[4] = (((int)(((uVar22 & 0xffff) * iVar33 + (uVar26 >> 0x10) * iVar32 >> 8 & 0xffff)
                             * iVar28 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uint)(CONCAT22((short)((uint)iVar25 >> 0x10),(ushort)local_c0 * sVar29)
                                  + iVar25) >> 8 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar26 & 0xff) * iVar32 + (local_b8 & 0xffff) * iVar33 >> 8 & 0xffff) *
                           iVar28 + iVar21) >> 8 & 0xffffU;
        local_94 = local_94 + iVar4;
        local_bc = local_bc + iVar5;
        local_a8 = local_a8 + iVar6;
        local_b0 = local_b0 + iVar7;
        local_ac = local_ac + iVar8;
        local_b4 = local_b4 + iVar9;
        iVar23 = iVar23 + iVar14;
        iVar24 = iVar24 + iVar15;
        uVar27 = *(uint *)((iVar23 >> 0x12 & iVar35 << 2 |
                           (iVar24 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
        uVar26 = puVar30[5];
        uVar22 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) + (local_b0 >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        local_c0._0_2_ =
             (short)((uVar27 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU) >> 8) +
             (short)((uint)local_ac >> 0x10);
        if (0xff < (ushort)local_c0) {
          local_c0._0_2_ = 0xff;
        }
        local_b8 = ((int)((uVar27 & 0xff) * (local_a8 >> 0x10 & 0xffffU)) >> 8) + (local_b4 >> 0x10)
        ;
        if (0xff < (ushort)local_b8) {
          local_b8 = 0xff;
        }
        iVar25 = (uVar26 >> 8 & 0xff) * iVar32;
        puVar30[5] = (((int)(((uVar22 & 0xffff) * iVar33 + (uVar26 >> 0x10) * iVar32 >> 8 & 0xffff)
                             * iVar28 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uint)(CONCAT22((short)((uint)iVar25 >> 0x10),(ushort)local_c0 * sVar29)
                                  + iVar25) >> 8 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar26 & 0xff) * iVar32 + (local_b8 & 0xffff) * iVar33 >> 8 & 0xffff) *
                           iVar28 + iVar21) >> 8 & 0xffffU;
        local_94 = local_94 + iVar4;
        local_bc = local_bc + iVar5;
        local_a8 = local_a8 + iVar6;
        local_b0 = local_b0 + iVar7;
        local_ac = local_ac + iVar8;
        local_b4 = local_b4 + iVar9;
        iVar23 = iVar23 + iVar14;
        iVar24 = iVar24 + iVar15;
        uVar27 = *(uint *)((iVar23 >> 0x12 & iVar35 << 2 |
                           (iVar24 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
        uVar26 = puVar30[6];
        uVar22 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) + (local_b0 >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        local_c0._0_2_ =
             (short)((uVar27 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU) >> 8) +
             (short)((uint)local_ac >> 0x10);
        if (0xff < (ushort)local_c0) {
          local_c0._0_2_ = 0xff;
        }
        local_b8 = ((int)((uVar27 & 0xff) * (local_a8 >> 0x10 & 0xffffU)) >> 8) + (local_b4 >> 0x10)
        ;
        if (0xff < (ushort)local_b8) {
          local_b8 = 0xff;
        }
        iVar25 = (uVar26 >> 8 & 0xff) * iVar32;
        puVar30[6] = (((int)(((uVar22 & 0xffff) * iVar33 + (uVar26 >> 0x10) * iVar32 >> 8 & 0xffff)
                             * iVar28 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uint)(CONCAT22((short)((uint)iVar25 >> 0x10),(ushort)local_c0 * sVar29)
                                  + iVar25) >> 8 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar26 & 0xff) * iVar32 + (local_b8 & 0xffff) * iVar33 >> 8 & 0xffff) *
                           iVar28 + iVar21) >> 8 & 0xffffU;
        local_94 = local_94 + iVar4;
        local_bc = local_bc + iVar5;
        local_a8 = local_a8 + iVar6;
        local_b0 = local_b0 + iVar7;
        local_ac = local_ac + iVar8;
        local_b4 = local_b4 + iVar9;
        uVar27 = *(uint *)((iVar14 + iVar23 >> 0x12 & iVar35 * 4 |
                           (iVar15 + iVar24 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
        uVar26 = puVar30[7];
        uVar22 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) + (local_b0 >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        local_c0._0_2_ =
             (short)((uVar27 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU) >> 8) +
             (short)((uint)local_ac >> 0x10);
        if (0xff < (ushort)local_c0) {
          local_c0._0_2_ = 0xff;
        }
        local_b8 = ((int)((uVar27 & 0xff) * (local_a8 >> 0x10 & 0xffffU)) >> 8) + (local_b4 >> 0x10)
        ;
        if (0xff < (ushort)local_b8) {
          local_b8 = 0xff;
        }
        puVar31 = puVar30 + 8;
        iVar14 = (uVar26 >> 8 & 0xff) * iVar32;
        puVar30[7] = (((int)(((uVar22 & 0xffff) * iVar33 + (uVar26 >> 0x10) * iVar32 >> 8 & 0xffff)
                             * iVar28 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uint)(CONCAT22((short)((uint)iVar14 >> 0x10),(ushort)local_c0 * sVar29)
                                  + iVar14) >> 8 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar26 & 0xff) * iVar32 + (local_b8 & 0xffff) * iVar33 >> 8 & 0xffff) *
                           iVar28 + iVar21) >> 8 & 0xffffU;
        local_94 = local_94 + iVar4;
        local_bc = local_bc + iVar5;
        local_a8 = local_a8 + iVar6;
        local_b0 = local_b0 + iVar7;
        local_ac = local_ac + iVar8;
        local_b4 = local_b4 + iVar9;
        puVar30 = puVar31;
        local_34 = iVar13;
        local_28 = local_a0;
      } while (puVar31 != puVar1);
    }
    uVar18 = uVar18 & 7;
    if (uVar18 != 0) {
      local_a4 = local_34;
      iVar12 = (int)(local_98 + (iVar12 >> 3) * uVar18) >> 9;
      iVar10 = (((int)((iVar10 >> 3) * uVar18 + local_9c) / iVar12) * 0x40000 - local_34) /
               (int)uVar18;
      iVar11 = (((int)((iVar11 >> 3) * uVar18 + local_30) / iVar12) * 0x40000 - local_a0) /
               (int)uVar18;
      if (uVar18 - 1 < 7) {
        sVar29 = sVar2 >> 0xf;
        switch(uVar18) {
        case 1:
          break;
        case 7:
          uVar18 = *puVar31;
          uVar27 = *(uint *)((local_34 >> 0x12 & iVar35 * 4 |
                             (local_a0 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
          uVar26 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) +
                   (local_b0 >> 0x10);
          if (0xff < (ushort)uVar26) {
            uVar26 = 0xff;
          }
          uVar22 = ((int)((uVar27 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU)) >> 8) +
                   (local_ac >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          local_2c = ((int)((uVar27 & 0xff) * (local_a8 >> 0x10 & 0xffffU)) >> 8) +
                     (local_b4 >> 0x10);
          if (0xff < (ushort)local_2c) {
            local_2c = 0xff;
          }
          iVar19 = (int)sVar2;
          iVar12 = 0x100 - iVar19;
          iVar20 = 0x100 - local_48;
          local_94 = local_94 + iVar4;
          local_a8 = local_a8 + iVar6;
          *puVar31 = (((int)(((uVar26 & 0xffff) * iVar12 + (uVar18 >> 0x10) * iVar19 >> 8 & 0xffff)
                             * iVar20 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xffff) * iVar12 + (uVar18 >> 8 & 0xff) * iVar19 >> 8 & 0xffff
                           ) * iVar20 + local_38 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar18 & 0xff) * iVar19 + (local_2c & 0xffff) * iVar12 >> 8 & 0xffff) *
                           iVar20 + local_3c * local_48) >> 8 & 0xffffU;
          local_bc = local_bc + iVar5;
          local_b0 = local_b0 + iVar7;
          local_ac = local_ac + iVar8;
          local_b4 = local_b4 + iVar9;
          local_a4 = iVar10 + local_34;
          local_a0 = iVar11 + local_a0;
          puVar31 = puVar31 + 1;
        case 6:
          uVar18 = *(uint *)((local_a4 >> 0x12 & iVar35 * 4 |
                             (local_a0 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
          uVar27 = *puVar31;
          uVar26 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar18 >> 0x10)) >> 8) +
                   (local_b0 >> 0x10);
          if (0xff < (ushort)uVar26) {
            uVar26 = 0xff;
          }
          uVar22 = ((int)((uVar18 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU)) >> 8) +
                   (local_ac >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          local_9c._0_2_ =
               (short)((uVar18 & 0xff) * (local_a8 >> 0x10 & 0xffffU) >> 8) +
               (short)((uint)local_b4 >> 0x10);
          if (0xff < (ushort)local_9c) {
            local_9c._0_2_ = 0xff;
          }
          iVar19 = (int)sVar2;
          iVar12 = 0x100 - iVar19;
          iVar20 = 0x100 - local_48;
          *puVar31 = (((int)(((uVar27 >> 0x10) * iVar19 + (uVar26 & 0xffff) * iVar12 >> 8 & 0xffff)
                             * iVar20 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xffff) * iVar12 + (uVar27 >> 8 & 0xff) * iVar19 >> 8 & 0xffff
                           ) * iVar20 + local_38 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22(sVar29,(ushort)local_9c * (short)iVar12) +
                            (uVar27 & 0xff) * iVar19 >> 8 & 0xffff) * iVar20 + local_3c * local_48)
                     >> 8 & 0xffffU;
          local_bc = local_bc + iVar5;
          local_94 = local_94 + iVar4;
          local_a8 = local_a8 + iVar6;
          local_b0 = local_b0 + iVar7;
          local_ac = local_ac + iVar8;
          local_a4 = local_a4 + iVar10;
          local_b4 = local_b4 + iVar9;
          local_a0 = local_a0 + iVar11;
          puVar31 = puVar31 + 1;
        case 5:
          uVar18 = *puVar31;
          uVar27 = *(uint *)((local_a4 >> 0x12 & iVar35 * 4 |
                             (local_a0 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
          uVar26 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) +
                   (local_b0 >> 0x10);
          if (0xff < (ushort)uVar26) {
            uVar26 = 0xff;
          }
          uVar22 = ((int)((uVar27 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU)) >> 8) +
                   (local_ac >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          local_9c._0_2_ =
               (short)((uVar27 & 0xff) * (local_a8 >> 0x10 & 0xffffU) >> 8) +
               (short)((uint)local_b4 >> 0x10);
          if (0xff < (ushort)local_9c) {
            local_9c._0_2_ = 0xff;
          }
          iVar19 = (int)sVar2;
          iVar12 = 0x100 - iVar19;
          iVar20 = 0x100 - local_48;
          *puVar31 = (((int)(((uVar18 >> 0x10) * iVar19 + (uVar26 & 0xffff) * iVar12 >> 8 & 0xffff)
                             * iVar20 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xffff) * iVar12 + (uVar18 >> 8 & 0xff) * iVar19 >> 8 & 0xffff
                           ) * iVar20 + local_38 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22(sVar29,(ushort)local_9c * (short)iVar12) +
                            (uVar18 & 0xff) * iVar19 >> 8 & 0xffff) * iVar20 + local_3c * local_48)
                     >> 8 & 0xffffU;
          local_bc = local_bc + iVar5;
          local_94 = local_94 + iVar4;
          local_a8 = local_a8 + iVar6;
          local_b0 = local_b0 + iVar7;
          local_ac = local_ac + iVar8;
          local_a4 = local_a4 + iVar10;
          local_b4 = local_b4 + iVar9;
          local_a0 = local_a0 + iVar11;
          puVar31 = puVar31 + 1;
        case 4:
          uVar18 = *puVar31;
          uVar27 = *(uint *)((local_a4 >> 0x12 & iVar35 * 4 |
                             (local_a0 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
          uVar26 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) +
                   (local_b0 >> 0x10);
          if (0xff < (ushort)uVar26) {
            uVar26 = 0xff;
          }
          uVar22 = ((int)((uVar27 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU)) >> 8) +
                   (local_ac >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          local_9c._0_2_ =
               (short)((uVar27 & 0xff) * (local_a8 >> 0x10 & 0xffffU) >> 8) +
               (short)((uint)local_b4 >> 0x10);
          if (0xff < (ushort)local_9c) {
            local_9c._0_2_ = 0xff;
          }
          iVar19 = (int)sVar2;
          iVar12 = 0x100 - iVar19;
          iVar20 = 0x100 - local_48;
          *puVar31 = (((int)(((uVar18 >> 0x10) * iVar19 + (uVar26 & 0xffff) * iVar12 >> 8 & 0xffff)
                             * iVar20 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xffff) * iVar12 + (uVar18 >> 8 & 0xff) * iVar19 >> 8 & 0xffff
                           ) * iVar20 + local_38 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22(sVar29,(ushort)local_9c * (short)iVar12) +
                            (uVar18 & 0xff) * iVar19 >> 8 & 0xffff) * iVar20 + local_3c * local_48)
                     >> 8 & 0xffffU;
          local_bc = local_bc + iVar5;
          local_94 = local_94 + iVar4;
          local_a8 = local_a8 + iVar6;
          local_b0 = local_b0 + iVar7;
          local_ac = local_ac + iVar8;
          local_a4 = local_a4 + iVar10;
          local_b4 = local_b4 + iVar9;
          local_a0 = local_a0 + iVar11;
          puVar31 = puVar31 + 1;
        case 3:
          uVar18 = *puVar31;
          uVar27 = *(uint *)((local_a4 >> 0x12 & iVar35 * 4 |
                             (local_a0 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
          uVar26 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) +
                   (local_b0 >> 0x10);
          if (0xff < (ushort)uVar26) {
            uVar26 = 0xff;
          }
          uVar22 = ((int)((uVar27 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU)) >> 8) +
                   (local_ac >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          local_9c._0_2_ =
               (short)((uVar27 & 0xff) * (local_a8 >> 0x10 & 0xffffU) >> 8) +
               (short)((uint)local_b4 >> 0x10);
          if (0xff < (ushort)local_9c) {
            local_9c._0_2_ = 0xff;
          }
          iVar19 = (int)sVar2;
          iVar12 = 0x100 - iVar19;
          iVar20 = 0x100 - local_48;
          *puVar31 = (((int)(((uVar18 >> 0x10) * iVar19 + (uVar26 & 0xffff) * iVar12 >> 8 & 0xffff)
                             * iVar20 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xffff) * iVar12 + (uVar18 >> 8 & 0xff) * iVar19 >> 8 & 0xffff
                           ) * iVar20 + local_38 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22(sVar29,(ushort)local_9c * (short)iVar12) +
                            (uVar18 & 0xff) * iVar19 >> 8 & 0xffff) * iVar20 + local_3c * local_48)
                     >> 8 & 0xffffU;
          local_bc = local_bc + iVar5;
          local_94 = local_94 + iVar4;
          local_a8 = local_a8 + iVar6;
          local_b0 = local_b0 + iVar7;
          local_ac = local_ac + iVar8;
          local_a4 = local_a4 + iVar10;
          local_b4 = local_b4 + iVar9;
          local_a0 = local_a0 + iVar11;
          puVar31 = puVar31 + 1;
        case 2:
          uVar18 = *puVar31;
          uVar27 = *(uint *)((local_a4 >> 0x12 & iVar35 * 4 |
                             (local_a0 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
          uVar26 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) +
                   (local_b0 >> 0x10);
          if (0xff < (ushort)uVar26) {
            uVar26 = 0xff;
          }
          uVar22 = ((int)((uVar27 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU)) >> 8) +
                   (local_ac >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          local_9c._0_2_ =
               (short)((uVar27 & 0xff) * (local_a8 >> 0x10 & 0xffffU) >> 8) +
               (short)((uint)local_b4 >> 0x10);
          if (0xff < (ushort)local_9c) {
            local_9c._0_2_ = 0xff;
          }
          iVar20 = (int)sVar2;
          iVar19 = 0x100 - iVar20;
          iVar12 = 0x100 - local_48;
          local_bc = local_bc + iVar5;
          local_a8 = local_a8 + iVar6;
          *puVar31 = (((int)(((uVar18 >> 0x10) * iVar20 + (uVar26 & 0xffff) * iVar19 >> 8 & 0xffff)
                             * iVar12 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xffff) * iVar19 + (uVar18 >> 8 & 0xff) * iVar20 >> 8 & 0xffff
                           ) * iVar12 + local_38 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22(sVar29,(ushort)local_9c * (short)iVar19) +
                            (uVar18 & 0xff) * iVar20 >> 8 & 0xffff) * iVar12 + local_3c * local_48)
                     >> 8 & 0xffffU;
          local_94 = local_94 + iVar4;
          local_b0 = local_b0 + iVar7;
          local_ac = local_ac + iVar8;
          local_b4 = local_b4 + iVar9;
          local_34 = local_a4 + iVar10;
          local_a0 = local_a0 + iVar11;
          puVar31 = puVar31 + 1;
        }
        uVar18 = *puVar31;
        uVar34 = *(uint *)((local_34 >> 0x12 & iVar35 << 2 |
                           (local_a0 >> 0x14 & uVar34) << (bVar17 & 0x1f)) + iVar16);
        uVar27 = ((int)((local_94 >> 0x10 & 0xffffU) * (uVar34 >> 0x10)) >> 8) + (local_b0 >> 0x10);
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        uVar26 = ((int)((uVar34 >> 8 & 0xff) * (local_bc >> 0x10 & 0xffffU)) >> 8) +
                 (local_ac >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        uVar34 = ((int)((uVar34 & 0xff) * (local_a8 >> 0x10 & 0xffffU)) >> 8) + (local_b4 >> 0x10);
        if (0xff < (ushort)uVar34) {
          uVar34 = 0xff;
        }
        iVar16 = 0x100 - sVar2;
        iVar35 = 0x100 - local_48;
        *puVar31 = (((int)(((uVar18 >> 0x10) * (int)sVar2 + (uVar27 & 0xffff) * iVar16 >> 8 & 0xffff
                           ) * iVar35 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar26 & 0xffff) * iVar16 + (uVar18 >> 8 & 0xff) * (int)sVar2 >> 8 &
                         0xffff) * iVar35 + local_38 * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar34 & 0xffff) * iVar16 + (uVar18 & 0xff) * (int)sVar2 >> 8 & 0xffff) *
                         iVar35 + local_3c * local_48) >> 8 & 0xffffU;
      }
    }
  }
  return;
}


