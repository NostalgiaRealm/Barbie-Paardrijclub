
/* ==== FUN_00569a10 @ 00569a10 ==== 
 * signature: undefined __thiscall FUN_00569a10(void * this, uint param_1, int param_2)
 * body: 00569a10-0056a68c
 */

void __thiscall FUN_00569a10(void *this,uint param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined1 *puVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  undefined1 *puVar29;
  int iVar30;
  longlong lVar31;
  longlong lVar32;
  uint local_34;
  
  iVar4 = *(int *)((int)this + 0x10);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar28 = (int)lVar32 - (int)lVar31;
  if (uVar28 != 0) {
    bVar2 = *(byte *)((int)this + 0xc);
    iVar8 = *(int *)((int)this + 0x20);
    iVar9 = *(int *)((int)this + 0x24);
    iVar10 = *(int *)((int)this + 0x28);
    iVar11 = *(int *)((int)this + 0x2c);
    iVar12 = *(int *)((int)this + 0x30);
    iVar13 = *(int *)((int)this + 0x34);
    puVar25 = (undefined1 *)(*(int *)this + (int)lVar31);
    iVar24 = *(int *)(param_1 + 0x1c);
    iVar17 = *(int *)(param_1 + 0x18);
    iVar22 = *(int *)(param_1 + 0x20);
    iVar15 = ((*(int *)(param_2 + 0x18) - iVar17) / (int)uVar28) * 8;
    iVar16 = ((*(int *)(param_2 + 0x1c) - iVar24) / (int)uVar28) * 8;
    puVar29 = puVar25 + (uVar28 & 0xfffffff8);
    iVar26 = ((*(int *)(param_2 + 0x20) - iVar22) / (int)uVar28) * 8;
    bVar21 = (byte)uVar7;
    uVar14 = iVar17 / (iVar22 >> 9) << 0x12;
    iVar27 = iVar24 / (iVar22 >> 9) << 0x12;
    while( true ) {
      if (puVar25 == puVar29) break;
      iVar17 = iVar17 + iVar15;
      iVar24 = iVar24 + iVar16;
      iVar22 = iVar22 + iVar26;
      uVar18 = (iVar17 / (iVar22 >> 9)) * 0x40000;
      iVar19 = (iVar24 / (iVar22 >> 9)) * 0x40000;
      iVar23 = iVar19 - iVar27 >> 3;
      iVar20 = (int)(uVar18 - uVar14) >> 3;
      bVar3 = *(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar21 & 0x1f) | (int)uVar14 >> 0x14 & uVar5)
                       + iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        *puVar25 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar9) + iVar12)) * 0x20);
      }
      bVar3 = *(byte *)(((iVar27 + iVar23 >> 0x14 & uVar6) << (bVar21 & 0x1f) |
                        (int)(uVar14 + iVar20) >> 0x14 & uVar5) + iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        puVar25[1] = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar9) + iVar12)) * 0x20);
      }
      iVar30 = iVar27 + iVar23 + iVar23;
      iVar27 = uVar14 + iVar20 + iVar20;
      bVar3 = *(byte *)(((iVar30 >> 0x14 & uVar6) << (bVar21 & 0x1f) | iVar27 >> 0x14 & uVar5) +
                       iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        puVar25[2] = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar9) + iVar12)) * 0x20);
      }
      iVar30 = iVar30 + iVar23;
      iVar27 = iVar27 + iVar20;
      bVar3 = *(byte *)(((iVar30 >> 0x14 & uVar6) << (bVar21 & 0x1f) | iVar27 >> 0x14 & uVar5) +
                       iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        puVar25[3] = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar9) + iVar12)) * 0x20);
      }
      iVar30 = iVar30 + iVar23;
      iVar27 = iVar27 + iVar20;
      bVar3 = *(byte *)(((iVar30 >> 0x14 & uVar6) << (bVar21 & 0x1f) | iVar27 >> 0x14 & uVar5) +
                       iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        puVar25[4] = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar9) + iVar12)) * 0x20);
      }
      iVar30 = iVar30 + iVar23;
      iVar27 = iVar27 + iVar20;
      bVar3 = *(byte *)(((iVar30 >> 0x14 & uVar6) << (bVar21 & 0x1f) | iVar27 >> 0x14 & uVar5) +
                       iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        puVar25[5] = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar9) + iVar12)) * 0x20);
      }
      iVar30 = iVar30 + iVar23;
      iVar27 = iVar27 + iVar20;
      bVar3 = *(byte *)(((iVar30 >> 0x14 & uVar6) << (bVar21 & 0x1f) | iVar27 >> 0x14 & uVar5) +
                       iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        puVar25[6] = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar9) + iVar12)) * 0x20);
      }
      bVar3 = *(byte *)(((iVar23 + iVar30 >> 0x14 & uVar6) << (bVar21 & 0x1f) |
                        iVar20 + iVar27 >> 0x14 & uVar5) + iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        puVar25[7] = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar9) + iVar12)) * 0x20);
      }
      puVar25 = puVar25 + 8;
      uVar14 = uVar18;
      iVar27 = iVar19;
    }
    uVar28 = uVar28 & 7;
    if (uVar28 != 0) {
      iVar22 = (int)(iVar22 + (iVar26 >> 3) * uVar28) >> 9;
      iVar17 = (int)(((int)((iVar15 >> 3) * uVar28 + iVar17) / iVar22) * 0x40000 - uVar14) /
               (int)uVar28;
      iVar24 = (((int)((iVar16 >> 3) * uVar28 + iVar24) / iVar22) * 0x40000 - iVar27) / (int)uVar28;
      param_1 = uVar14;
      switch(uVar28) {
      case 7:
        bVar3 = *(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar21 & 0x1f) | (int)uVar14 >> 0x14 & uVar5
                          ) + iVar4);
        local_34 = (uint)bVar3;
        if (bVar3 != bVar2) {
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *puVar25 = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                      local_34 * 4) + iVar9) +
                                      iVar12) +
                      (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20) *
                      0x20);
        }
        param_1 = iVar17 + uVar14;
        iVar27 = iVar27 + iVar24;
        puVar25 = puVar25 + 1;
      case 6:
        bVar3 = *(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar21 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar5) + iVar4);
        local_34 = (uint)bVar3;
        if (bVar3 != bVar2) {
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *puVar25 = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                      local_34 * 4) + iVar9) +
                                      iVar12) +
                      (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20) *
                      0x20);
        }
        param_1 = param_1 + iVar17;
        iVar27 = iVar27 + iVar24;
        puVar25 = puVar25 + 1;
      case 5:
        bVar3 = *(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar21 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar5) + iVar4);
        local_34 = (uint)bVar3;
        if (bVar3 != bVar2) {
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *puVar25 = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                      local_34 * 4) + iVar9) +
                                      iVar12) +
                      (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20) *
                      0x20);
        }
        param_1 = param_1 + iVar17;
        iVar27 = iVar27 + iVar24;
        puVar25 = puVar25 + 1;
      case 4:
        bVar3 = *(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar21 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar5) + iVar4);
        local_34 = (uint)bVar3;
        if (bVar3 != bVar2) {
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *puVar25 = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                      local_34 * 4) + iVar9) +
                                      iVar12) +
                      (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20) *
                      0x20);
        }
        param_1 = param_1 + iVar17;
        iVar27 = iVar27 + iVar24;
        puVar25 = puVar25 + 1;
      case 3:
        bVar3 = *(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar21 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar5) + iVar4);
        local_34 = (uint)bVar3;
        if (bVar3 != bVar2) {
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *puVar25 = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                      local_34 * 4) + iVar9) +
                                      iVar12) +
                      (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20) *
                      0x20);
        }
        param_1 = param_1 + iVar17;
        iVar27 = iVar27 + iVar24;
        puVar25 = puVar25 + 1;
      case 2:
        bVar3 = *(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar21 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar5) + iVar4);
        local_34 = (uint)bVar3;
        if (bVar3 != bVar2) {
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *puVar25 = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                      local_34 * 4) + iVar9) +
                                      iVar12) +
                      (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20) *
                      0x20);
        }
        param_1 = param_1 + iVar17;
        iVar27 = iVar27 + iVar24;
        puVar25 = puVar25 + 1;
      case 1:
        bVar21 = *(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar21 & 0x1f) |
                           (int)param_1 >> 0x14 & uVar5) + iVar4);
        local_34 = (uint)bVar21;
        if (bVar21 != bVar2) {
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *puVar25 = *(undefined1 *)
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) + iVar13) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                      local_34 * 4) + iVar9) +
                                      iVar12) +
                      (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar8) + iVar11) * 0x20) *
                      0x20);
        }
      }
    }
  }
  return;
}


