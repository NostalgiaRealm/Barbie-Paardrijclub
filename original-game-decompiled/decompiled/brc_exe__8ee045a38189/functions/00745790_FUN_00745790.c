
/* ==== FUN_00745790 @ 00745790 ==== 
 * signature: undefined __thiscall FUN_00745790(void * this, int param_1, int param_2)
 * body: 00745790-0074706e
 * note: Analyst-recovered code range 00746d6d-00746d89; original bytes unchanged. Evidence: inventory/native-repair-evidence/00746d6d-00746d89.asm; original instruction boundaries and adjacent control flow
 */

/* Analyst-recovered code range 00746d6d-00746d89; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/00746d6d-00746d89.asm; original instruction boundaries and
   adjacent control flow */

void __thiscall FUN_00745790(void *this,int param_1,int param_2)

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
  int local_90;
  int local_8c;
  int local_88;
  uint local_78;
  uint local_74;
  uint local_64;
  uint local_60;
  uint local_54;
  int local_40;
  int local_38;
  int local_30;
  
  iVar19 = *(int *)((int)this + 0x20);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar27 = __ftol();
  iVar13 = (int)lVar27;
  lVar27 = __ftol();
  uVar17 = (int)lVar27 - iVar13;
  if (uVar17 != 0) {
    uVar6 = *(uint *)((int)this + 0x18);
    local_64 = (uint)*(ushort *)((int)this + 0x30);
    local_78 = (uint)*(ushort *)((int)this + 0x34);
    local_60 = (uint)*(ushort *)((int)this + 0x2e);
    local_54 = (uint)*(ushort *)((int)this + 0x32);
    puVar26 = (uint *)(*(int *)this + iVar13 * 4);
    local_74 = (uint)*(ushort *)((int)this + 0x36);
    uVar24 = (uint)*(ushort *)((int)this + 0x2c);
    local_30 = *(int *)(param_1 + 0x18);
    uVar23 = (uint)*(ushort *)((int)this + 0x38);
    local_40 = *(int *)(param_1 + 0x1c);
    local_38 = *(int *)(param_1 + 0x20);
    iVar9 = (*(int *)(param_2 + 0x18) - local_30) / (int)uVar17;
    iVar10 = (*(int *)(param_2 + 0x1c) - local_40) / (int)uVar17;
    iVar11 = (*(int *)(param_2 + 0x20) - local_38) / (int)uVar17;
    local_90 = *(int *)(param_1 + 0x24);
    iVar12 = (*(int *)(param_2 + 0x24) - local_90) / (int)uVar17;
    puVar25 = (ushort *)(*(int *)((int)this + 0x10) + iVar13 * 2);
    puVar1 = puVar25 + uVar17;
    if (puVar25 != puVar1) {
      do {
        if ((ushort)((uint)local_90 >> 0x10) < *puVar25) break;
        local_90 = local_90 + iVar12;
        local_30 = local_30 + iVar9;
        local_40 = local_40 + iVar10;
        local_38 = local_38 + iVar11;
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
        local_88 = local_30 / (local_38 >> 9) << 0x12;
        local_8c = local_40 / (local_38 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)local_90 >> 0x10);
          if (puVar26 == puVar2) break;
          local_30 = local_30 + iVar9;
          local_40 = local_40 + iVar10;
          local_38 = local_38 + iVar11;
          iVar13 = (local_30 / (local_38 >> 9)) * 0x40000;
          iVar18 = iVar13 - local_88 >> 3;
          iVar14 = (local_40 / (local_38 >> 9)) * 0x40000;
          iVar15 = iVar14 - local_8c >> 3;
          if ((uVar8 < *puVar25) &&
             (uVar7 = *(uint *)((iVar19 << 2 & local_88 >> 0x12 |
                                (local_8c >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar20 = 0x100 - local_54;
            *puVar26 = (((int)(((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar20 +
                              local_78 * local_54) >> 8 & 0xffffU) << 8 |
                       (int)(((int)((uVar7 >> 8 & 0xff) * local_60) >> 8) * iVar20 +
                            local_74 * local_54) >> 8 & 0xffffU) << 8 |
                       (int)(((int)((uVar7 & 0xff) * local_64) >> 8) * iVar20 + uVar23 * local_54)
                       >> 8 & 0xffffU;
            *puVar25 = uVar8;
          }
          uVar8 = (ushort)((uint)(local_90 + iVar12) >> 0x10);
          if ((uVar8 < puVar25[1]) &&
             (uVar7 = *(uint *)((iVar19 << 2 & local_88 + iVar18 >> 0x12 |
                                (local_8c + iVar15 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar20 = 0x100 - local_54;
            puVar26[1] = (((int)(((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar20 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 >> 8 & 0xff) * local_60) >> 8) * iVar20 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 & 0xff) * local_64) >> 8) * iVar20 + uVar23 * local_54)
                         >> 8 & 0xffffU;
            puVar25[1] = uVar8;
          }
          local_90 = local_90 + iVar12 + iVar12;
          iVar20 = local_88 + iVar18 + iVar18;
          iVar21 = local_8c + iVar15 + iVar15;
          uVar8 = (ushort)((uint)local_90 >> 0x10);
          if ((uVar8 < puVar25[2]) &&
             (uVar7 = *(uint *)((iVar19 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar22 = 0x100 - local_54;
            puVar26[2] = (((int)(((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar22 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 >> 8 & 0xff) * local_60) >> 8) * iVar22 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 & 0xff) * local_64) >> 8) * iVar22 + uVar23 * local_54)
                         >> 8 & 0xffffU;
            puVar25[2] = uVar8;
          }
          local_90 = local_90 + iVar12;
          iVar20 = iVar20 + iVar18;
          iVar21 = iVar21 + iVar15;
          uVar8 = (ushort)((uint)local_90 >> 0x10);
          if ((uVar8 < puVar25[3]) &&
             (uVar7 = *(uint *)((iVar19 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar22 = 0x100 - local_54;
            puVar26[3] = (((int)(((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar22 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 >> 8 & 0xff) * local_60) >> 8) * iVar22 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 & 0xff) * local_64) >> 8) * iVar22 + uVar23 * local_54)
                         >> 8 & 0xffffU;
            puVar25[3] = uVar8;
          }
          local_90 = local_90 + iVar12;
          iVar20 = iVar20 + iVar18;
          iVar21 = iVar21 + iVar15;
          uVar8 = (ushort)((uint)local_90 >> 0x10);
          if ((uVar8 < puVar25[4]) &&
             (uVar7 = *(uint *)((iVar19 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar22 = 0x100 - local_54;
            puVar26[4] = (((int)(((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar22 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 >> 8 & 0xff) * local_60) >> 8) * iVar22 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 & 0xff) * local_64) >> 8) * iVar22 + uVar23 * local_54)
                         >> 8 & 0xffffU;
            puVar25[4] = uVar8;
          }
          local_90 = local_90 + iVar12;
          iVar20 = iVar20 + iVar18;
          iVar21 = iVar21 + iVar15;
          uVar8 = (ushort)((uint)local_90 >> 0x10);
          if ((uVar8 < puVar25[5]) &&
             (uVar7 = *(uint *)((iVar19 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar22 = 0x100 - local_54;
            puVar26[5] = (((int)(((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar22 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 >> 8 & 0xff) * local_60) >> 8) * iVar22 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 & 0xff) * local_64) >> 8) * iVar22 + uVar23 * local_54)
                         >> 8 & 0xffffU;
            puVar25[5] = uVar8;
          }
          local_90 = local_90 + iVar12;
          iVar20 = iVar20 + iVar18;
          iVar21 = iVar21 + iVar15;
          uVar8 = (ushort)((uint)local_90 >> 0x10);
          if ((uVar8 < puVar25[6]) &&
             (uVar7 = *(uint *)((iVar19 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar22 = 0x100 - local_54;
            puVar26[6] = (((int)(((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar22 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 >> 8 & 0xff) * local_60) >> 8) * iVar22 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 & 0xff) * local_64) >> 8) * iVar22 + uVar23 * local_54)
                         >> 8 & 0xffffU;
            puVar25[6] = uVar8;
          }
          local_90 = local_90 + iVar12;
          uVar8 = (ushort)((uint)local_90 >> 0x10);
          if ((uVar8 < puVar25[7]) &&
             (uVar7 = *(uint *)((iVar19 << 2 & iVar20 + iVar18 >> 0x12 |
                                (iVar21 + iVar15 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar15 = 0x100 - local_54;
            puVar26[7] = (((int)(((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar15 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 >> 8 & 0xff) * local_60) >> 8) * iVar15 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar7 & 0xff) * local_64) >> 8) * iVar15 + uVar23 * local_54)
                         >> 8 & 0xffffU;
            puVar25[7] = uVar8;
          }
          local_90 = local_90 + iVar12;
          puVar26 = puVar26 + 8;
          puVar25 = puVar25 + 8;
          local_88 = iVar13;
          local_8c = iVar14;
        }
        uVar17 = uVar17 & 7;
        if (uVar17 != 0) {
          iVar11 = (int)(local_38 + (iVar11 >> 3) * uVar17) >> 9;
          iVar13 = (((int)((iVar9 >> 3) * uVar17 + local_30) / iVar11) * 0x40000 - local_88) /
                   (int)uVar17;
          iVar10 = (((int)((iVar10 >> 3) * uVar17 + local_40) / iVar11) * 0x40000 - local_8c) /
                   (int)uVar17;
          switch(uVar17) {
          case 7:
            if ((uVar8 < *puVar25) &&
               (uVar17 = *(uint *)((iVar19 * 4 & local_88 >> 0x12 |
                                   (local_8c >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar17 != uVar6)) {
              iVar9 = 0x100 - local_54;
              *puVar26 = (((int)(((int)((uVar17 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar9 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar17 >> 8 & 0xff) * local_60) >> 8) * iVar9 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar17 & 0xff) * local_64) >> 8) * iVar9 + uVar23 * local_54)
                         >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
            local_90 = local_90 + iVar12;
            puVar25 = puVar25 + 1;
            local_88 = iVar13 + local_88;
            local_8c = iVar10 + local_8c;
            puVar26 = puVar26 + 1;
          case 6:
            uVar8 = (ushort)((uint)local_90 >> 0x10);
            if ((uVar8 < *puVar25) &&
               (uVar17 = *(uint *)((iVar19 * 4 & local_88 >> 0x12 |
                                   (local_8c >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar17 != uVar6)) {
              iVar9 = 0x100 - local_54;
              *puVar26 = (((int)(((int)((uVar17 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar9 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar17 >> 8 & 0xff) * local_60) >> 8) * iVar9 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar17 & 0xff) * local_64) >> 8) * iVar9 + uVar23 * local_54)
                         >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
            local_90 = local_90 + iVar12;
            puVar25 = puVar25 + 1;
            local_88 = local_88 + iVar13;
            local_8c = local_8c + iVar10;
            puVar26 = puVar26 + 1;
          case 5:
            uVar8 = (ushort)((uint)local_90 >> 0x10);
            if ((uVar8 < *puVar25) &&
               (uVar17 = *(uint *)((iVar19 * 4 & local_88 >> 0x12 |
                                   (local_8c >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar17 != uVar6)) {
              iVar9 = 0x100 - local_54;
              *puVar26 = (((int)(((int)((uVar17 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar9 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar17 >> 8 & 0xff) * local_60) >> 8) * iVar9 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar17 & 0xff) * local_64) >> 8) * iVar9 + uVar23 * local_54)
                         >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
            local_90 = local_90 + iVar12;
            puVar25 = puVar25 + 1;
            local_88 = local_88 + iVar13;
            local_8c = local_8c + iVar10;
            puVar26 = puVar26 + 1;
          case 4:
            uVar8 = (ushort)((uint)local_90 >> 0x10);
            if ((uVar8 < *puVar25) &&
               (uVar17 = *(uint *)((iVar19 * 4 & local_88 >> 0x12 |
                                   (local_8c >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar17 != uVar6)) {
              iVar9 = 0x100 - local_54;
              *puVar26 = (((int)(((int)((uVar17 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar9 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar17 >> 8 & 0xff) * local_60) >> 8) * iVar9 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar17 & 0xff) * local_64) >> 8) * iVar9 + uVar23 * local_54)
                         >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
            local_90 = local_90 + iVar12;
            puVar25 = puVar25 + 1;
            local_88 = local_88 + iVar13;
            local_8c = local_8c + iVar10;
            puVar26 = puVar26 + 1;
          case 3:
            uVar8 = (ushort)((uint)local_90 >> 0x10);
            if ((uVar8 < *puVar25) &&
               (uVar17 = *(uint *)((iVar19 * 4 & local_88 >> 0x12 |
                                   (local_8c >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar17 != uVar6)) {
              iVar9 = 0x100 - local_54;
              *puVar26 = (((int)(((int)((uVar17 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar9 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar17 >> 8 & 0xff) * local_60) >> 8) * iVar9 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar17 & 0xff) * local_64) >> 8) * iVar9 + uVar23 * local_54)
                         >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
            local_90 = local_90 + iVar12;
            puVar25 = puVar25 + 1;
            local_88 = local_88 + iVar13;
            local_8c = local_8c + iVar10;
            puVar26 = puVar26 + 1;
          case 2:
            uVar8 = (ushort)((uint)local_90 >> 0x10);
            if ((uVar8 < *puVar25) &&
               (uVar17 = *(uint *)((iVar19 * 4 & local_88 >> 0x12 |
                                   (local_8c >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar17 != uVar6)) {
              iVar9 = 0x100 - local_54;
              *puVar26 = (((int)(((int)((uVar17 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar9 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar17 >> 8 & 0xff) * local_60) >> 8) * iVar9 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar17 & 0xff) * local_64) >> 8) * iVar9 + uVar23 * local_54)
                         >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
            local_90 = local_90 + iVar12;
            puVar25 = puVar25 + 1;
            local_88 = local_88 + iVar13;
            local_8c = local_8c + iVar10;
            puVar26 = puVar26 + 1;
          case 1:
            uVar8 = (ushort)((uint)local_90 >> 0x10);
            if ((uVar8 < *puVar25) &&
               (uVar4 = *(uint *)((iVar19 << 2 & local_88 >> 0x12 |
                                  (local_8c >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar4 != uVar6)) {
              iVar19 = 0x100 - local_54;
              *puVar26 = (((int)(((int)((uVar4 >> 0x10) * uVar24) >> 8 & 0xffffU) * iVar19 +
                                local_78 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar4 >> 8 & 0xff) * local_60) >> 8) * iVar19 +
                              local_74 * local_54) >> 8 & 0xffffU) << 8 |
                         (int)(((int)((uVar4 & 0xff) * local_64) >> 8) * iVar19 + uVar23 * local_54)
                         >> 8 & 0xffffU;
              *puVar25 = uVar8;
            }
          }
        }
      }
    }
  }
  return;
}


