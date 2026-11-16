
/* ==== FUN_006ea6b0 @ 006ea6b0 ==== 
 * signature: undefined __thiscall FUN_006ea6b0(void * this, int param_1, int param_2)
 * body: 006ea6b0-006eb3f1
 */

void __thiscall FUN_006ea6b0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  ushort *puVar27;
  int iVar28;
  int iVar29;
  longlong lVar30;
  longlong lVar31;
  
  iVar4 = *(int *)((int)this + 0x10);
  iVar5 = *(int *)((int)this + 0x14);
  uVar6 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar20 = (int)lVar31 - (int)lVar30;
  if (uVar20 == 0) {
    return;
  }
  iVar8 = *(int *)((int)this + 0x20);
  uVar2 = *(ushort *)((int)this + 0xc);
  iVar9 = *(int *)((int)this + 0x28);
  iVar10 = *(int *)((int)this + 0x24);
  iVar11 = *(int *)((int)this + 0x30);
  iVar12 = *(int *)((int)this + 0x2c);
  iVar13 = *(int *)((int)this + 0x34);
  puVar27 = (ushort *)(*(int *)this + (int)lVar30 * 2);
  iVar21 = *(int *)(param_1 + 0x1c);
  iVar23 = *(int *)(param_1 + 0x18);
  iVar26 = *(int *)(param_1 + 0x20);
  iVar14 = ((*(int *)(param_2 + 0x18) - iVar23) / (int)uVar20) * 8;
  iVar15 = ((*(int *)(param_2 + 0x1c) - iVar21) / (int)uVar20) * 8;
  puVar1 = puVar27 + (uVar20 & 0xfffffff8);
  iVar28 = ((*(int *)(param_2 + 0x20) - iVar26) / (int)uVar20) * 8;
  bVar19 = (byte)uVar7;
  iVar24 = iVar23 / (iVar26 >> 9) << 0x12;
  iVar25 = iVar21 / (iVar26 >> 9) << 0x12;
  while( true ) {
    if (puVar27 == puVar1) break;
    iVar23 = iVar23 + iVar14;
    iVar21 = iVar21 + iVar15;
    iVar26 = iVar26 + iVar28;
    iVar16 = (iVar23 / (iVar26 >> 9)) * 0x40000;
    iVar17 = (iVar21 / (iVar26 >> 9)) * 0x40000;
    iVar22 = iVar17 - iVar25 >> 3;
    iVar18 = iVar16 - iVar24 >> 3;
    uVar3 = *(ushort *)
             ((iVar24 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *puVar27 = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10)
                                                  + iVar11) |
                                  (*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12)
                                  & 0x3f) << 5) << 5 |
                                 (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13))
                                & 0xfffffbde) + (*puVar27 & 0xfffffbde)) >> 1);
    }
    uVar3 = *(ushort *)
             ((iVar24 + iVar18 >> 0x13 & iVar5 * 2 |
              (iVar25 + iVar22 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar27[1] = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10
                                                                    ) + iVar11) |
                                    (*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12
                                              ) & 0x3f) << 5) << 5 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13)
                                   ) & 0xfffffbde) + (puVar27[1] & 0xfffffbde)) >> 1);
    }
    iVar29 = iVar24 + iVar18 + iVar18;
    iVar24 = iVar25 + iVar22 + iVar22;
    uVar3 = *(ushort *)
             ((iVar29 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar27[2] = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10
                                                                    ) + iVar11) |
                                    (*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12
                                              ) & 0x3f) << 5) << 5 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13)
                                   ) & 0xfffffbde) + (puVar27[2] & 0xfffffbde)) >> 1);
    }
    iVar29 = iVar29 + iVar18;
    iVar24 = iVar24 + iVar22;
    uVar3 = *(ushort *)
             ((iVar29 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar27[3] = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10
                                                                    ) + iVar11) |
                                    (*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12
                                              ) & 0x3f) << 5) << 5 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13)
                                   ) & 0xfffffbde) + (puVar27[3] & 0xfffffbde)) >> 1);
    }
    iVar29 = iVar29 + iVar18;
    iVar24 = iVar24 + iVar22;
    uVar3 = *(ushort *)
             ((iVar29 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar27[4] = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10
                                                                    ) + iVar11) |
                                    (*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12
                                              ) & 0x3f) << 5) << 5 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13)
                                   ) & 0xfffffbde) + (puVar27[4] & 0xfffffbde)) >> 1);
    }
    iVar29 = iVar29 + iVar18;
    iVar24 = iVar24 + iVar22;
    uVar3 = *(ushort *)
             ((iVar29 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar27[5] = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10
                                                                    ) + iVar11) |
                                    (*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12
                                              ) & 0x3f) << 5) << 5 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13)
                                   ) & 0xfffffbde) + (puVar27[5] & 0xfffffbde)) >> 1);
    }
    iVar29 = iVar29 + iVar18;
    iVar24 = iVar24 + iVar22;
    uVar3 = *(ushort *)
             ((iVar29 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar27[6] = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10
                                                                    ) + iVar11) |
                                    (*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12
                                              ) & 0x3f) << 5) << 5 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13)
                                   ) & 0xfffffbde) + (puVar27[6] & 0xfffffbde)) >> 1);
    }
    uVar3 = *(ushort *)
             ((iVar18 + iVar29 >> 0x13 & iVar5 * 2 |
              (iVar22 + iVar24 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar27[7] = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10
                                                                    ) + iVar11) |
                                    (*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12
                                              ) & 0x3f) << 5) << 5 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13)
                                   ) & 0xfffffbde) + (puVar27[7] & 0xfffffbde)) >> 1);
    }
    puVar27 = puVar27 + 8;
    iVar24 = iVar16;
    iVar25 = iVar17;
  }
  uVar20 = uVar20 & 7;
  if (uVar20 == 0) {
    return;
  }
  iVar26 = (int)(iVar26 + (iVar28 >> 3) * uVar20) >> 9;
  iVar23 = (((int)((iVar14 >> 3) * uVar20 + iVar23) / iVar26) * 0x40000 - iVar24) / (int)uVar20;
  iVar21 = (((int)((iVar15 >> 3) * uVar20 + iVar21) / iVar26) * 0x40000 - iVar25) / (int)uVar20;
  switch(uVar20) {
  case 1:
    goto LAB_006eb347;
  case 2:
    goto LAB_006eb285;
  case 3:
    goto LAB_006eb1c3;
  case 4:
    goto LAB_006eb101;
  case 5:
    goto LAB_006eb03f;
  case 6:
    break;
  case 7:
    uVar3 = *(ushort *)
             ((iVar5 * 2 & iVar24 >> 0x13 | (iVar25 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12)
                                   & 0x3f) << 5 |
                                  (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) +
                                                 iVar11)) << 5 |
                                 (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13))
                                & 0xfffffbde) + (*puVar27 & 0xfffffbde)) >> 1);
    }
    iVar25 = iVar25 + iVar21;
    iVar24 = iVar23 + iVar24;
    puVar27 = puVar27 + 1;
    break;
  default:
    goto switchD_006eaeb4_default;
  }
  uVar3 = *(ushort *)
           ((iVar24 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) &
                                 0x3f) << 5 |
                                (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) +
                                               iVar11)) << 5 |
                               (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13)) &
                              0xfffffbde) + (*puVar27 & 0xfffffbde)) >> 1);
  }
  iVar24 = iVar24 + iVar23;
  iVar25 = iVar25 + iVar21;
  puVar27 = puVar27 + 1;
