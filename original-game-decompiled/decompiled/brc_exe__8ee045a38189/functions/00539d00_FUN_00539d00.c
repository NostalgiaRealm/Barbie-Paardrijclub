
/* ==== FUN_00539d00 @ 00539d00 ==== 
 * signature: undefined __thiscall FUN_00539d00(void * this, int param_1, uint param_2)
 * body: 00539d00-0053aabf
 */

void __thiscall FUN_00539d00(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  undefined1 *puVar22;
  int iVar23;
  ushort uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  undefined1 *puVar28;
  int iVar29;
  longlong lVar30;
  longlong lVar31;
  uint local_3c;
  uint local_4;
  
  iVar4 = *(int *)((int)this + 0xc);
  uVar5 = *(uint *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(undefined4 *)((int)this + 0x18);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar27 = (int)lVar31 - (int)lVar30;
  if (uVar27 != 0) {
    sVar2 = *(short *)((int)this + 0x1e);
    sVar3 = *(short *)((int)this + 0x1c);
    iVar8 = *(int *)((int)this + 0x28);
    iVar21 = *(int *)(param_1 + 0x18);
    iVar9 = *(int *)((int)this + 0x24);
    local_3c = (uint)*(ushort *)((int)this + 0x20);
    iVar10 = *(int *)((int)this + 0x2c);
    puVar22 = (undefined1 *)((int)lVar30 + *(int *)this);
    iVar23 = *(int *)(param_1 + 0x1c);
    iVar18 = *(int *)(param_1 + 0x20);
    iVar12 = ((*(int *)(param_2 + 0x18) - iVar21) / (int)uVar27) * 8;
    iVar13 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar27) * 8;
    puVar28 = puVar22 + (uVar27 & 0xfffffff8);
    iVar25 = ((*(int *)(param_2 + 0x20) - iVar18) / (int)uVar27) * 8;
    bVar17 = (byte)uVar7;
    iVar26 = iVar21 / (iVar18 >> 9) << 0x12;
    iVar29 = iVar23 / (iVar18 >> 9) << 0x12;
    while( true ) {
      if (puVar22 == puVar28) break;
      iVar21 = iVar21 + iVar12;
      iVar23 = iVar23 + iVar13;
      iVar18 = iVar18 + iVar25;
      iVar14 = (iVar21 / (iVar18 >> 9)) * 0x40000;
      iVar15 = (iVar23 / (iVar18 >> 9)) * 0x40000;
      iVar19 = iVar15 - iVar29 >> 3;
      iVar16 = iVar14 - iVar26 >> 3;
      uVar20 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar26 >> 0x14 & uVar5
                               ) + iVar4);
      pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
      uVar11 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar20 * 4) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2 = pbVar1[2] + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      *puVar22 = *(undefined1 *)
                  ((uint)*(byte *)((param_2 & 0xffff) + iVar10) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)uVar24 + iVar8) +
                  (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
      uVar20 = (uint)*(byte *)(((iVar29 + iVar19 >> 0x14 & uVar6) << (bVar17 & 0x1f) |
                               iVar26 + iVar16 >> 0x14 & uVar5) + iVar4);
      pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
      uVar11 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar20 * 4) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2 = pbVar1[2] + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      iVar26 = iVar26 + iVar16 + iVar16;
      puVar22[1] = *(undefined1 *)
                    ((uint)*(byte *)((param_2 & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
      iVar29 = iVar29 + iVar19 + iVar19;
      uVar20 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar26 >> 0x14 & uVar5
                               ) + iVar4);
      pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
      uVar11 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar20 * 4) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2 = pbVar1[2] + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      iVar26 = iVar26 + iVar16;
      puVar22[2] = *(undefined1 *)
                    ((uint)*(byte *)((param_2 & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
      iVar29 = iVar29 + iVar19;
      uVar20 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar26 >> 0x14 & uVar5
                               ) + iVar4);
      pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
      uVar11 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar20 * 4) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2 = pbVar1[2] + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      iVar26 = iVar26 + iVar16;
      puVar22[3] = *(undefined1 *)
                    ((uint)*(byte *)((param_2 & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
      iVar29 = iVar29 + iVar19;
      uVar20 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar26 >> 0x14 & uVar5
                               ) + iVar4);
      pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
      uVar11 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar20 * 4) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2 = pbVar1[2] + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      iVar26 = iVar26 + iVar16;
      puVar22[4] = *(undefined1 *)
                    ((uint)*(byte *)((param_2 & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
      iVar29 = iVar29 + iVar19;
      uVar20 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar26 >> 0x14 & uVar5
                               ) + iVar4);
      pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
      uVar11 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar20 * 4) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2 = pbVar1[2] + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      iVar26 = iVar26 + iVar16;
      puVar22[5] = *(undefined1 *)
                    ((uint)*(byte *)((param_2 & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
      iVar29 = iVar29 + iVar19;
      uVar20 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar26 >> 0x14 & uVar5
                               ) + iVar4);
      pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
      uVar11 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar20 * 4) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2 = pbVar1[2] + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      puVar22[6] = *(undefined1 *)
                    ((uint)*(byte *)((param_2 & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
      uVar20 = (uint)*(byte *)(((iVar29 + iVar19 >> 0x14 & uVar6) << (bVar17 & 0x1f) |
                               iVar16 + iVar26 >> 0x14 & uVar5) + iVar4);
      pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
      uVar11 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar20 * 4) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar20 = pbVar1[2] + local_3c;
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      puVar22[7] = *(undefined1 *)
                    ((uint)*(byte *)((uVar20 & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
      puVar22 = puVar22 + 8;
      iVar26 = iVar14;
      iVar29 = iVar15;
    }
    uVar27 = uVar27 & 7;
    if (uVar27 != 0) {
      iVar18 = (int)(iVar18 + (iVar25 >> 3) * uVar27) >> 9;
      iVar21 = (((int)((iVar12 >> 3) * uVar27 + iVar21) / iVar18) * 0x40000 - iVar26) / (int)uVar27;
      iVar23 = (((int)((iVar13 >> 3) * uVar27 + iVar23) / iVar18) * 0x40000 - iVar29) / (int)uVar27;
      switch(uVar27) {
      case 7:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar17 & 0x1f) |
                                  iVar26 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar11 = (ushort)*pbVar1 + sVar3;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        uVar24 = (ushort)pbVar1[1] + sVar2;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        uVar27 = pbVar1[2] + local_3c;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        *puVar22 = *(undefined1 *)
                    ((uint)*(byte *)((uVar27 & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
        iVar29 = iVar29 + iVar23;
        puVar22 = puVar22 + 1;
        iVar26 = iVar21 + iVar26;
      case 6:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar17 & 0x1f) |
                                  iVar26 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar11 = (ushort)*pbVar1 + sVar3;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar2;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        local_4 = pbVar1[2] + local_3c;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        iVar26 = iVar26 + iVar21;
        *puVar22 = *(undefined1 *)
                    ((uint)*(byte *)((local_4 & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
        iVar29 = iVar29 + iVar23;
        puVar22 = puVar22 + 1;
      case 5:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar17 & 0x1f) |
                                  iVar26 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar11 = (ushort)*pbVar1 + sVar3;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        uVar24 = (ushort)pbVar1[1] + sVar2;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        local_4 = *(byte *)(DAT_00825364 + 2 + param_2 * 4) + local_3c;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        iVar26 = iVar26 + iVar21;
        *puVar22 = *(undefined1 *)
                    ((uint)*(byte *)((local_4 & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
        iVar29 = iVar29 + iVar23;
        puVar22 = puVar22 + 1;
      case 4:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar17 & 0x1f) |
                                  iVar26 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar11 = (ushort)*pbVar1 + sVar3;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        uVar24 = (ushort)pbVar1[1] + sVar2;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        local_4 = *(byte *)(DAT_00825364 + 2 + param_2 * 4) + local_3c;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        iVar26 = iVar26 + iVar21;
        *puVar22 = *(undefined1 *)
                    ((uint)*(byte *)((local_4 & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
        iVar29 = iVar29 + iVar23;
        puVar22 = puVar22 + 1;
      case 3:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar17 & 0x1f) |
                                  iVar26 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar11 = (ushort)*pbVar1 + sVar3;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        uVar24 = (ushort)pbVar1[1] + sVar2;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        local_4 = *(byte *)(DAT_00825364 + 2 + param_2 * 4) + local_3c;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        iVar26 = iVar26 + iVar21;
        *puVar22 = *(undefined1 *)
                    ((uint)*(byte *)((local_4 & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
        iVar29 = iVar29 + iVar23;
        puVar22 = puVar22 + 1;
      case 2:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar17 & 0x1f) |
                                  iVar26 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar11 = (ushort)*pbVar1 + sVar3;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        uVar24 = (ushort)pbVar1[1] + sVar2;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        local_4 = *(byte *)(DAT_00825364 + 2 + param_2 * 4) + local_3c;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        iVar26 = iVar26 + iVar21;
        *puVar22 = *(undefined1 *)
                    ((uint)*(byte *)((local_4 & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
        iVar29 = iVar29 + iVar23;
        puVar22 = puVar22 + 1;
      case 1:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar17 & 0x1f) |
                                  iVar26 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar11 = (ushort)*pbVar1 + sVar3;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar2;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        local_3c = pbVar1[2] + local_3c;
        if (0x1f < (ushort)local_3c) {
          local_3c = 0x1f;
        }
        *puVar22 = *(undefined1 *)
                    ((uint)*(byte *)((local_3c & 0xffff) + iVar10) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar24 + iVar8) +
                    (uint)*(byte *)((uint)uVar11 + iVar9) * 0x20) * 0x20);
      }
    }
  }
  return;
}


