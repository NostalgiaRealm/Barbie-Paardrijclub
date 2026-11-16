
/* ==== FUN_00727eb0 @ 00727eb0 ==== 
 * signature: undefined __thiscall FUN_00727eb0(void * this, int param_1, int param_2)
 * body: 00727eb0-007295e8
 */

void __thiscall FUN_00727eb0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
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
  short sVar20;
  int iVar19;
  int iVar21;
  ushort *puVar22;
  int iVar23;
  uint *puVar24;
  int iVar25;
  int iVar26;
  longlong lVar27;
  int local_80;
  int local_6c;
  uint local_64;
  uint local_5c;
  uint local_48;
  uint local_38;
  int local_34;
  
  iVar16 = *(int *)((int)this + 0x18);
  iVar26 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar27 = __ftol();
  iVar25 = (int)lVar27;
  lVar27 = __ftol();
  local_38 = (int)lVar27 - iVar25;
  if (local_38 != 0) {
    sVar3 = *(short *)((int)this + 0x2e);
    local_48 = (uint)*(ushort *)((int)this + 0x28);
    puVar24 = (uint *)(*(int *)this + iVar25 * 4);
    local_5c = (uint)*(ushort *)((int)this + 0x2c);
    local_34 = *(int *)(param_1 + 0x18);
    iVar9 = (*(int *)(param_2 + 0x18) - local_34) / (int)local_38;
    local_64 = (uint)*(ushort *)((int)this + 0x2a);
    local_6c = *(int *)(param_1 + 0x1c);
    iVar18 = *(int *)(param_1 + 0x20);
    local_80 = *(int *)(param_1 + 0x24);
    iVar10 = (*(int *)(param_2 + 0x1c) - local_6c) / (int)local_38;
    iVar11 = (*(int *)(param_2 + 0x20) - iVar18) / (int)local_38;
    iVar12 = (*(int *)(param_2 + 0x24) - local_80) / (int)local_38;
    puVar22 = (ushort *)(*(int *)((int)this + 0x10) + iVar25 * 2);
    puVar1 = puVar22 + local_38;
    if (puVar22 != puVar1) {
      do {
        if ((ushort)((uint)local_80 >> 0x10) < *puVar22) break;
        puVar22 = puVar22 + 1;
        local_80 = local_80 + iVar12;
        local_34 = local_34 + iVar9;
        local_6c = local_6c + iVar10;
        iVar18 = iVar18 + iVar11;
        local_38 = local_38 - 1;
        puVar24 = puVar24 + 1;
      } while (puVar22 != puVar1);
      if (puVar22 != puVar1) {
        iVar10 = iVar10 * 8;
        iVar9 = iVar9 * 8;
        puVar2 = puVar24 + (local_38 & 0xfffffff8);
        iVar11 = iVar11 * 8;
        sVar20 = sVar3 >> 0xf;
        bVar17 = (byte)uVar5;
        iVar23 = local_34 / (iVar18 >> 9) << 0x12;
        iVar25 = local_6c / (iVar18 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if (puVar24 == puVar2) break;
          local_34 = local_34 + iVar9;
          local_6c = local_6c + iVar10;
          iVar18 = iVar18 + iVar11;
          iVar13 = (local_34 / (iVar18 >> 9)) * 0x40000;
          iVar14 = (local_6c / (iVar18 >> 9)) * 0x40000;
          iVar15 = iVar13 - iVar23 >> 3;
          iVar19 = iVar14 - iVar25 >> 3;
          if (uVar8 < *puVar22) {
            uVar6 = *(uint *)((iVar26 * 4 & iVar23 >> 0x12 |
                              (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = *puVar24;
            iVar21 = 0x100 - sVar3;
            *puVar24 = ((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_48 >> 8) * (short)iVar21) +
                         (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff) << 8 |
                       (uVar7 >> 8 & 0xff) * (int)sVar3 +
                       ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar21 >> 8 & 0xffff) << 8 |
                       (uVar7 & 0xff) * (int)sVar3 +
                       ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar21 >> 8 & 0xffff;
            *puVar22 = uVar8;
          }
          uVar8 = (ushort)((uint)(local_80 + iVar12) >> 0x10);
          if (uVar8 < puVar22[1]) {
            uVar6 = *(uint *)((iVar26 * 4 & iVar23 + iVar15 >> 0x12 |
                              (iVar25 + iVar19 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar24[1];
            iVar21 = 0x100 - sVar3;
            puVar24[1] = ((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_48 >> 8) * (short)iVar21)
                           + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff) << 8 |
                         (uVar7 >> 8 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar21 >> 8 & 0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar21 >> 8 & 0xffff;
            puVar22[1] = uVar8;
          }
          iVar23 = iVar23 + iVar15 + iVar15;
          local_80 = local_80 + iVar12 + iVar12;
          iVar25 = iVar25 + iVar19 + iVar19;
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if (uVar8 < puVar22[2]) {
            uVar6 = *(uint *)((iVar26 * 4 & iVar23 >> 0x12 |
                              (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar24[2];
            iVar21 = 0x100 - sVar3;
            puVar24[2] = ((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_48 >> 8) * (short)iVar21)
                           + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff) << 8 |
                         (uVar7 >> 8 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar21 >> 8 & 0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar21 >> 8 & 0xffff;
            puVar22[2] = uVar8;
          }
          iVar23 = iVar23 + iVar15;
          local_80 = local_80 + iVar12;
          iVar25 = iVar25 + iVar19;
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if (uVar8 < puVar22[3]) {
            uVar6 = *(uint *)((iVar26 * 4 & iVar23 >> 0x12 |
                              (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar24[3];
            iVar21 = 0x100 - sVar3;
            puVar24[3] = ((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_48 >> 8) * (short)iVar21)
                           + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff) << 8 |
                         (uVar7 >> 8 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar21 >> 8 & 0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar21 >> 8 & 0xffff;
            puVar22[3] = uVar8;
          }
          iVar23 = iVar23 + iVar15;
          local_80 = local_80 + iVar12;
          iVar25 = iVar25 + iVar19;
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if (uVar8 < puVar22[4]) {
            uVar6 = *(uint *)((iVar26 * 4 & iVar23 >> 0x12 |
                              (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar24[4];
            iVar21 = 0x100 - sVar3;
            puVar24[4] = ((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_48 >> 8) * (short)iVar21)
                           + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff) << 8 |
                         (uVar7 >> 8 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar21 >> 8 & 0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar21 >> 8 & 0xffff;
            puVar22[4] = uVar8;
          }
          iVar23 = iVar23 + iVar15;
          local_80 = local_80 + iVar12;
          iVar25 = iVar25 + iVar19;
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if (uVar8 < puVar22[5]) {
            uVar6 = *(uint *)((iVar26 * 4 & iVar23 >> 0x12 |
                              (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar24[5];
            iVar21 = 0x100 - sVar3;
            puVar24[5] = ((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_48 >> 8) * (short)iVar21)
                           + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff) << 8 |
                         (uVar7 >> 8 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar21 >> 8 & 0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar21 >> 8 & 0xffff;
            puVar22[5] = uVar8;
          }
          iVar23 = iVar23 + iVar15;
          local_80 = local_80 + iVar12;
          iVar25 = iVar25 + iVar19;
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if (uVar8 < puVar22[6]) {
            uVar6 = *(uint *)((iVar26 * 4 & iVar23 >> 0x12 |
                              (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar24[6];
            iVar21 = 0x100 - sVar3;
            puVar24[6] = ((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_48 >> 8) * (short)iVar21)
                           + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff) << 8 |
                         (uVar7 >> 8 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar21 >> 8 & 0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar21 >> 8 & 0xffff;
            puVar22[6] = uVar8;
          }
          local_80 = local_80 + iVar12;
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if (uVar8 < puVar22[7]) {
            uVar6 = *(uint *)((iVar26 * 4 & iVar23 + iVar15 >> 0x12 |
                              (iVar25 + iVar19 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar24[7];
            iVar25 = (int)sVar3;
            iVar23 = 0x100 - iVar25;
            puVar24[7] = ((((int)((uVar6 >> 0x10) * local_48) >> 8 & 0xffffU) * iVar23 +
                           (uVar7 >> 0x10) * iVar25 >> 8 & 0xffff) << 8 |
                         (uVar7 >> 8 & 0xff) * iVar25 +
                         ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar23 >> 8 & 0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar23 >> 8 & 0xffff;
            puVar22[7] = uVar8;
          }
          local_80 = local_80 + iVar12;
          puVar24 = puVar24 + 8;
          puVar22 = puVar22 + 8;
          iVar23 = iVar13;
          iVar25 = iVar14;
        }
        local_38 = local_38 & 7;
        if (local_38 != 0) {
          iVar11 = (int)(iVar18 + (iVar11 >> 3) * local_38) >> 9;
          iVar18 = (((int)((iVar9 >> 3) * local_38 + local_34) / iVar11) * 0x40000 - iVar23) /
                   (int)local_38;
          iVar9 = (((int)((iVar10 >> 3) * local_38 + local_6c) / iVar11) * 0x40000 - iVar25) /
                  (int)local_38;
          switch(local_38) {
          case 7:
            if (uVar8 < *puVar22) {
              uVar6 = *(uint *)((iVar26 * 4 & iVar23 >> 0x12 |
                                (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              uVar7 = *puVar24;
              iVar10 = (int)sVar3;
              iVar11 = 0x100 - iVar10;
              *puVar24 = ((((int)((uVar6 >> 0x10) * local_48) >> 8 & 0xffffU) * iVar11 +
                           (uVar7 >> 0x10) * iVar10 >> 8 & 0xffff) << 8 |
                         (uVar7 >> 8 & 0xff) * iVar10 +
                         ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar11 >> 8 & 0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar11 >> 8 & 0xffff;
              *puVar22 = uVar8;
            }
            local_80 = local_80 + iVar12;
            iVar23 = iVar18 + iVar23;
            puVar22 = puVar22 + 1;
            iVar25 = iVar9 + iVar25;
            puVar24 = puVar24 + 1;
          case 6:
            uVar8 = (ushort)((uint)local_80 >> 0x10);
            if (uVar8 < *puVar22) {
              uVar6 = *(uint *)((iVar26 * 4 & iVar23 >> 0x12 |
                                (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              uVar7 = *puVar24;
              iVar10 = 0x100 - sVar3;
              *puVar24 = ((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_48 >> 8) * (short)iVar10)
                           + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff) << 8 |
                         (uVar7 >> 8 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar10 >> 8 & 0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar10 >> 8 & 0xffff;
              *puVar22 = uVar8;
            }
            local_80 = local_80 + iVar12;
            iVar23 = iVar23 + iVar18;
            puVar22 = puVar22 + 1;
            iVar25 = iVar25 + iVar9;
            puVar24 = puVar24 + 1;
          case 5:
            uVar8 = (ushort)((uint)local_80 >> 0x10);
            if (uVar8 < *puVar22) {
              uVar6 = *(uint *)((iVar26 * 4 & iVar23 >> 0x12 |
                                (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              uVar7 = *puVar24;
              iVar10 = 0x100 - sVar3;
              *puVar24 = ((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_48 >> 8) * (short)iVar10)
                           + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff) << 8 |
                         (uVar7 >> 8 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar10 >> 8 & 0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 +
                         ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar10 >> 8 & 0xffff;
              *puVar22 = uVar8;
            }
            local_80 = local_80 + iVar12;
            iVar23 = iVar23 + iVar18;
            puVar22 = puVar22 + 1;
            iVar25 = iVar25 + iVar9;
            puVar24 = puVar24 + 1;
          case 4:
            uVar8 = (ushort)((uint)local_80 >> 0x10);
            if (uVar8 < *puVar22) {
              uVar6 = *(uint *)((iVar26 * 4 & iVar23 >> 0x12 |
                                (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              uVar7 = *puVar24;
              iVar10 = (int)sVar3;
              iVar11 = 0x100 - iVar10;
              *puVar24 = (((uVar7 >> 0x10) * iVar10 +
                           ((int)((uVar6 >> 0x10) * local_48) >> 8 & 0xffffU) * iVar11 >> 8 & 0xffff
                          ) << 8 | (uVar7 >> 8 & 0xff) * iVar10 +
                                   ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar11 >> 8 &
                                   0xffff) << 8 |
                         ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar11 +
                         (uVar7 & 0xff) * (int)sVar3 >> 8 & 0xffff;
              *puVar22 = uVar8;
            }
            local_80 = local_80 + iVar12;
            iVar23 = iVar23 + iVar18;
            puVar22 = puVar22 + 1;
            iVar25 = iVar25 + iVar9;
            puVar24 = puVar24 + 1;
          case 3:
            uVar8 = (ushort)((uint)local_80 >> 0x10);
            if (uVar8 < *puVar22) {
              uVar6 = *(uint *)((iVar26 * 4 & iVar23 >> 0x12 |
                                (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              uVar7 = *puVar24;
              iVar10 = (int)sVar3;
              iVar11 = 0x100 - iVar10;
              *puVar24 = (((uVar7 >> 0x10) * iVar10 +
                           ((int)((uVar6 >> 0x10) * local_48) >> 8 & 0xffffU) * iVar11 >> 8 & 0xffff
                          ) << 8 | (uVar7 >> 8 & 0xff) * iVar10 +
                                   ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar11 >> 8 &
                                   0xffff) << 8 |
                         ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar11 +
                         (uVar7 & 0xff) * (int)sVar3 >> 8 & 0xffff;
              *puVar22 = uVar8;
            }
            local_80 = local_80 + iVar12;
            iVar23 = iVar23 + iVar18;
            puVar22 = puVar22 + 1;
            iVar25 = iVar25 + iVar9;
            puVar24 = puVar24 + 1;
          case 2:
            uVar8 = (ushort)((uint)local_80 >> 0x10);
            if (uVar8 < *puVar22) {
              uVar6 = *(uint *)((iVar26 * 4 & iVar23 >> 0x12 |
                                (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              uVar7 = *puVar24;
              iVar10 = (int)sVar3;
              iVar11 = 0x100 - iVar10;
              *puVar24 = (((uVar7 >> 0x10) * iVar10 +
                           ((int)((uVar6 >> 0x10) * local_48) >> 8 & 0xffffU) * iVar11 >> 8 & 0xffff
                          ) << 8 | (uVar7 >> 8 & 0xff) * iVar10 +
                                   ((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar11 >> 8 &
                                   0xffff) << 8 |
                         ((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar11 +
                         (uVar7 & 0xff) * (int)sVar3 >> 8 & 0xffff;
              *puVar22 = uVar8;
            }
            local_80 = local_80 + iVar12;
            puVar22 = puVar22 + 1;
            iVar23 = iVar23 + iVar18;
            iVar25 = iVar25 + iVar9;
            puVar24 = puVar24 + 1;
          case 1:
            uVar8 = (ushort)((uint)local_80 >> 0x10);
            if (uVar8 < *puVar22) {
              uVar4 = *(uint *)((iVar26 * 4 & iVar23 >> 0x12 |
                                (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              uVar6 = *puVar24;
              iVar16 = (int)sVar3;
              iVar26 = 0x100 - iVar16;
              *puVar24 = (((uVar6 >> 0x10) * iVar16 +
                           ((int)((uVar4 >> 0x10) * local_48) >> 8 & 0xffffU) * iVar26 >> 8 & 0xffff
                          ) << 8 | (uVar6 >> 8 & 0xff) * iVar16 +
                                   ((int)((uVar4 >> 8 & 0xff) * local_64) >> 8) * iVar26 >> 8 &
                                   0xffff) << 8 |
                         ((int)((uVar4 & 0xff) * local_5c) >> 8) * iVar26 + (uVar6 & 0xff) * iVar16
                         >> 8 & 0xffff;
              *puVar22 = uVar8;
            }
          }
        }
      }
    }
  }
  return;
}


