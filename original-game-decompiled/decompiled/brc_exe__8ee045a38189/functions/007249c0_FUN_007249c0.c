
/* ==== FUN_007249c0 @ 007249c0 ==== 
 * signature: undefined __thiscall FUN_007249c0(void * this, int param_1, int param_2)
 * body: 007249c0-00725b75
 */

void __thiscall FUN_007249c0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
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
  int iVar17;
  byte bVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint *puVar26;
  ushort *puVar27;
  longlong lVar28;
  int local_30;
  int local_28;
  
  iVar23 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar28 = __ftol();
  iVar22 = (int)lVar28;
  lVar28 = __ftol();
  uVar24 = (int)lVar28 - iVar22;
  if (uVar24 != 0) {
    sVar3 = *(short *)((int)this + 0x28);
    local_30 = *(int *)(param_1 + 0x1c);
    local_28 = *(int *)(param_1 + 0x18);
    iVar19 = *(int *)(param_1 + 0x20);
    puVar26 = (uint *)(*(int *)this + iVar22 * 4);
    iVar10 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar24;
    iVar11 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar24;
    iVar12 = (*(int *)(param_2 + 0x20) - iVar19) / (int)uVar24;
    param_1 = *(int *)(param_1 + 0x24);
    iVar13 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar24;
    puVar27 = (ushort *)(*(int *)((int)this + 0x10) + iVar22 * 2);
    puVar1 = puVar27 + uVar24;
    if (puVar27 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar27) break;
        param_1 = param_1 + iVar13;
        local_28 = local_28 + iVar10;
        local_30 = local_30 + iVar11;
        puVar27 = puVar27 + 1;
        iVar19 = iVar19 + iVar12;
        uVar24 = uVar24 - 1;
        puVar26 = puVar26 + 1;
      } while (puVar27 != puVar1);
      if (puVar27 != puVar1) {
        iVar11 = iVar11 * 8;
        iVar10 = iVar10 * 8;
        puVar2 = puVar26 + (uVar24 & 0xfffffff8);
        iVar12 = iVar12 * 8;
        bVar18 = (byte)uVar6;
        iVar22 = local_28 / (iVar19 >> 9) << 0x12;
        iVar25 = local_30 / (iVar19 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)param_1 >> 0x10);
          if (puVar26 == puVar2) break;
          local_28 = local_28 + iVar10;
          local_30 = local_30 + iVar11;
          iVar19 = iVar19 + iVar12;
          iVar14 = (local_28 / (iVar19 >> 9)) * 0x40000;
          iVar15 = (local_30 / (iVar19 >> 9)) * 0x40000;
          iVar16 = iVar14 - iVar22 >> 3;
          iVar20 = iVar15 - iVar25 >> 3;
          if (uVar9 < *puVar27) {
            uVar7 = *puVar26;
            uVar8 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                              (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
            iVar21 = 0x100 - sVar3;
            *puVar26 = (((uVar7 >> 0x10) * (int)sVar3 + (uVar8 >> 0x10) * iVar21 >> 8 & 0xffff) << 8
                       | (uVar7 >> 8 & 0xff) * (int)sVar3 + (uVar8 >> 8 & 0xff) * iVar21 >> 8 &
                         0xffff) << 8 |
                       (uVar7 & 0xff) * (int)sVar3 + (uVar8 & 0xff) * iVar21 >> 8 & 0xffff;
            *puVar27 = uVar9;
          }
          uVar9 = (ushort)((uint)(param_1 + iVar13) >> 0x10);
          if (uVar9 < puVar27[1]) {
            uVar7 = *(uint *)((iVar22 + iVar16 >> 0x12 & iVar4 * 4 |
                              (iVar25 + iVar20 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
            uVar8 = puVar26[1];
            iVar21 = 0x100 - sVar3;
            puVar26[1] = (((uVar8 >> 0x10) * (int)sVar3 + (uVar7 >> 0x10) * iVar21 >> 8 & 0xffff) <<
                          8 | (uVar8 >> 8 & 0xff) * (int)sVar3 + (uVar7 >> 8 & 0xff) * iVar21 >> 8 &
                              0xffff) << 8 |
                         (uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar21 >> 8 & 0xffff;
            puVar27[1] = uVar9;
          }
          iVar21 = iVar22 + iVar16 + iVar16;
          iVar22 = param_1 + iVar13 + iVar13;
          iVar25 = iVar25 + iVar20 + iVar20;
          uVar9 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar9 < puVar27[2]) {
            uVar7 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                              (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
            uVar8 = puVar26[2];
            iVar17 = 0x100 - sVar3;
            puVar26[2] = (((uVar8 >> 0x10) * (int)sVar3 + (uVar7 >> 0x10) * iVar17 >> 8 & 0xffff) <<
                          8 | (uVar8 >> 8 & 0xff) * (int)sVar3 + (uVar7 >> 8 & 0xff) * iVar17 >> 8 &
                              0xffff) << 8 |
                         (uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar17 >> 8 & 0xffff;
            puVar27[2] = uVar9;
          }
          iVar21 = iVar21 + iVar16;
          iVar22 = iVar22 + iVar13;
          iVar25 = iVar25 + iVar20;
          uVar9 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar9 < puVar27[3]) {
            uVar7 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                              (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
            uVar8 = puVar26[3];
            iVar17 = 0x100 - sVar3;
            puVar26[3] = (((uVar8 >> 0x10) * (int)sVar3 + (uVar7 >> 0x10) * iVar17 >> 8 & 0xffff) <<
                          8 | (uVar8 >> 8 & 0xff) * (int)sVar3 + (uVar7 >> 8 & 0xff) * iVar17 >> 8 &
                              0xffff) << 8 |
                         (uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar17 >> 8 & 0xffff;
            puVar27[3] = uVar9;
          }
          iVar21 = iVar21 + iVar16;
          iVar22 = iVar22 + iVar13;
          iVar25 = iVar25 + iVar20;
          uVar9 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar9 < puVar27[4]) {
            uVar7 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                              (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
            uVar8 = puVar26[4];
            iVar17 = 0x100 - sVar3;
            puVar26[4] = (((uVar8 >> 0x10) * (int)sVar3 + (uVar7 >> 0x10) * iVar17 >> 8 & 0xffff) <<
                          8 | (uVar8 >> 8 & 0xff) * (int)sVar3 + (uVar7 >> 8 & 0xff) * iVar17 >> 8 &
                              0xffff) << 8 |
                         (uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar17 >> 8 & 0xffff;
            puVar27[4] = uVar9;
          }
          iVar21 = iVar21 + iVar16;
          iVar22 = iVar22 + iVar13;
          iVar25 = iVar25 + iVar20;
          uVar9 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar9 < puVar27[5]) {
            uVar7 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                              (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
            uVar8 = puVar26[5];
            iVar17 = 0x100 - sVar3;
            puVar26[5] = (((uVar8 >> 0x10) * (int)sVar3 + (uVar7 >> 0x10) * iVar17 >> 8 & 0xffff) <<
                          8 | (uVar8 >> 8 & 0xff) * (int)sVar3 + (uVar7 >> 8 & 0xff) * iVar17 >> 8 &
                              0xffff) << 8 |
                         (uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar17 >> 8 & 0xffff;
            puVar27[5] = uVar9;
          }
          iVar21 = iVar21 + iVar16;
          iVar22 = iVar22 + iVar13;
          iVar25 = iVar25 + iVar20;
          uVar9 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar9 < puVar27[6]) {
            uVar7 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                              (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
            uVar8 = puVar26[6];
            iVar17 = 0x100 - sVar3;
            puVar26[6] = (((uVar8 >> 0x10) * (int)sVar3 + (uVar7 >> 0x10) * iVar17 >> 8 & 0xffff) <<
                          8 | (uVar8 >> 8 & 0xff) * (int)sVar3 + (uVar7 >> 8 & 0xff) * iVar17 >> 8 &
                              0xffff) << 8 |
                         (uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar17 >> 8 & 0xffff;
            puVar27[6] = uVar9;
          }
          iVar22 = iVar22 + iVar13;
          uVar9 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar9 < puVar27[7]) {
            uVar7 = *(uint *)((iVar21 + iVar16 >> 0x12 & iVar4 * 4 |
                              (iVar25 + iVar20 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
            uVar8 = puVar26[7];
            iVar25 = (int)sVar3;
            iVar16 = 0x100 - iVar25;
            puVar26[7] = (((uVar8 >> 0x10) * iVar25 + (uVar7 >> 0x10) * iVar16 >> 8 & 0xffff) << 8 |
                         (uVar8 >> 8 & 0xff) * iVar25 + (uVar7 >> 8 & 0xff) * iVar16 >> 8 & 0xffff)
                         << 8 | (uVar8 & 0xff) * iVar25 + (uVar7 & 0xff) * iVar16 >> 8 & 0xffff;
            puVar27[7] = uVar9;
          }
          param_1 = iVar22 + iVar13;
          puVar26 = puVar26 + 8;
          puVar27 = puVar27 + 8;
          iVar22 = iVar14;
          iVar25 = iVar15;
        }
        uVar24 = uVar24 & 7;
        if (uVar24 != 0) {
          iVar12 = (int)(iVar19 + (iVar12 >> 3) * uVar24) >> 9;
          iVar19 = (((int)((iVar10 >> 3) * uVar24 + local_28) / iVar12) * 0x40000 - iVar22) /
                   (int)uVar24;
          iVar11 = (((int)((iVar11 >> 3) * uVar24 + local_30) / iVar12) * 0x40000 - iVar25) /
                   (int)uVar24;
          switch(uVar24) {
          case 7:
            if (uVar9 < *puVar27) {
              iVar10 = (int)sVar3;
              iVar12 = 0x100 - iVar10;
              uVar24 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                 (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
              uVar7 = *puVar26;
              *puVar26 = (((uVar7 >> 0x10) * iVar10 + (uVar24 >> 0x10) * iVar12 >> 8 & 0xffff) << 8
                         | (uVar7 >> 8 & 0xff) * iVar10 + (uVar24 >> 8 & 0xff) * iVar12 >> 8 &
                           0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 + (uVar24 & 0xff) * iVar12 >> 8 & 0xffff;
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            iVar22 = iVar19 + iVar22;
            puVar27 = puVar27 + 1;
            puVar26 = puVar26 + 1;
            iVar25 = iVar11 + iVar25;
          case 6:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar24 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                 (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
              uVar7 = *puVar26;
              iVar12 = (int)sVar3;
              iVar10 = 0x100 - iVar12;
              *puVar26 = (((uVar24 >> 0x10) * iVar10 + (uVar7 >> 0x10) * iVar12 >> 8 & 0xffff) << 8
                         | (uVar7 >> 8 & 0xff) * iVar12 + (uVar24 >> 8 & 0xff) * iVar10 >> 8 &
                           0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 + (uVar24 & 0xff) * iVar10 >> 8 & 0xffff;
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            iVar22 = iVar22 + iVar19;
            iVar25 = iVar25 + iVar11;
            puVar26 = puVar26 + 1;
          case 5:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar24 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                 (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
              uVar7 = *puVar26;
              iVar12 = (int)sVar3;
              iVar10 = 0x100 - iVar12;
              *puVar26 = (((uVar24 >> 0x10) * iVar10 + (uVar7 >> 0x10) * iVar12 >> 8 & 0xffff) << 8
                         | (uVar7 >> 8 & 0xff) * iVar12 + (uVar24 >> 8 & 0xff) * iVar10 >> 8 &
                           0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 + (uVar24 & 0xff) * iVar10 >> 8 & 0xffff;
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            iVar22 = iVar22 + iVar19;
            iVar25 = iVar25 + iVar11;
            puVar26 = puVar26 + 1;
          case 4:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar24 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                 (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
              uVar7 = *puVar26;
              iVar12 = (int)sVar3;
              iVar10 = 0x100 - iVar12;
              *puVar26 = (((uVar24 >> 0x10) * iVar10 + (uVar7 >> 0x10) * iVar12 >> 8 & 0xffff) << 8
                         | (uVar7 >> 8 & 0xff) * iVar12 + (uVar24 >> 8 & 0xff) * iVar10 >> 8 &
                           0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 + (uVar24 & 0xff) * iVar10 >> 8 & 0xffff;
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            iVar22 = iVar22 + iVar19;
            iVar25 = iVar25 + iVar11;
            puVar26 = puVar26 + 1;
          case 3:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar24 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                 (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
              uVar7 = *puVar26;
              iVar12 = (int)sVar3;
              iVar10 = 0x100 - iVar12;
              *puVar26 = (((uVar24 >> 0x10) * iVar10 + (uVar7 >> 0x10) * iVar12 >> 8 & 0xffff) << 8
                         | (uVar7 >> 8 & 0xff) * iVar12 + (uVar24 >> 8 & 0xff) * iVar10 >> 8 &
                           0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 + (uVar24 & 0xff) * iVar10 >> 8 & 0xffff;
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            iVar22 = iVar22 + iVar19;
            iVar25 = iVar25 + iVar11;
            puVar26 = puVar26 + 1;
          case 2:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar24 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                 (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
              uVar7 = *puVar26;
              iVar12 = (int)sVar3;
              iVar10 = 0x100 - iVar12;
              *puVar26 = (((uVar24 >> 0x10) * iVar10 + (uVar7 >> 0x10) * iVar12 >> 8 & 0xffff) << 8
                         | (uVar7 >> 8 & 0xff) * iVar12 + (uVar24 >> 8 & 0xff) * iVar10 >> 8 &
                           0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 + (uVar24 & 0xff) * iVar10 >> 8 & 0xffff;
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            iVar22 = iVar22 + iVar19;
            iVar25 = iVar25 + iVar11;
            puVar26 = puVar26 + 1;
          case 1:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              iVar19 = (int)sVar3;
              uVar5 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar23);
              uVar24 = *puVar26;
              iVar23 = 0x100 - iVar19;
              *puVar26 = (((uVar5 >> 0x10) * iVar23 + (uVar24 >> 0x10) * iVar19 >> 8 & 0xffff) << 8
                         | (uVar24 >> 8 & 0xff) * iVar19 + (uVar5 >> 8 & 0xff) * iVar23 >> 8 &
                           0xffff) << 8 |
                         (uVar24 & 0xff) * (int)sVar3 + (uVar5 & 0xff) * iVar23 >> 8 & 0xffff;
              *puVar27 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


