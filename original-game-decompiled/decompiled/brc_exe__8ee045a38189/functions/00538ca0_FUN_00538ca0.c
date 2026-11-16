
/* ==== FUN_00538ca0 @ 00538ca0 ==== 
 * signature: undefined __thiscall FUN_00538ca0(void * this, int param_1, int param_2)
 * body: 00538ca0-0053966b
 */

void __thiscall FUN_00538ca0(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_30;
  
  uVar2 = *(uint *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0xc);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar23 = (int)lVar27 - (int)lVar26;
  if (uVar23 != 0) {
    iVar6 = *(int *)((int)this + 0x1c);
    iVar7 = *(int *)((int)this + 0x20);
    iVar8 = *(int *)((int)this + 0x24);
    puVar18 = (undefined1 *)((int)lVar26 + *(int *)this);
    iVar24 = *(int *)(param_1 + 0x1c);
    iVar20 = *(int *)(param_1 + 0x18);
    iVar16 = *(int *)(param_1 + 0x20);
    iVar9 = ((*(int *)(param_2 + 0x18) - iVar20) / (int)uVar23) * 8;
    iVar10 = ((*(int *)(param_2 + 0x1c) - iVar24) / (int)uVar23) * 8;
    iVar21 = ((*(int *)(param_2 + 0x20) - iVar16) / (int)uVar23) * 8;
    bVar15 = (byte)uVar5;
    puVar19 = puVar18;
    iVar22 = iVar20 / (iVar16 >> 9) << 0x12;
    iVar25 = iVar24 / (iVar16 >> 9) << 0x12;
    while( true ) {
      if (puVar19 == puVar18 + (uVar23 & 0xfffffff8)) break;
      iVar20 = iVar20 + iVar9;
      iVar16 = iVar16 + iVar21;
      iVar24 = iVar24 + iVar10;
      iVar11 = (iVar20 / (iVar16 >> 9)) * 0x40000;
      iVar12 = (iVar24 / (iVar16 >> 9)) * 0x40000;
      iVar13 = iVar11 - iVar22 >> 3;
      iVar14 = iVar12 - iVar25 >> 3;
      uVar17 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar22 >> 0x14 & uVar2
                               ) + iVar3);
      pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
      *puVar19 = *(undefined1 *)
                  ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar17 * 4) + iVar7) +
                  (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
      uVar17 = (uint)*(byte *)(((iVar25 + iVar14 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                               iVar22 + iVar13 >> 0x14 & uVar2) + iVar3);
      pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
      iVar25 = iVar25 + iVar14 + iVar14;
      iVar22 = iVar22 + iVar13 + iVar13;
      puVar19[1] = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar17 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
      uVar17 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar22 >> 0x14 & uVar2
                               ) + iVar3);
      pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
      puVar19[2] = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar17 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
      iVar25 = iVar25 + iVar14;
      iVar22 = iVar22 + iVar13;
      uVar17 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar22 >> 0x14 & uVar2
                               ) + iVar3);
      pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
      iVar25 = iVar25 + iVar14;
      iVar22 = iVar22 + iVar13;
      puVar19[3] = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar17 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
      uVar17 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar22 >> 0x14 & uVar2
                               ) + iVar3);
      pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
      iVar25 = iVar25 + iVar14;
      iVar22 = iVar22 + iVar13;
      puVar19[4] = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar17 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
      uVar17 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar22 >> 0x14 & uVar2
                               ) + iVar3);
      pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
      iVar25 = iVar25 + iVar14;
      iVar22 = iVar22 + iVar13;
      puVar19[5] = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar17 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
      uVar17 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar22 >> 0x14 & uVar2
                               ) + iVar3);
      pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
      puVar19[6] = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar17 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
      uVar17 = (uint)*(byte *)(((iVar14 + iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                               iVar13 + iVar22 >> 0x14 & uVar2) + iVar3);
      pbVar1 = (byte *)(DAT_00825364 + uVar17 * 4);
      puVar19[7] = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar17 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
      puVar19 = puVar19 + 8;
      iVar22 = iVar11;
      iVar25 = iVar12;
    }
    uVar23 = uVar23 & 7;
    if (uVar23 != 0) {
      iVar16 = (int)(iVar16 + (iVar21 >> 3) * uVar23) >> 9;
      iVar20 = (((int)((iVar9 >> 3) * uVar23 + iVar20) / iVar16) * 0x40000 - iVar22) / (int)uVar23;
      iVar24 = (((int)((iVar10 >> 3) * uVar23 + iVar24) / iVar16) * 0x40000 - iVar25) / (int)uVar23;
      puVar18 = puVar19;
      switch(uVar23) {
      case 7:
        local_30 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar22 >> 0x14 & uVar2) + iVar3);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        puVar18 = puVar19 + 1;
        *puVar19 = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
        iVar22 = iVar20 + iVar22;
        iVar25 = iVar24 + iVar25;
      case 6:
        local_30 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar22 >> 0x14 & uVar2) + iVar3);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        iVar25 = iVar25 + iVar24;
        iVar22 = iVar22 + iVar20;
        *puVar18 = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
        puVar19 = puVar18 + 1;
      case 5:
        local_30 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar22 >> 0x14 & uVar2) + iVar3);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        *puVar19 = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
        iVar22 = iVar22 + iVar20;
        iVar25 = iVar25 + iVar24;
        puVar19 = puVar19 + 1;
      case 4:
        local_30 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar22 >> 0x14 & uVar2) + iVar3);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        iVar25 = iVar25 + iVar24;
        iVar22 = iVar22 + iVar20;
        *puVar19 = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
        puVar19 = puVar19 + 1;
      case 3:
        local_30 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar22 >> 0x14 & uVar2) + iVar3);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        *puVar19 = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
        iVar22 = iVar22 + iVar20;
        iVar25 = iVar25 + iVar24;
        puVar19 = puVar19 + 1;
      case 2:
        local_30 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar22 >> 0x14 & uVar2) + iVar3);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        iVar25 = iVar25 + iVar24;
        *puVar19 = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
        iVar22 = iVar22 + iVar20;
        puVar19 = puVar19 + 1;
      case 1:
        local_30 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar22 >> 0x14 & uVar2) + iVar3);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        *puVar19 = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar1[2] + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4) + iVar7) +
                    (uint)*(byte *)((uint)*pbVar1 + iVar6) * 0x20) * 0x20);
      }
    }
  }
  return;
}


