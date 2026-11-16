
/* ==== FUN_00560e00 @ 00560e00 ==== 
 * signature: undefined __thiscall FUN_00560e00(void * this, int param_1, int param_2)
 * body: 00560e00-005612e1
 */

void __thiscall FUN_00560e00(void *this,int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  char *pcVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  uVar6 = *(uint *)((int)this + 0x14);
  lVar23 = __ftol();
  lVar24 = __ftol();
  uVar20 = (int)lVar24 - (int)lVar23;
  if (uVar20 == 0) {
    return;
  }
  cVar1 = *(char *)((int)this + 0xc);
  pcVar17 = (char *)((int)lVar23 + *(int *)this);
  iVar14 = *(int *)(param_1 + 0x1c);
  iVar15 = *(int *)(param_1 + 0x18);
  iVar13 = *(int *)(param_1 + 0x20);
  iVar7 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar20) * 8;
  iVar8 = ((*(int *)(param_2 + 0x1c) - iVar14) / (int)uVar20) * 8;
  pcVar21 = pcVar17 + (uVar20 & 0xfffffff8);
  iVar18 = ((*(int *)(param_2 + 0x20) - iVar13) / (int)uVar20) * 8;
  bVar12 = (byte)uVar5;
  iVar19 = iVar15 / (iVar13 >> 9) << 0x12;
  iVar22 = iVar14 / (iVar13 >> 9) << 0x12;
  while( true ) {
    if (pcVar17 == pcVar21) break;
    iVar15 = iVar15 + iVar7;
    iVar14 = iVar14 + iVar8;
    iVar13 = iVar13 + iVar18;
    iVar9 = (iVar15 / (iVar13 >> 9)) * 0x40000;
    iVar10 = (iVar14 / (iVar13 >> 9)) * 0x40000;
    iVar11 = iVar9 - iVar19 >> 3;
    cVar2 = *(char *)(((iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) | iVar19 >> 0x14 & uVar6) + iVar3
                     );
    iVar16 = iVar10 - iVar22 >> 3;
    if (cVar2 != cVar1) {
      *pcVar17 = cVar2;
    }
    cVar2 = *(char *)(((iVar22 + iVar16 >> 0x14 & uVar4) << (bVar12 & 0x1f) |
                      iVar19 + iVar11 >> 0x14 & uVar6) + iVar3);
    if (cVar2 != cVar1) {
      pcVar17[1] = cVar2;
    }
    iVar22 = iVar22 + iVar16 + iVar16;
    iVar19 = iVar19 + iVar11 + iVar11;
    cVar2 = *(char *)(((iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) | iVar19 >> 0x14 & uVar6) + iVar3
                     );
    if (cVar2 != cVar1) {
      pcVar17[2] = cVar2;
    }
    iVar22 = iVar22 + iVar16;
    iVar19 = iVar19 + iVar11;
    cVar2 = *(char *)(((iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) | iVar19 >> 0x14 & uVar6) + iVar3
                     );
    if (cVar2 != cVar1) {
      pcVar17[3] = cVar2;
    }
    iVar22 = iVar22 + iVar16;
    iVar19 = iVar19 + iVar11;
    cVar2 = *(char *)(((iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) | iVar19 >> 0x14 & uVar6) + iVar3
                     );
    if (cVar2 != cVar1) {
      pcVar17[4] = cVar2;
    }
    iVar22 = iVar22 + iVar16;
    iVar19 = iVar19 + iVar11;
    cVar2 = *(char *)(((iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) | iVar19 >> 0x14 & uVar6) + iVar3
                     );
    if (cVar2 != cVar1) {
      pcVar17[5] = cVar2;
    }
    iVar22 = iVar22 + iVar16;
    iVar19 = iVar19 + iVar11;
    cVar2 = *(char *)(((iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) | iVar19 >> 0x14 & uVar6) + iVar3
                     );
    if (cVar2 != cVar1) {
      pcVar17[6] = cVar2;
    }
    cVar2 = *(char *)(((iVar16 + iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) |
                      iVar11 + iVar19 >> 0x14 & uVar6) + iVar3);
    if (cVar2 != cVar1) {
      pcVar17[7] = cVar2;
    }
    pcVar17 = pcVar17 + 8;
    iVar19 = iVar9;
    iVar22 = iVar10;
  }
  uVar20 = uVar20 & 7;
  if (uVar20 == 0) {
    return;
  }
  iVar13 = (int)(iVar13 + (iVar18 >> 3) * uVar20) >> 9;
  iVar15 = (((int)((iVar7 >> 3) * uVar20 + iVar15) / iVar13) * 0x40000 - iVar19) / (int)uVar20;
  iVar14 = (((int)((iVar8 >> 3) * uVar20 + iVar14) / iVar13) * 0x40000 - iVar22) / (int)uVar20;
  switch(uVar20) {
  case 1:
    goto LAB_005612b1;
  case 2:
    goto LAB_00561278;
  case 3:
    goto LAB_0056123f;
  case 4:
    goto LAB_00561206;
  case 5:
    goto LAB_005611cd;
  case 6:
    break;
  case 7:
    cVar2 = *(char *)(((iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) | iVar19 >> 0x14 & uVar6) + iVar3
                     );
    if (cVar2 != cVar1) {
      *pcVar17 = cVar2;
    }
    iVar22 = iVar22 + iVar14;
    iVar19 = iVar19 + iVar15;
    pcVar17 = pcVar17 + 1;
    break;
  default:
    goto switchD_0056114b_default;
  }
  cVar2 = *(char *)(((iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) | iVar19 >> 0x14 & uVar6) + iVar3);
  if (cVar2 != cVar1) {
    *pcVar17 = cVar2;
  }
  iVar22 = iVar22 + iVar14;
  iVar19 = iVar19 + iVar15;
  pcVar17 = pcVar17 + 1;
LAB_005611cd:
  cVar2 = *(char *)(((iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) | iVar19 >> 0x14 & uVar6) + iVar3);
  if (cVar2 != cVar1) {
    *pcVar17 = cVar2;
  }
  iVar22 = iVar22 + iVar14;
  iVar19 = iVar19 + iVar15;
  pcVar17 = pcVar17 + 1;
LAB_00561206:
  cVar2 = *(char *)(((iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) | iVar19 >> 0x14 & uVar6) + iVar3);
  if (cVar2 != cVar1) {
    *pcVar17 = cVar2;
  }
  iVar22 = iVar22 + iVar14;
  iVar19 = iVar19 + iVar15;
  pcVar17 = pcVar17 + 1;
LAB_0056123f:
  cVar2 = *(char *)(((iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) | iVar19 >> 0x14 & uVar6) + iVar3);
  if (cVar2 != cVar1) {
    *pcVar17 = cVar2;
  }
  iVar22 = iVar22 + iVar14;
  iVar19 = iVar19 + iVar15;
  pcVar17 = pcVar17 + 1;
LAB_00561278:
  cVar2 = *(char *)(((iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) | iVar19 >> 0x14 & uVar6) + iVar3);
  if (cVar2 != cVar1) {
    *pcVar17 = cVar2;
  }
  iVar22 = iVar22 + iVar14;
  iVar19 = iVar19 + iVar15;
  pcVar17 = pcVar17 + 1;
LAB_005612b1:
  cVar2 = *(char *)(((iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f) | iVar19 >> 0x14 & uVar6) + iVar3);
  if (cVar2 != cVar1) {
    *pcVar17 = cVar2;
  }
switchD_0056114b_default:
  return;
}


