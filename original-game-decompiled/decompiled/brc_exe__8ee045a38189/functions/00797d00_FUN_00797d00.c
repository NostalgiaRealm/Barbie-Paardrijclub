
/* ==== FUN_00797d00 @ 00797d00 ==== 
 * signature: undefined __thiscall FUN_00797d00(void * this, int param_1, int param_2)
 * body: 00797d00-00798eb5
 */

void __thiscall FUN_00797d00(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  short sVar18;
  int iVar17;
  ushort uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  uint *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_68;
  uint local_64;
  uint local_60;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_40;
  uint local_3c;
  uint local_30;
  uint local_2c;
  
  iVar17 = *(int *)((int)this + 0xc);
  iVar22 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar14 = (int)lVar30 - (int)lVar29;
  if (uVar14 != 0) {
    sVar2 = *(short *)((int)this + 0x22);
    uVar3 = *(ushort *)((int)this + 0x1e);
    local_68 = (uint)*(ushort *)((int)this + 0x1c);
    local_64 = (uint)uVar3;
    local_60 = (uint)*(ushort *)((int)this + 0x20);
    local_50 = *(int *)(param_1 + 0x1c);
    puVar24 = (uint *)(*(int *)this + (int)lVar29 * 4);
    local_48 = *(int *)(param_1 + 0x18);
    local_40 = *(int *)(param_1 + 0x20);
    iVar6 = ((*(int *)(param_2 + 0x18) - local_48) / (int)uVar14) * 8;
    iVar7 = ((*(int *)(param_2 + 0x1c) - local_50) / (int)uVar14) * 8;
    puVar1 = puVar24 + (uVar14 & 0xfffffff8);
    iVar27 = ((*(int *)(param_2 + 0x20) - local_40) / (int)uVar14) * 8;
    local_54 = local_48 / (local_40 >> 9) << 0x12;
    iVar8 = local_50 / (local_40 >> 9) << 0x12;
    bVar13 = (byte)uVar5;
    if (puVar24 != puVar1) {
      iVar26 = (int)sVar2;
      iVar28 = 0x100 - iVar26;
      puVar23 = puVar24;
      local_4c = iVar8;
      do {
        local_50 = local_50 + iVar7;
        local_48 = local_48 + iVar6;
        local_40 = local_40 + iVar27;
        iVar9 = (local_48 / (local_40 >> 9)) * 0x40000;
        iVar8 = (local_50 / (local_40 >> 9)) * 0x40000;
        iVar10 = iVar9 - local_54 >> 3;
        iVar11 = iVar8 - local_4c >> 3;
        uVar16 = *puVar23;
        uVar15 = *(uint *)((local_54 >> 0x12 & iVar22 << 2 |
                           (local_4c >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
        uVar12 = (uVar15 >> 0x10) + local_68;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        local_3c._0_2_ = ((ushort)(uVar15 >> 8) & 0xff) + uVar3;
        if (0xff < (ushort)local_3c) {
          local_3c._0_2_ = 0xff;
        }
        uVar15 = (uVar15 & 0xff) + local_60;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        iVar20 = (uVar16 >> 0x10) * iVar26;
        sVar18 = (short)iVar28;
        *puVar23 = (((uVar12 & 0xffff) * iVar28 + iVar20 >> 8 & 0xffff) << 8 |
                   CONCAT22((short)((uint)iVar20 >> 0x10),(ushort)local_3c * sVar18) +
                   (uVar16 >> 8 & 0xff) * iVar26 >> 8 & 0xffff) << 8 |
                   (uVar15 & 0xffff) * iVar28 + (uVar16 & 0xff) * iVar26 >> 8 & 0xffff;
        uVar16 = *(uint *)((local_54 + iVar10 >> 0x12 & iVar22 << 2 |
                           (local_4c + iVar11 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
        uVar15 = puVar23[1];
        uVar12 = (uVar16 >> 0x10) + local_68;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        local_3c._0_2_ = ((ushort)(uVar16 >> 8) & 0xff) + uVar3;
        if (0xff < (ushort)local_3c) {
          local_3c._0_2_ = 0xff;
        }
        uVar16 = (uVar16 & 0xff) + local_60;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        iVar20 = (uVar15 >> 0x10) * iVar26;
        puVar23[1] = (((uVar12 & 0xffff) * iVar28 + iVar20 >> 8 & 0xffff) << 8 |
                     CONCAT22((short)((uint)iVar20 >> 0x10),(ushort)local_3c * sVar18) +
                     (uVar15 >> 8 & 0xff) * iVar26 >> 8 & 0xffff) << 8 |
                     (uVar16 & 0xffff) * iVar28 + (uVar15 & 0xff) * iVar26 >> 8 & 0xffff;
        iVar25 = local_54 + iVar10 + iVar10;
        iVar20 = local_4c + iVar11 + iVar11;
        uVar16 = *(uint *)((iVar25 >> 0x12 & iVar22 << 2 |
                           (iVar20 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
        uVar15 = puVar23[2];
        uVar12 = (uVar16 >> 0x10) + local_68;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        local_3c._0_2_ = ((ushort)(uVar16 >> 8) & 0xff) + uVar3;
        if (0xff < (ushort)local_3c) {
          local_3c._0_2_ = 0xff;
        }
        uVar16 = (uVar16 & 0xff) + local_60;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        iVar21 = (uVar15 >> 0x10) * iVar26;
        puVar23[2] = (((uVar12 & 0xffff) * iVar28 + iVar21 >> 8 & 0xffff) << 8 |
                     CONCAT22((short)((uint)iVar21 >> 0x10),(ushort)local_3c * sVar18) +
                     (uVar15 >> 8 & 0xff) * iVar26 >> 8 & 0xffff) << 8 |
                     (uVar16 & 0xffff) * iVar28 + (uVar15 & 0xff) * iVar26 >> 8 & 0xffff;
        iVar25 = iVar25 + iVar10;
        iVar20 = iVar20 + iVar11;
        uVar16 = *(uint *)((iVar25 >> 0x12 & iVar22 << 2 |
                           (iVar20 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
        uVar15 = puVar23[3];
        uVar12 = (uVar16 >> 0x10) + local_68;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        local_3c._0_2_ = ((ushort)(uVar16 >> 8) & 0xff) + uVar3;
        if (0xff < (ushort)local_3c) {
          local_3c._0_2_ = 0xff;
        }
        uVar16 = (uVar16 & 0xff) + local_60;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        iVar21 = (uVar15 >> 0x10) * iVar26;
        puVar23[3] = (((uVar12 & 0xffff) * iVar28 + iVar21 >> 8 & 0xffff) << 8 |
                     CONCAT22((short)((uint)iVar21 >> 0x10),(ushort)local_3c * sVar18) +
                     (uVar15 >> 8 & 0xff) * iVar26 >> 8 & 0xffff) << 8 |
                     (uVar16 & 0xffff) * iVar28 + (uVar15 & 0xff) * iVar26 >> 8 & 0xffff;
        iVar25 = iVar25 + iVar10;
        iVar20 = iVar20 + iVar11;
        uVar16 = puVar23[4];
        uVar15 = *(uint *)((iVar25 >> 0x12 & iVar22 << 2 |
                           (iVar20 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
        uVar12 = (uVar15 >> 0x10) + local_68;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        uVar19 = ((ushort)(uVar15 >> 8) & 0xff) + uVar3;
        if (0xff < uVar19) {
          uVar19 = 0xff;
        }
        local_3c = (uVar15 & 0xff) + local_60;
        if (0xff < (ushort)local_3c) {
          local_3c = 0xff;
        }
        iVar21 = (uVar12 & 0xffff) * iVar28;
        puVar23[4] = (((uVar16 >> 0x10) * iVar26 + iVar21 >> 8 & 0xffff) << 8 |
                     CONCAT22((short)((uint)iVar21 >> 0x10),uVar19 * sVar18) +
                     (uVar16 >> 8 & 0xff) * iVar26 >> 8 & 0xffff) << 8 |
                     (local_3c & 0xffff) * iVar28 + (uVar16 & 0xff) * iVar26 >> 8 & 0xffff;
        iVar25 = iVar25 + iVar10;
        iVar20 = iVar20 + iVar11;
        uVar16 = puVar23[5];
        uVar15 = *(uint *)((iVar25 >> 0x12 & iVar22 << 2 |
                           (iVar20 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
        uVar12 = (uVar15 >> 0x10) + local_68;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        uVar19 = ((ushort)(uVar15 >> 8) & 0xff) + uVar3;
        if (0xff < uVar19) {
          uVar19 = 0xff;
        }
        local_3c = (uVar15 & 0xff) + local_60;
        if (0xff < (ushort)local_3c) {
          local_3c = 0xff;
        }
        iVar21 = (uVar12 & 0xffff) * iVar28;
        puVar23[5] = (((uVar16 >> 0x10) * iVar26 + iVar21 >> 8 & 0xffff) << 8 |
                     CONCAT22((short)((uint)iVar21 >> 0x10),uVar19 * sVar18) +
                     (uVar16 >> 8 & 0xff) * iVar26 >> 8 & 0xffff) << 8 |
                     (local_3c & 0xffff) * iVar28 + (uVar16 & 0xff) * iVar26 >> 8 & 0xffff;
        iVar25 = iVar25 + iVar10;
        iVar20 = iVar20 + iVar11;
        uVar16 = puVar23[6];
        uVar15 = *(uint *)((iVar25 >> 0x12 & iVar22 << 2 |
                           (iVar20 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
        uVar12 = (uVar15 >> 0x10) + local_68;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        uVar19 = ((ushort)(uVar15 >> 8) & 0xff) + uVar3;
        if (0xff < uVar19) {
          uVar19 = 0xff;
        }
        local_3c = (uVar15 & 0xff) + local_60;
        if (0xff < (ushort)local_3c) {
          local_3c = 0xff;
        }
        iVar21 = (uVar12 & 0xffff) * iVar28;
        puVar23[6] = (((uVar16 >> 0x10) * iVar26 + iVar21 >> 8 & 0xffff) << 8 |
                     CONCAT22((short)((uint)iVar21 >> 0x10),uVar19 * sVar18) +
                     (uVar16 >> 8 & 0xff) * iVar26 >> 8 & 0xffff) << 8 |
                     (local_3c & 0xffff) * iVar28 + (uVar16 & 0xff) * iVar26 >> 8 & 0xffff;
        uVar16 = *(uint *)((iVar10 + iVar25 >> 0x12 & iVar22 * 4 |
                           (iVar20 + iVar11 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
        uVar15 = puVar23[7];
        uVar12 = (uVar16 >> 0x10) + local_68;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        uVar19 = ((ushort)(uVar16 >> 8) & 0xff) + uVar3;
        if (0xff < uVar19) {
          uVar19 = 0xff;
        }
        local_3c = (uVar16 & 0xff) + local_60;
        if (0xff < (ushort)local_3c) {
          local_3c = 0xff;
        }
        iVar10 = (uVar12 & 0xffff) * iVar28;
        puVar24 = puVar23 + 8;
        puVar23[7] = (((uVar15 >> 0x10) * iVar26 + iVar10 >> 8 & 0xffff) << 8 |
                     CONCAT22((short)((uint)iVar10 >> 0x10),uVar19 * sVar18) +
                     (uVar15 >> 8 & 0xff) * iVar26 >> 8 & 0xffff) << 8 |
                     (local_3c & 0xffff) * iVar28 + (uVar15 & 0xff) * iVar26 >> 8 & 0xffff;
        puVar23 = puVar24;
        local_54 = iVar9;
        local_4c = iVar8;
      } while (puVar24 != puVar1);
    }
    uVar14 = uVar14 & 7;
    if (uVar14 != 0) {
      iVar27 = (int)(local_40 + (iVar27 >> 3) * uVar14) >> 9;
      iVar6 = (((int)((iVar6 >> 3) * uVar14 + local_48) / iVar27) * 0x40000 - local_54) /
              (int)uVar14;
      iVar7 = (((int)((iVar7 >> 3) * uVar14 + local_50) / iVar27) * 0x40000 - iVar8) / (int)uVar14;
      if (uVar14 - 1 < 7) {
        sVar18 = sVar2 >> 0xf;
        switch(uVar14) {
        case 7:
          uVar14 = *puVar24;
          uVar16 = *(uint *)((iVar22 * 4 & local_54 >> 0x12 |
                             (iVar8 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
          uVar15 = (uVar16 >> 0x10) + local_68;
          if (0xff < (ushort)uVar15) {
            uVar15 = 0xff;
          }
          uVar12 = (uVar16 >> 8 & 0xff) + local_64;
          if (0xff < (ushort)uVar12) {
            uVar12 = 0xff;
          }
          uVar16 = (uVar16 & 0xff) + local_60;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar27 = 0x100 - sVar2;
          local_54 = iVar6 + local_54;
          *puVar24 = (((uVar14 >> 0x10) * (int)sVar2 + (uVar15 & 0xffff) * iVar27 >> 8 & 0xffff) <<
                      8 | (uVar12 & 0xffff) * iVar27 + (uVar14 >> 8 & 0xff) * (int)sVar2 >> 8 &
                          0xffff) << 8 |
                     (uVar16 & 0xffff) * iVar27 + (uVar14 & 0xff) * (int)sVar2 >> 8 & 0xffff;
          puVar24 = puVar24 + 1;
          iVar8 = iVar7 + iVar8;
        case 6:
          uVar14 = *(uint *)((local_54 >> 0x12 & iVar22 * 4 |
                             (iVar8 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
          uVar16 = *puVar24;
          uVar15 = (uVar14 >> 0x10) + local_68;
          if (0xff < (ushort)uVar15) {
            uVar15 = 0xff;
          }
          local_48._0_2_ = ((ushort)(uVar14 >> 8) & 0xff) + uVar3;
          if (0xff < (ushort)local_48) {
            local_48._0_2_ = 0xff;
          }
          uVar14 = (uVar14 & 0xff) + local_60;
          if (0xff < (ushort)uVar14) {
            uVar14 = 0xff;
          }
          iVar27 = 0x100 - sVar2;
          local_54 = local_54 + iVar6;
          iVar8 = iVar8 + iVar7;
          *puVar24 = (((uVar16 >> 0x10) * (int)sVar2 + (uVar15 & 0xffff) * iVar27 >> 8 & 0xffff) <<
                      8 | CONCAT22(sVar18,(ushort)local_48 * (short)iVar27) +
                          (uVar16 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) << 8 |
                     (uVar14 & 0xffff) * iVar27 + (uVar16 & 0xff) * (int)sVar2 >> 8 & 0xffff;
          puVar24 = puVar24 + 1;
        case 5:
          uVar14 = *puVar24;
          uVar16 = *(uint *)((local_54 >> 0x12 & iVar22 * 4 |
                             (iVar8 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
          uVar15 = (uVar16 >> 0x10) + local_68;
          if (0xff < (ushort)uVar15) {
            uVar15 = 0xff;
          }
          local_48._0_2_ = ((ushort)(uVar16 >> 8) & 0xff) + uVar3;
          if (0xff < (ushort)local_48) {
            local_48._0_2_ = 0xff;
          }
          uVar16 = (uVar16 & 0xff) + local_60;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar27 = 0x100 - sVar2;
          local_54 = local_54 + iVar6;
          iVar8 = iVar8 + iVar7;
          *puVar24 = (((uVar14 >> 0x10) * (int)sVar2 + (uVar15 & 0xffff) * iVar27 >> 8 & 0xffff) <<
                      8 | CONCAT22(sVar18,(ushort)local_48 * (short)iVar27) +
                          (uVar14 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) << 8 |
                     (uVar16 & 0xffff) * iVar27 + (uVar14 & 0xff) * (int)sVar2 >> 8 & 0xffff;
          puVar24 = puVar24 + 1;
        case 4:
          uVar14 = *puVar24;
          uVar16 = *(uint *)((local_54 >> 0x12 & iVar22 * 4 |
                             (iVar8 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
          uVar15 = (uVar16 >> 0x10) + local_68;
          if (0xff < (ushort)uVar15) {
            uVar15 = 0xff;
          }
          local_48._0_2_ = ((ushort)(uVar16 >> 8) & 0xff) + uVar3;
          if (0xff < (ushort)local_48) {
            local_48._0_2_ = 0xff;
          }
          uVar16 = (uVar16 & 0xff) + local_60;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar27 = 0x100 - sVar2;
          local_54 = local_54 + iVar6;
          iVar8 = iVar8 + iVar7;
          *puVar24 = (((uVar14 >> 0x10) * (int)sVar2 + (uVar15 & 0xffff) * iVar27 >> 8 & 0xffff) <<
                      8 | CONCAT22(sVar18,(ushort)local_48 * (short)iVar27) +
                          (uVar14 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) << 8 |
                     (uVar16 & 0xffff) * iVar27 + (uVar14 & 0xff) * (int)sVar2 >> 8 & 0xffff;
          puVar24 = puVar24 + 1;
        case 3:
          uVar14 = *(uint *)((local_54 >> 0x12 & iVar22 * 4 |
                             (iVar8 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
          uVar16 = *puVar24;
          uVar15 = (uVar14 >> 0x10) + local_68;
          if (0xff < (ushort)uVar15) {
            uVar15 = 0xff;
          }
          local_48._0_2_ = ((ushort)(uVar14 >> 8) & 0xff) + uVar3;
          if (0xff < (ushort)local_48) {
            local_48._0_2_ = 0xff;
          }
          local_2c = (uVar14 & 0xff) + local_60;
          if (0xff < (ushort)local_2c) {
            local_2c = 0xff;
          }
          iVar27 = 0x100 - sVar2;
          local_54 = local_54 + iVar6;
          *puVar24 = (((uVar15 & 0xffff) * iVar27 + (uVar16 >> 0x10) * (int)sVar2 >> 8 & 0xffff) <<
                      8 | CONCAT22(sVar18,(ushort)local_48 * (short)iVar27) +
                          (uVar16 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) << 8 |
                     (uVar16 & 0xff) * (int)sVar2 + (local_2c & 0xffff) * iVar27 >> 8 & 0xffff;
          iVar8 = iVar8 + iVar7;
          puVar24 = puVar24 + 1;
        case 2:
          uVar14 = *(uint *)((local_54 >> 0x12 & iVar22 * 4 |
                             (iVar8 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
          uVar16 = *puVar24;
          uVar15 = (uVar14 >> 0x10) + local_68;
          if (0xff < (ushort)uVar15) {
            uVar15 = 0xff;
          }
          local_2c = (uVar14 >> 8 & 0xff) + local_64;
          if (0xff < (ushort)local_2c) {
            local_2c = 0xff;
          }
          local_30 = (uVar14 & 0xff) + local_60;
          if (0xff < (ushort)local_30) {
            local_30 = 0xff;
          }
          iVar27 = (int)sVar2;
          iVar26 = 0x100 - iVar27;
          local_54 = local_54 + iVar6;
          *puVar24 = (((uVar15 & 0xffff) * iVar26 + (uVar16 >> 0x10) * iVar27 >> 8 & 0xffff) << 8 |
                     (local_2c & 0xffff) * iVar26 + (uVar16 >> 8 & 0xff) * iVar27 >> 8 & 0xffff) <<
                     8 | (uVar16 & 0xff) * iVar27 + (local_30 & 0xffff) * iVar26 >> 8 & 0xffff;
          iVar8 = iVar8 + iVar7;
          puVar24 = puVar24 + 1;
        case 1:
          uVar14 = *puVar24;
          uVar4 = *(uint *)((local_54 >> 0x12 & iVar22 * 4 |
                            (iVar8 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar17);
          local_68 = (uVar4 >> 0x10) + local_68;
          if (0xff < (ushort)local_68) {
            local_68 = 0xff;
          }
          local_64 = (uVar4 >> 8 & 0xff) + local_64;
          if (0xff < (ushort)local_64) {
            local_64 = 0xff;
          }
          local_60 = (uVar4 & 0xff) + local_60;
          if (0xff < (ushort)local_60) {
            local_60 = 0xff;
          }
          iVar17 = (int)sVar2;
          iVar22 = 0x100 - iVar17;
          *puVar24 = (((local_68 & 0xffff) * iVar22 + (uVar14 >> 0x10) * iVar17 >> 8 & 0xffff) << 8
                     | (local_64 & 0xffff) * iVar22 + (uVar14 >> 8 & 0xff) * iVar17 >> 8 & 0xffff)
                     << 8 | (uVar14 & 0xff) * iVar17 + (local_60 & 0xffff) * iVar22 >> 8 & 0xffff;
        }
      }
    }
  }
  return;
}


