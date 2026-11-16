
/* ==== FUN_007aac90 @ 007aac90 ==== 
 * signature: undefined __thiscall FUN_007aac90(void * this, int param_1, int param_2)
 * body: 007aac90-007ab890
 */

void __thiscall FUN_007aac90(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  iVar2 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0x14);
  uVar4 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar23 = __ftol();
  lVar24 = __ftol();
  uVar21 = (int)lVar24 - (int)lVar23;
  if (uVar21 == 0) {
    return;
  }
  uVar6 = *(uint *)((int)this + 0xc);
  local_30 = (uint)*(ushort *)((int)this + 0x20);
  local_2c = (uint)*(ushort *)((int)this + 0x22);
  local_28 = (uint)*(ushort *)((int)this + 0x24);
  puVar18 = (uint *)(*(int *)this + (int)lVar23 * 4);
  iVar15 = *(int *)(param_1 + 0x18);
  iVar13 = *(int *)(param_1 + 0x20);
  iVar17 = *(int *)(param_1 + 0x1c);
  iVar8 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar21) * 8;
  iVar9 = ((*(int *)(param_2 + 0x1c) - iVar17) / (int)uVar21) * 8;
  iVar19 = ((*(int *)(param_2 + 0x20) - iVar13) / (int)uVar21) * 8;
  puVar1 = puVar18 + (uVar21 & 0xfffffff8);
  bVar12 = (byte)uVar5;
  iVar20 = iVar15 / (iVar13 >> 9) << 0x12;
  iVar22 = iVar17 / (iVar13 >> 9) << 0x12;
  while( true ) {
    if (puVar18 == puVar1) break;
    iVar15 = iVar15 + iVar8;
    iVar17 = iVar17 + iVar9;
    iVar13 = iVar13 + iVar19;
    iVar10 = (iVar15 / (iVar13 >> 9)) * 0x40000;
    iVar14 = iVar10 - iVar20 >> 3;
    iVar11 = (iVar17 / (iVar13 >> 9)) * 0x40000;
    iVar16 = iVar11 - iVar22 >> 3;
    uVar7 = *(uint *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      *puVar18 = (((int)((uVar7 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
                 (int)((uVar7 >> 8 & 0xff) * local_2c) >> 8) << 8 |
                 (int)((uVar7 & 0xff) * local_28) >> 8;
    }
    uVar7 = *(uint *)((iVar20 + iVar14 >> 0x12 & iVar3 << 2 |
                      (iVar22 + iVar16 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar2);
    if (uVar7 != uVar6) {
      puVar18[1] = (((int)((uVar7 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_2c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_28) >> 8;
    }
    iVar20 = iVar20 + iVar14 + iVar14;
    iVar22 = iVar22 + iVar16 + iVar16;
    uVar7 = *(uint *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      puVar18[2] = (((int)((uVar7 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_2c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_28) >> 8;
    }
    iVar20 = iVar20 + iVar14;
    iVar22 = iVar22 + iVar16;
    uVar7 = *(uint *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      puVar18[3] = (((int)((uVar7 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_2c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_28) >> 8;
    }
    iVar20 = iVar20 + iVar14;
    iVar22 = iVar22 + iVar16;
    uVar7 = *(uint *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      puVar18[4] = (((int)((uVar7 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_2c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_28) >> 8;
    }
    iVar20 = iVar20 + iVar14;
    iVar22 = iVar22 + iVar16;
    uVar7 = *(uint *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      puVar18[5] = (((int)((uVar7 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_2c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_28) >> 8;
    }
    iVar20 = iVar20 + iVar14;
    iVar22 = iVar22 + iVar16;
    uVar7 = *(uint *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      puVar18[6] = (((int)((uVar7 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_2c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_28) >> 8;
    }
    uVar7 = *(uint *)((iVar14 + iVar20 >> 0x12 & iVar3 * 4 |
                      (iVar16 + iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar2);
    if (uVar7 != uVar6) {
      puVar18[7] = (((int)((uVar7 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_2c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_28) >> 8;
    }
    puVar18 = puVar18 + 8;
    iVar20 = iVar10;
    iVar22 = iVar11;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar13 = (int)(iVar13 + (iVar19 >> 3) * uVar21) >> 9;
  iVar15 = (((int)((iVar8 >> 3) * uVar21 + iVar15) / iVar13) * 0x40000 - iVar20) / (int)uVar21;
  iVar13 = (((int)((iVar9 >> 3) * uVar21 + iVar17) / iVar13) * 0x40000 - iVar22) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_007ab7ed;
  case 2:
    goto LAB_007ab739;
  case 3:
    goto LAB_007ab685;
  case 4:
    goto LAB_007ab5d1;
  case 5:
    goto LAB_007ab51d;
  case 6:
    break;
  case 7:
    uVar21 = *(uint *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                      iVar2);
    if (uVar21 == uVar6) {
      iVar22 = iVar22 + iVar13;
      iVar20 = iVar15 + iVar20;
      puVar18 = puVar18 + 1;
    }
    else {
      *puVar18 = (((int)((uVar21 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
                 (int)((uVar21 >> 8 & 0xff) * local_2c) >> 8) << 8 |
                 (int)((uVar21 & 0xff) * local_28) >> 8;
      iVar22 = iVar22 + iVar13;
      iVar20 = iVar15 + iVar20;
      puVar18 = puVar18 + 1;
    }
    break;
  default:
    goto switchD_007ab399_default;
  }
  uVar21 = *(uint *)((iVar20 >> 0x12 & iVar3 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                    iVar2);
  if (uVar21 != uVar6) {
    *puVar18 = (((int)((uVar21 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
               (int)((uVar21 >> 8 & 0xff) * local_2c) >> 8) << 8 |
               (int)((uVar21 & 0xff) * local_28) >> 8;
  }
  iVar20 = iVar20 + iVar15;
  iVar22 = iVar22 + iVar13;
  puVar18 = puVar18 + 1;
LAB_007ab51d:
  uVar21 = *(uint *)((iVar20 >> 0x12 & iVar3 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                    iVar2);
  if (uVar21 != uVar6) {
    *puVar18 = (((int)((uVar21 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
               (int)((uVar21 >> 8 & 0xff) * local_2c) >> 8) << 8 |
               (int)((uVar21 & 0xff) * local_28) >> 8;
  }
  iVar20 = iVar20 + iVar15;
  iVar22 = iVar22 + iVar13;
  puVar18 = puVar18 + 1;
LAB_007ab5d1:
  uVar21 = *(uint *)((iVar20 >> 0x12 & iVar3 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                    iVar2);
  if (uVar21 != uVar6) {
    *puVar18 = (((int)((uVar21 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
               (int)((uVar21 >> 8 & 0xff) * local_2c) >> 8) << 8 |
               (int)((uVar21 & 0xff) * local_28) >> 8;
  }
  iVar20 = iVar20 + iVar15;
  iVar22 = iVar22 + iVar13;
  puVar18 = puVar18 + 1;
LAB_007ab685:
  uVar21 = *(uint *)((iVar20 >> 0x12 & iVar3 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                    iVar2);
  if (uVar21 != uVar6) {
    *puVar18 = (((int)((uVar21 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
               (int)((uVar21 >> 8 & 0xff) * local_2c) >> 8) << 8 |
               (int)((uVar21 & 0xff) * local_28) >> 8;
  }
  iVar20 = iVar20 + iVar15;
  iVar22 = iVar22 + iVar13;
  puVar18 = puVar18 + 1;
LAB_007ab739:
  uVar21 = *(uint *)((iVar20 >> 0x12 & iVar3 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                    iVar2);
  if (uVar21 != uVar6) {
    *puVar18 = (((int)((uVar21 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
               (int)((uVar21 >> 8 & 0xff) * local_2c) >> 8) << 8 |
               (int)((uVar21 & 0xff) * local_28) >> 8;
  }
  iVar20 = iVar20 + iVar15;
  iVar22 = iVar22 + iVar13;
  puVar18 = puVar18 + 1;
LAB_007ab7ed:
  uVar4 = *(uint *)((iVar20 >> 0x12 & iVar3 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                   iVar2);
  if (uVar4 != uVar6) {
    *puVar18 = (((int)((uVar4 >> 0x10) * local_30) >> 8 & 0xffffU) << 8 |
               (int)((uVar4 >> 8 & 0xff) * local_2c) >> 8) << 8 |
               (int)((uVar4 & 0xff) * local_28) >> 8;
  }
switchD_007ab399_default:
  return;
}


