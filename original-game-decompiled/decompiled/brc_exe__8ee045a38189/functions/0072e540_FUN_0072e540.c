
/* ==== FUN_0072e540 @ 0072e540 ==== 
 * signature: undefined __thiscall FUN_0072e540(void * this, int param_1, int param_2)
 * body: 0072e540-0072feff
 */

void __thiscall FUN_0072e540(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort *puVar2;
  short sVar3;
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
  int iVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  short sVar23;
  int iVar21;
  int iVar22;
  int iVar24;
  int iVar25;
  int iVar26;
  ushort *puVar27;
  uint *puVar28;
  longlong lVar29;
  int local_9c;
  uint local_8c;
  uint local_88;
  uint local_80;
  uint local_70;
  uint local_58;
  int local_54;
  int local_50;
  
  iVar25 = *(int *)((int)this + 0x18);
  iVar26 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar29 = __ftol();
  iVar24 = (int)lVar29;
  lVar29 = __ftol();
  local_58 = (int)lVar29 - iVar24;
  if (local_58 != 0) {
    sVar3 = *(short *)((int)this + 0x28);
    local_80 = (uint)*(ushort *)((int)this + 0x2a);
    local_8c = (uint)*(ushort *)((int)this + 0x30);
    local_54 = *(int *)(param_1 + 0x1c);
    local_88 = (uint)*(ushort *)((int)this + 0x2e);
    local_50 = *(int *)(param_1 + 0x18);
    iVar9 = (*(int *)(param_2 + 0x18) - local_50) / (int)local_58;
    local_70 = (uint)*(ushort *)((int)this + 0x2c);
    puVar28 = (uint *)(*(int *)this + iVar24 * 4);
    iVar18 = *(int *)(param_1 + 0x20);
    local_9c = *(int *)(param_1 + 0x24);
    iVar10 = (*(int *)(param_2 + 0x1c) - local_54) / (int)local_58;
    iVar11 = (*(int *)(param_2 + 0x20) - iVar18) / (int)local_58;
    iVar12 = (*(int *)(param_2 + 0x24) - local_9c) / (int)local_58;
    puVar27 = (ushort *)(*(int *)((int)this + 0x10) + iVar24 * 2);
    puVar2 = puVar27 + local_58;
    if (puVar27 != puVar2) {
      do {
        if ((ushort)((uint)local_9c >> 0x10) < *puVar27) break;
        puVar27 = puVar27 + 1;
        local_9c = local_9c + iVar12;
        local_50 = local_50 + iVar9;
        local_54 = local_54 + iVar10;
        iVar18 = iVar18 + iVar11;
        local_58 = local_58 - 1;
        puVar28 = puVar28 + 1;
      } while (puVar27 != puVar2);
      if (puVar27 != puVar2) {
        iVar10 = iVar10 * 8;
        iVar9 = iVar9 * 8;
        puVar1 = puVar28 + (local_58 & 0xfffffff8);
        iVar11 = iVar11 * 8;
        bVar17 = (byte)uVar5;
        iVar24 = local_50 / (iVar18 >> 9) << 0x12;
        iVar16 = local_54 / (iVar18 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)local_9c >> 0x10);
          if (puVar28 == puVar1) break;
          local_50 = local_50 + iVar9;
          local_54 = local_54 + iVar10;
          iVar18 = iVar18 + iVar11;
          iVar13 = (local_50 / (iVar18 >> 9)) * 0x40000;
          iVar14 = (local_54 / (iVar18 >> 9)) * 0x40000;
          iVar15 = iVar13 - iVar24 >> 3;
          iVar19 = iVar14 - iVar16 >> 3;
          sVar23 = sVar3 >> 0xf;
          if (uVar8 < *puVar27) {
            uVar6 = *puVar28;
            uVar7 = *(uint *)((iVar24 >> 0x12 & iVar26 * 4 |
                              (iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
            iVar20 = 0x100 - sVar3;
            iVar21 = 0x100 - local_80;
            *puVar28 = (((int)(((uVar6 >> 0x10) * (int)sVar3 + (uVar7 >> 0x10) * iVar20 >> 8 &
                               0xffff) * iVar21 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar6 >> 8 & 0xff) * (int)sVar3 + (uVar7 >> 8 & 0xff) * iVar20 >> 8 &
                             0xffff) * iVar21 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                       (int)((CONCAT22(sVar23,((ushort)uVar6 & 0xff) * sVar3) +
                              (uVar7 & 0xff) * iVar20 >> 8 & 0xffff) * iVar21 + local_8c * local_80)
                       >> 8 & 0xffffU;
            *puVar27 = uVar8;
          }
          uVar8 = (ushort)((uint)(local_9c + iVar12) >> 0x10);
          if (uVar8 < puVar27[1]) {
            uVar6 = *(uint *)((iVar24 + iVar15 >> 0x12 & iVar26 * 4 |
                              (iVar16 + iVar19 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
            uVar7 = puVar28[1];
            iVar20 = 0x100 - sVar3;
            iVar21 = 0x100 - local_80;
            puVar28[1] = (((int)(((uVar7 >> 0x10) * (int)sVar3 + (uVar6 >> 0x10) * iVar20 >> 8 &
                                 0xffff) * iVar21 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 + (uVar6 >> 8 & 0xff) * iVar20 >> 8
                               & 0xffff) * iVar21 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (uVar6 & 0xff) * iVar20 >> 8 & 0xffff)
                               * iVar21 + local_8c * local_80) >> 8 & 0xffffU;
            puVar27[1] = uVar8;
          }
          iVar20 = iVar24 + iVar15 + iVar15;
          local_9c = local_9c + iVar12 + iVar12;
          iVar24 = iVar16 + iVar19 + iVar19;
          uVar8 = (ushort)((uint)local_9c >> 0x10);
          if (uVar8 < puVar27[2]) {
            uVar6 = *(uint *)((iVar20 >> 0x12 & iVar26 * 4 |
                              (iVar24 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
            uVar7 = puVar28[2];
            iVar16 = 0x100 - sVar3;
            iVar21 = 0x100 - local_80;
            puVar28[2] = (((int)(((uVar7 >> 0x10) * (int)sVar3 + (uVar6 >> 0x10) * iVar16 >> 8 &
                                 0xffff) * iVar21 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 + (uVar6 >> 8 & 0xff) * iVar16 >> 8
                               & 0xffff) * iVar21 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (uVar6 & 0xff) * iVar16 >> 8 & 0xffff)
                               * iVar21 + local_8c * local_80) >> 8 & 0xffffU;
            puVar27[2] = uVar8;
          }
          iVar20 = iVar20 + iVar15;
          local_9c = local_9c + iVar12;
          iVar24 = iVar24 + iVar19;
          uVar8 = (ushort)((uint)local_9c >> 0x10);
          if (uVar8 < puVar27[3]) {
            uVar6 = *(uint *)((iVar20 >> 0x12 & iVar26 * 4 |
                              (iVar24 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
            uVar7 = puVar28[3];
            iVar16 = (int)sVar3;
            iVar21 = 0x100 - iVar16;
            iVar22 = 0x100 - local_80;
            puVar28[3] = (((int)(((uVar6 >> 0x10) * iVar21 + (uVar7 >> 0x10) * iVar16 >> 8 & 0xffff)
                                 * iVar22 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar16 + (uVar6 >> 8 & 0xff) * iVar21 >> 8 &
                               0xffff) * iVar22 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)((CONCAT22(sVar23,((ushort)uVar7 & 0xff) * sVar3) +
                                (uVar6 & 0xff) * iVar21 >> 8 & 0xffff) * iVar22 +
                              local_8c * local_80) >> 8 & 0xffffU;
            puVar27[3] = uVar8;
          }
          iVar20 = iVar20 + iVar15;
          local_9c = local_9c + iVar12;
          iVar24 = iVar24 + iVar19;
          uVar8 = (ushort)((uint)local_9c >> 0x10);
          if (uVar8 < puVar27[4]) {
            uVar6 = *(uint *)((iVar20 >> 0x12 & iVar26 * 4 |
                              (iVar24 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
            uVar7 = puVar28[4];
            iVar16 = (int)sVar3;
            iVar21 = 0x100 - iVar16;
            iVar22 = 0x100 - local_80;
            puVar28[4] = (((int)(((uVar6 >> 0x10) * iVar21 + (uVar7 >> 0x10) * iVar16 >> 8 & 0xffff)
                                 * iVar22 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar16 + (uVar6 >> 8 & 0xff) * iVar21 >> 8 &
                               0xffff) * iVar22 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)((CONCAT22(sVar23,((ushort)uVar7 & 0xff) * sVar3) +
                                (uVar6 & 0xff) * iVar21 >> 8 & 0xffff) * iVar22 +
                              local_8c * local_80) >> 8 & 0xffffU;
            puVar27[4] = uVar8;
          }
          iVar20 = iVar20 + iVar15;
          local_9c = local_9c + iVar12;
          iVar24 = iVar24 + iVar19;
          uVar8 = (ushort)((uint)local_9c >> 0x10);
          if (uVar8 < puVar27[5]) {
            uVar6 = *(uint *)((iVar20 >> 0x12 & iVar26 * 4 |
                              (iVar24 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
            uVar7 = puVar28[5];
            iVar16 = (int)sVar3;
            iVar21 = 0x100 - iVar16;
            iVar22 = 0x100 - local_80;
            puVar28[5] = (((int)(((uVar6 >> 0x10) * iVar21 + (uVar7 >> 0x10) * iVar16 >> 8 & 0xffff)
                                 * iVar22 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar16 + (uVar6 >> 8 & 0xff) * iVar21 >> 8 &
                               0xffff) * iVar22 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)((CONCAT22(sVar23,((ushort)uVar7 & 0xff) * sVar3) +
                                (uVar6 & 0xff) * iVar21 >> 8 & 0xffff) * iVar22 +
                              local_8c * local_80) >> 8 & 0xffffU;
            puVar27[5] = uVar8;
          }
          iVar20 = iVar20 + iVar15;
          local_9c = local_9c + iVar12;
          iVar24 = iVar24 + iVar19;
          uVar8 = (ushort)((uint)local_9c >> 0x10);
          if (uVar8 < puVar27[6]) {
            uVar6 = *(uint *)((iVar20 >> 0x12 & iVar26 * 4 |
                              (iVar24 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
            uVar7 = puVar28[6];
            iVar16 = 0x100 - sVar3;
            iVar21 = 0x100 - local_80;
            puVar28[6] = (((int)(((uVar7 >> 0x10) * (int)sVar3 + (uVar6 >> 0x10) * iVar16 >> 8 &
                                 0xffff) * iVar21 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 + (uVar6 >> 8 & 0xff) * iVar16 >> 8
                               & 0xffff) * iVar21 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (uVar6 & 0xff) * iVar16 >> 8 & 0xffff)
                               * iVar21 + local_8c * local_80) >> 8 & 0xffffU;
            puVar27[6] = uVar8;
          }
          local_9c = local_9c + iVar12;
          uVar8 = (ushort)((uint)local_9c >> 0x10);
          if (uVar8 < puVar27[7]) {
            uVar6 = puVar28[7];
            iVar16 = (int)sVar3;
            uVar7 = *(uint *)((iVar20 + iVar15 >> 0x12 & iVar26 * 4 |
                              (iVar24 + iVar19 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
            iVar15 = 0x100 - iVar16;
            iVar24 = 0x100 - local_80;
            puVar28[7] = (((int)(((uVar6 >> 0x10) * iVar16 + (uVar7 >> 0x10) * iVar15 >> 8 & 0xffff)
                                 * iVar24 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar6 >> 8 & 0xff) * iVar16 + (uVar7 >> 8 & 0xff) * iVar15 >> 8 &
                               0xffff) * iVar24 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar6 & 0xff) * iVar16 + (uVar7 & 0xff) * iVar15 >> 8 & 0xffff) *
                               iVar24 + local_8c * local_80) >> 8 & 0xffffU;
            puVar27[7] = uVar8;
          }
          local_9c = local_9c + iVar12;
          puVar28 = puVar28 + 8;
          puVar27 = puVar27 + 8;
          iVar24 = iVar13;
          iVar16 = iVar14;
        }
        local_58 = local_58 & 7;
        if (local_58 != 0) {
          iVar11 = (int)(iVar18 + (iVar11 >> 3) * local_58) >> 9;
          iVar18 = (((int)((iVar9 >> 3) * local_58 + local_50) / iVar11) * 0x40000 - iVar24) /
                   (int)local_58;
          iVar9 = (((int)((iVar10 >> 3) * local_58 + local_54) / iVar11) * 0x40000 - iVar16) /
                  (int)local_58;
          switch(local_58) {
          case 7:
            if (uVar8 < *puVar27) {
              iVar13 = (int)sVar3;
              uVar6 = *puVar28;
              iVar10 = 0x100 - iVar13;
              uVar7 = *(uint *)((iVar24 >> 0x12 & iVar26 * 4 |
                                (iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
              iVar11 = 0x100 - local_80;
              *puVar28 = (((int)(((uVar6 >> 0x10) * iVar13 + (uVar7 >> 0x10) * iVar10 >> 8 & 0xffff)
                                 * iVar11 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar6 >> 8 & 0xff) * iVar13 + (uVar7 >> 8 & 0xff) * iVar10 >> 8 &
                               0xffff) * iVar11 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar6 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar10 >> 8 & 0xffff)
                               * iVar11 + local_8c * local_80) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
            local_9c = local_9c + iVar12;
            puVar27 = puVar27 + 1;
            puVar28 = puVar28 + 1;
            iVar24 = iVar18 + iVar24;
            iVar16 = iVar9 + iVar16;
          case 6:
            uVar8 = (ushort)((uint)local_9c >> 0x10);
            if (uVar8 < *puVar27) {
              uVar6 = *(uint *)((iVar24 >> 0x12 & iVar26 * 4 |
                                (iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
              uVar7 = *puVar28;
              iVar11 = (int)sVar3;
              iVar13 = 0x100 - iVar11;
              iVar10 = 0x100 - local_80;
              *puVar28 = (((int)(((uVar6 >> 0x10) * iVar13 + (uVar7 >> 0x10) * iVar11 >> 8 & 0xffff)
                                 * iVar10 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar11 + (uVar6 >> 8 & 0xff) * iVar13 >> 8 &
                               0xffff) * iVar10 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (uVar6 & 0xff) * iVar13 >> 8 & 0xffff)
                               * iVar10 + local_8c * local_80) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
            local_9c = local_9c + iVar12;
            puVar27 = puVar27 + 1;
            iVar24 = iVar24 + iVar18;
            iVar16 = iVar16 + iVar9;
            puVar28 = puVar28 + 1;
          case 5:
            uVar8 = (ushort)((uint)local_9c >> 0x10);
            if (uVar8 < *puVar27) {
              uVar6 = *(uint *)((iVar24 >> 0x12 & iVar26 * 4 |
                                (iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
              uVar7 = *puVar28;
              iVar11 = (int)sVar3;
              iVar13 = 0x100 - iVar11;
              iVar10 = 0x100 - local_80;
              *puVar28 = (((int)(((uVar6 >> 0x10) * iVar13 + (uVar7 >> 0x10) * iVar11 >> 8 & 0xffff)
                                 * iVar10 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar11 + (uVar6 >> 8 & 0xff) * iVar13 >> 8 &
                               0xffff) * iVar10 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (uVar6 & 0xff) * iVar13 >> 8 & 0xffff)
                               * iVar10 + local_8c * local_80) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
            local_9c = local_9c + iVar12;
            puVar27 = puVar27 + 1;
            iVar24 = iVar24 + iVar18;
            iVar16 = iVar16 + iVar9;
            puVar28 = puVar28 + 1;
          case 4:
            uVar8 = (ushort)((uint)local_9c >> 0x10);
            if (uVar8 < *puVar27) {
              uVar6 = *(uint *)((iVar24 >> 0x12 & iVar26 * 4 |
                                (iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
              uVar7 = *puVar28;
              iVar11 = (int)sVar3;
              iVar13 = 0x100 - iVar11;
              iVar10 = 0x100 - local_80;
              *puVar28 = (((int)(((uVar6 >> 0x10) * iVar13 + (uVar7 >> 0x10) * iVar11 >> 8 & 0xffff)
                                 * iVar10 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar11 + (uVar6 >> 8 & 0xff) * iVar13 >> 8 &
                               0xffff) * iVar10 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (uVar6 & 0xff) * iVar13 >> 8 & 0xffff)
                               * iVar10 + local_8c * local_80) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
            local_9c = local_9c + iVar12;
            puVar27 = puVar27 + 1;
            iVar24 = iVar24 + iVar18;
            iVar16 = iVar16 + iVar9;
            puVar28 = puVar28 + 1;
          case 3:
            uVar8 = (ushort)((uint)local_9c >> 0x10);
            if (uVar8 < *puVar27) {
              uVar6 = *(uint *)((iVar24 >> 0x12 & iVar26 * 4 |
                                (iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
              uVar7 = *puVar28;
              iVar11 = (int)sVar3;
              iVar13 = 0x100 - iVar11;
              iVar10 = 0x100 - local_80;
              *puVar28 = (((int)(((uVar6 >> 0x10) * iVar13 + (uVar7 >> 0x10) * iVar11 >> 8 & 0xffff)
                                 * iVar10 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar11 + (uVar6 >> 8 & 0xff) * iVar13 >> 8 &
                               0xffff) * iVar10 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (uVar6 & 0xff) * iVar13 >> 8 & 0xffff)
                               * iVar10 + local_8c * local_80) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
            local_9c = local_9c + iVar12;
            iVar16 = iVar16 + iVar9;
            puVar27 = puVar27 + 1;
            iVar24 = iVar24 + iVar18;
            puVar28 = puVar28 + 1;
          case 2:
            uVar8 = (ushort)((uint)local_9c >> 0x10);
            if (uVar8 < *puVar27) {
              uVar6 = *puVar28;
              uVar7 = *(uint *)((iVar24 >> 0x12 & iVar26 * 4 |
                                (iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
              iVar10 = (int)sVar3;
              iVar13 = 0x100 - iVar10;
              iVar11 = 0x100 - local_80;
              *puVar28 = (((int)(((uVar6 >> 0x10) * iVar10 + (uVar7 >> 0x10) * iVar13 >> 8 & 0xffff)
                                 * iVar11 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar6 >> 8 & 0xff) * iVar10 + (uVar7 >> 8 & 0xff) * iVar13 >> 8 &
                               0xffff) * iVar11 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar6 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar13 >> 8 & 0xffff)
                               * iVar11 + local_8c * local_80) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
            local_9c = local_9c + iVar12;
            puVar27 = puVar27 + 1;
            iVar24 = iVar24 + iVar18;
            iVar16 = iVar16 + iVar9;
            puVar28 = puVar28 + 1;
          case 1:
            uVar8 = (ushort)((uint)local_9c >> 0x10);
            if (uVar8 < *puVar27) {
              uVar6 = *puVar28;
              uVar4 = *(uint *)((iVar24 >> 0x12 & iVar26 * 4 |
                                (iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar25);
              iVar24 = (int)sVar3;
              iVar25 = 0x100 - iVar24;
              iVar26 = 0x100 - local_80;
              *puVar28 = (((int)(((uVar6 >> 0x10) * iVar24 + (uVar4 >> 0x10) * iVar25 >> 8 & 0xffff)
                                 * iVar26 + local_70 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar6 >> 8 & 0xff) * iVar24 + (uVar4 >> 8 & 0xff) * iVar25 >> 8 &
                               0xffff) * iVar26 + local_88 * local_80) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar6 & 0xff) * iVar24 + (uVar4 & 0xff) * iVar25 >> 8 & 0xffff) *
                               iVar26 + local_8c * local_80) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
          }
        }
      }
    }
  }
  return;
}


