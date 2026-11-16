
/* ==== FUN_0061d700 @ 0061d700 ==== 
 * signature: undefined __thiscall FUN_0061d700(void * this, int param_1, int param_2)
 * body: 0061d700-0061dc58
 */

void __thiscall FUN_0061d700(void *this,int param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  
  iVar4 = *(int *)((int)this + 0x10);
  iVar5 = *(int *)((int)this + 0x14);
  uVar6 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar23 = __ftol();
  lVar24 = __ftol();
  uVar21 = (int)lVar24 - (int)lVar23;
  if (uVar21 == 0) {
    return;
  }
  sVar2 = *(short *)((int)this + 0xc);
  iVar17 = *(int *)(param_1 + 0x18);
  psVar16 = (short *)(*(int *)this + (int)lVar23 * 2);
  iVar18 = *(int *)(param_1 + 0x1c);
  iVar14 = *(int *)(param_1 + 0x20);
  iVar8 = ((*(int *)(param_2 + 0x18) - iVar17) / (int)uVar21) * 8;
  iVar9 = ((*(int *)(param_2 + 0x1c) - iVar18) / (int)uVar21) * 8;
  psVar1 = psVar16 + (uVar21 & 0xfffffff8);
  iVar19 = ((*(int *)(param_2 + 0x20) - iVar14) / (int)uVar21) * 8;
  bVar13 = (byte)uVar7;
  iVar20 = iVar17 / (iVar14 >> 9) << 0x12;
  iVar22 = iVar18 / (iVar14 >> 9) << 0x12;
  while( true ) {
    if (psVar16 == psVar1) break;
    iVar17 = iVar17 + iVar8;
    iVar18 = iVar18 + iVar9;
    iVar14 = iVar14 + iVar19;
    iVar10 = (iVar17 / (iVar14 >> 9)) * 0x40000;
    iVar11 = (iVar18 / (iVar14 >> 9)) * 0x40000;
    iVar12 = iVar10 - iVar20 >> 3;
    iVar15 = iVar11 - iVar22 >> 3;
    sVar3 = *(short *)((iVar5 * 2 & iVar20 >> 0x13 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) +
                      iVar4);
    if (sVar3 != sVar2) {
      *psVar16 = sVar3;
    }
    sVar3 = *(short *)((iVar5 * 2 & iVar20 + iVar12 >> 0x13 |
                       (iVar22 + iVar15 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
    if (sVar3 != sVar2) {
      psVar16[1] = sVar3;
    }
    iVar20 = iVar20 + iVar12 + iVar12;
    iVar22 = iVar22 + iVar15 + iVar15;
    sVar3 = *(short *)((iVar5 * 2 & iVar20 >> 0x13 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) +
                      iVar4);
    if (sVar3 != sVar2) {
      psVar16[2] = sVar3;
    }
    iVar20 = iVar20 + iVar12;
    iVar22 = iVar22 + iVar15;
    sVar3 = *(short *)((iVar5 * 2 & iVar20 >> 0x13 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) +
                      iVar4);
    if (sVar3 != sVar2) {
      psVar16[3] = sVar3;
    }
    iVar20 = iVar20 + iVar12;
    iVar22 = iVar22 + iVar15;
    sVar3 = *(short *)((iVar5 * 2 & iVar20 >> 0x13 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) +
                      iVar4);
    if (sVar3 != sVar2) {
      psVar16[4] = sVar3;
    }
    iVar20 = iVar20 + iVar12;
    iVar22 = iVar22 + iVar15;
    sVar3 = *(short *)((iVar5 * 2 & iVar20 >> 0x13 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) +
                      iVar4);
    if (sVar3 != sVar2) {
      psVar16[5] = sVar3;
    }
    iVar20 = iVar20 + iVar12;
    iVar22 = iVar22 + iVar15;
    sVar3 = *(short *)((iVar5 * 2 & iVar20 >> 0x13 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) +
                      iVar4);
    if (sVar3 != sVar2) {
      psVar16[6] = sVar3;
    }
    sVar3 = *(short *)((iVar12 + iVar20 >> 0x13 & iVar5 * 2 |
                       (iVar15 + iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
    if (sVar3 != sVar2) {
      psVar16[7] = sVar3;
    }
    psVar16 = psVar16 + 8;
    iVar20 = iVar10;
    iVar22 = iVar11;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar14 = (int)(iVar14 + (iVar19 >> 3) * uVar21) >> 9;
  iVar17 = (((int)((iVar8 >> 3) * uVar21 + iVar17) / iVar14) * 0x40000 - iVar20) / (int)uVar21;
  iVar18 = (((int)((iVar9 >> 3) * uVar21 + iVar18) / iVar14) * 0x40000 - iVar22) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_0061dc21;
  case 2:
    goto LAB_0061dbdd;
  case 3:
    goto LAB_0061db99;
  case 4:
    goto LAB_0061db55;
  case 5:
    goto LAB_0061db11;
  case 6:
    break;
  case 7:
    sVar3 = *(short *)((iVar5 * 2 & iVar20 >> 0x13 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) +
                      iVar4);
    if (sVar3 != sVar2) {
      *psVar16 = sVar3;
    }
    iVar22 = iVar22 + iVar18;
    iVar20 = iVar20 + iVar17;
    psVar16 = psVar16 + 1;
    break;
  default:
    goto switchD_0061da7a_default;
  }
  sVar3 = *(short *)((iVar5 * 2 & iVar20 >> 0x13 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) +
                    iVar4);
  if (sVar3 != sVar2) {
    *psVar16 = sVar3;
  }
  iVar22 = iVar22 + iVar18;
  iVar20 = iVar20 + iVar17;
  psVar16 = psVar16 + 1;
LAB_0061db11:
  sVar3 = *(short *)((iVar5 * 2 & iVar20 >> 0x13 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) +
                    iVar4);
  if (sVar3 != sVar2) {
    *psVar16 = sVar3;
  }
  iVar22 = iVar22 + iVar18;
  iVar20 = iVar20 + iVar17;
  psVar16 = psVar16 + 1;
LAB_0061db55:
  sVar3 = *(short *)((iVar5 * 2 & iVar20 >> 0x13 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) +
                    iVar4);
  if (sVar3 != sVar2) {
    *psVar16 = sVar3;
  }
  iVar22 = iVar22 + iVar18;
  iVar20 = iVar20 + iVar17;
  psVar16 = psVar16 + 1;
LAB_0061db99:
  sVar3 = *(short *)((iVar5 * 2 & iVar20 >> 0x13 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) +
                    iVar4);
  if (sVar3 != sVar2) {
    *psVar16 = sVar3;
  }
  iVar22 = iVar22 + iVar18;
  iVar20 = iVar20 + iVar17;
  psVar16 = psVar16 + 1;
LAB_0061dbdd:
  sVar3 = *(short *)((iVar5 * 2 & iVar20 >> 0x13 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) +
                    iVar4);
  if (sVar3 != sVar2) {
    *psVar16 = sVar3;
  }
  iVar22 = iVar22 + iVar18;
  iVar20 = iVar20 + iVar17;
  psVar16 = psVar16 + 1;
LAB_0061dc21:
  sVar3 = *(short *)((iVar5 * 2 & iVar20 >> 0x13 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) +
                    iVar4);
  if (sVar3 != sVar2) {
    *psVar16 = sVar3;
  }
switchD_0061da7a_default:
  return;
}


