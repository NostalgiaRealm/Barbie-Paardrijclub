
/* ==== FUN_007cd100 @ 007cd100 ==== 
 * signature: undefined __thiscall FUN_007cd100(void * this, int param_1, int param_2)
 * body: 007cd100-007ce478
 */

void __thiscall FUN_007cd100(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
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
  byte bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint *puVar27;
  uint uVar28;
  longlong lVar29;
  longlong lVar30;
  int local_5c;
  uint local_40;
  
  iVar17 = *(int *)((int)this + 0x14);
  iVar25 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar20 = (int)lVar30 - (int)lVar29;
  if (uVar20 != 0) {
    uVar5 = *(uint *)((int)this + 0xc);
    sVar2 = *(short *)((int)this + 0x26);
    uVar26 = (uint)*(ushort *)((int)this + 0x20);
    uVar28 = (uint)*(ushort *)((int)this + 0x22);
    local_40 = (uint)*(ushort *)((int)this + 0x24);
    puVar27 = (uint *)(*(int *)this + (int)lVar29 * 4);
    iVar22 = *(int *)(param_1 + 0x1c);
    iVar21 = *(int *)(param_1 + 0x18);
    iVar16 = *(int *)(param_1 + 0x20);
    iVar8 = ((*(int *)(param_2 + 0x18) - iVar21) / (int)uVar20) * 8;
    iVar9 = ((*(int *)(param_2 + 0x1c) - iVar22) / (int)uVar20) * 8;
    puVar1 = puVar27 + (uVar20 & 0xfffffff8);
    iVar10 = ((*(int *)(param_2 + 0x20) - iVar16) / (int)uVar20) * 8;
    bVar15 = (byte)uVar4;
    local_5c = iVar21 / (iVar16 >> 9) << 0x12;
    param_1 = iVar22 / (iVar16 >> 9) << 0x12;
    while( true ) {
      if (puVar27 == puVar1) break;
      iVar21 = iVar21 + iVar8;
      iVar22 = iVar22 + iVar9;
      iVar16 = iVar16 + iVar10;
      iVar11 = (iVar21 / (iVar16 >> 9)) * 0x40000;
      iVar12 = (iVar22 / (iVar16 >> 9)) * 0x40000;
      iVar13 = iVar11 - local_5c >> 3;
      iVar14 = iVar12 - param_1 >> 3;
      uVar6 = *(uint *)((local_5c >> 0x12 & iVar17 << 2 |
                        (param_1 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar25);
      if (uVar6 != uVar5) {
        uVar7 = *puVar27;
        iVar23 = (int)sVar2;
        iVar18 = 0x100 - iVar23;
        *puVar27 = (((uVar7 >> 0x10) * iVar23 +
                     ((int)((uVar6 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar18 >> 8 & 0xffff) << 8 |
                   ((int)((uVar6 >> 8 & 0xff) * uVar28) >> 8) * iVar18 +
                   (uVar7 >> 8 & 0xff) * iVar23 >> 8 & 0xffff) << 8 |
                   (uVar7 & 0xff) * iVar23 + ((int)((uVar6 & 0xff) * local_40) >> 8) * iVar18 >> 8 &
                   0xffff;
      }
      uVar6 = *(uint *)((local_5c + iVar13 >> 0x12 & iVar17 << 2 |
                        (param_1 + iVar14 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar25);
      if (uVar6 != uVar5) {
        uVar7 = puVar27[1];
        iVar23 = (int)sVar2;
        iVar18 = 0x100 - iVar23;
        puVar27[1] = (((uVar7 >> 0x10) * iVar23 +
                       ((int)((uVar6 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar18 >> 8 & 0xffff) << 8
                     | ((int)((uVar6 >> 8 & 0xff) * uVar28) >> 8) * iVar18 +
                       (uVar7 >> 8 & 0xff) * iVar23 >> 8 & 0xffff) << 8 |
                     (uVar7 & 0xff) * iVar23 + ((int)((uVar6 & 0xff) * local_40) >> 8) * iVar18 >> 8
                     & 0xffff;
      }
      iVar23 = local_5c + iVar13 + iVar13;
      iVar18 = param_1 + iVar14 + iVar14;
      uVar6 = *(uint *)((iVar23 >> 0x12 & iVar17 << 2 | (iVar18 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar25);
      if (uVar6 != uVar5) {
        uVar7 = puVar27[2];
        iVar24 = (int)sVar2;
        iVar19 = 0x100 - iVar24;
        puVar27[2] = (((uVar7 >> 0x10) * iVar24 +
                       ((int)((uVar6 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar19 >> 8 & 0xffff) << 8
                     | ((int)((uVar6 >> 8 & 0xff) * uVar28) >> 8) * iVar19 +
                       (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) << 8 |
                     (uVar7 & 0xff) * iVar24 + ((int)((uVar6 & 0xff) * local_40) >> 8) * iVar19 >> 8
                     & 0xffff;
      }
      iVar23 = iVar23 + iVar13;
      iVar18 = iVar18 + iVar14;
      uVar6 = *(uint *)((iVar23 >> 0x12 & iVar17 << 2 | (iVar18 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar25);
      if (uVar6 != uVar5) {
        uVar7 = puVar27[3];
        iVar24 = (int)sVar2;
        iVar19 = 0x100 - iVar24;
        puVar27[3] = (((uVar7 >> 0x10) * iVar24 +
                       ((int)((uVar6 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar19 >> 8 & 0xffff) << 8
                     | ((int)((uVar6 >> 8 & 0xff) * uVar28) >> 8) * iVar19 +
                       (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) << 8 |
                     (uVar7 & 0xff) * iVar24 + ((int)((uVar6 & 0xff) * local_40) >> 8) * iVar19 >> 8
                     & 0xffff;
      }
      iVar23 = iVar23 + iVar13;
      iVar18 = iVar18 + iVar14;
      uVar6 = *(uint *)((iVar23 >> 0x12 & iVar17 << 2 | (iVar18 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar25);
      if (uVar6 != uVar5) {
        uVar7 = puVar27[4];
        iVar24 = (int)sVar2;
        iVar19 = 0x100 - iVar24;
        puVar27[4] = (((uVar7 >> 0x10) * iVar24 +
                       ((int)((uVar6 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar19 >> 8 & 0xffff) << 8
                     | ((int)((uVar6 >> 8 & 0xff) * uVar28) >> 8) * iVar19 +
                       (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) << 8 |
                     (uVar7 & 0xff) * iVar24 + ((int)((uVar6 & 0xff) * local_40) >> 8) * iVar19 >> 8
                     & 0xffff;
      }
      iVar23 = iVar23 + iVar13;
      iVar18 = iVar18 + iVar14;
      uVar6 = *(uint *)((iVar23 >> 0x12 & iVar17 << 2 | (iVar18 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar25);
      if (uVar6 != uVar5) {
        uVar7 = puVar27[5];
        iVar24 = (int)sVar2;
        iVar19 = 0x100 - iVar24;
        puVar27[5] = (((uVar7 >> 0x10) * iVar24 +
                       ((int)((uVar6 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar19 >> 8 & 0xffff) << 8
                     | ((int)((uVar6 >> 8 & 0xff) * uVar28) >> 8) * iVar19 +
                       (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) << 8 |
                     (uVar7 & 0xff) * iVar24 + ((int)((uVar6 & 0xff) * local_40) >> 8) * iVar19 >> 8
                     & 0xffff;
      }
      iVar23 = iVar23 + iVar13;
      iVar18 = iVar18 + iVar14;
      uVar6 = *(uint *)((iVar23 >> 0x12 & iVar17 << 2 | (iVar18 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar25);
      if (uVar6 != uVar5) {
        uVar7 = puVar27[6];
        iVar24 = (int)sVar2;
        iVar19 = 0x100 - iVar24;
        puVar27[6] = (((uVar7 >> 0x10) * iVar24 +
                       ((int)((uVar6 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar19 >> 8 & 0xffff) << 8
                     | ((int)((uVar6 >> 8 & 0xff) * uVar28) >> 8) * iVar19 +
                       (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) << 8 |
                     (uVar7 & 0xff) * iVar24 + ((int)((uVar6 & 0xff) * local_40) >> 8) * iVar19 >> 8
                     & 0xffff;
      }
      uVar6 = *(uint *)((iVar13 + iVar23 >> 0x12 & iVar17 * 4 |
                        (iVar18 + iVar14 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar25);
      if (uVar6 != uVar5) {
        uVar7 = puVar27[7];
        iVar14 = (int)sVar2;
        iVar13 = 0x100 - iVar14;
        puVar27[7] = (((uVar7 >> 0x10) * iVar14 +
                       ((int)((uVar6 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar13 >> 8 & 0xffff) << 8
                     | ((int)((uVar6 >> 8 & 0xff) * uVar28) >> 8) * iVar13 +
                       (uVar7 >> 8 & 0xff) * iVar14 >> 8 & 0xffff) << 8 |
                     (uVar7 & 0xff) * iVar14 + ((int)((uVar6 & 0xff) * local_40) >> 8) * iVar13 >> 8
                     & 0xffff;
      }
      puVar27 = puVar27 + 8;
      local_5c = iVar11;
      param_1 = iVar12;
    }
    uVar20 = uVar20 & 7;
    if (uVar20 != 0) {
      iVar16 = (int)(iVar16 + (iVar10 >> 3) * uVar20) >> 9;
      iVar21 = (((int)((iVar8 >> 3) * uVar20 + iVar21) / iVar16) * 0x40000 - local_5c) / (int)uVar20
      ;
      iVar22 = (((int)((iVar9 >> 3) * uVar20 + iVar22) / iVar16) * 0x40000 - param_1) / (int)uVar20;
      switch(uVar20) {
      case 1:
        break;
      case 7:
        uVar20 = *(uint *)((local_5c >> 0x12 & iVar17 * 4 |
                           (param_1 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar25);
        if (uVar20 != uVar5) {
          uVar6 = *puVar27;
          iVar8 = (int)sVar2;
          iVar16 = 0x100 - iVar8;
          *puVar27 = (((uVar6 >> 0x10) * iVar8 +
                       ((int)((uVar20 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar16 >> 8 & 0xffff) <<
                      8 | ((int)((uVar20 >> 8 & 0xff) * uVar28) >> 8) * iVar16 +
                          (uVar6 >> 8 & 0xff) * iVar8 >> 8 & 0xffff) << 8 |
                     (uVar6 & 0xff) * iVar8 + ((int)((uVar20 & 0xff) * local_40) >> 8) * iVar16 >> 8
                     & 0xffff;
        }
        local_5c = iVar21 + local_5c;
        param_1 = iVar22 + param_1;
        puVar27 = puVar27 + 1;
      case 6:
        uVar20 = *(uint *)((local_5c >> 0x12 & iVar17 * 4 |
                           (param_1 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar25);
        if (uVar20 != uVar5) {
          uVar6 = *puVar27;
          iVar8 = (int)sVar2;
          iVar16 = 0x100 - iVar8;
          *puVar27 = (((uVar6 >> 0x10) * iVar8 +
                       ((int)((uVar20 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar16 >> 8 & 0xffff) <<
                      8 | ((int)((uVar20 >> 8 & 0xff) * uVar28) >> 8) * iVar16 +
                          (uVar6 >> 8 & 0xff) * iVar8 >> 8 & 0xffff) << 8 |
                     (uVar6 & 0xff) * iVar8 + ((int)((uVar20 & 0xff) * local_40) >> 8) * iVar16 >> 8
                     & 0xffff;
        }
        local_5c = local_5c + iVar21;
        param_1 = param_1 + iVar22;
        puVar27 = puVar27 + 1;
      case 5:
        uVar20 = *(uint *)((local_5c >> 0x12 & iVar17 * 4 |
                           (param_1 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar25);
        if (uVar20 != uVar5) {
          uVar6 = *puVar27;
          iVar8 = (int)sVar2;
          iVar16 = 0x100 - iVar8;
          *puVar27 = (((uVar6 >> 0x10) * iVar8 +
                       ((int)((uVar20 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar16 >> 8 & 0xffff) <<
                      8 | ((int)((uVar20 >> 8 & 0xff) * uVar28) >> 8) * iVar16 +
                          (uVar6 >> 8 & 0xff) * iVar8 >> 8 & 0xffff) << 8 |
                     (uVar6 & 0xff) * iVar8 + ((int)((uVar20 & 0xff) * local_40) >> 8) * iVar16 >> 8
                     & 0xffff;
        }
        local_5c = local_5c + iVar21;
        param_1 = param_1 + iVar22;
        puVar27 = puVar27 + 1;
      case 4:
        uVar20 = *(uint *)((local_5c >> 0x12 & iVar17 * 4 |
                           (param_1 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar25);
        if (uVar20 != uVar5) {
          uVar6 = *puVar27;
          iVar8 = (int)sVar2;
          iVar16 = 0x100 - iVar8;
          *puVar27 = (((uVar6 >> 0x10) * iVar8 +
                       ((int)((uVar20 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar16 >> 8 & 0xffff) <<
                      8 | ((int)((uVar20 >> 8 & 0xff) * uVar28) >> 8) * iVar16 +
                          (uVar6 >> 8 & 0xff) * iVar8 >> 8 & 0xffff) << 8 |
                     (uVar6 & 0xff) * iVar8 + ((int)((uVar20 & 0xff) * local_40) >> 8) * iVar16 >> 8
                     & 0xffff;
        }
        local_5c = local_5c + iVar21;
        param_1 = param_1 + iVar22;
        puVar27 = puVar27 + 1;
      case 3:
        uVar20 = *(uint *)((local_5c >> 0x12 & iVar17 * 4 |
                           (param_1 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar25);
        if (uVar20 != uVar5) {
          uVar6 = *puVar27;
          iVar16 = (int)sVar2;
          iVar8 = 0x100 - iVar16;
          *puVar27 = ((((int)((uVar20 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar8 +
                       (uVar6 >> 0x10) * iVar16 >> 8 & 0xffff) << 8 |
                     (uVar6 >> 8 & 0xff) * iVar16 +
                     ((int)((uVar20 >> 8 & 0xff) * uVar28) >> 8) * iVar8 >> 8 & 0xffff) << 8 |
                     ((int)((uVar20 & 0xff) * local_40) >> 8) * iVar8 + (uVar6 & 0xff) * iVar16 >> 8
                     & 0xffff;
        }
        local_5c = local_5c + iVar21;
        param_1 = param_1 + iVar22;
        puVar27 = puVar27 + 1;
      case 2:
        uVar20 = *(uint *)((local_5c >> 0x12 & iVar17 * 4 |
                           (param_1 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar25);
        if (uVar20 != uVar5) {
          uVar6 = *puVar27;
          iVar16 = (int)sVar2;
          iVar8 = 0x100 - iVar16;
          *puVar27 = ((((int)((uVar20 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar8 +
                       (uVar6 >> 0x10) * iVar16 >> 8 & 0xffff) << 8 |
                     (uVar6 >> 8 & 0xff) * iVar16 +
                     ((int)((uVar20 >> 8 & 0xff) * uVar28) >> 8) * iVar8 >> 8 & 0xffff) << 8 |
                     ((int)((uVar20 & 0xff) * local_40) >> 8) * iVar8 + (uVar6 & 0xff) * iVar16 >> 8
                     & 0xffff;
        }
        local_5c = local_5c + iVar21;
        param_1 = param_1 + iVar22;
        puVar27 = puVar27 + 1;
        break;
      default:
        goto switchD_007cdc15_default;
      }
      uVar3 = *(uint *)((local_5c >> 0x12 & iVar17 << 2 |
                        (param_1 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar25);
      if (uVar3 != uVar5) {
        uVar20 = *puVar27;
        iVar17 = (int)sVar2;
        iVar25 = 0x100 - iVar17;
        *puVar27 = ((((int)((uVar3 >> 0x10) * uVar26) >> 8 & 0xffffU) * iVar25 +
                     (uVar20 >> 0x10) * iVar17 >> 8 & 0xffff) << 8 |
                   (uVar20 >> 8 & 0xff) * iVar17 +
                   ((int)((uVar3 >> 8 & 0xff) * uVar28) >> 8) * iVar25 >> 8 & 0xffff) << 8 |
                   ((int)((uVar3 & 0xff) * local_40) >> 8) * iVar25 + (uVar20 & 0xff) * (int)sVar2
                   >> 8 & 0xffff;
      }
    }
  }
switchD_007cdc15_default:
  return;
}


