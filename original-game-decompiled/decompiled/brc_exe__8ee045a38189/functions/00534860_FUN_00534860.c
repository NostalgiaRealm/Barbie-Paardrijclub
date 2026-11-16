
/* ==== FUN_00534860 @ 00534860 ==== 
 * signature: undefined __thiscall FUN_00534860(void * this, int param_1, int param_2)
 * body: 00534860-0053522b
 */

void __thiscall FUN_00534860(void *this,int param_1,int param_2)

{
  int iVar1;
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
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  uint local_30;
  
  uVar2 = *(uint *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0xc);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar24 = (int)lVar28 - (int)lVar27;
  if (uVar24 != 0) {
    iVar6 = *(int *)((int)this + 0x1c);
    iVar7 = *(int *)((int)this + 0x20);
    iVar8 = *(int *)((int)this + 0x24);
    puVar18 = (undefined1 *)((int)lVar27 + *(int *)this);
    iVar25 = *(int *)(param_1 + 0x1c);
    iVar20 = *(int *)(param_1 + 0x18);
    iVar16 = *(int *)(param_1 + 0x20);
    iVar9 = ((*(int *)(param_2 + 0x18) - iVar20) / (int)uVar24) * 8;
    iVar10 = ((*(int *)(param_2 + 0x1c) - iVar25) / (int)uVar24) * 8;
    iVar21 = ((*(int *)(param_2 + 0x20) - iVar16) / (int)uVar24) * 8;
    bVar15 = (byte)uVar5;
    puVar19 = puVar18;
    iVar23 = iVar20 / (iVar16 >> 9) << 0x12;
    iVar22 = iVar25 / (iVar16 >> 9) << 0x12;
    while( true ) {
      if (puVar19 == puVar18 + (uVar24 & 0xfffffff8)) break;
      iVar20 = iVar20 + iVar9;
      iVar16 = iVar16 + iVar21;
      iVar25 = iVar25 + iVar10;
      iVar11 = (iVar20 / (iVar16 >> 9)) * 0x40000;
      iVar12 = (iVar25 / (iVar16 >> 9)) * 0x40000;
      iVar13 = iVar11 - iVar23 >> 3;
      iVar14 = iVar12 - iVar22 >> 3;
      uVar17 = (uint)*(byte *)(((iVar22 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar23 >> 0x14 & uVar2
                               ) + iVar3);
      iVar1 = DAT_00825364 + uVar17 * 4;
      *puVar19 = *(undefined1 *)
                  ((uint)*(byte *)((uint)*(byte *)(iVar1 + 2) + iVar8) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar17 * 4) + iVar6) * 0x20 +
                  (uint)*(byte *)((uint)*(byte *)(iVar1 + 1) + iVar7)) * 0x20);
      uVar17 = (uint)*(byte *)(((iVar22 + iVar14 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                               iVar23 + iVar13 >> 0x14 & uVar2) + iVar3);
      iVar1 = DAT_00825364 + uVar17 * 4;
      iVar26 = iVar22 + iVar14 + iVar14;
      iVar22 = iVar23 + iVar13 + iVar13;
      puVar19[1] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar1 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar17 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar1 + 1) + iVar7)) * 0x20);
      uVar17 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar22 >> 0x14 & uVar2
                               ) + iVar3);
      iVar23 = DAT_00825364 + uVar17 * 4;
      puVar19[2] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar23 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar17 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar23 + 1) + iVar7)) * 0x20);
      iVar26 = iVar26 + iVar14;
      iVar22 = iVar22 + iVar13;
      uVar17 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar22 >> 0x14 & uVar2
                               ) + iVar3);
      iVar23 = DAT_00825364 + uVar17 * 4;
      iVar26 = iVar26 + iVar14;
      iVar22 = iVar22 + iVar13;
      puVar19[3] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar23 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar17 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar23 + 1) + iVar7)) * 0x20);
      uVar17 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar22 >> 0x14 & uVar2
                               ) + iVar3);
      iVar23 = DAT_00825364 + uVar17 * 4;
      iVar26 = iVar26 + iVar14;
      iVar22 = iVar22 + iVar13;
      puVar19[4] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar23 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar17 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar23 + 1) + iVar7)) * 0x20);
      uVar17 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar22 >> 0x14 & uVar2
                               ) + iVar3);
      iVar23 = DAT_00825364 + uVar17 * 4;
      iVar26 = iVar26 + iVar14;
      iVar22 = iVar22 + iVar13;
      puVar19[5] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar23 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar17 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar23 + 1) + iVar7)) * 0x20);
      uVar17 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar22 >> 0x14 & uVar2
                               ) + iVar3);
      iVar23 = DAT_00825364 + uVar17 * 4;
      puVar19[6] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar23 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar17 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar23 + 1) + iVar7)) * 0x20);
      uVar17 = (uint)*(byte *)(((iVar14 + iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                               iVar13 + iVar22 >> 0x14 & uVar2) + iVar3);
      iVar23 = DAT_00825364 + uVar17 * 4;
      puVar19[7] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar23 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar17 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar23 + 1) + iVar7)) * 0x20);
      puVar19 = puVar19 + 8;
      iVar23 = iVar11;
      iVar22 = iVar12;
    }
    uVar24 = uVar24 & 7;
    if (uVar24 != 0) {
      iVar16 = (int)(iVar16 + (iVar21 >> 3) * uVar24) >> 9;
      iVar20 = (((int)((iVar9 >> 3) * uVar24 + iVar20) / iVar16) * 0x40000 - iVar23) / (int)uVar24;
      iVar25 = (((int)((iVar10 >> 3) * uVar24 + iVar25) / iVar16) * 0x40000 - iVar22) / (int)uVar24;
      puVar18 = puVar19;
      switch(uVar24) {
      case 7:
        local_30 = (uint)*(byte *)(((iVar22 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar23 >> 0x14 & uVar2) + iVar3);
        iVar16 = DAT_00825364 + local_30 * 4;
        puVar18 = puVar19 + 1;
        *puVar19 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar16 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar16 + 1) + iVar7)) * 0x20);
        iVar23 = iVar20 + iVar23;
        iVar22 = iVar25 + iVar22;
      case 6:
        local_30 = (uint)*(byte *)(((iVar22 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar23 >> 0x14 & uVar2) + iVar3);
        iVar16 = DAT_00825364 + local_30 * 4;
        iVar22 = iVar22 + iVar25;
        iVar23 = iVar23 + iVar20;
        *puVar18 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar16 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar16 + 1) + iVar7)) * 0x20);
        puVar19 = puVar18 + 1;
      case 5:
        local_30 = (uint)*(byte *)(((iVar22 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar23 >> 0x14 & uVar2) + iVar3);
        iVar16 = DAT_00825364 + local_30 * 4;
        *puVar19 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar16 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar16 + 1) + iVar7)) * 0x20);
        iVar23 = iVar23 + iVar20;
        iVar22 = iVar22 + iVar25;
        puVar19 = puVar19 + 1;
      case 4:
        local_30 = (uint)*(byte *)(((iVar22 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar23 >> 0x14 & uVar2) + iVar3);
        iVar16 = DAT_00825364 + local_30 * 4;
        iVar22 = iVar22 + iVar25;
        iVar23 = iVar23 + iVar20;
        *puVar19 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar16 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar16 + 1) + iVar7)) * 0x20);
        puVar19 = puVar19 + 1;
      case 3:
        local_30 = (uint)*(byte *)(((iVar22 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar23 >> 0x14 & uVar2) + iVar3);
        iVar16 = DAT_00825364 + local_30 * 4;
        *puVar19 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar16 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar16 + 1) + iVar7)) * 0x20);
        iVar23 = iVar23 + iVar20;
        iVar22 = iVar22 + iVar25;
        puVar19 = puVar19 + 1;
      case 2:
        local_30 = (uint)*(byte *)(((iVar22 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar23 >> 0x14 & uVar2) + iVar3);
        iVar16 = DAT_00825364 + local_30 * 4;
        iVar22 = iVar22 + iVar25;
        *puVar19 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar16 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar16 + 1) + iVar7)) * 0x20);
        iVar23 = iVar23 + iVar20;
        puVar19 = puVar19 + 1;
      case 1:
        local_30 = (uint)*(byte *)(((iVar22 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                                   iVar23 >> 0x14 & uVar2) + iVar3);
        iVar3 = DAT_00825364 + local_30 * 4;
        *puVar19 = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) + iVar8) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) + iVar6) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar3 + 1) + iVar7)) * 0x20);
      }
    }
  }
  return;
}


