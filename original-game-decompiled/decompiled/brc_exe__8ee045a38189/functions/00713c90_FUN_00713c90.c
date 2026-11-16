
/* ==== FUN_00713c90 @ 00713c90 ==== 
 * signature: undefined __thiscall FUN_00713c90(void * this, int param_1, int param_2)
 * body: 00713c90-00715054
 */

void __thiscall FUN_00713c90(void *this,int param_1,int param_2)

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
  byte bVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ushort *puVar22;
  uint *puVar23;
  int iVar24;
  longlong lVar25;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_38;
  int local_34;
  int local_30;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar25 = __ftol();
  iVar20 = (int)lVar25;
  lVar25 = __ftol();
  local_38 = (int)lVar25 - iVar20;
  if (local_38 != 0) {
    local_48 = (uint)*(ushort *)((int)this + 0x2a);
    local_34 = *(int *)(param_1 + 0x1c);
    local_4c = (uint)*(ushort *)((int)this + 0x28);
    puVar23 = (uint *)(*(int *)this + iVar20 * 4);
    local_30 = *(int *)(param_1 + 0x18);
    iVar10 = (*(int *)(param_2 + 0x18) - local_30) / (int)local_38;
    local_44 = (uint)*(ushort *)((int)this + 0x2c);
    iVar18 = *(int *)(param_1 + 0x20);
    param_1 = *(int *)(param_1 + 0x24);
    iVar11 = (*(int *)(param_2 + 0x1c) - local_34) / (int)local_38;
    iVar12 = (*(int *)(param_2 + 0x20) - iVar18) / (int)local_38;
    iVar13 = (*(int *)(param_2 + 0x24) - param_1) / (int)local_38;
    puVar22 = (ushort *)(*(int *)((int)this + 0x10) + iVar20 * 2);
    puVar2 = puVar22 + local_38;
    if (puVar22 != puVar2) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar22) break;
        puVar22 = puVar22 + 1;
        param_1 = param_1 + iVar13;
        local_30 = local_30 + iVar10;
        local_34 = local_34 + iVar11;
        iVar18 = iVar18 + iVar12;
        local_38 = local_38 - 1;
        puVar23 = puVar23 + 1;
      } while (puVar22 != puVar2);
      if (puVar22 != puVar2) {
        iVar11 = iVar11 * 8;
        iVar10 = iVar10 * 8;
        puVar1 = puVar23 + (local_38 & 0xfffffff8);
        iVar12 = iVar12 * 8;
        bVar17 = (byte)uVar6;
        iVar20 = local_30 / (iVar18 >> 9) << 0x12;
        iVar21 = local_34 / (iVar18 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)param_1 >> 0x10);
          if (puVar23 == puVar1) break;
          local_30 = local_30 + iVar10;
          local_34 = local_34 + iVar11;
          iVar18 = iVar18 + iVar12;
          iVar14 = (local_30 / (iVar18 >> 9)) * 0x40000;
          iVar15 = (local_34 / (iVar18 >> 9)) * 0x40000;
          iVar19 = iVar15 - iVar21 >> 3;
          iVar16 = iVar14 - iVar20 >> 3;
          if (uVar9 < *puVar22) {
            uVar7 = *puVar23;
            uVar8 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                              (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
            *puVar23 = (((uVar7 >> 0x10) + ((int)((uVar8 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1)
                        << 8 | (uVar7 >> 8 & 0xff) + ((int)((uVar8 >> 8 & 0xff) * local_48) >> 8) >>
                               1) << 8 |
                       (uVar7 & 0xff) + ((int)((uVar8 & 0xff) * local_44) >> 8) >> 1;
            *puVar22 = uVar9;
          }
          uVar9 = (ushort)((uint)(param_1 + iVar13) >> 0x10);
          if (uVar9 < puVar22[1]) {
            uVar7 = *(uint *)((iVar20 + iVar16 >> 0x12 & iVar4 * 4 |
                              (iVar21 + iVar19 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
            uVar8 = puVar23[1];
            puVar23[1] = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar8 >> 8 & 0xff) +
                                   ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_44) >> 8) >> 1;
            puVar22[1] = uVar9;
          }
          iVar24 = iVar20 + iVar16 + iVar16;
          iVar20 = param_1 + iVar13 + iVar13;
          iVar21 = iVar21 + iVar19 + iVar19;
          uVar9 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar9 < puVar22[2]) {
            uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                              (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
            uVar8 = puVar23[2];
            puVar23[2] = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar8 >> 8 & 0xff) +
                                   ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_44) >> 8) >> 1;
            puVar22[2] = uVar9;
          }
          iVar24 = iVar24 + iVar16;
          iVar20 = iVar20 + iVar13;
          iVar21 = iVar21 + iVar19;
          uVar9 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar9 < puVar22[3]) {
            uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                              (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
            uVar8 = puVar23[3];
            puVar23[3] = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar8 >> 8 & 0xff) +
                                   ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_44) >> 8) >> 1;
            puVar22[3] = uVar9;
          }
          iVar24 = iVar24 + iVar16;
          iVar20 = iVar20 + iVar13;
          iVar21 = iVar21 + iVar19;
          uVar9 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar9 < puVar22[4]) {
            uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                              (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
            uVar8 = puVar23[4];
            puVar23[4] = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar8 >> 8 & 0xff) +
                                   ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_44) >> 8) >> 1;
            puVar22[4] = uVar9;
          }
          iVar24 = iVar24 + iVar16;
          iVar20 = iVar20 + iVar13;
          iVar21 = iVar21 + iVar19;
          uVar9 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar9 < puVar22[5]) {
            uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                              (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
            uVar8 = puVar23[5];
            puVar23[5] = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar8 >> 8 & 0xff) +
                                   ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_44) >> 8) >> 1;
            puVar22[5] = uVar9;
          }
          iVar24 = iVar24 + iVar16;
          iVar20 = iVar20 + iVar13;
          iVar21 = iVar21 + iVar19;
          uVar9 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar9 < puVar22[6]) {
            uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                              (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
            uVar8 = puVar23[6];
            puVar23[6] = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar8 >> 8 & 0xff) +
                                   ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_44) >> 8) >> 1;
            puVar22[6] = uVar9;
          }
          iVar20 = iVar20 + iVar13;
          uVar9 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar9 < puVar22[7]) {
            uVar7 = puVar23[7];
            uVar8 = *(uint *)((iVar24 + iVar16 >> 0x12 & iVar4 * 4 |
                              (iVar21 + iVar19 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
            puVar23[7] = (((uVar7 >> 0x10) + ((int)((uVar8 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar7 >> 8 & 0xff) +
                                   ((int)((uVar8 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar7 & 0xff) + ((int)((uVar8 & 0xff) * local_44) >> 8) >> 1;
            puVar22[7] = uVar9;
          }
          puVar23 = puVar23 + 8;
          param_1 = iVar20 + iVar13;
          puVar22 = puVar22 + 8;
          iVar20 = iVar14;
          iVar21 = iVar15;
        }
        local_38 = local_38 & 7;
        if (local_38 != 0) {
          iVar12 = (int)(iVar18 + (iVar12 >> 3) * local_38) >> 9;
          iVar18 = (((int)((iVar10 >> 3) * local_38 + local_30) / iVar12) * 0x40000 - iVar20) /
                   (int)local_38;
          iVar10 = (((int)((iVar11 >> 3) * local_38 + local_34) / iVar12) * 0x40000 - iVar21) /
                   (int)local_38;
          switch(local_38) {
          case 7:
            if (uVar9 < *puVar22) {
              uVar7 = *puVar23;
              uVar8 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
              *puVar23 = (((uVar7 >> 0x10) + ((int)((uVar8 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar7 >> 8 & 0xff) +
                                   ((int)((uVar8 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar7 & 0xff) + ((int)((uVar8 & 0xff) * local_44) >> 8) >> 1;
              *puVar22 = uVar9;
            }
            param_1 = param_1 + iVar13;
            iVar20 = iVar18 + iVar20;
            puVar22 = puVar22 + 1;
            puVar23 = puVar23 + 1;
            iVar21 = iVar10 + iVar21;
          case 6:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar22) {
              uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
              uVar8 = *puVar23;
              *puVar23 = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar8 >> 8 & 0xff) +
                                   ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_44) >> 8) >> 1;
              *puVar22 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar22 = puVar22 + 1;
            iVar20 = iVar20 + iVar18;
            iVar21 = iVar21 + iVar10;
            puVar23 = puVar23 + 1;
          case 5:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar22) {
              uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
              uVar8 = *puVar23;
              *puVar23 = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar8 >> 8 & 0xff) +
                                   ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_44) >> 8) >> 1;
              *puVar22 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar22 = puVar22 + 1;
            iVar20 = iVar20 + iVar18;
            iVar21 = iVar21 + iVar10;
            puVar23 = puVar23 + 1;
          case 4:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar22) {
              uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
              uVar8 = *puVar23;
              *puVar23 = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar8 >> 8 & 0xff) +
                                   ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_44) >> 8) >> 1;
              *puVar22 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar22 = puVar22 + 1;
            iVar20 = iVar20 + iVar18;
            iVar21 = iVar21 + iVar10;
            puVar23 = puVar23 + 1;
          case 3:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar22) {
              uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
              uVar8 = *puVar23;
              *puVar23 = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar8 >> 8 & 0xff) +
                                   ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_44) >> 8) >> 1;
              *puVar22 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar22 = puVar22 + 1;
            iVar20 = iVar20 + iVar18;
            iVar21 = iVar21 + iVar10;
            puVar23 = puVar23 + 1;
          case 2:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar22) {
              uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
              uVar8 = *puVar23;
              *puVar23 = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar8 >> 8 & 0xff) +
                                   ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_44) >> 8) >> 1;
              *puVar22 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar22 = puVar22 + 1;
            iVar20 = iVar20 + iVar18;
            iVar21 = iVar21 + iVar10;
            puVar23 = puVar23 + 1;
          case 1:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar22) {
              uVar7 = *puVar23;
              uVar5 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
              *puVar23 = (((uVar7 >> 0x10) + ((int)((uVar5 >> 0x10) * local_4c) >> 8 & 0xffffU) >> 1
                          ) << 8 | (uVar7 >> 8 & 0xff) +
                                   ((int)((uVar5 >> 8 & 0xff) * local_48) >> 8) >> 1) << 8 |
                         (uVar7 & 0xff) + ((int)((uVar5 & 0xff) * local_44) >> 8) >> 1;
              *puVar22 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


