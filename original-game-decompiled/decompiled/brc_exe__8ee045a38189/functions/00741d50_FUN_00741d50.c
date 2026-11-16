
/* ==== FUN_00741d50 @ 00741d50 ==== 
 * signature: undefined __thiscall FUN_00741d50(void * this, int param_1, int param_2)
 * body: 00741d50-00743190
 */

void __thiscall FUN_00741d50(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  ushort *puVar25;
  uint *puVar26;
  longlong lVar27;
  int local_78;
  int local_74;
  int local_70;
  uint local_44;
  uint local_40;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar22 = *(int *)((int)this + 0x20);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar27 = __ftol();
  iVar13 = (int)lVar27;
  lVar27 = __ftol();
  uVar17 = (int)lVar27 - iVar13;
  if (uVar17 != 0) {
    uVar6 = *(uint *)((int)this + 0x18);
    local_44 = (uint)*(ushort *)((int)this + 0x2c);
    local_40 = (uint)*(ushort *)((int)this + 0x32);
    puVar26 = (uint *)(*(int *)this + iVar13 * 4);
    uVar24 = (uint)*(ushort *)((int)this + 0x2e);
    local_24 = *(int *)(param_1 + 0x18);
    uVar23 = (uint)*(ushort *)((int)this + 0x30);
    local_2c = *(int *)(param_1 + 0x1c);
    local_28 = *(int *)(param_1 + 0x20);
    iVar9 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar17;
    iVar10 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar17;
    iVar11 = (*(int *)(param_2 + 0x20) - local_28) / (int)uVar17;
    local_78 = *(int *)(param_1 + 0x24);
    iVar12 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar17;
    puVar25 = (ushort *)(*(int *)((int)this + 0x10) + iVar13 * 2);
    puVar1 = puVar25 + uVar17;
    if (puVar25 != puVar1) {
      do {
        if ((ushort)((uint)local_78 >> 0x10) < *puVar25) break;
        local_78 = local_78 + iVar12;
        local_24 = local_24 + iVar9;
        local_2c = local_2c + iVar10;
        local_28 = local_28 + iVar11;
        puVar25 = puVar25 + 1;
        uVar17 = uVar17 - 1;
        puVar26 = puVar26 + 1;
      } while (puVar25 != puVar1);
      if (puVar25 != puVar1) {
        iVar9 = iVar9 * 8;
        iVar11 = iVar11 * 8;
        iVar10 = iVar10 * 8;
        puVar2 = puVar26 + (uVar17 & 0xfffffff8);
        bVar16 = (byte)uVar5;
        local_74 = local_24 / (local_28 >> 9) << 0x12;
        local_70 = local_2c / (local_28 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)local_78 >> 0x10);
          if (puVar26 == puVar2) break;
          local_24 = local_24 + iVar9;
          local_2c = local_2c + iVar10;
          local_28 = local_28 + iVar11;
          iVar13 = (local_24 / (local_28 >> 9)) * 0x40000;
          iVar18 = iVar13 - local_74 >> 3;
          iVar14 = (local_2c / (local_28 >> 9)) * 0x40000;
          iVar15 = iVar14 - local_70 >> 3;
          if ((uVar8 < *puVar25) &&
             (uVar7 = *(uint *)((local_74 >> 0x12 & iVar22 << 2 |
                                (local_70 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar19 = 0x100 - local_44;
            *puVar26 = (((int)((uVar7 >> 0x10) * iVar19 + uVar24 * local_44) >> 8 & 0xffffU) << 8 |
                       (int)(uVar23 * local_44 + (uVar7 >> 8 & 0xff) * iVar19) >> 8 & 0xffffU) << 8
                       | (int)(local_40 * local_44 + (uVar7 & 0xff) * iVar19) >> 8 & 0xffffU;
            *puVar25 = uVar8;
          }
          uVar8 = (ushort)((uint)(local_78 + iVar12) >> 0x10);
          if ((uVar8 < puVar25[1]) &&
             (uVar7 = *(uint *)((local_74 + iVar18 >> 0x12 & iVar22 << 2 |
                                (local_70 + iVar15 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar19 = 0x100 - local_44;
            puVar26[1] = (((int)((uVar7 >> 0x10) * iVar19 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar7 >> 8 & 0xff) * iVar19) >> 8 & 0xffffU)
                         << 8 | (int)(local_40 * local_44 + (uVar7 & 0xff) * iVar19) >> 8 & 0xffffU;
            puVar25[1] = uVar8;
          }
          local_78 = local_78 + iVar12 + iVar12;
          iVar19 = local_74 + iVar18 + iVar18;
          iVar21 = local_70 + iVar15 + iVar15;
          uVar8 = (ushort)((uint)local_78 >> 0x10);
          if ((uVar8 < puVar25[2]) &&
             (uVar7 = *(uint *)((iVar19 >> 0x12 & iVar22 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar20 = 0x100 - local_44;
            puVar26[2] = (((int)((uVar7 >> 0x10) * iVar20 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar7 >> 8 & 0xff) * iVar20) >> 8 & 0xffffU)
                         << 8 | (int)(local_40 * local_44 + (uVar7 & 0xff) * iVar20) >> 8 & 0xffffU;
            puVar25[2] = uVar8;
          }
          local_78 = local_78 + iVar12;
          iVar19 = iVar19 + iVar18;
          iVar21 = iVar21 + iVar15;
          uVar8 = (ushort)((uint)local_78 >> 0x10);
          if ((uVar8 < puVar25[3]) &&
             (uVar7 = *(uint *)((iVar19 >> 0x12 & iVar22 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar20 = 0x100 - local_44;
            puVar26[3] = (((int)((uVar7 >> 0x10) * iVar20 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar7 >> 8 & 0xff) * iVar20) >> 8 & 0xffffU)
                         << 8 | (int)(local_40 * local_44 + (uVar7 & 0xff) * iVar20) >> 8 & 0xffffU;
            puVar25[3] = uVar8;
          }
          local_78 = local_78 + iVar12;
          iVar19 = iVar19 + iVar18;
          iVar21 = iVar21 + iVar15;
          uVar8 = (ushort)((uint)local_78 >> 0x10);
          if ((uVar8 < puVar25[4]) &&
             (uVar7 = *(uint *)((iVar19 >> 0x12 & iVar22 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar20 = 0x100 - local_44;
            puVar26[4] = (((int)((uVar7 >> 0x10) * iVar20 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar7 >> 8 & 0xff) * iVar20) >> 8 & 0xffffU)
                         << 8 | (int)(local_40 * local_44 + (uVar7 & 0xff) * iVar20) >> 8 & 0xffffU;
            puVar25[4] = uVar8;
          }
          local_78 = local_78 + iVar12;
          iVar19 = iVar19 + iVar18;
          iVar21 = iVar21 + iVar15;
          uVar8 = (ushort)((uint)local_78 >> 0x10);
          if ((uVar8 < puVar25[5]) &&
             (uVar7 = *(uint *)((iVar19 >> 0x12 & iVar22 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar20 = 0x100 - local_44;
            puVar26[5] = (((int)((uVar7 >> 0x10) * iVar20 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar7 >> 8 & 0xff) * iVar20) >> 8 & 0xffffU)
                         << 8 | (int)(local_40 * local_44 + (uVar7 & 0xff) * iVar20) >> 8 & 0xffffU;
            puVar25[5] = uVar8;
          }
          local_78 = local_78 + iVar12;
          iVar19 = iVar19 + iVar18;
          iVar21 = iVar21 + iVar15;
          uVar8 = (ushort)((uint)local_78 >> 0x10);
          if ((uVar8 < puVar25[6]) &&
             (uVar7 = *(uint *)((iVar19 >> 0x12 & iVar22 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar20 = 0x100 - local_44;
            puVar26[6] = (((int)((uVar7 >> 0x10) * iVar20 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar7 >> 8 & 0xff) * iVar20) >> 8 & 0xffffU)
                         << 8 | (int)(local_40 * local_44 + (uVar7 & 0xff) * iVar20) >> 8 & 0xffffU;
            puVar25[6] = uVar8;
          }
          local_78 = local_78 + iVar12;
          uVar8 = (ushort)((uint)local_78 >> 0x10);
          if ((uVar8 < puVar25[7]) &&
             (uVar7 = *(uint *)((iVar19 + iVar18 >> 0x12 & iVar22 << 2 |
                                (iVar21 + iVar15 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar15 = 0x100 - local_44;
            puVar26[7] = (((int)((uVar7 >> 0x10) * iVar15 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar7 >> 8 & 0xff) * iVar15) >> 8 & 0xffffU)
                         << 8 | (int)(local_40 * local_44 + (uVar7 & 0xff) * iVar15) >> 8 & 0xffffU;
            puVar25[7] = uVar8;
          }
          local_78 = local_78 + iVar12;
          puVar26 = puVar26 + 8;
          puVar25 = puVar25 + 8;
          local_74 = iVar13;
          local_70 = iVar14;
        }
        uVar17 = uVar17 & 7;
        if (uVar17 != 0) {
          iVar11 = (int)(local_28 + (iVar11 >> 3) * uVar17) >> 9;
          iVar13 = (((int)((iVar9 >> 3) * uVar17 + local_24) / iVar11) * 0x40000 - local_74) /
                   (int)uVar17;
          iVar10 = (((int)((iVar10 >> 3) * uVar17 + local_2c) / iVar11) * 0x40000 - local_70) /
                   (int)uVar17;
          switch(uVar17) {
          case 7:
            if ((uVar8 < *puVar25) &&
               (uVar17 = *(uint *)((local_74 >> 0x12 & iVar22 * 4 |
                                   (local_70 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar17 != uVar6)) {
              iVar9 = 0x100 - local_44;
              *puVar26 = (((int)((uVar17 >> 0x10) * iVar9 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar17 >> 8 & 0xff) * iVar9) >> 8 & 0xffffU)
                         << 8 | (int)((uVar17 & 0xff) * iVar9 + local_40 * local_44) >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
            local_78 = local_78 + iVar12;
            puVar25 = puVar25 + 1;
            local_74 = iVar13 + local_74;
            local_70 = iVar10 + local_70;
            puVar26 = puVar26 + 1;
          case 6:
            uVar8 = (ushort)((uint)local_78 >> 0x10);
            if ((uVar8 < *puVar25) &&
               (uVar17 = *(uint *)((local_74 >> 0x12 & iVar22 * 4 |
                                   (local_70 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar17 != uVar6)) {
              iVar9 = 0x100 - local_44;
              *puVar26 = (((int)((uVar17 >> 0x10) * iVar9 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar17 >> 8 & 0xff) * iVar9) >> 8 & 0xffffU)
                         << 8 | (int)((uVar17 & 0xff) * iVar9 + local_40 * local_44) >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
            local_78 = local_78 + iVar12;
            puVar25 = puVar25 + 1;
            local_74 = local_74 + iVar13;
            local_70 = local_70 + iVar10;
            puVar26 = puVar26 + 1;
          case 5:
            uVar8 = (ushort)((uint)local_78 >> 0x10);
            if ((uVar8 < *puVar25) &&
               (uVar17 = *(uint *)((local_74 >> 0x12 & iVar22 * 4 |
                                   (local_70 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar17 != uVar6)) {
              iVar9 = 0x100 - local_44;
              *puVar26 = (((int)((uVar17 >> 0x10) * iVar9 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar17 >> 8 & 0xff) * iVar9) >> 8 & 0xffffU)
                         << 8 | (int)((uVar17 & 0xff) * iVar9 + local_40 * local_44) >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
            local_78 = local_78 + iVar12;
            puVar25 = puVar25 + 1;
            local_74 = local_74 + iVar13;
            local_70 = local_70 + iVar10;
            puVar26 = puVar26 + 1;
          case 4:
            uVar8 = (ushort)((uint)local_78 >> 0x10);
            if ((uVar8 < *puVar25) &&
               (uVar17 = *(uint *)((local_74 >> 0x12 & iVar22 * 4 |
                                   (local_70 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar17 != uVar6)) {
              iVar9 = 0x100 - local_44;
              *puVar26 = (((int)((uVar17 >> 0x10) * iVar9 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar17 >> 8 & 0xff) * iVar9) >> 8 & 0xffffU)
                         << 8 | (int)((uVar17 & 0xff) * iVar9 + local_40 * local_44) >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
            local_78 = local_78 + iVar12;
            puVar25 = puVar25 + 1;
            local_74 = local_74 + iVar13;
            local_70 = local_70 + iVar10;
            puVar26 = puVar26 + 1;
          case 3:
            uVar8 = (ushort)((uint)local_78 >> 0x10);
            if ((uVar8 < *puVar25) &&
               (uVar17 = *(uint *)((local_74 >> 0x12 & iVar22 * 4 |
                                   (local_70 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar17 != uVar6)) {
              iVar9 = 0x100 - local_44;
              *puVar26 = (((int)((uVar17 >> 0x10) * iVar9 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar17 >> 8 & 0xff) * iVar9) >> 8 & 0xffffU)
                         << 8 | (int)((uVar17 & 0xff) * iVar9 + local_40 * local_44) >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
            local_78 = local_78 + iVar12;
            puVar25 = puVar25 + 1;
            local_74 = local_74 + iVar13;
            local_70 = local_70 + iVar10;
            puVar26 = puVar26 + 1;
          case 2:
            uVar8 = (ushort)((uint)local_78 >> 0x10);
            if ((uVar8 < *puVar25) &&
               (uVar17 = *(uint *)((local_74 >> 0x12 & iVar22 * 4 |
                                   (local_70 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar17 != uVar6)) {
              iVar9 = 0x100 - local_44;
              *puVar26 = (((int)((uVar17 >> 0x10) * iVar9 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar17 >> 8 & 0xff) * iVar9) >> 8 & 0xffffU)
                         << 8 | (int)((uVar17 & 0xff) * iVar9 + local_40 * local_44) >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
            local_78 = local_78 + iVar12;
            puVar25 = puVar25 + 1;
            local_74 = local_74 + iVar13;
            local_70 = local_70 + iVar10;
            puVar26 = puVar26 + 1;
          case 1:
            uVar8 = (ushort)((uint)local_78 >> 0x10);
            if ((uVar8 < *puVar25) &&
               (uVar4 = *(uint *)((local_74 >> 0x12 & iVar22 * 4 |
                                  (local_70 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar4 != uVar6)) {
              iVar22 = 0x100 - local_44;
              *puVar26 = (((int)((uVar4 >> 0x10) * iVar22 + uVar24 * local_44) >> 8 & 0xffffU) << 8
                         | (int)(uVar23 * local_44 + (uVar4 >> 8 & 0xff) * iVar22) >> 8 & 0xffffU)
                         << 8 | (int)((uVar4 & 0xff) * iVar22 + local_40 * local_44) >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
          }
        }
      }
    }
  }
  return;
}


