
/* ==== FUN_0053b150 @ 0053b150 ==== 
 * signature: undefined __thiscall FUN_0053b150(void * this, int param_1, int param_2)
 * body: 0053b150-0053bcd2
 */

void __thiscall FUN_0053b150(void *this,int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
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
  int iVar20;
  uint uVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  longlong lVar30;
  longlong lVar31;
  uint local_30;
  
  uVar3 = *(uint *)((int)this + 0x10);
  iVar4 = *(int *)((int)this + 0xc);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar27 = (int)lVar31 - (int)lVar30;
  if (uVar27 != 0) {
    iVar7 = *(int *)((int)this + 0x1c);
    iVar8 = *(int *)((int)this + 0x20);
    iVar9 = *(int *)((int)this + 0x24);
    iVar10 = *(int *)((int)this + 0x30);
    iVar11 = *(int *)((int)this + 0x28);
    iVar12 = *(int *)((int)this + 0x2c);
    puVar22 = (undefined1 *)(*(int *)this + (int)lVar30);
    iVar28 = *(int *)(param_1 + 0x1c);
    iVar24 = *(int *)(param_1 + 0x18);
    iVar20 = *(int *)(param_1 + 0x20);
    iVar13 = ((*(int *)(param_2 + 0x18) - iVar24) / (int)uVar27) * 8;
    iVar14 = ((*(int *)(param_2 + 0x1c) - iVar28) / (int)uVar27) * 8;
    iVar25 = ((*(int *)(param_2 + 0x20) - iVar20) / (int)uVar27) * 8;
    bVar19 = (byte)uVar6;
    puVar23 = puVar22;
    iVar26 = iVar24 / (iVar20 >> 9) << 0x12;
    iVar29 = iVar28 / (iVar20 >> 9) << 0x12;
    while( true ) {
      if (puVar23 == puVar22 + (uVar27 & 0xfffffff8)) break;
      iVar24 = iVar24 + iVar13;
      iVar20 = iVar20 + iVar25;
      iVar28 = iVar28 + iVar14;
      iVar15 = (iVar24 / (iVar20 >> 9)) * 0x40000;
      iVar16 = (iVar28 / (iVar20 >> 9)) * 0x40000;
      iVar17 = iVar15 - iVar26 >> 3;
      iVar18 = iVar16 - iVar29 >> 3;
      uVar21 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) | iVar26 >> 0x14 & uVar3
                               ) + iVar4);
      iVar1 = DAT_00825364 + uVar21 * 4;
      *puVar23 = *(undefined1 *)
                  ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar1 + 2) + iVar9) + iVar10) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar21 * 4) +
                                                  iVar7) + iVar11) * 0x20 +
                  (uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar1 + 1) + iVar8) + iVar12)) *
                  0x20);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 + iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar26 + iVar17 >> 0x14 & uVar3) + iVar4) * 4);
      iVar26 = iVar26 + iVar17 + iVar17;
      puVar23[1] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar7) + iVar11) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar12)) * 0x20);
      iVar29 = iVar29 + iVar18 + iVar18;
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar26 >> 0x14 & uVar3) + iVar4) * 4);
      iVar26 = iVar26 + iVar17;
      puVar23[2] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar7) + iVar11) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar12)) * 0x20);
      iVar29 = iVar29 + iVar18;
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar26 >> 0x14 & uVar3) + iVar4) * 4);
      iVar26 = iVar26 + iVar17;
      puVar23[3] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar7) + iVar11) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar12)) * 0x20);
      iVar29 = iVar29 + iVar18;
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar26 >> 0x14 & uVar3) + iVar4) * 4);
      iVar26 = iVar26 + iVar17;
      puVar23[4] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar7) + iVar11) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar12)) * 0x20);
      iVar29 = iVar29 + iVar18;
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar26 >> 0x14 & uVar3) + iVar4) * 4);
      iVar26 = iVar26 + iVar17;
      puVar23[5] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar7) + iVar11) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar12)) * 0x20);
      iVar29 = iVar29 + iVar18;
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar26 >> 0x14 & uVar3) + iVar4) * 4);
      puVar23[6] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar7) + iVar11) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar12)) * 0x20);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 + iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar17 + iVar26 >> 0x14 & uVar3) + iVar4) * 4);
      puVar23[7] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar7) + iVar11) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar12)) * 0x20);
      puVar23 = puVar23 + 8;
      iVar26 = iVar15;
      iVar29 = iVar16;
    }
    uVar27 = uVar27 & 7;
    if (uVar27 != 0) {
      iVar20 = (int)(iVar20 + (iVar25 >> 3) * uVar27) >> 9;
      iVar24 = (((int)((iVar13 >> 3) * uVar27 + iVar24) / iVar20) * 0x40000 - iVar26) / (int)uVar27;
      iVar28 = (((int)((iVar14 >> 3) * uVar27 + iVar28) / iVar20) * 0x40000 - iVar29) / (int)uVar27;
      puVar22 = puVar23;
      switch(uVar27) {
      case 7:
        local_30 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                   iVar26 >> 0x14 & uVar3) + iVar4);
        iVar20 = DAT_00825364 + local_30 * 4;
        puVar22 = puVar23 + 1;
        *puVar23 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar20 + 2) + iVar9) + iVar10)
                    + DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4)
                                                      + iVar7) + iVar11) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar20 + 1) + iVar8) + iVar12)
                      ) * 0x20);
        iVar26 = iVar24 + iVar26;
        iVar29 = iVar28 + iVar29;
      case 6:
        local_30 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                   iVar26 >> 0x14 & uVar3) + iVar4);
        iVar20 = DAT_00825364 + local_30 * 4;
        iVar29 = iVar29 + iVar28;
        iVar26 = iVar26 + iVar24;
        *puVar22 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar20 + 2) + iVar9) + iVar10)
                    + DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4)
                                                      + iVar7) + iVar11) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar20 + 1) + iVar8) + iVar12)
                      ) * 0x20);
        puVar23 = puVar22 + 1;
      case 5:
        local_30 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                   iVar26 >> 0x14 & uVar3) + iVar4);
        iVar20 = DAT_00825364 + local_30 * 4;
        iVar29 = iVar29 + iVar28;
        iVar26 = iVar26 + iVar24;
        *puVar23 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar20 + 2) + iVar9) + iVar10)
                    + DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4)
                                                      + iVar7) + iVar11) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar20 + 1) + iVar8) + iVar12)
                      ) * 0x20);
        puVar23 = puVar23 + 1;
      case 4:
        local_30 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                   iVar26 >> 0x14 & uVar3) + iVar4);
        iVar20 = DAT_00825364 + local_30 * 4;
        iVar29 = iVar29 + iVar28;
        iVar26 = iVar26 + iVar24;
        *puVar23 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar20 + 2) + iVar9) + iVar10)
                    + DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4)
                                                      + iVar7) + iVar11) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar20 + 1) + iVar8) + iVar12)
                      ) * 0x20);
        puVar23 = puVar23 + 1;
      case 3:
        local_30 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                   iVar26 >> 0x14 & uVar3) + iVar4);
        iVar20 = DAT_00825364 + local_30 * 4;
        iVar29 = iVar29 + iVar28;
        iVar26 = iVar26 + iVar24;
        *puVar23 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar20 + 2) + iVar9) + iVar10)
                    + DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4)
                                                      + iVar7) + iVar11) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar20 + 1) + iVar8) + iVar12)
                      ) * 0x20);
        puVar23 = puVar23 + 1;
      case 2:
        local_30 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                   iVar26 >> 0x14 & uVar3) + iVar4);
        iVar20 = DAT_00825364 + local_30 * 4;
        iVar29 = iVar29 + iVar28;
        *puVar23 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar20 + 2) + iVar9) + iVar10)
                    + DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4)
                                                      + iVar7) + iVar11) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar20 + 1) + iVar8) + iVar12)
                      ) * 0x20);
        iVar26 = iVar26 + iVar24;
        puVar23 = puVar23 + 1;
      case 1:
        local_30 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                   iVar26 >> 0x14 & uVar3) + iVar4);
        iVar4 = DAT_00825364 + local_30 * 4;
        *puVar23 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar4 + 2) + iVar9) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) +
                                                    iVar7) + iVar11) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar4 + 1) + iVar8) + iVar12)) *
                    0x20);
      }
    }
  }
  return;
}


