
/* ==== FUN_007880a0 @ 007880a0 ==== 
 * signature: undefined __thiscall FUN_007880a0(void * this, uint param_1, int param_2)
 * body: 007880a0-00788fc4
 */

void __thiscall FUN_007880a0(void *this,uint param_1,int param_2)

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
  int iVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  uint local_4c;
  uint local_3c;
  
  uVar6 = param_1;
  iVar2 = *(int *)((int)this + 0xc);
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar24 = __ftol();
  lVar25 = __ftol();
  uVar21 = (int)lVar25 - (int)lVar24;
  if (uVar21 == 0) {
    return;
  }
  param_1 = (uint)*(ushort *)((int)this + 0x1c);
  local_4c = (uint)*(ushort *)((int)this + 0x1e);
  iVar17 = *(int *)(uVar6 + 0x1c);
  local_3c = (uint)*(ushort *)((int)this + 0x20);
  iVar15 = *(int *)(uVar6 + 0x20);
  puVar1 = (uint *)(*(int *)this + (int)lVar24 * 4);
  iVar19 = *(int *)(uVar6 + 0x18);
  iVar8 = ((*(int *)(param_2 + 0x18) - iVar19) / (int)uVar21) * 8;
  iVar9 = ((*(int *)(param_2 + 0x1c) - iVar17) / (int)uVar21) * 8;
  iVar10 = ((*(int *)(param_2 + 0x20) - iVar15) / (int)uVar21) * 8;
  bVar14 = (byte)uVar5;
  puVar20 = puVar1;
  iVar18 = iVar19 / (iVar15 >> 9) << 0x12;
  iVar23 = iVar17 / (iVar15 >> 9) << 0x12;
  while( true ) {
    if (puVar20 == puVar1 + (uVar21 & 0xfffffff8)) break;
    iVar19 = iVar19 + iVar8;
    iVar17 = iVar17 + iVar9;
    iVar15 = iVar15 + iVar10;
    iVar11 = (iVar19 / (iVar15 >> 9)) * 0x40000;
    iVar12 = (iVar17 / (iVar15 >> 9)) * 0x40000;
    iVar16 = iVar12 - iVar23 >> 3;
    iVar13 = iVar11 - iVar18 >> 3;
    uVar6 = *(uint *)((iVar18 >> 0x12 & iVar3 << 2 | (iVar23 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                     iVar2);
    uVar7 = *puVar20;
    *puVar20 = (((uVar7 >> 0x10) + ((int)((uVar6 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
               (uVar7 >> 8 & 0xff) + ((int)((uVar6 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
               (uVar7 & 0xff) + ((int)((uVar6 & 0xff) * local_3c) >> 8) >> 1;
    iVar22 = iVar18 + iVar13 + iVar13;
    uVar6 = *(uint *)((iVar18 + iVar13 >> 0x12 & iVar3 << 2 |
                      (iVar23 + iVar16 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
    uVar7 = puVar20[1];
    iVar18 = iVar23 + iVar16 + iVar16;
    puVar20[1] = (((uVar7 >> 0x10) + ((int)((uVar6 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
                 (uVar7 >> 8 & 0xff) + ((int)((uVar6 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
                 (uVar7 & 0xff) + ((int)((uVar6 & 0xff) * local_3c) >> 8) >> 1;
    iVar23 = iVar22 + iVar13;
    uVar6 = *(uint *)((iVar22 >> 0x12 & iVar3 << 2 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                     iVar2);
    uVar7 = puVar20[2];
    iVar18 = iVar18 + iVar16;
    puVar20[2] = (((uVar7 >> 0x10) + ((int)((uVar6 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
                 (uVar7 >> 8 & 0xff) + ((int)((uVar6 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
                 (uVar7 & 0xff) + ((int)((uVar6 & 0xff) * local_3c) >> 8) >> 1;
    uVar6 = *(uint *)((iVar23 >> 0x12 & iVar3 << 2 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                     iVar2);
    uVar7 = puVar20[3];
    iVar23 = iVar23 + iVar13;
    iVar18 = iVar18 + iVar16;
    puVar20[3] = (((uVar7 >> 0x10) + ((int)((uVar6 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
                 (uVar7 >> 8 & 0xff) + ((int)((uVar6 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
                 (uVar7 & 0xff) + ((int)((uVar6 & 0xff) * local_3c) >> 8) >> 1;
    uVar6 = *(uint *)((iVar23 >> 0x12 & iVar3 << 2 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                     iVar2);
    uVar7 = puVar20[4];
    iVar23 = iVar23 + iVar13;
    iVar18 = iVar18 + iVar16;
    puVar20[4] = (((uVar7 >> 0x10) + ((int)((uVar6 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
                 (uVar7 >> 8 & 0xff) + ((int)((uVar6 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
                 (uVar7 & 0xff) + ((int)((uVar6 & 0xff) * local_3c) >> 8) >> 1;
    uVar6 = *(uint *)((iVar23 >> 0x12 & iVar3 << 2 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                     iVar2);
    uVar7 = puVar20[5];
    iVar23 = iVar23 + iVar13;
    iVar18 = iVar18 + iVar16;
    puVar20[5] = (((uVar7 >> 0x10) + ((int)((uVar6 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
                 (uVar7 >> 8 & 0xff) + ((int)((uVar6 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
                 (uVar7 & 0xff) + ((int)((uVar6 & 0xff) * local_3c) >> 8) >> 1;
    uVar6 = *(uint *)((iVar23 >> 0x12 & iVar3 << 2 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                     iVar2);
    uVar7 = puVar20[6];
    puVar20[6] = (((uVar7 >> 0x10) + ((int)((uVar6 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
                 (uVar7 >> 8 & 0xff) + ((int)((uVar6 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
                 (uVar7 & 0xff) + ((int)((uVar6 & 0xff) * local_3c) >> 8) >> 1;
    uVar6 = puVar20[7];
    uVar7 = *(uint *)((iVar13 + iVar23 >> 0x12 & iVar3 * 4 |
                      (iVar16 + iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
    puVar20[7] = (((uVar6 >> 0x10) + ((int)((uVar7 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
                 (uVar6 >> 8 & 0xff) + ((int)((uVar7 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
                 (uVar6 & 0xff) + ((int)((uVar7 & 0xff) * local_3c) >> 8) >> 1;
    puVar20 = puVar20 + 8;
    iVar18 = iVar11;
    iVar23 = iVar12;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar10 = (int)(iVar15 + (iVar10 >> 3) * uVar21) >> 9;
  iVar15 = (((int)((iVar8 >> 3) * uVar21 + iVar19) / iVar10) * 0x40000 - iVar18) / (int)uVar21;
  iVar17 = (((int)((iVar9 >> 3) * uVar21 + iVar17) / iVar10) * 0x40000 - iVar23) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_00788f03;
  case 2:
    goto LAB_00788e0c;
  case 3:
    goto LAB_00788d25;
  case 4:
    goto LAB_00788c3e;
  case 5:
    goto LAB_00788b57;
  case 6:
    break;
  case 7:
    uVar6 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                     iVar2);
    uVar21 = *puVar20;
    iVar18 = iVar18 + iVar15;
    *puVar20 = (((uVar21 >> 0x10) + ((int)((uVar6 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
               (uVar21 >> 8 & 0xff) + ((int)((uVar6 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
               (uVar21 & 0xff) + ((int)((uVar6 & 0xff) * local_3c) >> 8) >> 1;
    iVar23 = iVar23 + iVar17;
    puVar20 = puVar20 + 1;
    break;
  default:
    goto switchD_00788980_default;
  }
  uVar6 = *puVar20;
  uVar21 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                    iVar2);
  *puVar20 = (((uVar6 >> 0x10) + ((int)((uVar21 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar6 >> 8 & 0xff) + ((int)((uVar21 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
             (uVar6 & 0xff) + ((int)((uVar21 & 0xff) * local_3c) >> 8) >> 1;
  iVar18 = iVar18 + iVar15;
  iVar23 = iVar23 + iVar17;
  puVar20 = puVar20 + 1;
LAB_00788b57:
  uVar6 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                   iVar2);
  uVar21 = *puVar20;
  *puVar20 = (((uVar21 >> 0x10) + ((int)((uVar6 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar21 >> 8 & 0xff) + ((int)((uVar6 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
             (uVar21 & 0xff) + ((int)((uVar6 & 0xff) * local_3c) >> 8) >> 1;
  iVar18 = iVar18 + iVar15;
  iVar23 = iVar23 + iVar17;
  puVar20 = puVar20 + 1;
LAB_00788c3e:
  uVar6 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                   iVar2);
  uVar21 = *puVar20;
  *puVar20 = (((uVar21 >> 0x10) + ((int)((uVar6 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar21 >> 8 & 0xff) + ((int)((uVar6 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
             (uVar21 & 0xff) + ((int)((uVar6 & 0xff) * local_3c) >> 8) >> 1;
  iVar18 = iVar18 + iVar15;
  iVar23 = iVar23 + iVar17;
  puVar20 = puVar20 + 1;
LAB_00788d25:
  uVar6 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                   iVar2);
  uVar21 = *puVar20;
  *puVar20 = (((uVar21 >> 0x10) + ((int)((uVar6 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar21 >> 8 & 0xff) + ((int)((uVar6 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
             (uVar21 & 0xff) + ((int)((uVar6 & 0xff) * local_3c) >> 8) >> 1;
  iVar18 = iVar18 + iVar15;
  iVar23 = iVar23 + iVar17;
  puVar20 = puVar20 + 1;
LAB_00788e0c:
  uVar6 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                   iVar2);
  uVar21 = *puVar20;
  *puVar20 = (((uVar21 >> 0x10) + ((int)((uVar6 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar21 >> 8 & 0xff) + ((int)((uVar6 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
             (uVar21 & 0xff) + ((int)((uVar6 & 0xff) * local_3c) >> 8) >> 1;
  iVar18 = iVar18 + iVar15;
  iVar23 = iVar23 + iVar17;
  puVar20 = puVar20 + 1;
LAB_00788f03:
  uVar6 = *puVar20;
  uVar4 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                   iVar2);
  *puVar20 = (((uVar6 >> 0x10) + ((int)((uVar4 >> 0x10) * param_1) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar6 >> 8 & 0xff) + ((int)((uVar4 >> 8 & 0xff) * local_4c) >> 8) >> 1) << 8 |
             (uVar6 & 0xff) + ((int)((uVar4 & 0xff) * local_3c) >> 8) >> 1;
switchD_00788980_default:
  return;
}


