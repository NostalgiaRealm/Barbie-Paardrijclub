
/* ==== FUN_007d2dc0 @ 007d2dc0 ==== 
 * signature: undefined __thiscall FUN_007d2dc0(void * this, int param_1, int param_2)
 * body: 007d2dc0-007d4560
 */

void __thiscall FUN_007d2dc0(void *this,int param_1,int param_2)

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
  int iVar18;
  int iVar19;
  short sVar22;
  int iVar20;
  int iVar21;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint *puVar29;
  uint uVar30;
  longlong lVar31;
  longlong lVar32;
  int local_64;
  uint local_48;
  uint local_44;
  
  iVar20 = *(int *)((int)this + 0x14);
  iVar21 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar8 = (int)lVar32 - (int)lVar31;
  if (uVar8 != 0) {
    uVar5 = *(uint *)((int)this + 0xc);
    sVar2 = *(short *)((int)this + 0x20);
    uVar30 = (uint)*(ushort *)((int)this + 0x24);
    uVar24 = (uint)*(ushort *)((int)this + 0x26);
    local_48 = (uint)*(ushort *)((int)this + 0x22);
    local_44 = (uint)*(ushort *)((int)this + 0x28);
    puVar29 = (uint *)(*(int *)this + (int)lVar31 * 4);
    iVar19 = *(int *)(param_1 + 0x1c);
    iVar12 = *(int *)(param_1 + 0x18);
    iVar18 = *(int *)(param_1 + 0x20);
    iVar9 = ((*(int *)(param_2 + 0x18) - iVar12) / (int)uVar8) * 8;
    iVar10 = ((*(int *)(param_2 + 0x1c) - iVar19) / (int)uVar8) * 8;
    puVar1 = puVar29 + (uVar8 & 0xfffffff8);
    iVar11 = ((*(int *)(param_2 + 0x20) - iVar18) / (int)uVar8) * 8;
    bVar17 = (byte)uVar4;
    local_64 = iVar12 / (iVar18 >> 9) << 0x12;
    param_2 = iVar19 / (iVar18 >> 9) << 0x12;
    while( true ) {
      if (puVar29 == puVar1) break;
      iVar12 = iVar12 + iVar9;
      iVar19 = iVar19 + iVar10;
      iVar18 = iVar18 + iVar11;
      iVar13 = (iVar12 / (iVar18 >> 9)) * 0x40000;
      iVar14 = (iVar19 / (iVar18 >> 9)) * 0x40000;
      iVar15 = iVar13 - local_64 >> 3;
      iVar16 = iVar14 - param_2 >> 3;
      uVar6 = *(uint *)((iVar20 << 2 & local_64 >> 0x12 |
                        (param_2 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar21);
      if (uVar6 != uVar5) {
        uVar7 = *puVar29;
        iVar25 = (int)sVar2;
        iVar23 = 0x100 - iVar25;
        iVar26 = 0x100 - local_48;
        *puVar29 = (((int)(((uVar6 >> 0x10) * iVar23 + (uVar7 >> 0x10) * iVar25 >> 8 & 0xffff) *
                           iVar26 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar7 >> 8 & 0xff) * iVar25 + (uVar6 >> 8 & 0xff) * iVar23 >> 8 & 0xffff)
                         * iVar26 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar7 & 0xff) * iVar25 + (uVar6 & 0xff) * iVar23 >> 8 & 0xffff) * iVar26
                        + local_44 * local_48) >> 8 & 0xffffU;
      }
      uVar6 = *(uint *)((iVar20 << 2 & local_64 + iVar15 >> 0x12 |
                        (param_2 + iVar16 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar21);
      if (uVar6 != uVar5) {
        uVar7 = puVar29[1];
        iVar25 = (int)sVar2;
        iVar23 = 0x100 - iVar25;
        iVar26 = 0x100 - local_48;
        puVar29[1] = (((int)(((uVar6 >> 0x10) * iVar23 + (uVar7 >> 0x10) * iVar25 >> 8 & 0xffff) *
                             iVar26 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar25 + (uVar6 >> 8 & 0xff) * iVar23 >> 8 &
                           0xffff) * iVar26 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar23 >> 8 & 0xffff) *
                           iVar26 + local_44 * local_48) >> 8 & 0xffffU;
      }
      iVar23 = local_64 + iVar15 + iVar15;
      iVar25 = param_2 + iVar16 + iVar16;
      uVar6 = *(uint *)((iVar20 << 2 & iVar23 >> 0x12 | (iVar25 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar21);
      if (uVar6 != uVar5) {
        uVar7 = puVar29[2];
        iVar27 = (int)sVar2;
        iVar26 = 0x100 - iVar27;
        iVar28 = 0x100 - local_48;
        puVar29[2] = (((int)(((uVar6 >> 0x10) * iVar26 + (uVar7 >> 0x10) * iVar27 >> 8 & 0xffff) *
                             iVar28 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar27 + (uVar6 >> 8 & 0xff) * iVar26 >> 8 &
                           0xffff) * iVar28 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar26 >> 8 & 0xffff) *
                           iVar28 + local_44 * local_48) >> 8 & 0xffffU;
      }
      iVar23 = iVar23 + iVar15;
      iVar25 = iVar25 + iVar16;
      uVar6 = *(uint *)((iVar20 << 2 & iVar23 >> 0x12 | (iVar25 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar21);
      if (uVar6 != uVar5) {
        uVar7 = puVar29[3];
        iVar27 = (int)sVar2;
        iVar26 = 0x100 - iVar27;
        iVar28 = 0x100 - local_48;
        puVar29[3] = (((int)(((uVar6 >> 0x10) * iVar26 + (uVar7 >> 0x10) * iVar27 >> 8 & 0xffff) *
                             iVar28 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar27 + (uVar6 >> 8 & 0xff) * iVar26 >> 8 &
                           0xffff) * iVar28 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar26 >> 8 & 0xffff) *
                           iVar28 + local_44 * local_48) >> 8 & 0xffffU;
      }
      iVar23 = iVar23 + iVar15;
      iVar25 = iVar25 + iVar16;
      uVar6 = *(uint *)((iVar20 << 2 & iVar23 >> 0x12 | (iVar25 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar21);
      if (uVar6 != uVar5) {
        uVar7 = puVar29[4];
        iVar27 = (int)sVar2;
        iVar26 = 0x100 - iVar27;
        iVar28 = 0x100 - local_48;
        puVar29[4] = (((int)(((uVar6 >> 0x10) * iVar26 + (uVar7 >> 0x10) * iVar27 >> 8 & 0xffff) *
                             iVar28 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar27 + (uVar6 >> 8 & 0xff) * iVar26 >> 8 &
                           0xffff) * iVar28 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar26 >> 8 & 0xffff) *
                           iVar28 + local_44 * local_48) >> 8 & 0xffffU;
      }
      iVar23 = iVar23 + iVar15;
      iVar25 = iVar25 + iVar16;
      uVar6 = *(uint *)((iVar20 << 2 & iVar23 >> 0x12 | (iVar25 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar21);
      if (uVar6 != uVar5) {
        uVar7 = puVar29[5];
        iVar27 = (int)sVar2;
        iVar26 = 0x100 - iVar27;
        iVar28 = 0x100 - local_48;
        puVar29[5] = (((int)(((uVar6 >> 0x10) * iVar26 + (uVar7 >> 0x10) * iVar27 >> 8 & 0xffff) *
                             iVar28 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar27 + (uVar6 >> 8 & 0xff) * iVar26 >> 8 &
                           0xffff) * iVar28 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar26 >> 8 & 0xffff) *
                           iVar28 + local_44 * local_48) >> 8 & 0xffffU;
      }
      iVar23 = iVar23 + iVar15;
      iVar25 = iVar25 + iVar16;
      uVar6 = *(uint *)((iVar20 << 2 & iVar23 >> 0x12 | (iVar25 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar21);
      if (uVar6 != uVar5) {
        uVar7 = puVar29[6];
        iVar27 = (int)sVar2;
        iVar26 = 0x100 - iVar27;
        iVar28 = 0x100 - local_48;
        puVar29[6] = (((int)(((uVar7 >> 0x10) * iVar27 + (uVar6 >> 0x10) * iVar26 >> 8 & 0xffff) *
                             iVar28 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar27 + (uVar6 >> 8 & 0xff) * iVar26 >> 8 &
                           0xffff) * iVar28 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar26 >> 8 & 0xffff) *
                           iVar28 + local_44 * local_48) >> 8 & 0xffffU;
      }
      uVar6 = *(uint *)((iVar15 + iVar23 >> 0x12 & iVar20 * 4 |
                        (iVar25 + iVar16 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar21);
      if (uVar6 != uVar5) {
        uVar7 = puVar29[7];
        iVar16 = (int)sVar2;
        iVar15 = 0x100 - iVar16;
        iVar23 = 0x100 - local_48;
        puVar29[7] = (((int)(((uVar7 >> 0x10) * iVar16 + (uVar6 >> 0x10) * iVar15 >> 8 & 0xffff) *
                             iVar23 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar16 + (uVar6 >> 8 & 0xff) * iVar15 >> 8 &
                           0xffff) * iVar23 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar15 >> 8 & 0xffff) *
                           iVar23 + local_44 * local_48) >> 8 & 0xffffU;
      }
      puVar29 = puVar29 + 8;
      local_64 = iVar13;
      param_2 = iVar14;
    }
    uVar8 = uVar8 & 7;
    if (uVar8 != 0) {
      iVar18 = (int)(iVar18 + (iVar11 >> 3) * uVar8) >> 9;
      iVar12 = (((int)((iVar9 >> 3) * uVar8 + iVar12) / iVar18) * 0x40000 - local_64) / (int)uVar8;
      iVar19 = (((int)((iVar10 >> 3) * uVar8 + iVar19) / iVar18) * 0x40000 - param_2) / (int)uVar8;
      if (uVar8 - 1 < 7) {
        sVar22 = sVar2 >> 0xf;
        switch(uVar8) {
        case 1:
          break;
        case 7:
          uVar8 = *(uint *)((iVar20 * 4 & local_64 >> 0x12 |
                            (param_2 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar21);
          if (uVar8 != uVar5) {
            uVar6 = *puVar29;
            iVar18 = 0x100 - sVar2;
            iVar9 = 0x100 - local_48;
            *puVar29 = (((int)(((uVar6 >> 0x10) * (int)sVar2 + (uVar8 >> 0x10) * iVar18 >> 8 &
                               0xffff) * iVar9 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar6 >> 8 & 0xff) * (int)sVar2 + (uVar8 >> 8 & 0xff) * iVar18 >> 8 &
                             0xffff) * iVar9 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)((CONCAT22(sVar22,((ushort)uVar6 & 0xff) * sVar2) +
                              (uVar8 & 0xff) * iVar18 >> 8 & 0xffff) * iVar9 + local_44 * local_48)
                       >> 8 & 0xffffU;
          }
          local_64 = iVar12 + local_64;
          param_2 = iVar19 + param_2;
          puVar29 = puVar29 + 1;
        case 6:
          uVar8 = *(uint *)((iVar20 * 4 & local_64 >> 0x12 |
                            (param_2 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar21);
          if (uVar8 != uVar5) {
            uVar6 = *puVar29;
            iVar18 = 0x100 - sVar2;
            iVar9 = 0x100 - local_48;
            *puVar29 = (((int)(((uVar6 >> 0x10) * (int)sVar2 + (uVar8 >> 0x10) * iVar18 >> 8 &
                               0xffff) * iVar9 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar6 >> 8 & 0xff) * (int)sVar2 + (uVar8 >> 8 & 0xff) * iVar18 >> 8 &
                             0xffff) * iVar9 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)((CONCAT22(sVar22,((ushort)uVar6 & 0xff) * sVar2) +
                              (uVar8 & 0xff) * iVar18 >> 8 & 0xffff) * iVar9 + local_44 * local_48)
                       >> 8 & 0xffffU;
          }
          local_64 = local_64 + iVar12;
          param_2 = param_2 + iVar19;
          puVar29 = puVar29 + 1;
        case 5:
          uVar8 = *(uint *)((iVar20 * 4 & local_64 >> 0x12 |
                            (param_2 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar21);
          if (uVar8 != uVar5) {
            uVar6 = *puVar29;
            iVar18 = 0x100 - sVar2;
            iVar9 = 0x100 - local_48;
            *puVar29 = (((int)(((uVar6 >> 0x10) * (int)sVar2 + (uVar8 >> 0x10) * iVar18 >> 8 &
                               0xffff) * iVar9 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar6 >> 8 & 0xff) * (int)sVar2 + (uVar8 >> 8 & 0xff) * iVar18 >> 8 &
                             0xffff) * iVar9 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)((CONCAT22(sVar22,((ushort)uVar6 & 0xff) * sVar2) +
                              (uVar8 & 0xff) * iVar18 >> 8 & 0xffff) * iVar9 + local_44 * local_48)
                       >> 8 & 0xffffU;
          }
          local_64 = local_64 + iVar12;
          param_2 = param_2 + iVar19;
          puVar29 = puVar29 + 1;
        case 4:
          uVar8 = *(uint *)((iVar20 * 4 & local_64 >> 0x12 |
                            (param_2 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar21);
          if (uVar8 != uVar5) {
            uVar6 = *puVar29;
            iVar18 = 0x100 - sVar2;
            iVar9 = 0x100 - local_48;
            *puVar29 = (((int)(((uVar6 >> 0x10) * (int)sVar2 + (uVar8 >> 0x10) * iVar18 >> 8 &
                               0xffff) * iVar9 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar6 >> 8 & 0xff) * (int)sVar2 + (uVar8 >> 8 & 0xff) * iVar18 >> 8 &
                             0xffff) * iVar9 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)((CONCAT22(sVar22,((ushort)uVar6 & 0xff) * sVar2) +
                              (uVar8 & 0xff) * iVar18 >> 8 & 0xffff) * iVar9 + local_44 * local_48)
                       >> 8 & 0xffffU;
          }
          local_64 = local_64 + iVar12;
          param_2 = param_2 + iVar19;
          puVar29 = puVar29 + 1;
        case 3:
          uVar8 = *(uint *)((iVar20 * 4 & local_64 >> 0x12 |
                            (param_2 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar21);
          if (uVar8 != uVar5) {
            uVar6 = *puVar29;
            iVar18 = 0x100 - sVar2;
            iVar9 = 0x100 - local_48;
            *puVar29 = (((int)(((uVar6 >> 0x10) * (int)sVar2 + (uVar8 >> 0x10) * iVar18 >> 8 &
                               0xffff) * iVar9 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar6 >> 8 & 0xff) * (int)sVar2 + (uVar8 >> 8 & 0xff) * iVar18 >> 8 &
                             0xffff) * iVar9 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)((CONCAT22(sVar22,((ushort)uVar6 & 0xff) * sVar2) +
                              (uVar8 & 0xff) * iVar18 >> 8 & 0xffff) * iVar9 + local_44 * local_48)
                       >> 8 & 0xffffU;
          }
          local_64 = local_64 + iVar12;
          param_2 = param_2 + iVar19;
          puVar29 = puVar29 + 1;
        case 2:
          uVar8 = *(uint *)((iVar20 * 4 & local_64 >> 0x12 |
                            (param_2 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar21);
          if (uVar8 != uVar5) {
            uVar6 = *puVar29;
            iVar18 = 0x100 - sVar2;
            iVar9 = 0x100 - local_48;
            *puVar29 = (((int)(((uVar6 >> 0x10) * (int)sVar2 + (uVar8 >> 0x10) * iVar18 >> 8 &
                               0xffff) * iVar9 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar6 >> 8 & 0xff) * (int)sVar2 + (uVar8 >> 8 & 0xff) * iVar18 >> 8 &
                             0xffff) * iVar9 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)((CONCAT22(sVar22,((ushort)uVar6 & 0xff) * sVar2) +
                              (uVar8 & 0xff) * iVar18 >> 8 & 0xffff) * iVar9 + local_44 * local_48)
                       >> 8 & 0xffffU;
          }
          local_64 = local_64 + iVar12;
          param_2 = param_2 + iVar19;
          puVar29 = puVar29 + 1;
        }
        uVar3 = *(uint *)((iVar20 << 2 & local_64 >> 0x12 |
                          (param_2 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar21);
        if (uVar3 != uVar5) {
          uVar8 = *puVar29;
          iVar20 = (int)sVar2;
          iVar19 = 0x100 - iVar20;
          iVar21 = 0x100 - local_48;
          *puVar29 = (((int)(((uVar8 >> 0x10) * iVar20 + (uVar3 >> 0x10) * iVar19 >> 8 & 0xffff) *
                             iVar21 + uVar30 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar8 >> 8 & 0xff) * iVar20 + (uVar3 >> 8 & 0xff) * iVar19 >> 8 &
                           0xffff) * iVar21 + uVar24 * local_48) >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22((short)((uint)iVar19 >> 0x10),((ushort)uVar8 & 0xff) * sVar2) +
                            (uVar3 & 0xff) * iVar19 >> 8 & 0xffff) * iVar21 + local_44 * local_48)
                     >> 8 & 0xffffU;
        }
      }
    }
  }
  return;
}


