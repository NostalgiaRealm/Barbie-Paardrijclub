
/* ==== FUN_0070a940 @ 0070a940 ==== 
 * signature: undefined __thiscall FUN_0070a940(void * this, int param_1, int param_2)
 * body: 0070a940-0070c046
 */

void __thiscall FUN_0070a940(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint *puVar22;
  int iVar23;
  ushort *puVar24;
  longlong lVar25;
  int local_88;
  uint local_7c;
  uint local_78;
  uint local_70;
  uint local_6c;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_38;
  int local_34;
  
  iVar21 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar25 = __ftol();
  iVar20 = (int)lVar25;
  lVar25 = __ftol();
  uVar19 = (int)lVar25 - iVar20;
  if (uVar19 != 0) {
    local_7c = (uint)*(ushort *)((int)this + 0x2a);
    local_5c = (uint)*(ushort *)((int)this + 0x30);
    local_6c = (uint)*(ushort *)((int)this + 0x28);
    local_54 = (uint)*(ushort *)((int)this + 0x2e);
    puVar22 = (uint *)(*(int *)this + iVar20 * 4);
    local_70 = (uint)*(ushort *)((int)this + 0x34);
    local_34 = *(int *)(param_1 + 0x18);
    iVar8 = (*(int *)(param_2 + 0x18) - local_34) / (int)uVar19;
    local_58 = (uint)*(ushort *)((int)this + 0x2c);
    local_78 = (uint)*(ushort *)((int)this + 0x32);
    local_38 = *(int *)(param_1 + 0x1c);
    iVar16 = *(int *)(param_1 + 0x20);
    local_88 = *(int *)(param_1 + 0x24);
    iVar9 = (*(int *)(param_2 + 0x1c) - local_38) / (int)uVar19;
    iVar10 = (*(int *)(param_2 + 0x20) - iVar16) / (int)uVar19;
    iVar11 = (*(int *)(param_2 + 0x24) - local_88) / (int)uVar19;
    puVar24 = (ushort *)(*(int *)((int)this + 0x10) + iVar20 * 2);
    puVar1 = puVar24 + uVar19;
    if (puVar24 != puVar1) {
      do {
        if ((ushort)((uint)local_88 >> 0x10) < *puVar24) break;
        puVar24 = puVar24 + 1;
        local_88 = local_88 + iVar11;
        local_34 = local_34 + iVar8;
        local_38 = local_38 + iVar9;
        iVar16 = iVar16 + iVar10;
        uVar19 = uVar19 - 1;
        puVar22 = puVar22 + 1;
      } while (puVar24 != puVar1);
      if (puVar24 != puVar1) {
        iVar8 = iVar8 * 8;
        puVar2 = puVar22 + (uVar19 & 0xfffffff8);
        iVar9 = iVar9 * 8;
        iVar10 = iVar10 * 8;
        bVar15 = (byte)uVar5;
        iVar20 = local_34 / (iVar16 >> 9) << 0x12;
        iVar23 = local_38 / (iVar16 >> 9) << 0x12;
        while( true ) {
          uVar7 = (ushort)((uint)local_88 >> 0x10);
          if (puVar22 == puVar2) break;
          local_34 = local_34 + iVar8;
          local_38 = local_38 + iVar9;
          iVar16 = iVar16 + iVar10;
          iVar12 = (local_34 / (iVar16 >> 9)) * 0x40000;
          iVar13 = (local_38 / (iVar16 >> 9)) * 0x40000;
          iVar14 = iVar12 - iVar20 >> 3;
          iVar17 = iVar13 - iVar23 >> 3;
          if (uVar7 < *puVar24) {
            uVar6 = *(uint *)((iVar3 * 4 & iVar20 >> 0x12 |
                              (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
            iVar18 = 0x100 - local_54;
            *puVar22 = (((int)(((int)((uVar6 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar18 +
                              local_5c * local_54) >> 8 & 0xffffU) << 8 |
                       (int)(((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar18 +
                            local_78 * local_54) >> 8 & 0xffffU) << 8 |
                       (int)(((int)((uVar6 & 0xff) * local_58) >> 8) * iVar18 + local_70 * local_54)
                       >> 8 & 0xffffU;
            *puVar24 = uVar7;
          }
          uVar7 = (ushort)((uint)(local_88 + iVar11) >> 0x10);
          if (uVar7 < puVar24[1]) {
            uVar6 = *(uint *)((iVar3 * 4 & iVar20 + iVar14 >> 0x12 |
                              (iVar23 + iVar17 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
            iVar18 = 0x100 - local_54;
            puVar22[1] = (((int)(((int)((uVar6 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar18 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar18 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 & 0xff) * local_58) >> 8) * iVar18 +
                              local_70 * local_54) >> 8 & 0xffffU;
            puVar24[1] = uVar7;
          }
          iVar20 = iVar20 + iVar14 + iVar14;
          local_88 = local_88 + iVar11 + iVar11;
          iVar23 = iVar23 + iVar17 + iVar17;
          uVar7 = (ushort)((uint)local_88 >> 0x10);
          if (uVar7 < puVar24[2]) {
            uVar6 = *(uint *)((iVar3 * 4 & iVar20 >> 0x12 |
                              (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
            iVar18 = 0x100 - local_54;
            puVar22[2] = (((int)(((int)((uVar6 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar18 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar18 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 & 0xff) * local_58) >> 8) * iVar18 +
                              local_70 * local_54) >> 8 & 0xffffU;
            puVar24[2] = uVar7;
          }
          iVar20 = iVar20 + iVar14;
          local_88 = local_88 + iVar11;
          iVar23 = iVar23 + iVar17;
          uVar7 = (ushort)((uint)local_88 >> 0x10);
          if (uVar7 < puVar24[3]) {
            uVar6 = *(uint *)((iVar3 * 4 & iVar20 >> 0x12 |
                              (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
            iVar18 = 0x100 - local_54;
            puVar22[3] = (((int)(((int)((uVar6 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar18 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar18 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 & 0xff) * local_58) >> 8) * iVar18 +
                              local_70 * local_54) >> 8 & 0xffffU;
            puVar24[3] = uVar7;
          }
          iVar20 = iVar20 + iVar14;
          local_88 = local_88 + iVar11;
          iVar23 = iVar23 + iVar17;
          uVar7 = (ushort)((uint)local_88 >> 0x10);
          if (uVar7 < puVar24[4]) {
            uVar6 = *(uint *)((iVar3 * 4 & iVar20 >> 0x12 |
                              (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
            iVar18 = 0x100 - local_54;
            puVar22[4] = (((int)(((int)((uVar6 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar18 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar18 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 & 0xff) * local_58) >> 8) * iVar18 +
                              local_70 * local_54) >> 8 & 0xffffU;
            puVar24[4] = uVar7;
          }
          iVar20 = iVar20 + iVar14;
          local_88 = local_88 + iVar11;
          iVar23 = iVar23 + iVar17;
          uVar7 = (ushort)((uint)local_88 >> 0x10);
          if (uVar7 < puVar24[5]) {
            uVar6 = *(uint *)((iVar3 * 4 & iVar20 >> 0x12 |
                              (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
            iVar18 = 0x100 - local_54;
            puVar22[5] = (((int)(((int)((uVar6 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar18 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar18 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 & 0xff) * local_58) >> 8) * iVar18 +
                              local_70 * local_54) >> 8 & 0xffffU;
            puVar24[5] = uVar7;
          }
          iVar20 = iVar20 + iVar14;
          local_88 = local_88 + iVar11;
          iVar23 = iVar23 + iVar17;
          uVar7 = (ushort)((uint)local_88 >> 0x10);
          if (uVar7 < puVar24[6]) {
            uVar6 = *(uint *)((iVar3 * 4 & iVar20 >> 0x12 |
                              (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
            iVar18 = 0x100 - local_54;
            puVar22[6] = (((int)(((int)((uVar6 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar18 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar18 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 & 0xff) * local_58) >> 8) * iVar18 +
                              local_70 * local_54) >> 8 & 0xffffU;
            puVar24[6] = uVar7;
          }
          local_88 = local_88 + iVar11;
          uVar7 = (ushort)((uint)local_88 >> 0x10);
          if (uVar7 < puVar24[7]) {
            uVar6 = *(uint *)((iVar3 * 4 & iVar20 + iVar14 >> 0x12 |
                              (iVar23 + iVar17 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
            iVar20 = 0x100 - local_54;
            puVar22[7] = (((int)(((int)((uVar6 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar20 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar20 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar6 & 0xff) * local_58) >> 8) * iVar20 +
                              local_70 * local_54) >> 8 & 0xffffU;
            puVar24[7] = uVar7;
          }
          puVar22 = puVar22 + 8;
          local_88 = local_88 + iVar11;
          puVar24 = puVar24 + 8;
          iVar20 = iVar12;
          iVar23 = iVar13;
        }
        uVar19 = uVar19 & 7;
        if (uVar19 != 0) {
          iVar10 = (int)(iVar16 + (iVar10 >> 3) * uVar19) >> 9;
          iVar16 = (((int)((iVar8 >> 3) * uVar19 + local_34) / iVar10) * 0x40000 - iVar20) /
                   (int)uVar19;
          iVar8 = (((int)((iVar9 >> 3) * uVar19 + local_38) / iVar10) * 0x40000 - iVar23) /
                  (int)uVar19;
          switch(uVar19) {
          case 7:
            if (uVar7 < *puVar24) {
              uVar19 = *(uint *)((iVar3 * 4 & iVar20 >> 0x12 |
                                 (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
              iVar9 = 0x100 - local_54;
              *puVar22 = (((int)(((int)((uVar19 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar9 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar19 >> 8 & 0xff) * local_7c) >> 8) * iVar9 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar19 & 0xff) * local_58) >> 8) * iVar9 +
                              local_70 * local_54) >> 8 & 0xffffU;
              *puVar24 = uVar7;
            }
            local_88 = local_88 + iVar11;
            iVar20 = iVar16 + iVar20;
            puVar24 = puVar24 + 1;
            iVar23 = iVar8 + iVar23;
            puVar22 = puVar22 + 1;
          case 6:
            uVar7 = (ushort)((uint)local_88 >> 0x10);
            if (uVar7 < *puVar24) {
              uVar19 = *(uint *)((iVar3 * 4 & iVar20 >> 0x12 |
                                 (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
              iVar9 = 0x100 - local_54;
              *puVar22 = (((int)(((int)((uVar19 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar9 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar19 >> 8 & 0xff) * local_7c) >> 8) * iVar9 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar19 & 0xff) * local_58) >> 8) * iVar9 +
                              local_70 * local_54) >> 8 & 0xffffU;
              *puVar24 = uVar7;
            }
            local_88 = local_88 + iVar11;
            puVar24 = puVar24 + 1;
            iVar20 = iVar20 + iVar16;
            iVar23 = iVar23 + iVar8;
            puVar22 = puVar22 + 1;
          case 5:
            uVar7 = (ushort)((uint)local_88 >> 0x10);
            if (uVar7 < *puVar24) {
              uVar19 = *(uint *)((iVar3 * 4 & iVar20 >> 0x12 |
                                 (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
              iVar9 = 0x100 - local_54;
              *puVar22 = (((int)(((int)((uVar19 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar9 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar19 >> 8 & 0xff) * local_7c) >> 8) * iVar9 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar19 & 0xff) * local_58) >> 8) * iVar9 +
                              local_70 * local_54) >> 8 & 0xffffU;
              *puVar24 = uVar7;
            }
            local_88 = local_88 + iVar11;
            puVar24 = puVar24 + 1;
            iVar20 = iVar20 + iVar16;
            iVar23 = iVar23 + iVar8;
            puVar22 = puVar22 + 1;
          case 4:
            uVar7 = (ushort)((uint)local_88 >> 0x10);
            if (uVar7 < *puVar24) {
              uVar19 = *(uint *)((iVar3 * 4 & iVar20 >> 0x12 |
                                 (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
              iVar9 = 0x100 - local_54;
              *puVar22 = (((int)(((int)((uVar19 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar9 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar19 >> 8 & 0xff) * local_7c) >> 8) * iVar9 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar19 & 0xff) * local_58) >> 8) * iVar9 +
                              local_70 * local_54) >> 8 & 0xffffU;
              *puVar24 = uVar7;
            }
            local_88 = local_88 + iVar11;
            puVar24 = puVar24 + 1;
            iVar20 = iVar20 + iVar16;
            iVar23 = iVar23 + iVar8;
            puVar22 = puVar22 + 1;
          case 3:
            uVar7 = (ushort)((uint)local_88 >> 0x10);
            if (uVar7 < *puVar24) {
              uVar19 = *(uint *)((iVar3 * 4 & iVar20 >> 0x12 |
                                 (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
              iVar9 = 0x100 - local_54;
              *puVar22 = (((int)(((int)((uVar19 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar9 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar19 >> 8 & 0xff) * local_7c) >> 8) * iVar9 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar19 & 0xff) * local_58) >> 8) * iVar9 +
                              local_70 * local_54) >> 8 & 0xffffU;
              *puVar24 = uVar7;
            }
            local_88 = local_88 + iVar11;
            puVar24 = puVar24 + 1;
            iVar20 = iVar20 + iVar16;
            iVar23 = iVar23 + iVar8;
            puVar22 = puVar22 + 1;
          case 2:
            uVar7 = (ushort)((uint)local_88 >> 0x10);
            if (uVar7 < *puVar24) {
              uVar19 = *(uint *)((iVar3 * 4 & iVar20 >> 0x12 |
                                 (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
              iVar9 = 0x100 - local_54;
              *puVar22 = (((int)(((int)((uVar19 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar9 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar19 >> 8 & 0xff) * local_7c) >> 8) * iVar9 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar19 & 0xff) * local_58) >> 8) * iVar9 +
                              local_70 * local_54) >> 8 & 0xffffU;
              *puVar24 = uVar7;
            }
            local_88 = local_88 + iVar11;
            puVar24 = puVar24 + 1;
            iVar20 = iVar20 + iVar16;
            iVar23 = iVar23 + iVar8;
            puVar22 = puVar22 + 1;
          case 1:
            uVar7 = (ushort)((uint)local_88 >> 0x10);
            if (uVar7 < *puVar24) {
              uVar4 = *(uint *)((iVar3 * 4 & iVar20 >> 0x12 |
                                (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar21);
              iVar21 = 0x100 - local_54;
              *puVar22 = (((int)(((int)((uVar4 >> 0x10) * local_6c) >> 8 & 0xffffU) * iVar21 +
                                local_5c * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar4 >> 8 & 0xff) * local_7c) >> 8) * iVar21 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar4 & 0xff) * local_58) >> 8) * iVar21 +
                              local_70 * local_54) >> 8 & 0xffffU;
              *puVar24 = uVar7;
            }
          }
        }
      }
    }
  }
  return;
}


