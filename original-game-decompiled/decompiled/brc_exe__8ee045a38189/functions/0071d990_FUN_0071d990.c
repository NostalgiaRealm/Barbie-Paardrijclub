
/* ==== FUN_0071d990 @ 0071d990 ==== 
 * signature: undefined __thiscall FUN_0071d990(void * this, int param_1, int param_2)
 * body: 0071d990-0071f539
 */

void __thiscall FUN_0071d990(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort *puVar2;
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
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  ushort *puVar23;
  uint *puVar24;
  int iVar25;
  longlong lVar26;
  int local_88;
  uint local_70;
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_50;
  uint local_48;
  uint local_44;
  int local_34;
  int local_2c;
  
  iVar25 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar26 = __ftol();
  iVar22 = (int)lVar26;
  lVar26 = __ftol();
  uVar21 = (int)lVar26 - iVar22;
  if (uVar21 != 0) {
    local_68 = (uint)*(ushort *)((int)this + 0x2a);
    local_60 = (uint)*(ushort *)((int)this + 0x30);
    local_44 = (uint)*(ushort *)((int)this + 0x28);
    local_48 = (uint)*(ushort *)((int)this + 0x2e);
    puVar24 = (uint *)(*(int *)this + iVar22 * 4);
    local_58 = (uint)*(ushort *)((int)this + 0x34);
    local_2c = *(int *)(param_1 + 0x18);
    iVar9 = (*(int *)(param_2 + 0x18) - local_2c) / (int)uVar21;
    local_70 = (uint)*(ushort *)((int)this + 0x2c);
    local_50 = (uint)*(ushort *)((int)this + 0x32);
    local_34 = *(int *)(param_1 + 0x1c);
    iVar17 = *(int *)(param_1 + 0x20);
    local_88 = *(int *)(param_1 + 0x24);
    iVar10 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar21;
    iVar11 = (*(int *)(param_2 + 0x20) - iVar17) / (int)uVar21;
    iVar12 = (*(int *)(param_2 + 0x24) - local_88) / (int)uVar21;
    puVar23 = (ushort *)(*(int *)((int)this + 0x10) + iVar22 * 2);
    puVar2 = puVar23 + uVar21;
    if (puVar23 != puVar2) {
      do {
        if ((ushort)((uint)local_88 >> 0x10) < *puVar23) break;
        puVar23 = puVar23 + 1;
        local_88 = local_88 + iVar12;
        local_2c = local_2c + iVar9;
        local_34 = local_34 + iVar10;
        iVar17 = iVar17 + iVar11;
        uVar21 = uVar21 - 1;
        puVar24 = puVar24 + 1;
      } while (puVar23 != puVar2);
      if (puVar23 != puVar2) {
        iVar9 = iVar9 * 8;
        puVar1 = puVar24 + (uVar21 & 0xfffffff8);
        iVar10 = iVar10 * 8;
        iVar11 = iVar11 * 8;
        bVar16 = (byte)uVar5;
        iVar22 = local_2c / (iVar17 >> 9) << 0x12;
        iVar20 = local_34 / (iVar17 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (puVar24 == puVar1) break;
          local_2c = local_2c + iVar9;
          iVar17 = iVar17 + iVar11;
          local_34 = local_34 + iVar10;
          iVar13 = (local_2c / (iVar17 >> 9)) * 0x40000;
          iVar14 = (local_34 / (iVar17 >> 9)) * 0x40000;
          iVar15 = iVar13 - iVar22 >> 3;
          iVar18 = iVar14 - iVar20 >> 3;
          if (uVar8 < *puVar23) {
            uVar6 = *puVar24;
            uVar7 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                              (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            iVar19 = 0x100 - local_48;
            *puVar24 = (((uVar6 >> 0x10) +
                         ((int)(((int)((uVar7 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar19 +
                               local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                       (uVar6 >> 8 & 0xff) +
                       ((int)(((int)((uVar7 >> 8 & 0xff) * local_68) >> 8) * iVar19 +
                             local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                       (uVar6 & 0xff) +
                       ((int)(((int)((uVar7 & 0xff) * local_70) >> 8) * iVar19 + local_58 * local_48
                             ) >> 8 & 0xffffU) >> 1;
            *puVar23 = uVar8;
          }
          uVar8 = (ushort)((uint)(local_88 + iVar12) >> 0x10);
          if (uVar8 < puVar23[1]) {
            uVar6 = *(uint *)((iVar22 + iVar15 >> 0x12 & iVar3 * 4 |
                              (iVar20 + iVar18 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            uVar7 = puVar24[1];
            iVar19 = 0x100 - local_48;
            puVar24[1] = (((uVar7 >> 0x10) +
                           ((int)(((int)((uVar6 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar19 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(((int)((uVar6 >> 8 & 0xff) * local_68) >> 8) * iVar19 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(((int)((uVar6 & 0xff) * local_70) >> 8) * iVar19 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
            puVar23[1] = uVar8;
          }
          iVar19 = iVar22 + iVar15 + iVar15;
          local_88 = local_88 + iVar12 + iVar12;
          iVar22 = iVar20 + iVar18 + iVar18;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar23[2]) {
            uVar6 = *(uint *)((iVar19 >> 0x12 & iVar3 * 4 |
                              (iVar22 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            uVar7 = puVar24[2];
            iVar20 = 0x100 - local_48;
            puVar24[2] = (((uVar7 >> 0x10) +
                           ((int)(((int)((uVar6 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar20 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(((int)((uVar6 >> 8 & 0xff) * local_68) >> 8) * iVar20 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(((int)((uVar6 & 0xff) * local_70) >> 8) * iVar20 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
            puVar23[2] = uVar8;
          }
          iVar19 = iVar19 + iVar15;
          local_88 = local_88 + iVar12;
          iVar22 = iVar22 + iVar18;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar23[3]) {
            uVar6 = *(uint *)((iVar19 >> 0x12 & iVar3 * 4 |
                              (iVar22 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            uVar7 = puVar24[3];
            iVar20 = 0x100 - local_48;
            puVar24[3] = (((uVar7 >> 0x10) +
                           ((int)(((int)((uVar6 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar20 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(((int)((uVar6 >> 8 & 0xff) * local_68) >> 8) * iVar20 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(((int)((uVar6 & 0xff) * local_70) >> 8) * iVar20 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
            puVar23[3] = uVar8;
          }
          iVar19 = iVar19 + iVar15;
          local_88 = local_88 + iVar12;
          iVar22 = iVar22 + iVar18;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar23[4]) {
            uVar6 = *(uint *)((iVar19 >> 0x12 & iVar3 * 4 |
                              (iVar22 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            uVar7 = puVar24[4];
            iVar20 = 0x100 - local_48;
            puVar24[4] = (((uVar7 >> 0x10) +
                           ((int)(((int)((uVar6 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar20 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(((int)((uVar6 >> 8 & 0xff) * local_68) >> 8) * iVar20 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(((int)((uVar6 & 0xff) * local_70) >> 8) * iVar20 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
            puVar23[4] = uVar8;
          }
          iVar19 = iVar19 + iVar15;
          local_88 = local_88 + iVar12;
          iVar22 = iVar22 + iVar18;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar23[5]) {
            uVar6 = *(uint *)((iVar19 >> 0x12 & iVar3 * 4 |
                              (iVar22 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            uVar7 = puVar24[5];
            iVar20 = 0x100 - local_48;
            puVar24[5] = (((uVar7 >> 0x10) +
                           ((int)(((int)((uVar6 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar20 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(((int)((uVar6 >> 8 & 0xff) * local_68) >> 8) * iVar20 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(((int)((uVar6 & 0xff) * local_70) >> 8) * iVar20 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
            puVar23[5] = uVar8;
          }
          iVar19 = iVar19 + iVar15;
          local_88 = local_88 + iVar12;
          iVar22 = iVar22 + iVar18;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar23[6]) {
            uVar6 = *(uint *)((iVar19 >> 0x12 & iVar3 * 4 |
                              (iVar22 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            uVar7 = puVar24[6];
            iVar20 = 0x100 - local_48;
            puVar24[6] = (((uVar7 >> 0x10) +
                           ((int)(((int)((uVar6 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar20 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(((int)((uVar6 >> 8 & 0xff) * local_68) >> 8) * iVar20 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(((int)((uVar6 & 0xff) * local_70) >> 8) * iVar20 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
            puVar23[6] = uVar8;
          }
          local_88 = local_88 + iVar12;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar23[7]) {
            uVar6 = puVar24[7];
            uVar7 = *(uint *)((iVar19 + iVar15 >> 0x12 & iVar3 * 4 |
                              (iVar22 + iVar18 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            iVar22 = 0x100 - local_48;
            puVar24[7] = (((uVar6 >> 0x10) +
                           ((int)(((int)((uVar7 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar22 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar6 >> 8 & 0xff) +
                         ((int)(((int)((uVar7 >> 8 & 0xff) * local_68) >> 8) * iVar22 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar6 & 0xff) +
                         ((int)(((int)((uVar7 & 0xff) * local_70) >> 8) * iVar22 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
            puVar23[7] = uVar8;
          }
          puVar24 = puVar24 + 8;
          local_88 = local_88 + iVar12;
          puVar23 = puVar23 + 8;
          iVar22 = iVar13;
          iVar20 = iVar14;
        }
        uVar21 = uVar21 & 7;
        if (uVar21 != 0) {
          iVar11 = (int)(iVar17 + (iVar11 >> 3) * uVar21) >> 9;
          iVar17 = (((int)((iVar9 >> 3) * uVar21 + local_2c) / iVar11) * 0x40000 - iVar22) /
                   (int)uVar21;
          iVar9 = (((int)((iVar10 >> 3) * uVar21 + local_34) / iVar11) * 0x40000 - iVar20) /
                  (int)uVar21;
          switch(uVar21) {
          case 7:
            if (uVar8 < *puVar23) {
              uVar21 = *puVar24;
              uVar6 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              iVar10 = 0x100 - local_48;
              *puVar24 = (((uVar21 >> 0x10) +
                           ((int)(((int)((uVar6 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar10 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar21 >> 8 & 0xff) +
                         ((int)(((int)((uVar6 >> 8 & 0xff) * local_68) >> 8) * iVar10 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar21 & 0xff) +
                         ((int)(((int)((uVar6 & 0xff) * local_70) >> 8) * iVar10 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar8;
            }
            local_88 = local_88 + iVar12;
            puVar23 = puVar23 + 1;
            puVar24 = puVar24 + 1;
            iVar22 = iVar17 + iVar22;
            iVar20 = iVar9 + iVar20;
          case 6:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar23) {
              uVar21 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              uVar6 = *puVar24;
              iVar10 = 0x100 - local_48;
              *puVar24 = (((uVar6 >> 0x10) +
                           ((int)(((int)((uVar21 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar10 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar6 >> 8 & 0xff) +
                         ((int)(((int)((uVar21 >> 8 & 0xff) * local_68) >> 8) * iVar10 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar6 & 0xff) +
                         ((int)(((int)((uVar21 & 0xff) * local_70) >> 8) * iVar10 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar8;
            }
            local_88 = local_88 + iVar12;
            puVar23 = puVar23 + 1;
            iVar22 = iVar22 + iVar17;
            iVar20 = iVar20 + iVar9;
            puVar24 = puVar24 + 1;
          case 5:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar23) {
              uVar21 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              uVar6 = *puVar24;
              iVar10 = 0x100 - local_48;
              *puVar24 = (((uVar6 >> 0x10) +
                           ((int)(((int)((uVar21 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar10 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar6 >> 8 & 0xff) +
                         ((int)(((int)((uVar21 >> 8 & 0xff) * local_68) >> 8) * iVar10 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar6 & 0xff) +
                         ((int)(((int)((uVar21 & 0xff) * local_70) >> 8) * iVar10 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar8;
            }
            local_88 = local_88 + iVar12;
            puVar23 = puVar23 + 1;
            iVar22 = iVar22 + iVar17;
            iVar20 = iVar20 + iVar9;
            puVar24 = puVar24 + 1;
          case 4:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar23) {
              uVar21 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              uVar6 = *puVar24;
              iVar10 = 0x100 - local_48;
              *puVar24 = (((uVar6 >> 0x10) +
                           ((int)(((int)((uVar21 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar10 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar6 >> 8 & 0xff) +
                         ((int)(((int)((uVar21 >> 8 & 0xff) * local_68) >> 8) * iVar10 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar6 & 0xff) +
                         ((int)(((int)((uVar21 & 0xff) * local_70) >> 8) * iVar10 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar8;
            }
            local_88 = local_88 + iVar12;
            puVar23 = puVar23 + 1;
            iVar22 = iVar22 + iVar17;
            iVar20 = iVar20 + iVar9;
            puVar24 = puVar24 + 1;
          case 3:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar23) {
              uVar21 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              uVar6 = *puVar24;
              iVar10 = 0x100 - local_48;
              *puVar24 = (((uVar6 >> 0x10) +
                           ((int)(((int)((uVar21 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar10 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar6 >> 8 & 0xff) +
                         ((int)(((int)((uVar21 >> 8 & 0xff) * local_68) >> 8) * iVar10 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar6 & 0xff) +
                         ((int)(((int)((uVar21 & 0xff) * local_70) >> 8) * iVar10 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar8;
            }
            local_88 = local_88 + iVar12;
            puVar23 = puVar23 + 1;
            iVar22 = iVar22 + iVar17;
            iVar20 = iVar20 + iVar9;
            puVar24 = puVar24 + 1;
          case 2:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar23) {
              uVar21 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              uVar6 = *puVar24;
              iVar10 = 0x100 - local_48;
              *puVar24 = (((uVar6 >> 0x10) +
                           ((int)(((int)((uVar21 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar10 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar6 >> 8 & 0xff) +
                         ((int)(((int)((uVar21 >> 8 & 0xff) * local_68) >> 8) * iVar10 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar6 & 0xff) +
                         ((int)(((int)((uVar21 & 0xff) * local_70) >> 8) * iVar10 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar8;
            }
            local_88 = local_88 + iVar12;
            puVar23 = puVar23 + 1;
            iVar22 = iVar22 + iVar17;
            iVar20 = iVar20 + iVar9;
            puVar24 = puVar24 + 1;
          case 1:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar23) {
              uVar21 = *puVar24;
              uVar4 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              iVar25 = 0x100 - local_48;
              *puVar24 = (((uVar21 >> 0x10) +
                           ((int)(((int)((uVar4 >> 0x10) * local_44) >> 8 & 0xffffU) * iVar25 +
                                 local_60 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar21 >> 8 & 0xff) +
                         ((int)(((int)((uVar4 >> 8 & 0xff) * local_68) >> 8) * iVar25 +
                               local_50 * local_48) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar21 & 0xff) +
                         ((int)(((int)((uVar4 & 0xff) * local_70) >> 8) * iVar25 +
                               local_58 * local_48) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar8;
            }
          }
        }
      }
    }
  }
  return;
}


