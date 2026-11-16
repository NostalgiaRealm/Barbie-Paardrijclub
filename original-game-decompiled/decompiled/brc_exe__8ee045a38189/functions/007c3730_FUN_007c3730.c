
/* ==== FUN_007c3730 @ 007c3730 ==== 
 * signature: undefined __thiscall FUN_007c3730(void * this, int param_1, int param_2)
 * body: 007c3730-007c517b
 */

void __thiscall FUN_007c3730(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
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
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint *puVar26;
  uint uVar27;
  longlong lVar28;
  longlong lVar29;
  int local_80;
  int local_7c;
  uint local_64;
  uint local_50;
  uint local_4c;
  uint local_48;
  
  iVar23 = *(int *)((int)this + 0x14);
  iVar2 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar28 = __ftol();
  lVar29 = __ftol();
  uVar17 = (int)lVar29 - (int)lVar28;
  if (uVar17 != 0) {
    uVar5 = *(uint *)((int)this + 0xc);
    uVar27 = (uint)*(ushort *)((int)this + 0x28);
    uVar25 = (uint)*(ushort *)((int)this + 0x2a);
    uVar24 = (uint)*(ushort *)((int)this + 0x2c);
    local_4c = (uint)*(ushort *)((int)this + 0x20);
    local_64 = (uint)*(ushort *)((int)this + 0x22);
    local_48 = (uint)*(ushort *)((int)this + 0x24);
    local_50 = (uint)*(ushort *)((int)this + 0x26);
    puVar26 = (uint *)(*(int *)this + (int)lVar28 * 4);
    iVar11 = *(int *)(param_1 + 0x18);
    iVar20 = *(int *)(param_1 + 0x1c);
    iVar18 = *(int *)(param_1 + 0x20);
    iVar8 = ((*(int *)(param_2 + 0x18) - iVar11) / (int)uVar17) * 8;
    iVar9 = ((*(int *)(param_2 + 0x1c) - iVar20) / (int)uVar17) * 8;
    iVar10 = ((*(int *)(param_2 + 0x20) - iVar18) / (int)uVar17) * 8;
    puVar1 = puVar26 + (uVar17 & 0xfffffff8);
    bVar16 = (byte)uVar4;
    local_7c = iVar11 / (iVar18 >> 9) << 0x12;
    local_80 = iVar20 / (iVar18 >> 9) << 0x12;
    while( true ) {
      if (puVar26 == puVar1) break;
      iVar11 = iVar11 + iVar8;
      iVar20 = iVar20 + iVar9;
      iVar18 = iVar18 + iVar10;
      iVar12 = (iVar11 / (iVar18 >> 9)) * 0x40000;
      iVar13 = (iVar20 / (iVar18 >> 9)) * 0x40000;
      iVar14 = iVar12 - local_7c >> 3;
      iVar15 = iVar13 - local_80 >> 3;
      uVar6 = *(uint *)((iVar23 << 2 & local_7c >> 0x12 |
                        (local_80 >> 0x14 & uVar3) << (bVar16 & 0x1f)) + iVar2);
      if (uVar6 != uVar5) {
        uVar7 = *puVar26;
        iVar21 = 0x100 - local_50;
        *puVar26 = (((uVar7 >> 0x10) +
                     ((int)(((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar21 +
                           uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar7 >> 8 & 0xff) +
                   ((int)(((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar21 + uVar25 * local_50)
                    >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar7 & 0xff) +
                   ((int)(((int)((uVar6 & 0xff) * local_48) >> 8) * iVar21 + uVar24 * local_50) >> 8
                   & 0xffffU) >> 1;
      }
      uVar6 = *(uint *)((iVar23 << 2 & local_7c + iVar14 >> 0x12 |
                        (local_80 + iVar15 >> 0x14 & uVar3) << (bVar16 & 0x1f)) + iVar2);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[1];
        iVar21 = 0x100 - local_50;
        puVar26[1] = (((uVar7 >> 0x10) +
                       ((int)(((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar21 +
                             uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 >> 8 & 0xff) +
                     ((int)(((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar21 +
                           uVar25 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 & 0xff) +
                     ((int)(((int)((uVar6 & 0xff) * local_48) >> 8) * iVar21 + uVar24 * local_50) >>
                      8 & 0xffffU) >> 1;
      }
      iVar21 = local_7c + iVar14 + iVar14;
      iVar19 = local_80 + iVar15 + iVar15;
      uVar6 = *(uint *)((iVar23 << 2 & iVar21 >> 0x12 | (iVar19 >> 0x14 & uVar3) << (bVar16 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[2];
        iVar22 = 0x100 - local_50;
        puVar26[2] = (((uVar7 >> 0x10) +
                       ((int)(((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar22 +
                             uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 >> 8 & 0xff) +
                     ((int)(((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar22 +
                           uVar25 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 & 0xff) +
                     ((int)(((int)((uVar6 & 0xff) * local_48) >> 8) * iVar22 + uVar24 * local_50) >>
                      8 & 0xffffU) >> 1;
      }
      iVar21 = iVar21 + iVar14;
      iVar19 = iVar19 + iVar15;
      uVar6 = *(uint *)((iVar23 << 2 & iVar21 >> 0x12 | (iVar19 >> 0x14 & uVar3) << (bVar16 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[3];
        iVar22 = 0x100 - local_50;
        puVar26[3] = (((uVar7 >> 0x10) +
                       ((int)(((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar22 +
                             uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 >> 8 & 0xff) +
                     ((int)(((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar22 +
                           uVar25 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 & 0xff) +
                     ((int)(((int)((uVar6 & 0xff) * local_48) >> 8) * iVar22 + uVar24 * local_50) >>
                      8 & 0xffffU) >> 1;
      }
      iVar21 = iVar21 + iVar14;
      iVar19 = iVar19 + iVar15;
      uVar6 = *(uint *)((iVar23 << 2 & iVar21 >> 0x12 | (iVar19 >> 0x14 & uVar3) << (bVar16 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[4];
        iVar22 = 0x100 - local_50;
        puVar26[4] = (((uVar7 >> 0x10) +
                       ((int)(((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar22 +
                             uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 >> 8 & 0xff) +
                     ((int)(((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar22 +
                           uVar25 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 & 0xff) +
                     ((int)(((int)((uVar6 & 0xff) * local_48) >> 8) * iVar22 + uVar24 * local_50) >>
                      8 & 0xffffU) >> 1;
      }
      iVar21 = iVar21 + iVar14;
      iVar19 = iVar19 + iVar15;
      uVar6 = *(uint *)((iVar23 << 2 & iVar21 >> 0x12 | (iVar19 >> 0x14 & uVar3) << (bVar16 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[5];
        iVar22 = 0x100 - local_50;
        puVar26[5] = (((uVar7 >> 0x10) +
                       ((int)(((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar22 +
                             uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 >> 8 & 0xff) +
                     ((int)(((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar22 +
                           uVar25 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 & 0xff) +
                     ((int)(((int)((uVar6 & 0xff) * local_48) >> 8) * iVar22 + uVar24 * local_50) >>
                      8 & 0xffffU) >> 1;
      }
      iVar21 = iVar21 + iVar14;
      iVar19 = iVar19 + iVar15;
      uVar6 = *(uint *)((iVar23 << 2 & iVar21 >> 0x12 | (iVar19 >> 0x14 & uVar3) << (bVar16 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[6];
        iVar22 = 0x100 - local_50;
        puVar26[6] = (((uVar7 >> 0x10) +
                       ((int)(((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar22 +
                             uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 >> 8 & 0xff) +
                     ((int)(((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar22 +
                           uVar25 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 & 0xff) +
                     ((int)(((int)((uVar6 & 0xff) * local_48) >> 8) * iVar22 + uVar24 * local_50) >>
                      8 & 0xffffU) >> 1;
      }
      uVar6 = *(uint *)((iVar14 + iVar21 >> 0x12 & iVar23 * 4 |
                        (iVar15 + iVar19 >> 0x14 & uVar3) << (bVar16 & 0x1f)) + iVar2);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[7];
        iVar14 = 0x100 - local_50;
        puVar26[7] = (((uVar7 >> 0x10) +
                       ((int)(((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar14 +
                             uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 >> 8 & 0xff) +
                     ((int)(((int)((uVar6 >> 8 & 0xff) * local_64) >> 8) * iVar14 +
                           uVar25 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar7 & 0xff) +
                     ((int)(((int)((uVar6 & 0xff) * local_48) >> 8) * iVar14 + uVar24 * local_50) >>
                      8 & 0xffffU) >> 1;
      }
      puVar26 = puVar26 + 8;
      local_7c = iVar12;
      local_80 = iVar13;
    }
    uVar17 = uVar17 & 7;
    if (uVar17 != 0) {
      iVar18 = (int)(iVar18 + (iVar10 >> 3) * uVar17) >> 9;
      iVar11 = (((int)((iVar8 >> 3) * uVar17 + iVar11) / iVar18) * 0x40000 - local_7c) / (int)uVar17
      ;
      iVar20 = (((int)((iVar9 >> 3) * uVar17 + iVar20) / iVar18) * 0x40000 - local_80) / (int)uVar17
      ;
      switch(uVar17) {
      case 1:
        break;
      case 7:
        uVar17 = *(uint *)((local_7c >> 0x12 & iVar23 * 4 |
                           (local_80 >> 0x14 & uVar3) << (bVar16 & 0x1f)) + iVar2);
        if (uVar17 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - local_50;
          *puVar26 = (((uVar6 >> 0x10) +
                       ((int)(((int)((uVar17 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar18 +
                             uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar6 >> 8 & 0xff) +
                     ((int)(((int)((uVar17 >> 8 & 0xff) * local_64) >> 8) * iVar18 +
                           uVar25 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar6 & 0xff) +
                     ((int)(((int)((uVar17 & 0xff) * local_48) >> 8) * iVar18 + uVar24 * local_50)
                      >> 8 & 0xffffU) >> 1;
        }
        local_7c = iVar11 + local_7c;
        local_80 = iVar20 + local_80;
        puVar26 = puVar26 + 1;
      case 6:
        uVar17 = *(uint *)((iVar23 * 4 & local_7c >> 0x12 |
                           (local_80 >> 0x14 & uVar3) << (bVar16 & 0x1f)) + iVar2);
        if (uVar17 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - local_50;
          *puVar26 = (((uVar6 >> 0x10) +
                       ((int)(((int)((uVar17 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar18 +
                             uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar6 >> 8 & 0xff) +
                     ((int)(((int)((uVar17 >> 8 & 0xff) * local_64) >> 8) * iVar18 +
                           uVar25 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar6 & 0xff) +
                     ((int)(((int)((uVar17 & 0xff) * local_48) >> 8) * iVar18 + uVar24 * local_50)
                      >> 8 & 0xffffU) >> 1;
        }
        local_7c = local_7c + iVar11;
        local_80 = local_80 + iVar20;
        puVar26 = puVar26 + 1;
      case 5:
        uVar17 = *(uint *)((iVar23 * 4 & local_7c >> 0x12 |
                           (local_80 >> 0x14 & uVar3) << (bVar16 & 0x1f)) + iVar2);
        if (uVar17 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - local_50;
          *puVar26 = (((uVar6 >> 0x10) +
                       ((int)(((int)((uVar17 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar18 +
                             uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar6 >> 8 & 0xff) +
                     ((int)(((int)((uVar17 >> 8 & 0xff) * local_64) >> 8) * iVar18 +
                           uVar25 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar6 & 0xff) +
                     ((int)(((int)((uVar17 & 0xff) * local_48) >> 8) * iVar18 + uVar24 * local_50)
                      >> 8 & 0xffffU) >> 1;
        }
        local_7c = local_7c + iVar11;
        local_80 = local_80 + iVar20;
        puVar26 = puVar26 + 1;
      case 4:
        uVar17 = *(uint *)((iVar23 * 4 & local_7c >> 0x12 |
                           (local_80 >> 0x14 & uVar3) << (bVar16 & 0x1f)) + iVar2);
        if (uVar17 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - local_50;
          *puVar26 = (((uVar6 >> 0x10) +
                       ((int)(((int)((uVar17 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar18 +
                             uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar6 >> 8 & 0xff) +
                     ((int)(((int)((uVar17 >> 8 & 0xff) * local_64) >> 8) * iVar18 +
                           uVar25 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar6 & 0xff) +
                     ((int)(((int)((uVar17 & 0xff) * local_48) >> 8) * iVar18 + uVar24 * local_50)
                      >> 8 & 0xffffU) >> 1;
        }
        local_7c = local_7c + iVar11;
        local_80 = local_80 + iVar20;
        puVar26 = puVar26 + 1;
      case 3:
        uVar17 = *(uint *)((iVar23 * 4 & local_7c >> 0x12 |
                           (local_80 >> 0x14 & uVar3) << (bVar16 & 0x1f)) + iVar2);
        if (uVar17 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - local_50;
          *puVar26 = (((uVar6 >> 0x10) +
                       ((int)(((int)((uVar17 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar18 +
                             uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar6 >> 8 & 0xff) +
                     ((int)(((int)((uVar17 >> 8 & 0xff) * local_64) >> 8) * iVar18 +
                           uVar25 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar6 & 0xff) +
                     ((int)(((int)((uVar17 & 0xff) * local_48) >> 8) * iVar18 + uVar24 * local_50)
                      >> 8 & 0xffffU) >> 1;
        }
        local_7c = local_7c + iVar11;
        local_80 = local_80 + iVar20;
        puVar26 = puVar26 + 1;
      case 2:
        uVar17 = *(uint *)((iVar23 * 4 & local_7c >> 0x12 |
                           (local_80 >> 0x14 & uVar3) << (bVar16 & 0x1f)) + iVar2);
        if (uVar17 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - local_50;
          *puVar26 = (((uVar6 >> 0x10) +
                       ((int)(((int)((uVar17 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar18 +
                             uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar6 >> 8 & 0xff) +
                     ((int)(((int)((uVar17 >> 8 & 0xff) * local_64) >> 8) * iVar18 +
                           uVar25 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar6 & 0xff) +
                     ((int)(((int)((uVar17 & 0xff) * local_48) >> 8) * iVar18 + uVar24 * local_50)
                      >> 8 & 0xffffU) >> 1;
        }
        local_7c = local_7c + iVar11;
        local_80 = local_80 + iVar20;
        puVar26 = puVar26 + 1;
        break;
      default:
        goto switchD_007c4649_default;
      }
      uVar3 = *(uint *)((iVar23 << 2 & local_7c >> 0x12 |
                        (local_80 >> 0x14 & uVar3) << (bVar16 & 0x1f)) + iVar2);
      if (uVar3 != uVar5) {
        uVar17 = *puVar26;
        iVar23 = 0x100 - local_50;
        *puVar26 = (((uVar17 >> 0x10) +
                     ((int)(((int)((uVar3 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar23 +
                           uVar27 * local_50) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar17 >> 8 & 0xff) +
                   ((int)(((int)((uVar3 >> 8 & 0xff) * local_64) >> 8) * iVar23 + uVar25 * local_50)
                    >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar17 & 0xff) +
                   ((int)(((int)((uVar3 & 0xff) * local_48) >> 8) * iVar23 + uVar24 * local_50) >> 8
                   & 0xffffU) >> 1;
      }
    }
  }
switchD_007c4649_default:
  return;
}


