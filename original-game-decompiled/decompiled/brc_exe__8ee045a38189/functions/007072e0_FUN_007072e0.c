
/* ==== FUN_007072e0 @ 007072e0 ==== 
 * signature: undefined __thiscall FUN_007072e0(void * this, int param_1, int param_2)
 * body: 007072e0-00708553
 */

void __thiscall FUN_007072e0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort uVar8;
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
  int iVar22;
  int iVar23;
  int iVar24;
  uint *puVar25;
  ushort *puVar26;
  longlong lVar27;
  int local_88;
  uint local_70;
  uint local_6c;
  uint local_5c;
  uint local_40;
  int local_38;
  int local_34;
  
  iVar24 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar27 = __ftol();
  iVar23 = (int)lVar27;
  lVar27 = __ftol();
  local_40 = (int)lVar27 - iVar23;
  if (local_40 != 0) {
    uVar9 = *(ushort *)((int)this + 0x28);
    local_70 = (uint)*(ushort *)((int)this + 0x2a);
    local_5c = (uint)uVar9;
    uVar3 = *(ushort *)((int)this + 0x2e);
    puVar25 = (uint *)(*(int *)this + iVar23 * 4);
    local_34 = *(int *)(param_1 + 0x18);
    iVar10 = (*(int *)(param_2 + 0x18) - local_34) / (int)local_40;
    local_6c = (uint)*(ushort *)((int)this + 0x2c);
    local_38 = *(int *)(param_1 + 0x1c);
    iVar18 = *(int *)(param_1 + 0x20);
    local_88 = *(int *)(param_1 + 0x24);
    iVar11 = (*(int *)(param_2 + 0x1c) - local_38) / (int)local_40;
    iVar12 = (*(int *)(param_2 + 0x20) - iVar18) / (int)local_40;
    iVar13 = (*(int *)(param_2 + 0x24) - local_88) / (int)local_40;
    puVar26 = (ushort *)(*(int *)((int)this + 0x10) + iVar23 * 2);
    puVar1 = puVar26 + local_40;
    if (puVar26 != puVar1) {
      do {
        if ((ushort)((uint)local_88 >> 0x10) < *puVar26) break;
        puVar26 = puVar26 + 1;
        local_88 = local_88 + iVar13;
        local_34 = local_34 + iVar10;
        local_38 = local_38 + iVar11;
        iVar18 = iVar18 + iVar12;
        local_40 = local_40 - 1;
        puVar25 = puVar25 + 1;
      } while (puVar26 != puVar1);
      if (puVar26 != puVar1) {
        iVar11 = iVar11 * 8;
        iVar10 = iVar10 * 8;
        puVar2 = puVar25 + (local_40 & 0xfffffff8);
        iVar12 = iVar12 * 8;
        bVar17 = (byte)uVar6;
        iVar23 = local_34 / (iVar18 >> 9) << 0x12;
        iVar21 = local_38 / (iVar18 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (puVar25 == puVar2) break;
          local_34 = local_34 + iVar10;
          local_38 = local_38 + iVar11;
          iVar18 = iVar18 + iVar12;
          iVar14 = (local_34 / (iVar18 >> 9)) * 0x40000;
          iVar15 = (local_38 / (iVar18 >> 9)) * 0x40000;
          iVar16 = iVar14 - iVar23 >> 3;
          iVar19 = iVar15 - iVar21 >> 3;
          if (uVar8 < *puVar26) {
            uVar7 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 |
                              (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
            iVar20 = 0x100 - local_5c;
            iVar22 = (uVar7 >> 8 & 0xff) * iVar20;
            *puVar25 = (((int)((uVar7 >> 0x10) * iVar20 + local_70 * local_5c) >> 8 & 0xffffU) << 8
                       | (int)(local_6c * local_5c + iVar22) >> 8 & 0xffffU) << 8 |
                       (int)(CONCAT22((short)((uint)iVar22 >> 0x10),uVar3 * uVar9) +
                            (uVar7 & 0xff) * iVar20) >> 8 & 0xffffU;
            *puVar26 = uVar8;
          }
          uVar8 = (ushort)((uint)(local_88 + iVar13) >> 0x10);
          if (uVar8 < puVar26[1]) {
            uVar7 = *(uint *)((iVar23 + iVar16 >> 0x12 & iVar4 * 4 |
                              (iVar21 + iVar19 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
            iVar20 = 0x100 - local_5c;
            iVar22 = (uVar7 >> 8 & 0xff) * iVar20;
            puVar25[1] = (((int)((uVar7 >> 0x10) * iVar20 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + iVar22) >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)((uint)iVar22 >> 0x10),uVar3 * uVar9) +
                              (uVar7 & 0xff) * iVar20) >> 8 & 0xffffU;
            puVar26[1] = uVar8;
          }
          iVar20 = iVar23 + iVar16 + iVar16;
          local_88 = local_88 + iVar13 + iVar13;
          iVar23 = iVar21 + iVar19 + iVar19;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar26[2]) {
            uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                              (iVar23 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
            iVar21 = 0x100 - local_5c;
            iVar22 = (uVar7 >> 8 & 0xff) * iVar21;
            puVar25[2] = (((int)((uVar7 >> 0x10) * iVar21 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + iVar22) >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)((uint)iVar22 >> 0x10),uVar3 * uVar9) +
                              (uVar7 & 0xff) * iVar21) >> 8 & 0xffffU;
            puVar26[2] = uVar8;
          }
          iVar20 = iVar20 + iVar16;
          local_88 = local_88 + iVar13;
          iVar23 = iVar23 + iVar19;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar26[3]) {
            uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                              (iVar23 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
            iVar21 = 0x100 - local_5c;
            iVar22 = (uVar7 >> 8 & 0xff) * iVar21;
            puVar25[3] = (((int)((uVar7 >> 0x10) * iVar21 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + iVar22) >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)((uint)iVar22 >> 0x10),uVar3 * uVar9) +
                              (uVar7 & 0xff) * iVar21) >> 8 & 0xffffU;
            puVar26[3] = uVar8;
          }
          iVar20 = iVar20 + iVar16;
          local_88 = local_88 + iVar13;
          iVar23 = iVar23 + iVar19;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar26[4]) {
            uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                              (iVar23 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
            iVar21 = 0x100 - local_5c;
            iVar22 = (uVar7 >> 8 & 0xff) * iVar21;
            puVar25[4] = (((int)((uVar7 >> 0x10) * iVar21 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + iVar22) >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)((uint)iVar22 >> 0x10),uVar3 * uVar9) +
                              (uVar7 & 0xff) * iVar21) >> 8 & 0xffffU;
            puVar26[4] = uVar8;
          }
          iVar20 = iVar20 + iVar16;
          local_88 = local_88 + iVar13;
          iVar23 = iVar23 + iVar19;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar26[5]) {
            uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                              (iVar23 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
            iVar21 = 0x100 - local_5c;
            iVar22 = (uVar7 >> 8 & 0xff) * iVar21;
            puVar25[5] = (((int)((uVar7 >> 0x10) * iVar21 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + iVar22) >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)((uint)iVar22 >> 0x10),uVar3 * uVar9) +
                              (uVar7 & 0xff) * iVar21) >> 8 & 0xffffU;
            puVar26[5] = uVar8;
          }
          iVar20 = iVar20 + iVar16;
          local_88 = local_88 + iVar13;
          iVar23 = iVar23 + iVar19;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar26[6]) {
            uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                              (iVar23 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
            iVar21 = 0x100 - local_5c;
            iVar22 = (uVar7 >> 8 & 0xff) * iVar21;
            puVar25[6] = (((int)((uVar7 >> 0x10) * iVar21 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + iVar22) >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)((uint)iVar22 >> 0x10),uVar3 * uVar9) +
                              (uVar7 & 0xff) * iVar21) >> 8 & 0xffffU;
            puVar26[6] = uVar8;
          }
          local_88 = local_88 + iVar13;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar26[7]) {
            iVar21 = 0x100 - local_5c;
            uVar7 = *(uint *)((iVar20 + iVar16 >> 0x12 & iVar4 * 4 |
                              (iVar23 + iVar19 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
            puVar25[7] = (((int)((uVar7 >> 0x10) * iVar21 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + (uVar7 >> 8 & 0xff) * iVar21) >> 8 &
                              0xffffU) << 8 |
                         (int)(uVar3 * local_5c + (uVar7 & 0xff) * iVar21) >> 8 & 0xffffU;
            puVar26[7] = uVar8;
          }
          local_88 = local_88 + iVar13;
          puVar25 = puVar25 + 8;
          puVar26 = puVar26 + 8;
          iVar23 = iVar14;
          iVar21 = iVar15;
        }
        local_40 = local_40 & 7;
        if (local_40 != 0) {
          iVar12 = (int)(iVar18 + (iVar12 >> 3) * local_40) >> 9;
          iVar18 = (((int)((iVar10 >> 3) * local_40 + local_34) / iVar12) * 0x40000 - iVar23) /
                   (int)local_40;
          iVar10 = (((int)((iVar11 >> 3) * local_40 + local_38) / iVar12) * 0x40000 - iVar21) /
                   (int)local_40;
          switch(local_40) {
          case 7:
            if (uVar8 < *puVar26) {
              uVar7 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
              iVar11 = 0x100 - local_5c;
              *puVar25 = (((int)((uVar7 >> 0x10) * iVar11 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + (uVar7 >> 8 & 0xff) * iVar11) >> 8 &
                              0xffffU) << 8 |
                         (int)(uVar3 * local_5c + (uVar7 & 0xff) * iVar11) >> 8 & 0xffffU;
              *puVar26 = uVar8;
            }
            local_88 = local_88 + iVar13;
            iVar23 = iVar18 + iVar23;
            puVar26 = puVar26 + 1;
            puVar25 = puVar25 + 1;
            iVar21 = iVar10 + iVar21;
          case 6:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar26) {
              uVar7 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
              iVar11 = 0x100 - local_5c;
              iVar12 = (uVar7 >> 8 & 0xff) * iVar11;
              *puVar25 = (((int)((uVar7 >> 0x10) * iVar11 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + iVar12) >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)((uint)iVar12 >> 0x10),uVar3 * uVar9) +
                              (uVar7 & 0xff) * iVar11) >> 8 & 0xffffU;
              *puVar26 = uVar8;
            }
            local_88 = local_88 + iVar13;
            puVar26 = puVar26 + 1;
            iVar23 = iVar23 + iVar18;
            iVar21 = iVar21 + iVar10;
            puVar25 = puVar25 + 1;
          case 5:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar26) {
              uVar7 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
              iVar11 = 0x100 - local_5c;
              iVar12 = (uVar7 >> 8 & 0xff) * iVar11;
              *puVar25 = (((int)((uVar7 >> 0x10) * iVar11 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + iVar12) >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)((uint)iVar12 >> 0x10),uVar3 * uVar9) +
                              (uVar7 & 0xff) * iVar11) >> 8 & 0xffffU;
              *puVar26 = uVar8;
            }
            local_88 = local_88 + iVar13;
            puVar26 = puVar26 + 1;
            iVar23 = iVar23 + iVar18;
            iVar21 = iVar21 + iVar10;
            puVar25 = puVar25 + 1;
          case 4:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar26) {
              uVar7 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
              iVar11 = 0x100 - local_5c;
              iVar12 = (uVar7 >> 8 & 0xff) * iVar11;
              *puVar25 = (((int)((uVar7 >> 0x10) * iVar11 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + iVar12) >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)((uint)iVar12 >> 0x10),uVar3 * uVar9) +
                              (uVar7 & 0xff) * iVar11) >> 8 & 0xffffU;
              *puVar26 = uVar8;
            }
            local_88 = local_88 + iVar13;
            puVar26 = puVar26 + 1;
            iVar23 = iVar23 + iVar18;
            iVar21 = iVar21 + iVar10;
            puVar25 = puVar25 + 1;
          case 3:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar26) {
              uVar7 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
              iVar11 = 0x100 - local_5c;
              iVar12 = (uVar7 >> 8 & 0xff) * iVar11;
              *puVar25 = (((int)((uVar7 >> 0x10) * iVar11 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + iVar12) >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)((uint)iVar12 >> 0x10),uVar3 * uVar9) +
                              (uVar7 & 0xff) * iVar11) >> 8 & 0xffffU;
              *puVar26 = uVar8;
            }
            local_88 = local_88 + iVar13;
            puVar26 = puVar26 + 1;
            iVar23 = iVar23 + iVar18;
            iVar21 = iVar21 + iVar10;
            puVar25 = puVar25 + 1;
          case 2:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar26) {
              uVar7 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
              iVar11 = 0x100 - local_5c;
              iVar12 = (uVar7 >> 8 & 0xff) * iVar11;
              *puVar25 = (((int)((uVar7 >> 0x10) * iVar11 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + iVar12) >> 8 & 0xffffU) << 8 |
                         (int)(CONCAT22((short)((uint)iVar12 >> 0x10),uVar3 * uVar9) +
                              (uVar7 & 0xff) * iVar11) >> 8 & 0xffffU;
              *puVar26 = uVar8;
            }
            local_88 = local_88 + iVar13;
            puVar26 = puVar26 + 1;
            iVar23 = iVar23 + iVar18;
            iVar21 = iVar21 + iVar10;
            puVar25 = puVar25 + 1;
          case 1:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if (uVar9 < *puVar26) {
              uVar5 = *(uint *)((iVar23 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar24);
              iVar24 = 0x100 - local_5c;
              *puVar25 = (((int)((uVar5 >> 0x10) * iVar24 + local_70 * local_5c) >> 8 & 0xffffU) <<
                          8 | (int)(local_6c * local_5c + (uVar5 >> 8 & 0xff) * iVar24) >> 8 &
                              0xffffU) << 8 |
                         (int)(uVar3 * local_5c + (uVar5 & 0xff) * iVar24) >> 8 & 0xffffU;
              *puVar26 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


