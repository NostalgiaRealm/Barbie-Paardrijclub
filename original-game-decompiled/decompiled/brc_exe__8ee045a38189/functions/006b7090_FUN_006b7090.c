
/* ==== FUN_006b7090 @ 006b7090 ==== 
 * signature: undefined __thiscall FUN_006b7090(void * this, int param_1, int param_2)
 * body: 006b7090-006b7720
 */

void __thiscall FUN_006b7090(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  ushort *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  
  iVar2 = *(int *)((int)this + 0xc);
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar23 = __ftol();
  lVar24 = __ftol();
  uVar15 = (int)lVar24 - (int)lVar23;
  if (uVar15 == 0) {
    return;
  }
  iVar14 = *(int *)(param_1 + 0x18);
  puVar1 = (ushort *)(*(int *)this + (int)lVar23 * 2);
  iVar18 = *(int *)(param_1 + 0x1c);
  iVar12 = *(int *)(param_1 + 0x20);
  iVar6 = ((*(int *)(param_2 + 0x18) - iVar14) / (int)uVar15) * 8;
  iVar7 = ((*(int *)(param_2 + 0x1c) - iVar18) / (int)uVar15) * 8;
  iVar20 = ((*(int *)(param_2 + 0x20) - iVar12) / (int)uVar15) * 8;
  bVar11 = (byte)uVar5;
  puVar19 = puVar1;
  iVar16 = iVar14 / (iVar12 >> 9) << 0x12;
  iVar22 = iVar18 / (iVar12 >> 9) << 0x12;
  while( true ) {
    uVar17 = iVar22 >> 0x14;
    if (puVar19 == puVar1 + (uVar15 & 0xfffffff8)) break;
    iVar14 = iVar14 + iVar6;
    iVar12 = iVar12 + iVar20;
    iVar18 = iVar18 + iVar7;
    iVar8 = (iVar14 / (iVar12 >> 9)) * 0x40000;
    iVar9 = (iVar18 / (iVar12 >> 9)) * 0x40000;
    iVar13 = iVar9 - iVar22 >> 3;
    iVar10 = iVar8 - iVar16 >> 3;
    *puVar19 = (ushort)((int)((*puVar19 & 0xfffffbde) +
                             (*(ushort *)
                               ((iVar3 * 2 & iVar16 >> 0x13 | (uVar17 & uVar4) << (bVar11 & 0x1f)) +
                               iVar2) & 0xfffffbde)) >> 1);
    iVar21 = iVar16 + iVar10 + iVar10;
    puVar19[1] = (ushort)((int)((*(ushort *)
                                  ((iVar3 * 2 & iVar16 + iVar10 >> 0x13 |
                                   (iVar22 + iVar13 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar2) &
                                0xfffffbde) + (puVar19[1] & 0xfffffbde)) >> 1);
    iVar16 = iVar22 + iVar13 + iVar13;
    iVar22 = iVar21 + iVar10;
    puVar19[2] = (ushort)((int)((*(ushort *)
                                  ((iVar3 * 2 & iVar21 >> 0x13 |
                                   (iVar16 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar2) &
                                0xfffffbde) + (puVar19[2] & 0xfffffbde)) >> 1);
    iVar16 = iVar16 + iVar13;
    iVar21 = iVar22 + iVar10;
    puVar19[3] = (ushort)((int)((*(ushort *)
                                  ((iVar3 * 2 & iVar22 >> 0x13 |
                                   (iVar16 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar2) &
                                0xfffffbde) + (puVar19[3] & 0xfffffbde)) >> 1);
    iVar16 = iVar16 + iVar13;
    iVar22 = iVar21 + iVar10;
    puVar19[4] = (ushort)((int)((*(ushort *)
                                  ((iVar3 * 2 & iVar21 >> 0x13 |
                                   (iVar16 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar2) &
                                0xfffffbde) + (puVar19[4] & 0xfffffbde)) >> 1);
    iVar16 = iVar16 + iVar13;
    iVar21 = iVar22 + iVar10;
    puVar19[5] = (ushort)((int)((*(ushort *)
                                  ((iVar3 * 2 & iVar22 >> 0x13 |
                                   (iVar16 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar2) &
                                0xfffffbde) + (puVar19[5] & 0xfffffbde)) >> 1);
    iVar16 = iVar16 + iVar13;
    puVar19[6] = (ushort)((int)((*(ushort *)
                                  ((iVar3 * 2 & iVar21 >> 0x13 |
                                   (iVar16 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar2) &
                                0xfffffbde) + (puVar19[6] & 0xfffffbde)) >> 1);
    puVar19[7] = (ushort)((int)((*(ushort *)
                                  ((iVar10 + iVar21 >> 0x13 & iVar3 * 2 |
                                   (iVar13 + iVar16 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar2) &
                                0xfffffbde) + (puVar19[7] & 0xfffffbde)) >> 1);
    puVar19 = puVar19 + 8;
    iVar16 = iVar8;
    iVar22 = iVar9;
  }
  uVar15 = uVar15 & 7;
  if (uVar15 == 0) {
    return;
  }
  iVar12 = (int)(iVar12 + (iVar20 >> 3) * uVar15) >> 9;
  iVar14 = (((int)((iVar6 >> 3) * uVar15 + iVar14) / iVar12) * 0x40000 - iVar16) / (int)uVar15;
  iVar18 = (((int)((iVar7 >> 3) * uVar15 + iVar18) / iVar12) * 0x40000 - iVar22) / (int)uVar15;
  switch(uVar15) {
  case 1:
    goto LAB_006b76da;
  case 2:
    goto LAB_006b7684;
  case 3:
    goto LAB_006b762e;
  case 4:
    goto LAB_006b75d8;
  case 5:
    goto LAB_006b7582;
  case 6:
    break;
  case 7:
    iVar22 = iVar22 + iVar18;
    *puVar19 = (ushort)((int)((*puVar19 & 0xfffffbde) +
                             (*(ushort *)
                               ((iVar3 * 2 & iVar16 >> 0x13 | (uVar17 & uVar4) << (bVar11 & 0x1f)) +
                               iVar2) & 0xfffffbde)) >> 1);
    puVar19 = puVar19 + 1;
    iVar16 = iVar14 + iVar16;
    break;
  default:
    goto switchD_006b74c7_default;
  }
  uVar15 = iVar16 >> 0x13;
  iVar16 = iVar16 + iVar14;
  *puVar19 = (ushort)((int)((*puVar19 & 0xfffffbde) +
                           (*(ushort *)
                             ((iVar3 * 2 & uVar15 | (iVar22 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                             iVar2) & 0xfffffbde)) >> 1);
  iVar22 = iVar22 + iVar18;
  puVar19 = puVar19 + 1;
LAB_006b7582:
  uVar15 = iVar16 >> 0x13;
  iVar16 = iVar16 + iVar14;
  *puVar19 = (ushort)((int)((*puVar19 & 0xfffffbde) +
                           (*(ushort *)
                             ((iVar3 * 2 & uVar15 | (iVar22 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                             iVar2) & 0xfffffbde)) >> 1);
  iVar22 = iVar22 + iVar18;
  puVar19 = puVar19 + 1;
LAB_006b75d8:
  uVar15 = iVar16 >> 0x13;
  iVar16 = iVar16 + iVar14;
  *puVar19 = (ushort)((int)((*puVar19 & 0xfffffbde) +
                           (*(ushort *)
                             ((iVar3 * 2 & uVar15 | (iVar22 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                             iVar2) & 0xfffffbde)) >> 1);
  iVar22 = iVar22 + iVar18;
  puVar19 = puVar19 + 1;
LAB_006b762e:
  uVar15 = iVar16 >> 0x13;
  iVar16 = iVar16 + iVar14;
  *puVar19 = (ushort)((int)((*puVar19 & 0xfffffbde) +
                           (*(ushort *)
                             ((iVar3 * 2 & uVar15 | (iVar22 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                             iVar2) & 0xfffffbde)) >> 1);
  iVar22 = iVar22 + iVar18;
  puVar19 = puVar19 + 1;
LAB_006b7684:
  uVar15 = iVar16 >> 0x13;
  iVar16 = iVar16 + iVar14;
  *puVar19 = (ushort)((int)((*puVar19 & 0xfffffbde) +
                           (*(ushort *)
                             ((iVar3 * 2 & uVar15 | (iVar22 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                             iVar2) & 0xfffffbde)) >> 1);
  iVar22 = iVar22 + iVar18;
  puVar19 = puVar19 + 1;
LAB_006b76da:
  *puVar19 = (ushort)((int)((*puVar19 & 0xfffffbde) +
                           (*(ushort *)
                             ((iVar3 * 2 & iVar16 >> 0x13 |
                              (iVar22 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar2) & 0xfffffbde))
                     >> 1);
switchD_006b74c7_default:
  return;
}


