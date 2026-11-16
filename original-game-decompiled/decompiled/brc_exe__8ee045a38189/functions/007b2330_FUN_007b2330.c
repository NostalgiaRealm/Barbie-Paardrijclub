
/* ==== FUN_007b2330 @ 007b2330 ==== 
 * signature: undefined __thiscall FUN_007b2330(void * this, int param_1, int param_2)
 * body: 007b2330-007b38c7
 */

void __thiscall FUN_007b2330(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  uint uVar26;
  longlong lVar27;
  longlong lVar28;
  int local_80;
  int local_7c;
  uint local_70;
  uint local_6c;
  uint local_5c;
  uint local_54;
  
  iVar22 = *(int *)((int)this + 0x14);
  iVar2 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar16 = (int)lVar28 - (int)lVar27;
  if (uVar16 != 0) {
    uVar5 = *(uint *)((int)this + 0xc);
    uVar26 = (uint)*(ushort *)((int)this + 0x28);
    uVar23 = (uint)*(ushort *)((int)this + 0x2a);
    uVar24 = (uint)*(ushort *)((int)this + 0x2c);
    local_70 = (uint)*(ushort *)((int)this + 0x20);
    local_54 = (uint)*(ushort *)((int)this + 0x22);
    local_5c = (uint)*(ushort *)((int)this + 0x24);
    local_6c = (uint)*(ushort *)((int)this + 0x26);
    puVar25 = (uint *)(*(int *)this + (int)lVar27 * 4);
    iVar10 = *(int *)(param_1 + 0x18);
    iVar19 = *(int *)(param_1 + 0x1c);
    iVar17 = *(int *)(param_1 + 0x20);
    iVar7 = ((*(int *)(param_2 + 0x18) - iVar10) / (int)uVar16) * 8;
    iVar8 = ((*(int *)(param_2 + 0x1c) - iVar19) / (int)uVar16) * 8;
    iVar9 = ((*(int *)(param_2 + 0x20) - iVar17) / (int)uVar16) * 8;
    puVar1 = puVar25 + (uVar16 & 0xfffffff8);
    bVar15 = (byte)uVar4;
    local_7c = iVar10 / (iVar17 >> 9) << 0x12;
    local_80 = iVar19 / (iVar17 >> 9) << 0x12;
    while( true ) {
      if (puVar25 == puVar1) break;
      iVar10 = iVar10 + iVar7;
      iVar19 = iVar19 + iVar8;
      iVar17 = iVar17 + iVar9;
      iVar11 = (iVar10 / (iVar17 >> 9)) * 0x40000;
      iVar12 = (iVar19 / (iVar17 >> 9)) * 0x40000;
      iVar13 = iVar11 - local_7c >> 3;
      iVar14 = iVar12 - local_80 >> 3;
      uVar6 = *(uint *)((iVar22 << 2 & local_7c >> 0x12 |
                        (local_80 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar2);
      if (uVar6 != uVar5) {
        iVar20 = 0x100 - local_6c;
        *puVar25 = (((int)(((int)((uVar6 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar20 +
                          uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                   (int)(((int)((uVar6 >> 8 & 0xff) * local_54) >> 8) * iVar20 + uVar23 * local_6c)
                   >> 8 & 0xffffU) << 8 |
                   (int)(((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar20 + uVar24 * local_6c) >> 8
                   & 0xffffU;
      }
      uVar6 = *(uint *)((iVar22 << 2 & local_7c + iVar13 >> 0x12 |
                        (local_80 + iVar14 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar2);
      if (uVar6 != uVar5) {
        iVar20 = 0x100 - local_6c;
        puVar25[1] = (((int)(((int)((uVar6 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar20 +
                            uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 >> 8 & 0xff) * local_54) >> 8) * iVar20 + uVar23 * local_6c
                          ) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar20 + uVar24 * local_6c) >>
                     8 & 0xffffU;
      }
      iVar20 = local_7c + iVar13 + iVar13;
      iVar18 = local_80 + iVar14 + iVar14;
      uVar6 = *(uint *)((iVar22 << 2 & iVar20 >> 0x12 | (iVar18 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        iVar21 = 0x100 - local_6c;
        puVar25[2] = (((int)(((int)((uVar6 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar21 +
                            uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 >> 8 & 0xff) * local_54) >> 8) * iVar21 + uVar23 * local_6c
                          ) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar21 + uVar24 * local_6c) >>
                     8 & 0xffffU;
      }
      iVar20 = iVar20 + iVar13;
      iVar18 = iVar18 + iVar14;
      uVar6 = *(uint *)((iVar22 << 2 & iVar20 >> 0x12 | (iVar18 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        iVar21 = 0x100 - local_6c;
        puVar25[3] = (((int)(((int)((uVar6 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar21 +
                            uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 >> 8 & 0xff) * local_54) >> 8) * iVar21 + uVar23 * local_6c
                          ) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar21 + uVar24 * local_6c) >>
                     8 & 0xffffU;
      }
      iVar20 = iVar20 + iVar13;
      iVar18 = iVar18 + iVar14;
      uVar6 = *(uint *)((iVar22 << 2 & iVar20 >> 0x12 | (iVar18 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        iVar21 = 0x100 - local_6c;
        puVar25[4] = (((int)(((int)((uVar6 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar21 +
                            uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 >> 8 & 0xff) * local_54) >> 8) * iVar21 + uVar23 * local_6c
                          ) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar21 + uVar24 * local_6c) >>
                     8 & 0xffffU;
      }
      iVar20 = iVar20 + iVar13;
      iVar18 = iVar18 + iVar14;
      uVar6 = *(uint *)((iVar22 << 2 & iVar20 >> 0x12 | (iVar18 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        iVar21 = 0x100 - local_6c;
        puVar25[5] = (((int)(((int)((uVar6 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar21 +
                            uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 >> 8 & 0xff) * local_54) >> 8) * iVar21 + uVar23 * local_6c
                          ) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar21 + uVar24 * local_6c) >>
                     8 & 0xffffU;
      }
      iVar20 = iVar20 + iVar13;
      iVar18 = iVar18 + iVar14;
      uVar6 = *(uint *)((iVar22 << 2 & iVar20 >> 0x12 | (iVar18 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        iVar21 = 0x100 - local_6c;
        puVar25[6] = (((int)(((int)((uVar6 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar21 +
                            uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 >> 8 & 0xff) * local_54) >> 8) * iVar21 + uVar23 * local_6c
                          ) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar21 + uVar24 * local_6c) >>
                     8 & 0xffffU;
      }
      uVar6 = *(uint *)((iVar13 + iVar20 >> 0x12 & iVar22 * 4 |
                        (iVar18 + iVar14 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar2);
      if (uVar6 != uVar5) {
        iVar13 = 0x100 - local_6c;
        puVar25[7] = (((int)(((int)((uVar6 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar13 +
                            uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 >> 8 & 0xff) * local_54) >> 8) * iVar13 + uVar23 * local_6c
                          ) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar6 & 0xff) * local_5c) >> 8) * iVar13 + uVar24 * local_6c) >>
                     8 & 0xffffU;
      }
      puVar25 = puVar25 + 8;
      local_7c = iVar11;
      local_80 = iVar12;
    }
    uVar16 = uVar16 & 7;
    if (uVar16 != 0) {
      iVar17 = (int)(iVar17 + (iVar9 >> 3) * uVar16) >> 9;
      iVar10 = (((int)((iVar7 >> 3) * uVar16 + iVar10) / iVar17) * 0x40000 - local_7c) / (int)uVar16
      ;
      iVar19 = (((int)((iVar8 >> 3) * uVar16 + iVar19) / iVar17) * 0x40000 - local_80) / (int)uVar16
      ;
      switch(uVar16) {
      case 1:
        break;
      case 7:
        uVar16 = *(uint *)((iVar22 * 4 & local_7c >> 0x12 |
                           (local_80 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar2);
        if (uVar16 != uVar5) {
          iVar17 = 0x100 - local_6c;
          *puVar25 = (((int)(((int)((uVar16 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar17 +
                            uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar16 >> 8 & 0xff) * local_54) >> 8) * iVar17 +
                          uVar23 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar16 & 0xff) * local_5c) >> 8) * iVar17 + uVar24 * local_6c) >>
                     8 & 0xffffU;
        }
        local_7c = iVar10 + local_7c;
        local_80 = iVar19 + local_80;
        puVar25 = puVar25 + 1;
      case 6:
        uVar16 = *(uint *)((iVar22 * 4 & local_7c >> 0x12 |
                           (local_80 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar2);
        if (uVar16 != uVar5) {
          iVar17 = 0x100 - local_6c;
          *puVar25 = (((int)(((int)((uVar16 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar17 +
                            uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar16 >> 8 & 0xff) * local_54) >> 8) * iVar17 +
                          uVar23 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar16 & 0xff) * local_5c) >> 8) * iVar17 + uVar24 * local_6c) >>
                     8 & 0xffffU;
        }
        local_7c = local_7c + iVar10;
        local_80 = local_80 + iVar19;
        puVar25 = puVar25 + 1;
      case 5:
        uVar16 = *(uint *)((iVar22 * 4 & local_7c >> 0x12 |
                           (local_80 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar2);
        if (uVar16 != uVar5) {
          iVar17 = 0x100 - local_6c;
          *puVar25 = (((int)(((int)((uVar16 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar17 +
                            uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar16 >> 8 & 0xff) * local_54) >> 8) * iVar17 +
                          uVar23 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar16 & 0xff) * local_5c) >> 8) * iVar17 + uVar24 * local_6c) >>
                     8 & 0xffffU;
        }
        local_7c = local_7c + iVar10;
        local_80 = local_80 + iVar19;
        puVar25 = puVar25 + 1;
      case 4:
        uVar16 = *(uint *)((iVar22 * 4 & local_7c >> 0x12 |
                           (local_80 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar2);
        if (uVar16 != uVar5) {
          iVar17 = 0x100 - local_6c;
          *puVar25 = (((int)(((int)((uVar16 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar17 +
                            uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar16 >> 8 & 0xff) * local_54) >> 8) * iVar17 +
                          uVar23 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar16 & 0xff) * local_5c) >> 8) * iVar17 + uVar24 * local_6c) >>
                     8 & 0xffffU;
        }
        local_7c = local_7c + iVar10;
        local_80 = local_80 + iVar19;
        puVar25 = puVar25 + 1;
      case 3:
        uVar16 = *(uint *)((iVar22 * 4 & local_7c >> 0x12 |
                           (local_80 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar2);
        if (uVar16 != uVar5) {
          iVar17 = 0x100 - local_6c;
          *puVar25 = (((int)(((int)((uVar16 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar17 +
                            uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar16 >> 8 & 0xff) * local_54) >> 8) * iVar17 +
                          uVar23 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar16 & 0xff) * local_5c) >> 8) * iVar17 + uVar24 * local_6c) >>
                     8 & 0xffffU;
        }
        local_7c = local_7c + iVar10;
        local_80 = local_80 + iVar19;
        puVar25 = puVar25 + 1;
      case 2:
        uVar16 = *(uint *)((iVar22 * 4 & local_7c >> 0x12 |
                           (local_80 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar2);
        if (uVar16 != uVar5) {
          iVar17 = 0x100 - local_6c;
          *puVar25 = (((int)(((int)((uVar16 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar17 +
                            uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar16 >> 8 & 0xff) * local_54) >> 8) * iVar17 +
                          uVar23 * local_6c) >> 8 & 0xffffU) << 8 |
                     (int)(((int)((uVar16 & 0xff) * local_5c) >> 8) * iVar17 + uVar24 * local_6c) >>
                     8 & 0xffffU;
        }
        local_7c = local_7c + iVar10;
        local_80 = local_80 + iVar19;
        puVar25 = puVar25 + 1;
        break;
      default:
        goto switchD_007b2fb4_default;
      }
      uVar3 = *(uint *)((iVar22 << 2 & local_7c >> 0x12 |
                        (local_80 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar2);
      if (uVar3 != uVar5) {
        iVar22 = 0x100 - local_6c;
        *puVar25 = (((int)(((int)((uVar3 >> 0x10) * local_70) >> 8 & 0xffffU) * iVar22 +
                          uVar26 * local_6c) >> 8 & 0xffffU) << 8 |
                   (int)(((int)((uVar3 >> 8 & 0xff) * local_54) >> 8) * iVar22 + uVar23 * local_6c)
                   >> 8 & 0xffffU) << 8 |
                   (int)(((int)((uVar3 & 0xff) * local_5c) >> 8) * iVar22 + uVar24 * local_6c) >> 8
                   & 0xffffU;
      }
    }
  }
switchD_007b2fb4_default:
  return;
}