LAB_006eb03f:
  uVar3 = *(ushort *)
           ((iVar24 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) &
                                 0x3f) << 5 |
                                (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) +
                                               iVar11)) << 5 |
                               (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13)) &
                              0xfffffbde) + (*puVar27 & 0xfffffbde)) >> 1);
  }
  iVar24 = iVar24 + iVar23;
  iVar25 = iVar25 + iVar21;
  puVar27 = puVar27 + 1;
LAB_006eb101:
  uVar3 = *(ushort *)
           ((iVar24 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) &
                                 0x3f) << 5 |
                                (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) +
                                               iVar11)) << 5 |
                               (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13)) &
                              0xfffffbde) + (*puVar27 & 0xfffffbde)) >> 1);
  }
  iVar24 = iVar24 + iVar23;
  iVar25 = iVar25 + iVar21;
  puVar27 = puVar27 + 1;
LAB_006eb1c3:
  uVar3 = *(ushort *)
           ((iVar24 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) &
                                 0x3f) << 5 |
                                (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) +
                                               iVar11)) << 5 |
                               (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13)) &
                              0xfffffbde) + (*puVar27 & 0xfffffbde)) >> 1);
  }
  iVar24 = iVar24 + iVar23;
  iVar25 = iVar25 + iVar21;
  puVar27 = puVar27 + 1;
LAB_006eb285:
  uVar3 = *(ushort *)
           ((iVar24 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) &
                                 0x3f) << 5 |
                                (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) +
                                               iVar11)) << 5 |
                               (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13)) &
                              0xfffffbde) + (*puVar27 & 0xfffffbde)) >> 1);
  }
  iVar24 = iVar24 + iVar23;
  iVar25 = iVar25 + iVar21;
  puVar27 = puVar27 + 1;
LAB_006eb347:
  uVar3 = *(ushort *)
           ((iVar24 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) &
                                 0x3f) << 5 |
                                (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) +
                                               iVar11)) << 5 |
                               (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13)) &
                              0xfffffbde) + (*puVar27 & 0xfffffbde)) >> 1);
  }
switchD_006eaeb4_default:
  return;
}


