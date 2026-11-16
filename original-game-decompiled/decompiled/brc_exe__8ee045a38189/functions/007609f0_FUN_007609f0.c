
/* ==== FUN_007609f0 @ 007609f0 ==== 
 * signature: undefined __thiscall FUN_007609f0(void * this, int param_1, int param_2)
 * body: 007609f0-00761c31
 */

void __thiscall FUN_007609f0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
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
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint *puVar28;
  ushort *puVar29;
  longlong lVar30;
  int local_2c;
  int local_20;
  
  iVar24 = *(int *)((int)this + 0x20);
  iVar27 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar30 = __ftol();
  iVar23 = (int)lVar30;
  lVar30 = __ftol();
  uVar22 = (int)lVar30 - iVar23;
  if (uVar22 != 0) {
    uVar6 = *(uint *)((int)this + 0x18);
    puVar28 = (uint *)(*(int *)this + iVar23 * 4);
    sVar3 = *(short *)((int)this + 0x2c);
    local_2c = *(int *)(param_1 + 0x1c);
    local_20 = *(int *)(param_1 + 0x18);
    iVar18 = *(int *)(param_1 + 0x20);
    iVar10 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar22;
    iVar11 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar22;
    iVar12 = (*(int *)(param_2 + 0x20) - iVar18) / (int)uVar22;
    param_1 = *(int *)(param_1 + 0x24);
    iVar13 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar22;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar23 * 2);
    puVar1 = puVar29 + uVar22;
    if (puVar29 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar29) break;
        param_1 = param_1 + iVar13;
        local_20 = local_20 + iVar10;
        local_2c = local_2c + iVar11;
        iVar18 = iVar18 + iVar12;
        puVar29 = puVar29 + 1;
        uVar22 = uVar22 - 1;
        puVar28 = puVar28 + 1;
      } while (puVar29 != puVar1);
      if (puVar29 != puVar1) {
        iVar10 = iVar10 * 8;
        iVar11 = iVar11 * 8;
        iVar12 = iVar12 * 8;
        puVar2 = puVar28 + (uVar22 & 0xfffffff8);
        bVar17 = (byte)uVar5;
        param_2 = local_20 / (iVar18 >> 9) << 0x12;
        iVar23 = local_2c / (iVar18 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)param_1 >> 0x10);
          if (puVar28 == puVar2) break;
          local_20 = local_20 + iVar10;
          local_2c = local_2c + iVar11;
          iVar18 = iVar18 + iVar12;
          iVar14 = (local_20 / (iVar18 >> 9)) * 0x40000;
          iVar19 = iVar14 - param_2 >> 3;
          iVar15 = (local_2c / (iVar18 >> 9)) * 0x40000;
          iVar16 = iVar15 - iVar23 >> 3;
          if ((uVar9 < *puVar29) &&
             (uVar7 = *(uint *)((iVar24 << 2 & param_2 >> 0x12 |
                                (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = *puVar28;
            iVar25 = (int)sVar3;
            iVar20 = 0x100 - iVar25;
            *puVar28 = (((uVar7 >> 0x10) * iVar20 + (uVar8 >> 0x10) * iVar25 >> 8 & 0xffff) << 8 |
                       (uVar8 >> 8 & 0xff) * iVar25 + (uVar7 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) <<
                       8 | (uVar8 & 0xff) * iVar25 + (uVar7 & 0xff) * iVar20 >> 8 & 0xffff;
            *puVar29 = uVar9;
          }
          uVar9 = (ushort)((uint)(param_1 + iVar13) >> 0x10);
          if ((uVar9 < puVar29[1]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & param_2 + iVar19 >> 0x12 |
                                (iVar23 + iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[1];
            iVar25 = (int)sVar3;
            iVar20 = 0x100 - iVar25;
            puVar28[1] = (((uVar7 >> 0x10) * iVar20 + (uVar8 >> 0x10) * iVar25 >> 8 & 0xffff) << 8 |
                         (uVar8 >> 8 & 0xff) * iVar25 + (uVar7 >> 8 & 0xff) * iVar20 >> 8 & 0xffff)
                         << 8 | (uVar8 & 0xff) * iVar25 + (uVar7 & 0xff) * iVar20 >> 8 & 0xffff;
            puVar29[1] = uVar9;
          }
          iVar20 = param_1 + iVar13 + iVar13;
          iVar25 = param_2 + iVar19 + iVar19;
          iVar23 = iVar23 + iVar16 + iVar16;
          uVar9 = (ushort)((uint)iVar20 >> 0x10);
          if ((uVar9 < puVar29[2]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & iVar25 >> 0x12 |
                                (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[2];
            iVar26 = (int)sVar3;
            iVar21 = 0x100 - iVar26;
            puVar28[2] = (((uVar7 >> 0x10) * iVar21 + (uVar8 >> 0x10) * iVar26 >> 8 & 0xffff) << 8 |
                         (uVar8 >> 8 & 0xff) * iVar26 + (uVar7 >> 8 & 0xff) * iVar21 >> 8 & 0xffff)
                         << 8 | (uVar8 & 0xff) * iVar26 + (uVar7 & 0xff) * iVar21 >> 8 & 0xffff;
            puVar29[2] = uVar9;
          }
          iVar20 = iVar20 + iVar13;
          iVar25 = iVar25 + iVar19;
          iVar23 = iVar23 + iVar16;
          uVar9 = (ushort)((uint)iVar20 >> 0x10);
          if ((uVar9 < puVar29[3]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & iVar25 >> 0x12 |
                                (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[3];
            iVar26 = (int)sVar3;
            iVar21 = 0x100 - iVar26;
            puVar28[3] = (((uVar7 >> 0x10) * iVar21 + (uVar8 >> 0x10) * iVar26 >> 8 & 0xffff) << 8 |
                         (uVar8 >> 8 & 0xff) * iVar26 + (uVar7 >> 8 & 0xff) * iVar21 >> 8 & 0xffff)
                         << 8 | (uVar8 & 0xff) * iVar26 + (uVar7 & 0xff) * iVar21 >> 8 & 0xffff;
            puVar29[3] = uVar9;
          }
          iVar20 = iVar20 + iVar13;
          iVar25 = iVar25 + iVar19;
          iVar23 = iVar23 + iVar16;
          uVar9 = (ushort)((uint)iVar20 >> 0x10);
          if ((uVar9 < puVar29[4]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & iVar25 >> 0x12 |
                                (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[4];
            iVar26 = (int)sVar3;
            iVar21 = 0x100 - iVar26;
            puVar28[4] = (((uVar7 >> 0x10) * iVar21 + (uVar8 >> 0x10) * iVar26 >> 8 & 0xffff) << 8 |
                         (uVar8 >> 8 & 0xff) * iVar26 + (uVar7 >> 8 & 0xff) * iVar21 >> 8 & 0xffff)
                         << 8 | (uVar8 & 0xff) * iVar26 + (uVar7 & 0xff) * iVar21 >> 8 & 0xffff;
            puVar29[4] = uVar9;
          }
          iVar20 = iVar20 + iVar13;
          iVar25 = iVar25 + iVar19;
          iVar23 = iVar23 + iVar16;
          uVar9 = (ushort)((uint)iVar20 >> 0x10);
          if ((uVar9 < puVar29[5]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & iVar25 >> 0x12 |
                                (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[5];
            iVar26 = (int)sVar3;
            iVar21 = 0x100 - iVar26;
            puVar28[5] = (((uVar7 >> 0x10) * iVar21 + (uVar8 >> 0x10) * iVar26 >> 8 & 0xffff) << 8 |
                         (uVar8 >> 8 & 0xff) * iVar26 + (uVar7 >> 8 & 0xff) * iVar21 >> 8 & 0xffff)
                         << 8 | (uVar8 & 0xff) * iVar26 + (uVar7 & 0xff) * iVar21 >> 8 & 0xffff;
            puVar29[5] = uVar9;
          }
          iVar20 = iVar20 + iVar13;
          iVar25 = iVar25 + iVar19;
          iVar23 = iVar23 + iVar16;
          uVar9 = (ushort)((uint)iVar20 >> 0x10);
          if ((uVar9 < puVar29[6]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & iVar25 >> 0x12 |
                                (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[6];
            iVar26 = (int)sVar3;
            iVar21 = 0x100 - iVar26;
            puVar28[6] = (((uVar7 >> 0x10) * iVar21 + (uVar8 >> 0x10) * iVar26 >> 8 & 0xffff) << 8 |
                         (uVar8 >> 8 & 0xff) * iVar26 + (uVar7 >> 8 & 0xff) * iVar21 >> 8 & 0xffff)
                         << 8 | (uVar8 & 0xff) * iVar26 + (uVar7 & 0xff) * iVar21 >> 8 & 0xffff;
            puVar29[6] = uVar9;
          }
          iVar20 = iVar20 + iVar13;
          uVar9 = (ushort)((uint)iVar20 >> 0x10);
          if ((uVar9 < puVar29[7]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & iVar25 + iVar19 >> 0x12 |
                                (iVar23 + iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[7];
            iVar16 = (int)sVar3;
            iVar23 = 0x100 - iVar16;
            puVar28[7] = (((uVar7 >> 0x10) * iVar23 + (uVar8 >> 0x10) * iVar16 >> 8 & 0xffff) << 8 |
                         (uVar8 >> 8 & 0xff) * iVar16 + (uVar7 >> 8 & 0xff) * iVar23 >> 8 & 0xffff)
                         << 8 | (uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar23 >> 8 & 0xffff;
            puVar29[7] = uVar9;
          }
          param_1 = iVar20 + iVar13;
          puVar28 = puVar28 + 8;
          puVar29 = puVar29 + 8;
          param_2 = iVar14;
          iVar23 = iVar15;
        }
        uVar22 = uVar22 & 7;
        if (uVar22 != 0) {
          iVar12 = (int)(iVar18 + (iVar12 >> 3) * uVar22) >> 9;
          iVar18 = (((int)((iVar10 >> 3) * uVar22 + local_20) / iVar12) * 0x40000 - param_2) /
                   (int)uVar22;
          iVar11 = (((int)((iVar11 >> 3) * uVar22 + local_2c) / iVar12) * 0x40000 - iVar23) /
                   (int)uVar22;
          switch(uVar22) {
          case 7:
            if ((uVar9 < *puVar29) &&
               (uVar22 = *(uint *)((iVar24 * 4 & param_2 >> 0x12 |
                                   (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar22 != uVar6)) {
              uVar7 = *puVar28;
              iVar10 = (int)sVar3;
              iVar12 = 0x100 - iVar10;
              *puVar28 = (((uVar22 >> 0x10) * iVar12 + (uVar7 >> 0x10) * iVar10 >> 8 & 0xffff) << 8
                         | (uVar7 >> 8 & 0xff) * iVar10 + (uVar22 >> 8 & 0xff) * iVar12 >> 8 &
                           0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 + (uVar22 & 0xff) * iVar12 >> 8 & 0xffff;
              *puVar29 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar29 = puVar29 + 1;
            param_2 = iVar18 + param_2;
            puVar28 = puVar28 + 1;
            iVar23 = iVar11 + iVar23;
          case 6:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar22 = *(uint *)((iVar24 * 4 & param_2 >> 0x12 |
                                   (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar22 != uVar6)) {
              uVar7 = *puVar28;
              iVar10 = (int)sVar3;
              iVar12 = 0x100 - iVar10;
              *puVar28 = (((uVar22 >> 0x10) * iVar12 + (uVar7 >> 0x10) * iVar10 >> 8 & 0xffff) << 8
                         | (uVar7 >> 8 & 0xff) * iVar10 + (uVar22 >> 8 & 0xff) * iVar12 >> 8 &
                           0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 + (uVar22 & 0xff) * iVar12 >> 8 & 0xffff;
              *puVar29 = uVar9;
            }
            param_1 = param_1 + iVar13;
            iVar23 = iVar23 + iVar11;
            param_2 = param_2 + iVar18;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 5:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar22 = *(uint *)((iVar24 * 4 & param_2 >> 0x12 |
                                   (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar22 != uVar6)) {
              uVar7 = *puVar28;
              iVar10 = (int)sVar3;
              iVar12 = 0x100 - iVar10;
              *puVar28 = (((uVar22 >> 0x10) * iVar12 + (uVar7 >> 0x10) * iVar10 >> 8 & 0xffff) << 8
                         | (uVar7 >> 8 & 0xff) * iVar10 + (uVar22 >> 8 & 0xff) * iVar12 >> 8 &
                           0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 + (uVar22 & 0xff) * iVar12 >> 8 & 0xffff;
              *puVar29 = uVar9;
            }
            param_1 = param_1 + iVar13;
            iVar23 = iVar23 + iVar11;
            param_2 = param_2 + iVar18;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 4:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar22 = *(uint *)((iVar24 * 4 & param_2 >> 0x12 |
                                   (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar22 != uVar6)) {
              uVar7 = *puVar28;
              iVar10 = (int)sVar3;
              iVar12 = 0x100 - iVar10;
              *puVar28 = (((uVar22 >> 0x10) * iVar12 + (uVar7 >> 0x10) * iVar10 >> 8 & 0xffff) << 8
                         | (uVar7 >> 8 & 0xff) * iVar10 + (uVar22 >> 8 & 0xff) * iVar12 >> 8 &
                           0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 + (uVar22 & 0xff) * iVar12 >> 8 & 0xffff;
              *puVar29 = uVar9;
            }
            param_1 = param_1 + iVar13;
            iVar23 = iVar23 + iVar11;
            param_2 = param_2 + iVar18;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 3:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar22 = *(uint *)((iVar24 * 4 & param_2 >> 0x12 |
                                   (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar22 != uVar6)) {
              uVar7 = *puVar28;
              iVar10 = (int)sVar3;
              iVar12 = 0x100 - iVar10;
              *puVar28 = (((uVar22 >> 0x10) * iVar12 + (uVar7 >> 0x10) * iVar10 >> 8 & 0xffff) << 8
                         | (uVar7 >> 8 & 0xff) * iVar10 + (uVar22 >> 8 & 0xff) * iVar12 >> 8 &
                           0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 + (uVar22 & 0xff) * iVar12 >> 8 & 0xffff;
              *puVar29 = uVar9;
            }
            param_1 = param_1 + iVar13;
            iVar23 = iVar23 + iVar11;
            param_2 = param_2 + iVar18;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 2:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar22 = *(uint *)((iVar24 * 4 & param_2 >> 0x12 |
                                   (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar22 != uVar6)) {
              uVar7 = *puVar28;
              iVar10 = (int)sVar3;
              iVar12 = 0x100 - iVar10;
              *puVar28 = (((uVar7 >> 0x10) * iVar10 + (uVar22 >> 0x10) * iVar12 >> 8 & 0xffff) << 8
                         | (uVar7 >> 8 & 0xff) * iVar10 + (uVar22 >> 8 & 0xff) * iVar12 >> 8 &
                           0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 + (uVar22 & 0xff) * iVar12 >> 8 & 0xffff;
              *puVar29 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar29 = puVar29 + 1;
            param_2 = param_2 + iVar18;
            iVar23 = iVar23 + iVar11;
            puVar28 = puVar28 + 1;
          case 1:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar4 = *(uint *)((iVar24 * 4 & param_2 >> 0x12 |
                                  (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar4 != uVar6)) {
              uVar22 = *puVar28;
              iVar24 = (int)sVar3;
              iVar27 = 0x100 - iVar24;
              *puVar28 = (((uVar22 >> 0x10) * iVar24 + (uVar4 >> 0x10) * iVar27 >> 8 & 0xffff) << 8
                         | (uVar22 >> 8 & 0xff) * iVar24 + (uVar4 >> 8 & 0xff) * iVar27 >> 8 &
                           0xffff) << 8 |
                         (uVar22 & 0xff) * iVar24 + (uVar4 & 0xff) * iVar27 >> 8 & 0xffff;
              *puVar29 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


