
/* ==== FUN_007a8f40 @ 007a8f40 ==== 
 * signature: undefined __thiscall FUN_007a8f40(void * this, int param_1, int param_2)
 * body: 007a8f40-007a948b
 */

void __thiscall FUN_007a8f40(void *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  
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
  iVar6 = *(int *)((int)this + 0xc);
  iVar16 = *(int *)(param_1 + 0x18);
  piVar15 = (int *)(*(int *)this + (int)lVar23 * 4);
  iVar17 = *(int *)(param_1 + 0x1c);
  iVar13 = *(int *)(param_1 + 0x20);
  iVar7 = ((*(int *)(param_2 + 0x18) - iVar16) / (int)uVar21) * 8;
  iVar8 = ((*(int *)(param_2 + 0x1c) - iVar17) / (int)uVar21) * 8;
  piVar1 = piVar15 + (uVar21 & 0xfffffff8);
  iVar18 = ((*(int *)(param_2 + 0x20) - iVar13) / (int)uVar21) * 8;
  bVar12 = (byte)uVar5;
  iVar20 = iVar16 / (iVar13 >> 9) << 0x12;
  iVar22 = iVar17 / (iVar13 >> 9) << 0x12;
  while( true ) {
    if (piVar15 == piVar1) break;
    iVar16 = iVar16 + iVar7;
    iVar17 = iVar17 + iVar8;
    iVar13 = iVar13 + iVar18;
    iVar9 = (iVar16 / (iVar13 >> 9)) * 0x40000;
    iVar10 = (iVar17 / (iVar13 >> 9)) * 0x40000;
    iVar11 = iVar9 - iVar20 >> 3;
    iVar14 = iVar10 - iVar22 >> 3;
    iVar19 = *(int *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                     iVar2);
    if (iVar19 != iVar6) {
      *piVar15 = iVar19;
    }
    iVar19 = *(int *)((iVar20 + iVar11 >> 0x12 & iVar3 << 2 |
                      (iVar22 + iVar14 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar2);
    if (iVar19 != iVar6) {
      piVar15[1] = iVar19;
    }
    iVar19 = iVar20 + iVar11 + iVar11;
    iVar22 = iVar22 + iVar14 + iVar14;
    iVar20 = *(int *)((iVar19 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                     iVar2);
    if (iVar20 != iVar6) {
      piVar15[2] = iVar20;
    }
    iVar19 = iVar19 + iVar11;
    iVar22 = iVar22 + iVar14;
    iVar20 = *(int *)((iVar19 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                     iVar2);
    if (iVar20 != iVar6) {
      piVar15[3] = iVar20;
    }
    iVar19 = iVar19 + iVar11;
    iVar22 = iVar22 + iVar14;
    iVar20 = *(int *)((iVar19 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                     iVar2);
    if (iVar20 != iVar6) {
      piVar15[4] = iVar20;
    }
    iVar19 = iVar19 + iVar11;
    iVar22 = iVar22 + iVar14;
    iVar20 = *(int *)((iVar19 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                     iVar2);
    if (iVar20 != iVar6) {
      piVar15[5] = iVar20;
    }
    iVar19 = iVar19 + iVar11;
    iVar22 = iVar22 + iVar14;
    iVar20 = *(int *)((iVar19 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                     iVar2);
    if (iVar20 != iVar6) {
      piVar15[6] = iVar20;
    }
    iVar20 = *(int *)((iVar11 + iVar19 >> 0x12 & iVar3 << 2 |
                      (iVar14 + iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar2);
    if (iVar20 != iVar6) {
      piVar15[7] = iVar20;
    }
    piVar15 = piVar15 + 8;
    iVar20 = iVar9;
    iVar22 = iVar10;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar13 = (int)(iVar13 + (iVar18 >> 3) * uVar21) >> 9;
  iVar16 = (((int)((iVar7 >> 3) * uVar21 + iVar16) / iVar13) * 0x40000 - iVar20) / (int)uVar21;
  iVar17 = (((int)((iVar8 >> 3) * uVar21 + iVar17) / iVar13) * 0x40000 - iVar22) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_007a9450;
  case 2:
    goto LAB_007a940d;
  case 3:
    goto LAB_007a93ca;
  case 4:
    goto LAB_007a9387;
  case 5:
    goto LAB_007a9344;
  case 6:
    break;
  case 7:
    iVar13 = *(int *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                     iVar2);
    if (iVar13 != iVar6) {
      *piVar15 = iVar13;
    }
    iVar20 = iVar20 + iVar16;
    iVar22 = iVar22 + iVar17;
    piVar15 = piVar15 + 1;
    break;
  default:
    goto switchD_007a92b3_default;
  }
  iVar13 = *(int *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                   iVar2);
  if (iVar13 != iVar6) {
    *piVar15 = iVar13;
  }
  iVar20 = iVar20 + iVar16;
  iVar22 = iVar22 + iVar17;
  piVar15 = piVar15 + 1;
LAB_007a9344:
  iVar13 = *(int *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                   iVar2);
  if (iVar13 != iVar6) {
    *piVar15 = iVar13;
  }
  iVar20 = iVar20 + iVar16;
  iVar22 = iVar22 + iVar17;
  piVar15 = piVar15 + 1;
LAB_007a9387:
  iVar13 = *(int *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                   iVar2);
  if (iVar13 != iVar6) {
    *piVar15 = iVar13;
  }
  iVar20 = iVar20 + iVar16;
  iVar22 = iVar22 + iVar17;
  piVar15 = piVar15 + 1;
LAB_007a93ca:
  iVar13 = *(int *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                   iVar2);
  if (iVar13 != iVar6) {
    *piVar15 = iVar13;
  }
  iVar20 = iVar20 + iVar16;
  iVar22 = iVar22 + iVar17;
  piVar15 = piVar15 + 1;
LAB_007a940d:
  iVar13 = *(int *)((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                   iVar2);
  if (iVar13 != iVar6) {
    *piVar15 = iVar13;
  }
  iVar20 = iVar20 + iVar16;
  iVar22 = iVar22 + iVar17;
  piVar15 = piVar15 + 1;
LAB_007a9450:
  iVar2 = *(int *)((iVar20 >> 0x12 & iVar3 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                  iVar2);
  if (iVar2 != iVar6) {
    *piVar15 = iVar2;
  }
switchD_007a92b3_default:
  return;
}


