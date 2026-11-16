
/* ==== FUN_007198f0 @ 007198f0 ==== 
 * signature: undefined __thiscall FUN_007198f0(void * this, int param_1, int param_2)
 * body: 007198f0-0071b0a3
 */

void __thiscall FUN_007198f0(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort *puVar2;
  int iVar3;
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
  ushort *puVar23;
  uint *puVar24;
  longlong lVar25;
  int local_90;
  uint local_7c;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_50;
  int local_48;
  int local_44;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar25 = __ftol();
  iVar22 = (int)lVar25;
  lVar25 = __ftol();
  local_50 = (int)lVar25 - iVar22;
  if (local_50 != 0) {
    local_6c = (uint)*(ushort *)((int)this + 0x2a);
    local_74 = (uint)*(ushort *)((int)this + 0x28);
    puVar24 = (uint *)(*(int *)this + iVar22 * 4);
    local_7c = (uint)*(ushort *)((int)this + 0x2e);
    local_44 = *(int *)(param_1 + 0x18);
    iVar10 = (*(int *)(param_2 + 0x18) - local_44) / (int)local_50;
    local_70 = (uint)*(ushort *)((int)this + 0x2c);
    local_48 = *(int *)(param_1 + 0x1c);
    iVar19 = *(int *)(param_1 + 0x20);
    local_90 = *(int *)(param_1 + 0x24);
    iVar11 = (*(int *)(param_2 + 0x1c) - local_48) / (int)local_50;
    iVar12 = (*(int *)(param_2 + 0x20) - iVar19) / (int)local_50;
    iVar13 = (*(int *)(param_2 + 0x24) - local_90) / (int)local_50;
    puVar23 = (ushort *)(*(int *)((int)this + 0x10) + iVar22 * 2);
    puVar2 = puVar23 + local_50;
    if (puVar23 != puVar2) {
      do {
        if ((ushort)((uint)local_90 >> 0x10) < *puVar23) break;
        puVar23 = puVar23 + 1;
        local_90 = local_90 + iVar13;
        local_44 = local_44 + iVar10;
        local_48 = local_48 + iVar11;
        iVar19 = iVar19 + iVar12;
        local_50 = local_50 - 1;
        puVar24 = puVar24 + 1;
      } while (puVar23 != puVar2);
      if (puVar23 != puVar2) {
        iVar11 = iVar11 * 8;
        iVar10 = iVar10 * 8;
        puVar1 = puVar24 + (local_50 & 0xfffffff8);
        iVar12 = iVar12 * 8;
        bVar18 = (byte)uVar6;
        iVar22 = local_44 / (iVar19 >> 9) << 0x12;
        iVar21 = local_48 / (iVar19 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)local_90 >> 0x10);
          if (puVar24 == puVar1) break;
          local_44 = local_44 + iVar10;
          local_48 = local_48 + iVar11;
          iVar19 = iVar19 + iVar12;
          iVar14 = (local_44 / (iVar19 >> 9)) * 0x40000;
          iVar15 = (local_48 / (iVar19 >> 9)) * 0x40000;
          iVar16 = iVar14 - iVar22 >> 3;
          iVar20 = iVar15 - iVar21 >> 3;
          if (uVar9 < *puVar23) {
            uVar7 = *puVar24;
            uVar8 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                              (iVar21 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
            iVar17 = 0x100 - local_74;
            *puVar24 = (((uVar7 >> 0x10) +
                         ((int)((uVar8 >> 0x10) * iVar17 + local_6c * local_74) >> 8 & 0xffffU) >> 1
                        ) << 8 | (uVar7 >> 8 & 0xff) +
                                 ((int)((uVar8 >> 8 & 0xff) * iVar17 + local_70 * local_74) >> 8 &
                                 0xffffU) >> 1) << 8 |
                       (uVar7 & 0xff) +
                       ((int)((uVar8 & 0xff) * iVar17 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
            *puVar23 = uVar9;
          }
          uVar9 = (ushort)((uint)(local_90 + iVar13) >> 0x10);
          if (uVar9 < puVar23[1]) {
            uVar7 = *(uint *)((iVar22 + iVar16 >> 0x12 & iVar4 * 4 |
                              (iVar21 + iVar20 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
            uVar8 = puVar24[1];
            iVar17 = 0x100 - local_74;
            puVar24[1] = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar17 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)((uVar7 >> 8 & 0xff) * iVar17 + local_70 * local_74) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)((uVar7 & 0xff) * iVar17 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
            puVar23[1] = uVar9;
          }
          iVar17 = iVar22 + iVar16 + iVar16;
          local_90 = local_90 + iVar13 + iVar13;
          iVar22 = iVar21 + iVar20 + iVar20;
          uVar9 = (ushort)((uint)local_90 >> 0x10);
          if (uVar9 < puVar23[2]) {
            uVar7 = *(uint *)((iVar17 >> 0x12 & iVar4 * 4 |
                              (iVar22 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
            uVar8 = puVar24[2];
            iVar21 = 0x100 - local_74;
            puVar24[2] = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar21 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)((uVar7 >> 8 & 0xff) * iVar21 + local_70 * local_74) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)((uVar7 & 0xff) * iVar21 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
            puVar23[2] = uVar9;
          }
          iVar17 = iVar17 + iVar16;
          local_90 = local_90 + iVar13;
          iVar22 = iVar22 + iVar20;
          uVar9 = (ushort)((uint)local_90 >> 0x10);
          if (uVar9 < puVar23[3]) {
            uVar7 = *(uint *)((iVar17 >> 0x12 & iVar4 * 4 |
                              (iVar22 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
            uVar8 = puVar24[3];
            iVar21 = 0x100 - local_74;
            puVar24[3] = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar21 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)((uVar7 >> 8 & 0xff) * iVar21 + local_70 * local_74) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)((uVar7 & 0xff) * iVar21 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
            puVar23[3] = uVar9;
          }
          iVar17 = iVar17 + iVar16;
          local_90 = local_90 + iVar13;
          iVar22 = iVar22 + iVar20;
          uVar9 = (ushort)((uint)local_90 >> 0x10);
          if (uVar9 < puVar23[4]) {
            uVar7 = *(uint *)((iVar17 >> 0x12 & iVar4 * 4 |
                              (iVar22 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
            uVar8 = puVar24[4];
            iVar21 = 0x100 - local_74;
            puVar24[4] = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar21 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)((uVar7 >> 8 & 0xff) * iVar21 + local_70 * local_74) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)((uVar7 & 0xff) * iVar21 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
            puVar23[4] = uVar9;
          }
          iVar17 = iVar17 + iVar16;
          local_90 = local_90 + iVar13;
          iVar22 = iVar22 + iVar20;
          uVar9 = (ushort)((uint)local_90 >> 0x10);
          if (uVar9 < puVar23[5]) {
            uVar7 = *(uint *)((iVar17 >> 0x12 & iVar4 * 4 |
                              (iVar22 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
            uVar8 = puVar24[5];
            iVar21 = 0x100 - local_74;
            puVar24[5] = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar21 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)((uVar7 >> 8 & 0xff) * iVar21 + local_70 * local_74) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)((uVar7 & 0xff) * iVar21 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
            puVar23[5] = uVar9;
          }
          iVar17 = iVar17 + iVar16;
          local_90 = local_90 + iVar13;
          iVar22 = iVar22 + iVar20;
          uVar9 = (ushort)((uint)local_90 >> 0x10);
          if (uVar9 < puVar23[6]) {
            uVar7 = *(uint *)((iVar17 >> 0x12 & iVar4 * 4 |
                              (iVar22 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
            uVar8 = puVar24[6];
            iVar21 = 0x100 - local_74;
            puVar24[6] = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar21 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)((uVar7 >> 8 & 0xff) * iVar21 + local_70 * local_74) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)((uVar7 & 0xff) * iVar21 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
            puVar23[6] = uVar9;
          }
          local_90 = local_90 + iVar13;
          uVar9 = (ushort)((uint)local_90 >> 0x10);
          if (uVar9 < puVar23[7]) {
            uVar7 = puVar24[7];
            uVar8 = *(uint *)((iVar17 + iVar16 >> 0x12 & iVar4 * 4 |
                              (iVar22 + iVar20 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
            iVar22 = 0x100 - local_74;
            puVar24[7] = (((uVar7 >> 0x10) +
                           ((int)((uVar8 >> 0x10) * iVar22 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)((uVar8 >> 8 & 0xff) * iVar22 + local_70 * local_74) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)((uVar8 & 0xff) * iVar22 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
            puVar23[7] = uVar9;
          }
          local_90 = local_90 + iVar13;
          puVar24 = puVar24 + 8;
          puVar23 = puVar23 + 8;
          iVar22 = iVar14;
          iVar21 = iVar15;
        }
        local_50 = local_50 & 7;
        if (local_50 != 0) {
          iVar12 = (int)(iVar19 + (iVar12 >> 3) * local_50) >> 9;
          iVar19 = (((int)((iVar10 >> 3) * local_50 + local_44) / iVar12) * 0x40000 - iVar22) /
                   (int)local_50;
          iVar10 = (((int)((iVar11 >> 3) * local_50 + local_48) / iVar12) * 0x40000 - iVar21) /
                   (int)local_50;
          switch(local_50) {
          case 7:
            if (uVar9 < *puVar23) {
              uVar7 = *puVar24;
              uVar8 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
              iVar11 = 0x100 - local_74;
              *puVar24 = (((uVar7 >> 0x10) +
                           ((int)((uVar8 >> 0x10) * iVar11 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(local_70 * local_74 + (uVar8 >> 8 & 0xff) * iVar11) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)((uVar8 & 0xff) * iVar11 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar9;
            }
            local_90 = local_90 + iVar13;
            iVar22 = iVar19 + iVar22;
            puVar23 = puVar23 + 1;
            puVar24 = puVar24 + 1;
            iVar21 = iVar10 + iVar21;
          case 6:
            uVar9 = (ushort)((uint)local_90 >> 0x10);
            if (uVar9 < *puVar23) {
              uVar7 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
              uVar8 = *puVar24;
              iVar11 = 0x100 - local_74;
              *puVar24 = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar11 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(local_70 * local_74 + (uVar7 >> 8 & 0xff) * iVar11) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)((uVar7 & 0xff) * iVar11 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar9;
            }
            local_90 = local_90 + iVar13;
            puVar23 = puVar23 + 1;
            iVar22 = iVar22 + iVar19;
            iVar21 = iVar21 + iVar10;
            puVar24 = puVar24 + 1;
          case 5:
            uVar9 = (ushort)((uint)local_90 >> 0x10);
            if (uVar9 < *puVar23) {
              uVar7 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
              uVar8 = *puVar24;
              iVar11 = 0x100 - local_74;
              *puVar24 = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar11 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(local_70 * local_74 + (uVar7 >> 8 & 0xff) * iVar11) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)((uVar7 & 0xff) * iVar11 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar9;
            }
            local_90 = local_90 + iVar13;
            puVar23 = puVar23 + 1;
            iVar22 = iVar22 + iVar19;
            iVar21 = iVar21 + iVar10;
            puVar24 = puVar24 + 1;
          case 4:
            uVar9 = (ushort)((uint)local_90 >> 0x10);
            if (uVar9 < *puVar23) {
              uVar7 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
              uVar8 = *puVar24;
              iVar11 = 0x100 - local_74;
              *puVar24 = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar11 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(local_70 * local_74 + (uVar7 >> 8 & 0xff) * iVar11) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)((uVar7 & 0xff) * iVar11 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar9;
            }
            local_90 = local_90 + iVar13;
            puVar23 = puVar23 + 1;
            iVar22 = iVar22 + iVar19;
            iVar21 = iVar21 + iVar10;
            puVar24 = puVar24 + 1;
          case 3:
            uVar9 = (ushort)((uint)local_90 >> 0x10);
            if (uVar9 < *puVar23) {
              uVar7 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
              uVar8 = *puVar24;
              iVar11 = 0x100 - local_74;
              *puVar24 = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar11 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(local_70 * local_74 + (uVar7 >> 8 & 0xff) * iVar11) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)((uVar7 & 0xff) * iVar11 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar9;
            }
            local_90 = local_90 + iVar13;
            puVar23 = puVar23 + 1;
            iVar22 = iVar22 + iVar19;
            iVar21 = iVar21 + iVar10;
            puVar24 = puVar24 + 1;
          case 2:
            uVar9 = (ushort)((uint)local_90 >> 0x10);
            if (uVar9 < *puVar23) {
              uVar7 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
              uVar8 = *puVar24;
              iVar11 = 0x100 - local_74;
              *puVar24 = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar11 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(local_70 * local_74 + (uVar7 >> 8 & 0xff) * iVar11) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)((uVar7 & 0xff) * iVar11 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar9;
            }
            local_90 = local_90 + iVar13;
            puVar23 = puVar23 + 1;
            iVar22 = iVar22 + iVar19;
            iVar21 = iVar21 + iVar10;
            puVar24 = puVar24 + 1;
          case 1:
            uVar9 = (ushort)((uint)local_90 >> 0x10);
            if (uVar9 < *puVar23) {
              iVar19 = 0x100 - local_74;
              uVar5 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
              uVar7 = *puVar24;
              *puVar24 = (((uVar7 >> 0x10) +
                           ((int)((uVar5 >> 0x10) * iVar19 + local_6c * local_74) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(local_70 * local_74 + (uVar5 >> 8 & 0xff) * iVar19) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)((uVar5 & 0xff) * iVar19 + local_7c * local_74) >> 8 & 0xffffU) >> 1;
              *puVar23 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


