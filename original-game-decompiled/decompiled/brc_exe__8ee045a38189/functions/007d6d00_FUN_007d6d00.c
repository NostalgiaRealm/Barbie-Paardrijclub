
/* ==== FUN_007d6d00 @ 007d6d00 ==== 
 * signature: undefined __thiscall FUN_007d6d00(void * this, int param_1, int param_2)
 * body: 007d6d00-007d89b1
 */

void __thiscall FUN_007d6d00(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  short sVar19;
  int iVar18;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint *puVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  longlong lVar32;
  longlong lVar33;
  int local_90;
  int local_8c;
  uint local_7c;
  uint local_78;
  uint local_70;
  uint local_68;
  
  iVar22 = *(int *)((int)this + 0x14);
  iVar23 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar32 = __ftol();
  lVar33 = __ftol();
  uVar8 = (int)lVar33 - (int)lVar32;
  if (uVar8 != 0) {
    uVar5 = *(uint *)((int)this + 0xc);
    sVar2 = *(short *)((int)this + 0x26);
    uVar27 = (uint)*(ushort *)((int)this + 0x20);
    uVar25 = (uint)*(ushort *)((int)this + 0x2a);
    uVar24 = (uint)*(ushort *)((int)this + 0x2c);
    local_78 = (uint)*(ushort *)((int)this + 0x24);
    local_68 = (uint)*(ushort *)((int)this + 0x28);
    local_7c = (uint)*(ushort *)((int)this + 0x22);
    puVar26 = (uint *)(*(int *)this + (int)lVar32 * 4);
    local_70 = (uint)*(ushort *)((int)this + 0x2e);
    iVar20 = *(int *)(param_1 + 0x1c);
    iVar12 = *(int *)(param_1 + 0x18);
    iVar18 = *(int *)(param_1 + 0x20);
    iVar9 = ((*(int *)(param_2 + 0x18) - iVar12) / (int)uVar8) * 8;
    iVar10 = ((*(int *)(param_2 + 0x1c) - iVar20) / (int)uVar8) * 8;
    puVar1 = puVar26 + (uVar8 & 0xfffffff8);
    iVar11 = ((*(int *)(param_2 + 0x20) - iVar18) / (int)uVar8) * 8;
    sVar19 = sVar2 >> 0xf;
    bVar17 = (byte)uVar4;
    local_90 = iVar12 / (iVar18 >> 9) << 0x12;
    local_8c = iVar20 / (iVar18 >> 9) << 0x12;
    while( true ) {
      if (puVar26 == puVar1) break;
      iVar12 = iVar12 + iVar9;
      iVar20 = iVar20 + iVar10;
      iVar18 = iVar18 + iVar11;
      iVar13 = (iVar12 / (iVar18 >> 9)) * 0x40000;
      iVar14 = (iVar20 / (iVar18 >> 9)) * 0x40000;
      iVar15 = iVar13 - local_90 >> 3;
      iVar16 = iVar14 - local_8c >> 3;
      uVar6 = *(uint *)((local_90 >> 0x12 & iVar22 << 2 |
                        (local_8c >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = *puVar26;
        iVar28 = 0x100 - sVar2;
        iVar29 = 0x100 - local_68;
        *puVar26 = (((int)((CONCAT22(sVar19,(short)((uVar6 >> 0x10) * uVar27 >> 8) * (short)iVar28)
                            + (uVar7 >> 0x10) * (int)sVar2 >> 8 & 0xffff) * iVar29 +
                          uVar25 * local_68) >> 8 & 0xffffU) << 8 |
                   (int)((((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar28 +
                          (uVar7 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar29 +
                        uVar24 * local_68) >> 8 & 0xffffU) << 8 |
                   (int)((((int)((uVar6 & 0xff) * local_78) >> 8) * iVar28 +
                          (uVar7 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar29 + local_70 * local_68)
                   >> 8 & 0xffffU;
      }
      uVar6 = *(uint *)((local_90 + iVar15 >> 0x12 & iVar22 << 2 |
                        (local_8c + iVar16 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[1];
        iVar28 = 0x100 - sVar2;
        iVar29 = 0x100 - local_68;
        puVar26[1] = (((int)((CONCAT22(sVar19,(short)((uVar6 >> 0x10) * uVar27 >> 8) * (short)iVar28
                                      ) + (uVar7 >> 0x10) * (int)sVar2 >> 8 & 0xffff) * iVar29 +
                            uVar25 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar28 +
                            (uVar7 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar29 +
                          uVar24 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar6 & 0xff) * local_78) >> 8) * iVar28 +
                            (uVar7 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar29 +
                          local_70 * local_68) >> 8 & 0xffffU;
      }
      iVar28 = local_90 + iVar15 + iVar15;
      iVar29 = local_8c + iVar16 + iVar16;
      uVar6 = *(uint *)((iVar28 >> 0x12 & iVar22 << 2 | (iVar29 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[2];
        iVar30 = 0x100 - sVar2;
        iVar31 = 0x100 - local_68;
        puVar26[2] = (((int)((CONCAT22(sVar19,(short)((uVar6 >> 0x10) * uVar27 >> 8) * (short)iVar30
                                      ) + (uVar7 >> 0x10) * (int)sVar2 >> 8 & 0xffff) * iVar31 +
                            uVar25 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar30 +
                            (uVar7 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar31 +
                          uVar24 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar6 & 0xff) * local_78) >> 8) * iVar30 +
                            (uVar7 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar31 +
                          local_70 * local_68) >> 8 & 0xffffU;
      }
      iVar28 = iVar28 + iVar15;
      iVar29 = iVar29 + iVar16;
      uVar6 = *(uint *)((iVar28 >> 0x12 & iVar22 << 2 | (iVar29 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[3];
        iVar31 = (int)sVar2;
        iVar30 = 0x100 - iVar31;
        iVar21 = 0x100 - local_68;
        puVar26[3] = (((int)(((uVar7 >> 0x10) * iVar31 +
                              ((int)((uVar6 >> 0x10) * uVar27) >> 8 & 0xffffU) * iVar30 >> 8 &
                             0xffff) * iVar21 + uVar25 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar30 +
                            (uVar7 >> 8 & 0xff) * iVar31 >> 8 & 0xffff) * iVar21 + uVar24 * local_68
                          ) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar6 & 0xff) * local_78) >> 8) * iVar30 +
                            (uVar7 & 0xff) * iVar31 >> 8 & 0xffff) * iVar21 + local_70 * local_68)
                     >> 8 & 0xffffU;
      }
      iVar28 = iVar28 + iVar15;
      iVar29 = iVar29 + iVar16;
      uVar6 = *(uint *)((iVar28 >> 0x12 & iVar22 << 2 | (iVar29 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[4];
        iVar31 = (int)sVar2;
        iVar30 = 0x100 - iVar31;
        iVar21 = 0x100 - local_68;
        puVar26[4] = (((int)(((uVar7 >> 0x10) * iVar31 +
                              ((int)((uVar6 >> 0x10) * uVar27) >> 8 & 0xffffU) * iVar30 >> 8 &
                             0xffff) * iVar21 + uVar25 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar30 +
                            (uVar7 >> 8 & 0xff) * iVar31 >> 8 & 0xffff) * iVar21 + uVar24 * local_68
                          ) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar6 & 0xff) * local_78) >> 8) * iVar30 +
                            (uVar7 & 0xff) * iVar31 >> 8 & 0xffff) * iVar21 + local_70 * local_68)
                     >> 8 & 0xffffU;
      }
      iVar28 = iVar28 + iVar15;
      iVar29 = iVar29 + iVar16;
      uVar6 = *(uint *)((iVar28 >> 0x12 & iVar22 << 2 | (iVar29 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[5];
        iVar31 = (int)sVar2;
        iVar30 = 0x100 - iVar31;
        iVar21 = 0x100 - local_68;
        puVar26[5] = (((int)(((uVar7 >> 0x10) * iVar31 +
                              ((int)((uVar6 >> 0x10) * uVar27) >> 8 & 0xffffU) * iVar30 >> 8 &
                             0xffff) * iVar21 + uVar25 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar30 +
                            (uVar7 >> 8 & 0xff) * iVar31 >> 8 & 0xffff) * iVar21 + uVar24 * local_68
                          ) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar6 & 0xff) * local_78) >> 8) * iVar30 +
                            (uVar7 & 0xff) * iVar31 >> 8 & 0xffff) * iVar21 + local_70 * local_68)
                     >> 8 & 0xffffU;
      }
      iVar28 = iVar28 + iVar15;
      iVar29 = iVar29 + iVar16;
      uVar6 = *(uint *)((iVar28 >> 0x12 & iVar22 << 2 | (iVar29 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[6];
        iVar31 = (int)sVar2;
        iVar21 = 0x100 - iVar31;
        iVar30 = 0x100 - local_68;
        puVar26[6] = (((int)((((int)((uVar6 >> 0x10) * uVar27) >> 8 & 0xffffU) * iVar21 +
                              (uVar7 >> 0x10) * iVar31 >> 8 & 0xffff) * iVar30 + uVar25 * local_68)
                       >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar21 +
                            (uVar7 >> 8 & 0xff) * iVar31 >> 8 & 0xffff) * iVar30 + uVar24 * local_68
                          ) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * iVar31 +
                            ((int)((uVar6 & 0xff) * local_78) >> 8) * iVar21 >> 8 & 0xffff) * iVar30
                          + local_70 * local_68) >> 8 & 0xffffU;
      }
      uVar6 = *(uint *)((iVar15 + iVar28 >> 0x12 & iVar22 * 4 |
                        (iVar29 + iVar16 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar26[7];
        iVar16 = (int)sVar2;
        iVar28 = 0x100 - iVar16;
        iVar15 = 0x100 - local_68;
        puVar26[7] = (((int)((((int)((uVar6 >> 0x10) * uVar27) >> 8 & 0xffffU) * iVar28 +
                              (uVar7 >> 0x10) * iVar16 >> 8 & 0xffff) * iVar15 + uVar25 * local_68)
                       >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar6 >> 8 & 0xff) * local_7c) >> 8) * iVar28 +
                            (uVar7 >> 8 & 0xff) * iVar16 >> 8 & 0xffff) * iVar15 + uVar24 * local_68
                          ) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * iVar16 +
                            ((int)((uVar6 & 0xff) * local_78) >> 8) * iVar28 >> 8 & 0xffff) * iVar15
                          + local_70 * local_68) >> 8 & 0xffffU;
      }
      puVar26 = puVar26 + 8;
      local_90 = iVar13;
      local_8c = iVar14;
    }
    uVar8 = uVar8 & 7;
    if (uVar8 != 0) {
      iVar18 = (int)(iVar18 + (iVar11 >> 3) * uVar8) >> 9;
      iVar12 = (((int)((iVar9 >> 3) * uVar8 + iVar12) / iVar18) * 0x40000 - local_90) / (int)uVar8;
      iVar20 = (((int)((iVar10 >> 3) * uVar8 + iVar20) / iVar18) * 0x40000 - local_8c) / (int)uVar8;
      switch(uVar8) {
      case 1:
        break;
      case 7:
        uVar8 = *(uint *)((iVar22 * 4 & local_90 >> 0x12 |
                          (local_8c >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar23);
        if (uVar8 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - sVar2;
          iVar9 = 0x100 - local_68;
          *puVar26 = (((int)((CONCAT22(sVar19,(short)((uVar8 >> 0x10) * uVar27 >> 8) * (short)iVar18
                                      ) + (uVar6 >> 0x10) * (int)sVar2 >> 8 & 0xffff) * iVar9 +
                            uVar25 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar8 >> 8 & 0xff) * local_7c) >> 8) * iVar18 +
                            (uVar6 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar9 +
                          uVar24 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar6 & 0xff) * (int)sVar2 +
                            ((int)((uVar8 & 0xff) * local_78) >> 8) * iVar18 >> 8 & 0xffff) * iVar9
                          + local_70 * local_68) >> 8 & 0xffffU;
        }
        local_90 = iVar12 + local_90;
        local_8c = iVar20 + local_8c;
        puVar26 = puVar26 + 1;
      case 6:
        uVar8 = *(uint *)((local_90 >> 0x12 & iVar22 * 4 |
                          (local_8c >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar23);
        if (uVar8 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - sVar2;
          iVar9 = 0x100 - local_68;
          *puVar26 = (((int)((CONCAT22(sVar19,(short)(uVar6 >> 0x10) * sVar2) +
                              ((int)((uVar8 >> 0x10) * uVar27) >> 8 & 0xffffU) * iVar18 >> 8 &
                             0xffff) * iVar9 + uVar25 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar8 >> 8 & 0xff) * local_7c) >> 8) * iVar18 +
                            (uVar6 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar9 +
                          uVar24 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar6 & 0xff) * (int)sVar2 +
                            ((int)((uVar8 & 0xff) * local_78) >> 8) * iVar18 >> 8 & 0xffff) * iVar9
                          + local_70 * local_68) >> 8 & 0xffffU;
        }
        local_90 = local_90 + iVar12;
        local_8c = local_8c + iVar20;
        puVar26 = puVar26 + 1;
      case 5:
        uVar8 = *(uint *)((local_90 >> 0x12 & iVar22 * 4 |
                          (local_8c >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar23);
        if (uVar8 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - sVar2;
          iVar9 = 0x100 - local_68;
          *puVar26 = (((int)((CONCAT22(sVar19,(short)(uVar6 >> 0x10) * sVar2) +
                              ((int)((uVar8 >> 0x10) * uVar27) >> 8 & 0xffffU) * iVar18 >> 8 &
                             0xffff) * iVar9 + uVar25 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar8 >> 8 & 0xff) * local_7c) >> 8) * iVar18 +
                            (uVar6 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar9 +
                          uVar24 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar6 & 0xff) * (int)sVar2 +
                            ((int)((uVar8 & 0xff) * local_78) >> 8) * iVar18 >> 8 & 0xffff) * iVar9
                          + local_70 * local_68) >> 8 & 0xffffU;
        }
        local_90 = local_90 + iVar12;
        local_8c = local_8c + iVar20;
        puVar26 = puVar26 + 1;
      case 4:
        uVar8 = *(uint *)((local_90 >> 0x12 & iVar22 * 4 |
                          (local_8c >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar23);
        if (uVar8 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - sVar2;
          iVar9 = 0x100 - local_68;
          *puVar26 = (((int)((CONCAT22(sVar19,(short)(uVar6 >> 0x10) * sVar2) +
                              ((int)((uVar8 >> 0x10) * uVar27) >> 8 & 0xffffU) * iVar18 >> 8 &
                             0xffff) * iVar9 + uVar25 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar8 >> 8 & 0xff) * local_7c) >> 8) * iVar18 +
                            (uVar6 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar9 +
                          uVar24 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar6 & 0xff) * (int)sVar2 +
                            ((int)((uVar8 & 0xff) * local_78) >> 8) * iVar18 >> 8 & 0xffff) * iVar9
                          + local_70 * local_68) >> 8 & 0xffffU;
        }
        local_90 = local_90 + iVar12;
        local_8c = local_8c + iVar20;
        puVar26 = puVar26 + 1;
      case 3:
        uVar8 = *(uint *)((local_90 >> 0x12 & iVar22 * 4 |
                          (local_8c >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar23);
        if (uVar8 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - sVar2;
          iVar9 = 0x100 - local_68;
          *puVar26 = (((int)((CONCAT22(sVar19,(short)((uVar8 >> 0x10) * uVar27 >> 8) * (short)iVar18
                                      ) + (uVar6 >> 0x10) * (int)sVar2 >> 8 & 0xffff) * iVar9 +
                            uVar25 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar8 >> 8 & 0xff) * local_7c) >> 8) * iVar18 +
                            (uVar6 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar9 +
                          uVar24 * local_68) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar6 & 0xff) * (int)sVar2 +
                            ((int)((uVar8 & 0xff) * local_78) >> 8) * iVar18 >> 8 & 0xffff) * iVar9
                          + local_70 * local_68) >> 8 & 0xffffU;
        }
        local_90 = local_90 + iVar12;
        local_8c = local_8c + iVar20;
        puVar26 = puVar26 + 1;
      case 2:
        uVar8 = *(uint *)((local_90 >> 0x12 & iVar22 * 4 |
                          (local_8c >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar23);
        if (uVar8 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = (int)sVar2;
          iVar10 = 0x100 - iVar18;
          iVar9 = 0x100 - local_68;
          *puVar26 = (((int)((((int)((uVar8 >> 0x10) * uVar27) >> 8 & 0xffffU) * iVar10 +
                              (uVar6 >> 0x10) * iVar18 >> 8 & 0xffff) * iVar9 + uVar25 * local_68)
                       >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar8 >> 8 & 0xff) * local_7c) >> 8) * iVar10 +
                            (uVar6 >> 8 & 0xff) * iVar18 >> 8 & 0xffff) * iVar9 + uVar24 * local_68)
                     >> 8 & 0xffffU) << 8 |
                     (int)(((uVar6 & 0xff) * iVar18 +
                            ((int)((uVar8 & 0xff) * local_78) >> 8) * iVar10 >> 8 & 0xffff) * iVar9
                          + local_70 * local_68) >> 8 & 0xffffU;
        }
        local_90 = local_90 + iVar12;
        local_8c = local_8c + iVar20;
        puVar26 = puVar26 + 1;
        break;
      default:
        goto switchD_007d7d08_default;
      }
      uVar3 = *(uint *)((local_90 >> 0x12 & iVar22 << 2 |
                        (local_8c >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar23);
      if (uVar3 != uVar5) {
        uVar8 = *puVar26;
        iVar22 = 0x100 - sVar2;
        iVar23 = 0x100 - local_68;
        *puVar26 = (((int)((CONCAT22(sVar19,(short)((uVar3 >> 0x10) * uVar27 >> 8) * (short)iVar22)
                            + (uVar8 >> 0x10) * (int)sVar2 >> 8 & 0xffff) * iVar23 +
                          uVar25 * local_68) >> 8 & 0xffffU) << 8 |
                   (int)((((int)((uVar3 >> 8 & 0xff) * local_7c) >> 8) * iVar22 +
                          (uVar8 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar23 +
                        uVar24 * local_68) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar8 & 0xff) * (int)sVar2 +
                          ((int)((uVar3 & 0xff) * local_78) >> 8) * iVar22 >> 8 & 0xffff) * iVar23 +
                        local_70 * local_68) >> 8 & 0xffffU;
      }
    }
  }
switchD_007d7d08_default:
  return;
}


