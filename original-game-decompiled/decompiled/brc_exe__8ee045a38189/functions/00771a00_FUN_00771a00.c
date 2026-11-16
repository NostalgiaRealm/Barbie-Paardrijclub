
/* ==== FUN_00771a00 @ 00771a00 ==== 
 * signature: undefined __thiscall FUN_00771a00(void * this, int param_1, int param_2)
 * body: 00771a00-00773f4d
 */

void __thiscall FUN_00771a00(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  short sVar23;
  int iVar22;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint *puVar33;
  ushort *puVar34;
  longlong lVar35;
  uint local_c0;
  ushort local_bc;
  uint local_b8;
  int local_ac;
  int local_a8;
  int local_a4;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  int local_4c;
  int local_44;
  
  iVar28 = *(int *)((int)this + 0x20);
  iVar29 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar35 = __ftol();
  iVar16 = (int)lVar35;
  lVar35 = __ftol();
  uVar11 = (int)lVar35 - iVar16;
  if (uVar11 != 0) {
    uVar7 = *(uint *)((int)this + 0x18);
    local_68 = (uint)*(ushort *)((int)this + 0x2c);
    uVar10 = *(ushort *)((int)this + 0x32);
    local_84 = (uint)*(ushort *)((int)this + 0x2e);
    local_88 = (uint)*(ushort *)((int)this + 0x30);
    uVar3 = *(ushort *)((int)this + 0x36);
    local_70 = (uint)uVar10;
    local_94 = (uint)*(ushort *)((int)this + 0x34);
    local_60 = (uint)uVar3;
    local_78 = (uint)*(ushort *)((int)this + 0x3a);
    local_90 = (uint)*(ushort *)((int)this + 0x3e);
    local_8c = (uint)*(ushort *)((int)this + 0x40);
    sVar4 = *(short *)((int)this + 0x38);
    uVar31 = (uint)*(ushort *)((int)this + 0x3c);
    puVar33 = (uint *)(*(int *)this + iVar16 * 4);
    local_b8 = *(int *)(param_1 + 0x1c);
    local_44 = *(int *)(param_1 + 0x18);
    local_4c = *(int *)(param_1 + 0x20);
    iVar12 = (*(int *)(param_2 + 0x18) - local_44) / (int)uVar11;
    iVar13 = (int)(*(int *)(param_2 + 0x1c) - local_b8) / (int)uVar11;
    iVar14 = (*(int *)(param_2 + 0x20) - local_4c) / (int)uVar11;
    local_ac = *(int *)(param_1 + 0x24);
    iVar15 = (*(int *)(param_2 + 0x24) - local_ac) / (int)uVar11;
    puVar34 = (ushort *)(*(int *)((int)this + 0x10) + iVar16 * 2);
    puVar1 = puVar34 + uVar11;
    if (puVar34 != puVar1) {
      do {
        if ((ushort)((uint)local_ac >> 0x10) < *puVar34) break;
        local_ac = local_ac + iVar15;
        local_44 = local_44 + iVar12;
        local_b8 = local_b8 + iVar13;
        local_4c = local_4c + iVar14;
        puVar34 = puVar34 + 1;
        uVar11 = uVar11 - 1;
        puVar33 = puVar33 + 1;
      } while (puVar34 != puVar1);
      if (puVar34 != puVar1) {
        iVar12 = iVar12 * 8;
        iVar14 = iVar14 * 8;
        iVar13 = iVar13 * 8;
        puVar2 = puVar33 + (uVar11 & 0xfffffff8);
        bVar21 = (byte)uVar6;
        sVar23 = sVar4 >> 0xf;
        local_a4 = local_44 / (local_4c >> 9) << 0x12;
        local_a8 = (int)local_b8 / (local_4c >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)local_ac >> 0x10);
          if (puVar33 == puVar2) break;
          local_44 = local_44 + iVar12;
          local_b8 = local_b8 + iVar13;
          local_4c = local_4c + iVar14;
          iVar16 = (local_44 / (local_4c >> 9)) * 0x40000;
          iVar22 = iVar16 - local_a4 >> 3;
          iVar17 = ((int)local_b8 / (local_4c >> 9)) * 0x40000;
          iVar18 = iVar17 - local_a8 >> 3;
          if ((uVar9 < *puVar34) &&
             (uVar8 = *(uint *)((iVar28 * 4 & local_a4 >> 0x12 |
                                (local_a8 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
             uVar8 != uVar7)) {
            uVar20 = *puVar33;
            local_bc = (short)((uVar8 >> 0x10) * local_68 >> 8) + uVar10;
            if (0xff < local_bc) {
              local_bc = 0xff;
            }
            uVar19 = ((int)((uVar8 >> 8 & 0xff) * local_84) >> 8) + local_94;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_c0 = ((int)((uVar8 & 0xff) * local_88) >> 8) + local_60;
            if (0xff < (ushort)local_c0) {
              local_c0 = 0xff;
            }
            iVar24 = 0x100 - sVar4;
            iVar25 = 0x100 - local_78;
            *puVar33 = (((int)((CONCAT22(sVar23,local_bc * (short)iVar24) +
                                (uVar20 >> 0x10) * (int)sVar4 >> 8 & 0xffff) * iVar25 +
                              uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar20 >> 8 & 0xff) * (int)sVar4 + (uVar19 & 0xffff) * iVar24 >> 8 &
                             0xffff) * iVar25 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                       (int)((CONCAT22(sVar23,((ushort)uVar20 & 0xff) * sVar4) +
                              (local_c0 & 0xffff) * iVar24 >> 8 & 0xffff) * iVar25 +
                            local_8c * local_78) >> 8 & 0xffffU;
            *puVar34 = uVar9;
          }
          uVar9 = (ushort)((uint)(local_ac + iVar15) >> 0x10);
          if ((uVar9 < puVar34[1]) &&
             (uVar8 = *(uint *)((iVar28 << 2 & local_a4 + iVar22 >> 0x12 |
                                (local_a8 + iVar18 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
             uVar8 != uVar7)) {
            uVar20 = puVar33[1];
            local_bc = (short)((uVar8 >> 0x10) * local_68 >> 8) + uVar10;
            if (0xff < local_bc) {
              local_bc = 0xff;
            }
            uVar19 = ((int)((uVar8 >> 8 & 0xff) * local_84) >> 8) + local_94;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_c0 = ((int)((uVar8 & 0xff) * local_88) >> 8) + local_60;
            if (0xff < (ushort)local_c0) {
              local_c0 = 0xff;
            }
            iVar24 = 0x100 - sVar4;
            iVar25 = 0x100 - local_78;
            puVar33[1] = (((int)((CONCAT22(sVar23,local_bc * (short)iVar24) +
                                  (uVar20 >> 0x10) * (int)sVar4 >> 8 & 0xffff) * iVar25 +
                                uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar20 >> 8 & 0xff) * (int)sVar4 + (uVar19 & 0xffff) * iVar24 >> 8
                               & 0xffff) * iVar25 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)((CONCAT22(sVar23,((ushort)uVar20 & 0xff) * sVar4) +
                                (local_c0 & 0xffff) * iVar24 >> 8 & 0xffff) * iVar25 +
                              local_8c * local_78) >> 8 & 0xffffU;
            puVar34[1] = uVar9;
          }
          local_ac = local_ac + iVar15 + iVar15;
          iVar24 = local_a4 + iVar22 + iVar22;
          iVar25 = local_a8 + iVar18 + iVar18;
          uVar9 = (ushort)((uint)local_ac >> 0x10);
          if ((uVar9 < puVar34[2]) &&
             (uVar8 = *(uint *)((iVar28 << 2 & iVar24 >> 0x12 |
                                (iVar25 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
             uVar8 != uVar7)) {
            uVar20 = puVar33[2];
            local_bc = (short)((uVar8 >> 0x10) * local_68 >> 8) + uVar10;
            if (0xff < local_bc) {
              local_bc = 0xff;
            }
            uVar19 = ((int)((uVar8 >> 8 & 0xff) * local_84) >> 8) + local_94;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_c0 = ((int)((uVar8 & 0xff) * local_88) >> 8) + local_60;
            if (0xff < (ushort)local_c0) {
              local_c0 = 0xff;
            }
            iVar26 = 0x100 - sVar4;
            iVar27 = 0x100 - local_78;
            puVar33[2] = (((int)((CONCAT22(sVar23,local_bc * (short)iVar26) +
                                  (uVar20 >> 0x10) * (int)sVar4 >> 8 & 0xffff) * iVar27 +
                                uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar20 >> 8 & 0xff) * (int)sVar4 + (uVar19 & 0xffff) * iVar26 >> 8
                               & 0xffff) * iVar27 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)((CONCAT22(sVar23,((ushort)uVar20 & 0xff) * sVar4) +
                                (local_c0 & 0xffff) * iVar26 >> 8 & 0xffff) * iVar27 +
                              local_8c * local_78) >> 8 & 0xffffU;
            puVar34[2] = uVar9;
          }
          local_ac = local_ac + iVar15;
          iVar24 = iVar24 + iVar22;
          iVar25 = iVar25 + iVar18;
          uVar9 = (ushort)((uint)local_ac >> 0x10);
          if ((uVar9 < puVar34[3]) &&
             (uVar8 = *(uint *)((iVar28 << 2 & iVar24 >> 0x12 |
                                (iVar25 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
             uVar8 != uVar7)) {
            uVar20 = puVar33[3];
            local_bc = (short)((uVar8 >> 0x10) * local_68 >> 8) + uVar10;
            if (0xff < local_bc) {
              local_bc = 0xff;
            }
            uVar19 = ((int)((uVar8 >> 8 & 0xff) * local_84) >> 8) + local_94;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_c0 = ((int)((uVar8 & 0xff) * local_88) >> 8) + local_60;
            if (0xff < (ushort)local_c0) {
              local_c0 = 0xff;
            }
            iVar27 = 0x100 - sVar4;
            iVar26 = 0x100 - local_78;
            puVar33[3] = (((int)((CONCAT22(sVar23,local_bc * (short)iVar27) +
                                  (uVar20 >> 0x10) * (int)sVar4 >> 8 & 0xffff) * iVar26 +
                                uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar20 >> 8 & 0xff) * (int)sVar4 + (uVar19 & 0xffff) * iVar27 >> 8
                               & 0xffff) * iVar26 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar20 & 0xff) * (int)sVar4 + (local_c0 & 0xffff) * iVar27 >> 8 &
                               0xffff) * iVar26 + local_8c * local_78) >> 8 & 0xffffU;
            puVar34[3] = uVar9;
          }
          local_ac = local_ac + iVar15;
          iVar24 = iVar24 + iVar22;
          iVar25 = iVar25 + iVar18;
          uVar9 = (ushort)((uint)local_ac >> 0x10);
          if ((uVar9 < puVar34[4]) &&
             (uVar8 = *(uint *)((iVar28 << 2 & iVar24 >> 0x12 |
                                (iVar25 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
             uVar8 != uVar7)) {
            uVar20 = puVar33[4];
            local_bc = (short)((uVar8 >> 0x10) * local_68 >> 8) + uVar10;
            if (0xff < local_bc) {
              local_bc = 0xff;
            }
            uVar19 = ((int)((uVar8 >> 8 & 0xff) * local_84) >> 8) + local_94;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_c0 = ((int)((uVar8 & 0xff) * local_88) >> 8) + local_60;
            if (0xff < (ushort)local_c0) {
              local_c0 = 0xff;
            }
            iVar27 = 0x100 - sVar4;
            iVar26 = 0x100 - local_78;
            puVar33[4] = (((int)((CONCAT22(sVar23,local_bc * (short)iVar27) +
                                  (uVar20 >> 0x10) * (int)sVar4 >> 8 & 0xffff) * iVar26 +
                                uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar20 >> 8 & 0xff) * (int)sVar4 + (uVar19 & 0xffff) * iVar27 >> 8
                               & 0xffff) * iVar26 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar20 & 0xff) * (int)sVar4 + (local_c0 & 0xffff) * iVar27 >> 8 &
                               0xffff) * iVar26 + local_8c * local_78) >> 8 & 0xffffU;
            puVar34[4] = uVar9;
          }
          local_ac = local_ac + iVar15;
          iVar24 = iVar24 + iVar22;
          iVar25 = iVar25 + iVar18;
          uVar9 = (ushort)((uint)local_ac >> 0x10);
          if ((uVar9 < puVar34[5]) &&
             (uVar8 = *(uint *)((iVar28 << 2 & iVar24 >> 0x12 |
                                (iVar25 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
             uVar8 != uVar7)) {
            uVar20 = puVar33[5];
            uVar19 = ((int)((uVar8 >> 0x10) * local_68) >> 8) + local_70;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar32 = ((int)((uVar8 >> 8 & 0xff) * local_84) >> 8) + local_94;
            if (0xff < (ushort)uVar32) {
              uVar32 = 0xff;
            }
            local_c0 = ((int)((uVar8 & 0xff) * local_88) >> 8) + local_60;
            if (0xff < (ushort)local_c0) {
              local_c0 = 0xff;
            }
            iVar30 = (int)sVar4;
            iVar26 = 0x100 - iVar30;
            iVar27 = 0x100 - local_78;
            puVar33[5] = (((int)(((uVar20 >> 0x10) * iVar30 + (uVar19 & 0xffff) * iVar26 >> 8 &
                                 0xffff) * iVar27 + uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar20 >> 8 & 0xff) * iVar30 + (uVar32 & 0xffff) * iVar26 >> 8 &
                               0xffff) * iVar27 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar20 & 0xff) * (int)sVar4 + (local_c0 & 0xffff) * iVar26 >> 8 &
                               0xffff) * iVar27 + local_8c * local_78) >> 8 & 0xffffU;
            puVar34[5] = uVar9;
          }
          local_ac = local_ac + iVar15;
          iVar24 = iVar24 + iVar22;
          iVar25 = iVar25 + iVar18;
          uVar9 = (ushort)((uint)local_ac >> 0x10);
          if ((uVar9 < puVar34[6]) &&
             (uVar8 = *(uint *)((iVar28 << 2 & iVar24 >> 0x12 |
                                (iVar25 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
             uVar8 != uVar7)) {
            uVar20 = puVar33[6];
            uVar19 = ((int)((uVar8 >> 0x10) * local_68) >> 8) + local_70;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar32 = ((int)((uVar8 >> 8 & 0xff) * local_84) >> 8) + local_94;
            if (0xff < (ushort)uVar32) {
              uVar32 = 0xff;
            }
            local_c0 = ((int)((uVar8 & 0xff) * local_88) >> 8) + local_60;
            if (0xff < (ushort)local_c0) {
              local_c0 = 0xff;
            }
            iVar30 = (int)sVar4;
            iVar26 = 0x100 - iVar30;
            iVar27 = 0x100 - local_78;
            puVar33[6] = (((int)(((uVar20 >> 0x10) * iVar30 + (uVar19 & 0xffff) * iVar26 >> 8 &
                                 0xffff) * iVar27 + uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar20 >> 8 & 0xff) * iVar30 + (uVar32 & 0xffff) * iVar26 >> 8 &
                               0xffff) * iVar27 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar20 & 0xff) * (int)sVar4 + (local_c0 & 0xffff) * iVar26 >> 8 &
                               0xffff) * iVar27 + local_8c * local_78) >> 8 & 0xffffU;
            puVar34[6] = uVar9;
          }
          local_ac = local_ac + iVar15;
          uVar9 = (ushort)((uint)local_ac >> 0x10);
          if ((uVar9 < puVar34[7]) &&
             (uVar8 = *(uint *)((iVar28 << 2 & iVar24 + iVar22 >> 0x12 |
                                (iVar25 + iVar18 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
             uVar8 != uVar7)) {
            uVar20 = puVar33[7];
            uVar19 = ((int)((uVar8 >> 0x10) * local_68) >> 8) + local_70;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar32 = ((int)((uVar8 >> 8 & 0xff) * local_84) >> 8) + local_94;
            if (0xff < (ushort)uVar32) {
              uVar32 = 0xff;
            }
            local_c0 = ((int)((uVar8 & 0xff) * local_88) >> 8) + local_60;
            if (0xff < (ushort)local_c0) {
              local_c0 = 0xff;
            }
            iVar24 = (int)sVar4;
            iVar18 = 0x100 - iVar24;
            iVar22 = 0x100 - local_78;
            puVar33[7] = (((int)(((uVar20 >> 0x10) * iVar24 + (uVar19 & 0xffff) * iVar18 >> 8 &
                                 0xffff) * iVar22 + uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar20 >> 8 & 0xff) * iVar24 + (uVar32 & 0xffff) * iVar18 >> 8 &
                               0xffff) * iVar22 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar20 & 0xff) * (int)sVar4 + (local_c0 & 0xffff) * iVar18 >> 8 &
                               0xffff) * iVar22 + local_8c * local_78) >> 8 & 0xffffU;
            puVar34[7] = uVar9;
          }
          local_ac = local_ac + iVar15;
          puVar33 = puVar33 + 8;
          puVar34 = puVar34 + 8;
          local_a4 = iVar16;
          local_a8 = iVar17;
        }
        uVar11 = uVar11 & 7;
        if (uVar11 != 0) {
          iVar14 = (int)(local_4c + (iVar14 >> 3) * uVar11) >> 9;
          iVar16 = (((int)((iVar12 >> 3) * uVar11 + local_44) / iVar14) * 0x40000 - local_a4) /
                   (int)uVar11;
          iVar13 = (((int)((iVar13 >> 3) * uVar11 + local_b8) / iVar14) * 0x40000 - local_a8) /
                   (int)uVar11;
          switch(uVar11) {
          case 7:
            if ((uVar9 < *puVar34) &&
               (uVar11 = *(uint *)((iVar28 * 4 & local_a4 >> 0x12 |
                                   (local_a8 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
               uVar11 != uVar7)) {
              uVar8 = *puVar33;
              local_b8 = ((int)((uVar11 >> 0x10) * local_68) >> 8) + local_70;
              if (0xff < (ushort)local_b8) {
                local_b8 = 0xff;
              }
              uVar20 = ((int)((uVar11 >> 8 & 0xff) * local_84) >> 8) + local_94;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_c0 = ((int)((uVar11 & 0xff) * local_88) >> 8) + local_60;
              if (0xff < (ushort)local_c0) {
                local_c0 = 0xff;
              }
              iVar12 = 0x100 - sVar4;
              iVar14 = 0x100 - local_78;
              *puVar33 = (((int)((CONCAT22(sVar23,(short)(uVar8 >> 0x10) * sVar4) +
                                  (local_b8 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar14 +
                                uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * (int)sVar4 + (uVar20 & 0xffff) * iVar12 >> 8 &
                               0xffff) * iVar14 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)((CONCAT22(sVar23,((ushort)uVar8 & 0xff) * sVar4) +
                                (local_c0 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar14 +
                              local_8c * local_78) >> 8 & 0xffffU;
              *puVar34 = uVar9;
            }
            local_ac = local_ac + iVar15;
            puVar34 = puVar34 + 1;
            local_a4 = iVar16 + local_a4;
            local_a8 = iVar13 + local_a8;
            puVar33 = puVar33 + 1;
          case 6:
            uVar10 = (ushort)((uint)local_ac >> 0x10);
            if ((uVar10 < *puVar34) &&
               (uVar11 = *(uint *)((iVar28 * 4 & local_a4 >> 0x12 |
                                   (local_a8 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
               uVar11 != uVar7)) {
              uVar8 = *puVar33;
              local_b8 = ((int)((uVar11 >> 0x10) * local_68) >> 8) + local_70;
              if (0xff < (ushort)local_b8) {
                local_b8 = 0xff;
              }
              uVar20 = ((int)((uVar11 >> 8 & 0xff) * local_84) >> 8) + local_94;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_c0 = ((int)((uVar11 & 0xff) * local_88) >> 8) + local_60;
              if (0xff < (ushort)local_c0) {
                local_c0 = 0xff;
              }
              iVar12 = 0x100 - sVar4;
              iVar14 = 0x100 - local_78;
              *puVar33 = (((int)((CONCAT22(sVar23,(short)(uVar8 >> 0x10) * sVar4) +
                                  (local_b8 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar14 +
                                uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * (int)sVar4 + (uVar20 & 0xffff) * iVar12 >> 8 &
                               0xffff) * iVar14 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)((CONCAT22(sVar23,((ushort)uVar8 & 0xff) * sVar4) +
                                (local_c0 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar14 +
                              local_8c * local_78) >> 8 & 0xffffU;
              *puVar34 = uVar10;
            }
            local_ac = local_ac + iVar15;
            puVar34 = puVar34 + 1;
            local_a4 = local_a4 + iVar16;
            local_a8 = local_a8 + iVar13;
            puVar33 = puVar33 + 1;
          case 5:
            uVar10 = (ushort)((uint)local_ac >> 0x10);
            if ((uVar10 < *puVar34) &&
               (uVar11 = *(uint *)((iVar28 * 4 & local_a4 >> 0x12 |
                                   (local_a8 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
               uVar11 != uVar7)) {
              uVar8 = *puVar33;
              local_b8 = ((int)((uVar11 >> 0x10) * local_68) >> 8) + local_70;
              if (0xff < (ushort)local_b8) {
                local_b8 = 0xff;
              }
              uVar20 = ((int)((uVar11 >> 8 & 0xff) * local_84) >> 8) + local_94;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_c0 = ((int)((uVar11 & 0xff) * local_88) >> 8) + local_60;
              if (0xff < (ushort)local_c0) {
                local_c0 = 0xff;
              }
              iVar12 = 0x100 - sVar4;
              iVar14 = 0x100 - local_78;
              *puVar33 = (((int)((CONCAT22(sVar23,(short)(uVar8 >> 0x10) * sVar4) +
                                  (local_b8 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar14 +
                                uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * (int)sVar4 + (uVar20 & 0xffff) * iVar12 >> 8 &
                               0xffff) * iVar14 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)((CONCAT22(sVar23,((ushort)uVar8 & 0xff) * sVar4) +
                                (local_c0 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar14 +
                              local_8c * local_78) >> 8 & 0xffffU;
              *puVar34 = uVar10;
            }
            local_ac = local_ac + iVar15;
            puVar34 = puVar34 + 1;
            local_a4 = local_a4 + iVar16;
            local_a8 = local_a8 + iVar13;
            puVar33 = puVar33 + 1;
          case 4:
            uVar10 = (ushort)((uint)local_ac >> 0x10);
            if ((uVar10 < *puVar34) &&
               (uVar11 = *(uint *)((iVar28 * 4 & local_a4 >> 0x12 |
                                   (local_a8 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
               uVar11 != uVar7)) {
              uVar8 = *puVar33;
              local_b8 = ((int)((uVar11 >> 0x10) * local_68) >> 8) + local_70;
              if (0xff < (ushort)local_b8) {
                local_b8 = 0xff;
              }
              uVar20 = ((int)((uVar11 >> 8 & 0xff) * local_84) >> 8) + local_94;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_c0 = ((int)((uVar11 & 0xff) * local_88) >> 8) + local_60;
              if (0xff < (ushort)local_c0) {
                local_c0 = 0xff;
              }
              iVar12 = 0x100 - sVar4;
              iVar14 = 0x100 - local_78;
              *puVar33 = (((int)((CONCAT22(sVar23,(short)(uVar8 >> 0x10) * sVar4) +
                                  (local_b8 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar14 +
                                uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * (int)sVar4 + (uVar20 & 0xffff) * iVar12 >> 8 &
                               0xffff) * iVar14 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)((CONCAT22(sVar23,((ushort)uVar8 & 0xff) * sVar4) +
                                (local_c0 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar14 +
                              local_8c * local_78) >> 8 & 0xffffU;
              *puVar34 = uVar10;
            }
            local_ac = local_ac + iVar15;
            puVar34 = puVar34 + 1;
            local_a4 = local_a4 + iVar16;
            local_a8 = local_a8 + iVar13;
            puVar33 = puVar33 + 1;
          case 3:
            uVar10 = (ushort)((uint)local_ac >> 0x10);
            if ((uVar10 < *puVar34) &&
               (uVar11 = *(uint *)((iVar28 * 4 & local_a4 >> 0x12 |
                                   (local_a8 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
               uVar11 != uVar7)) {
              uVar8 = *puVar33;
              local_b8 = ((int)((uVar11 >> 0x10) * local_68) >> 8) + local_70;
              if (0xff < (ushort)local_b8) {
                local_b8 = 0xff;
              }
              uVar20 = ((int)((uVar11 >> 8 & 0xff) * local_84) >> 8) + local_94;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_c0 = ((int)((uVar11 & 0xff) * local_88) >> 8) + local_60;
              if (0xff < (ushort)local_c0) {
                local_c0 = 0xff;
              }
              iVar12 = 0x100 - sVar4;
              iVar14 = 0x100 - local_78;
              *puVar33 = (((int)((CONCAT22(sVar23,(short)(uVar8 >> 0x10) * sVar4) +
                                  (local_b8 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar14 +
                                uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * (int)sVar4 + (uVar20 & 0xffff) * iVar12 >> 8 &
                               0xffff) * iVar14 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)((CONCAT22(sVar23,((ushort)uVar8 & 0xff) * sVar4) +
                                (local_c0 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar14 +
                              local_8c * local_78) >> 8 & 0xffffU;
              *puVar34 = uVar10;
            }
            local_ac = local_ac + iVar15;
            puVar34 = puVar34 + 1;
            local_a4 = local_a4 + iVar16;
            local_a8 = local_a8 + iVar13;
            puVar33 = puVar33 + 1;
          case 2:
            uVar10 = (ushort)((uint)local_ac >> 0x10);
            if ((uVar10 < *puVar34) &&
               (uVar11 = *(uint *)((iVar28 * 4 & local_a4 >> 0x12 |
                                   (local_a8 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
               uVar11 != uVar7)) {
              uVar8 = *puVar33;
              local_b8 = ((int)((uVar11 >> 0x10) * local_68) >> 8) + local_70;
              if (0xff < (ushort)local_b8) {
                local_b8 = 0xff;
              }
              uVar20 = ((int)((uVar11 >> 8 & 0xff) * local_84) >> 8) + local_94;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_c0._0_2_ = (short)((uVar11 & 0xff) * local_88 >> 8) + uVar3;
              if (0xff < (ushort)local_c0) {
                local_c0._0_2_ = 0xff;
              }
              iVar12 = 0x100 - sVar4;
              iVar14 = 0x100 - local_78;
              *puVar33 = (((int)((CONCAT22(sVar23,(short)(uVar8 >> 0x10) * sVar4) +
                                  (local_b8 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar14 +
                                uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * (int)sVar4 + (uVar20 & 0xffff) * iVar12 >> 8 &
                               0xffff) * iVar14 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)((CONCAT22(sVar23,(ushort)local_c0 * (short)iVar12) +
                                (uVar8 & 0xff) * (int)sVar4 >> 8 & 0xffff) * iVar14 +
                              local_8c * local_78) >> 8 & 0xffffU;
              *puVar34 = uVar10;
            }
            local_ac = local_ac + iVar15;
            puVar34 = puVar34 + 1;
            local_a4 = local_a4 + iVar16;
            local_a8 = local_a8 + iVar13;
            puVar33 = puVar33 + 1;
          case 1:
            uVar10 = (ushort)((uint)local_ac >> 0x10);
            if ((uVar10 < *puVar34) &&
               (uVar5 = *(uint *)((iVar28 << 2 & local_a4 >> 0x12 |
                                  (local_a8 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar29),
               uVar5 != uVar7)) {
              uVar11 = *puVar33;
              local_70 = ((int)((uVar5 >> 0x10) * local_68) >> 8) + local_70;
              if (0xff < (ushort)local_70) {
                local_70 = 0xff;
              }
              local_94 = ((int)((uVar5 >> 8 & 0xff) * local_84) >> 8) + local_94;
              if (0xff < (ushort)local_94) {
                local_94 = 0xff;
              }
              local_c0 = ((int)((uVar5 & 0xff) * local_88) >> 8) + local_60;
              if (0xff < (ushort)local_c0) {
                local_c0 = 0xff;
              }
              iVar28 = (int)sVar4;
              iVar16 = 0x100 - iVar28;
              iVar29 = 0x100 - local_78;
              *puVar33 = (((int)(((local_70 & 0xffff) * iVar16 + (uVar11 >> 0x10) * iVar28 >> 8 &
                                 0xffff) * iVar29 + uVar31 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar11 >> 8 & 0xff) * iVar28 + (local_94 & 0xffff) * iVar16 >> 8 &
                               0xffff) * iVar29 + local_90 * local_78) >> 8 & 0xffffU) << 8 |
                         (int)(((local_c0 & 0xffff) * iVar16 + (uVar11 & 0xff) * iVar28 >> 8 &
                               0xffff) * iVar29 + local_8c * local_78) >> 8 & 0xffffU;
              *puVar34 = uVar10;
            }
          }
        }
      }
    }
  }
  return;
}


