
/* ==== FUN_007baa80 @ 007baa80 ==== 
 * signature: undefined __thiscall FUN_007baa80(void * this, uint param_1, int param_2)
 * body: 007baa80-007bbaa6
 */

void __thiscall FUN_007baa80(void *this,uint param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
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
  byte bVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  uint uVar24;
  longlong lVar25;
  longlong lVar26;
  uint local_3c;
  
  uVar7 = param_1;
  iVar2 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0x14);
  uVar4 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar25 = __ftol();
  lVar26 = __ftol();
  uVar19 = (int)lVar26 - (int)lVar25;
  if (uVar19 == 0) {
    return;
  }
  uVar6 = *(uint *)((int)this + 0xc);
  uVar24 = (uint)*(ushort *)((int)this + 0x20);
  param_1 = (uint)*(ushort *)((int)this + 0x22);
  local_3c = (uint)*(ushort *)((int)this + 0x24);
  iVar11 = *(int *)(uVar7 + 0x1c);
  puVar23 = (uint *)(*(int *)this + (int)lVar25 * 4);
  iVar18 = *(int *)(uVar7 + 0x18);
  iVar17 = *(int *)(uVar7 + 0x20);
  iVar9 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar19) * 8;
  iVar10 = ((*(int *)(param_2 + 0x1c) - iVar11) / (int)uVar19) * 8;
  puVar1 = puVar23 + (uVar19 & 0xfffffff8);
  iVar21 = ((*(int *)(param_2 + 0x20) - iVar17) / (int)uVar19) * 8;
  bVar16 = (byte)uVar5;
  param_2 = iVar18 / (iVar17 >> 9) << 0x12;
  iVar20 = iVar11 / (iVar17 >> 9) << 0x12;
  while( true ) {
    if (puVar23 == puVar1) break;
    iVar18 = iVar18 + iVar9;
    iVar11 = iVar11 + iVar10;
    iVar17 = iVar17 + iVar21;
    iVar12 = (iVar18 / (iVar17 >> 9)) * 0x40000;
    iVar13 = (iVar11 / (iVar17 >> 9)) * 0x40000;
    iVar14 = iVar12 - param_2 >> 3;
    iVar15 = iVar13 - iVar20 >> 3;
    uVar7 = *(uint *)((param_2 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      uVar8 = *puVar23;
      *puVar23 = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
                 (uVar8 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
                 (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
    }
    uVar7 = *(uint *)((param_2 + iVar14 >> 0x12 & iVar3 * 4 |
                      (iVar20 + iVar15 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar2);
    if (uVar7 != uVar6) {
      uVar8 = puVar23[1];
      puVar23[1] = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
                   (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
    }
    iVar22 = param_2 + iVar14 + iVar14;
    iVar20 = iVar20 + iVar15 + iVar15;
    uVar7 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      uVar8 = puVar23[2];
      puVar23[2] = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
                   (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
    }
    iVar22 = iVar22 + iVar14;
    iVar20 = iVar20 + iVar15;
    uVar7 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      uVar8 = puVar23[3];
      puVar23[3] = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
                   (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
    }
    iVar22 = iVar22 + iVar14;
    iVar20 = iVar20 + iVar15;
    uVar7 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      uVar8 = puVar23[4];
      puVar23[4] = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
                   (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
    }
    iVar22 = iVar22 + iVar14;
    iVar20 = iVar20 + iVar15;
    uVar7 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      uVar8 = puVar23[5];
      puVar23[5] = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
                   (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
    }
    iVar22 = iVar22 + iVar14;
    iVar20 = iVar20 + iVar15;
    uVar7 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      uVar8 = puVar23[6];
      puVar23[6] = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
                   (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
    }
    uVar7 = *(uint *)((iVar14 + iVar22 >> 0x12 & iVar3 * 4 |
                      (iVar15 + iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar2);
    if (uVar7 != uVar6) {
      uVar8 = puVar23[7];
      puVar23[7] = (((uVar8 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
                   (uVar8 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
    }
    puVar23 = puVar23 + 8;
    param_2 = iVar12;
    iVar20 = iVar13;
  }
  uVar19 = uVar19 & 7;
  if (uVar19 == 0) {
    return;
  }
  iVar17 = (int)(iVar17 + (iVar21 >> 3) * uVar19) >> 9;
  iVar18 = (((int)((iVar9 >> 3) * uVar19 + iVar18) / iVar17) * 0x40000 - param_2) / (int)uVar19;
  iVar11 = (((int)((iVar10 >> 3) * uVar19 + iVar11) / iVar17) * 0x40000 - iVar20) / (int)uVar19;
  switch(uVar19) {
  case 1:
    goto LAB_007bb9d7;
  case 2:
    goto LAB_007bb8da;
  case 3:
    goto LAB_007bb7d9;
  case 4:
    goto LAB_007bb6d8;
  case 5:
    break;
  case 7:
    uVar7 = *(uint *)((param_2 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      uVar19 = *puVar23;
      *puVar23 = (((uVar19 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
                 (uVar19 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
                 (uVar19 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
    }
    param_2 = iVar18 + param_2;
    iVar20 = iVar11 + iVar20;
    puVar23 = puVar23 + 1;
  case 6:
    uVar7 = *(uint *)((param_2 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) +
                     iVar2);
    if (uVar7 != uVar6) {
      uVar19 = *puVar23;
      *puVar23 = (((uVar19 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
                 (uVar19 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
                 (uVar19 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
    }
    param_2 = param_2 + iVar18;
    iVar20 = iVar20 + iVar11;
    puVar23 = puVar23 + 1;
    break;
  default:
    goto switchD_007bb3ca_default;
  }
  uVar7 = *(uint *)((param_2 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) +
                   iVar2);
  if (uVar7 != uVar6) {
    uVar19 = *puVar23;
    *puVar23 = (((uVar19 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
               (uVar19 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
               (uVar19 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
  }
  param_2 = param_2 + iVar18;
  iVar20 = iVar20 + iVar11;
  puVar23 = puVar23 + 1;
LAB_007bb6d8:
  uVar7 = *(uint *)((param_2 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) +
                   iVar2);
  if (uVar7 != uVar6) {
    uVar19 = *puVar23;
    *puVar23 = (((uVar19 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
               (uVar19 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
               (uVar19 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
  }
  param_2 = param_2 + iVar18;
  iVar20 = iVar20 + iVar11;
  puVar23 = puVar23 + 1;
LAB_007bb7d9:
  uVar7 = *(uint *)((param_2 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) +
                   iVar2);
  if (uVar7 != uVar6) {
    uVar19 = *puVar23;
    *puVar23 = (((uVar19 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
               (uVar19 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
               (uVar19 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
  }
  param_2 = param_2 + iVar18;
  iVar20 = iVar20 + iVar11;
  puVar23 = puVar23 + 1;
LAB_007bb8da:
  uVar7 = *(uint *)((param_2 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) +
                   iVar2);
  if (uVar7 != uVar6) {
    uVar19 = *puVar23;
    *puVar23 = (((uVar19 >> 0x10) + ((int)((uVar7 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
               (uVar19 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
               (uVar19 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
  }
  param_2 = param_2 + iVar18;
  iVar20 = iVar20 + iVar11;
  puVar23 = puVar23 + 1;
LAB_007bb9d7:
  uVar4 = *(uint *)((param_2 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) +
                   iVar2);
  if (uVar4 != uVar6) {
    uVar7 = *puVar23;
    *puVar23 = (((uVar7 >> 0x10) + ((int)((uVar4 >> 0x10) * uVar24) >> 8 & 0xffffU) >> 1) << 8 |
               (uVar7 >> 8 & 0xff) + ((int)((uVar4 >> 8 & 0xff) * param_1) >> 8) >> 1) << 8 |
               (uVar7 & 0xff) + ((int)((uVar4 & 0xff) * local_3c) >> 8) >> 1;
  }
switchD_007bb3ca_default:
  return;
}


