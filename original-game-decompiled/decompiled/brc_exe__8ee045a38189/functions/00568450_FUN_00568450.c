
/* ==== FUN_00568450 @ 00568450 ==== 
 * signature: undefined __thiscall FUN_00568450(void * this, int param_1, uint param_2)
 * body: 00568450-0056936f
 */

void __thiscall FUN_00568450(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  undefined1 *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined1 *puVar25;
  ushort uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  longlong lVar32;
  longlong lVar33;
  uint local_48;
  uint local_34;
  uint local_18;
  uint local_8;
  
  iVar6 = *(int *)((int)this + 0x10);
  uVar7 = *(uint *)((int)this + 0x14);
  uVar8 = *(uint *)((int)this + 0x18);
  uVar9 = *(undefined4 *)((int)this + 0x1c);
  lVar32 = __ftol();
  lVar33 = __ftol();
  uVar22 = (int)lVar33 - (int)lVar32;
  if (uVar22 == 0) {
    return;
  }
  bVar2 = *(byte *)((int)this + 0xc);
  sVar4 = *(short *)((int)this + 0x20);
  sVar5 = *(short *)((int)this + 0x22);
  iVar10 = *(int *)((int)this + 0x28);
  local_48 = (uint)*(ushort *)((int)this + 0x24);
  iVar11 = *(int *)((int)this + 0x2c);
  iVar12 = *(int *)((int)this + 0x30);
  iVar17 = *(int *)(param_1 + 0x18);
  puVar25 = (undefined1 *)(*(int *)this + (int)lVar32);
  iVar30 = *(int *)(param_1 + 0x1c);
  iVar23 = *(int *)(param_1 + 0x20);
  iVar14 = ((*(int *)(param_2 + 0x18) - iVar17) / (int)uVar22) * 8;
  iVar15 = ((*(int *)(param_2 + 0x1c) - iVar30) / (int)uVar22) * 8;
  puVar16 = puVar25 + (uVar22 & 0xfffffff8);
  iVar27 = ((*(int *)(param_2 + 0x20) - iVar23) / (int)uVar22) * 8;
  bVar21 = (byte)uVar9;
  uVar29 = iVar17 / (iVar23 >> 9) << 0x12;
  iVar28 = iVar30 / (iVar23 >> 9) << 0x12;
  while( true ) {
    if (puVar25 == puVar16) break;
    iVar17 = iVar17 + iVar14;
    iVar30 = iVar30 + iVar15;
    iVar23 = iVar23 + iVar27;
    uVar18 = (iVar17 / (iVar23 >> 9)) * 0x40000;
    iVar24 = (int)(uVar18 - uVar29) >> 3;
    iVar19 = (iVar30 / (iVar23 >> 9)) * 0x40000;
    iVar20 = iVar19 - iVar28 >> 3;
    bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar21 & 0x1f) | (int)uVar29 >> 0x14 & uVar7) +
                     iVar6);
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar13 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar5;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_18 = pbVar1[2] + local_48;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      *puVar25 = *(undefined1 *)
                  ((uint)*(byte *)((local_18 & 0xffff) + iVar12) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)uVar13 + iVar10) * 0x20 +
                  (uint)*(byte *)((uint)uVar26 + iVar11)) * 0x20);
    }
    bVar3 = *(byte *)(((iVar28 + iVar20 >> 0x14 & uVar8) << (bVar21 & 0x1f) |
                      (int)(uVar29 + iVar24) >> 0x14 & uVar7) + iVar6);
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar13 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar5;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_18 = pbVar1[2] + local_48;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      puVar25[1] = *(undefined1 *)
                    ((uint)*(byte *)((local_18 & 0xffff) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar13 + iVar10) * 0x20 +
                    (uint)*(byte *)((uint)uVar26 + iVar11)) * 0x20);
    }
    iVar31 = iVar28 + iVar20 + iVar20;
    iVar28 = uVar29 + iVar24 + iVar24;
    bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar7) + iVar6
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar13 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar5;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_18 = pbVar1[2] + local_48;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      puVar25[2] = *(undefined1 *)
                    ((uint)*(byte *)((local_18 & 0xffff) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar13 + iVar10) * 0x20 +
                    (uint)*(byte *)((uint)uVar26 + iVar11)) * 0x20);
    }
    iVar31 = iVar31 + iVar20;
    iVar28 = iVar28 + iVar24;
    bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar7) + iVar6
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar13 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar5;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_18 = pbVar1[2] + local_48;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      puVar25[3] = *(undefined1 *)
                    ((uint)*(byte *)((local_18 & 0xffff) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar13 + iVar10) * 0x20 +
                    (uint)*(byte *)((uint)uVar26 + iVar11)) * 0x20);
    }
    iVar31 = iVar31 + iVar20;
    iVar28 = iVar28 + iVar24;
    bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar7) + iVar6
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar13 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar5;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_18 = pbVar1[2] + local_48;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      puVar25[4] = *(undefined1 *)
                    ((uint)*(byte *)((local_18 & 0xffff) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar13 + iVar10) * 0x20 +
                    (uint)*(byte *)((uint)uVar26 + iVar11)) * 0x20);
    }
    iVar31 = iVar31 + iVar20;
    iVar28 = iVar28 + iVar24;
    bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar7) + iVar6
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar13 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar5;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_18 = pbVar1[2] + local_48;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      puVar25[5] = *(undefined1 *)
                    ((uint)*(byte *)((local_18 & 0xffff) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar26 + iVar11) +
                    (uint)*(byte *)((uint)uVar13 + iVar10) * 0x20) * 0x20);
    }
    iVar31 = iVar31 + iVar20;
    iVar28 = iVar28 + iVar24;
    bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar7) + iVar6
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar13 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar5;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_18 = pbVar1[2] + local_48;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      puVar25[6] = *(undefined1 *)
                    ((uint)*(byte *)((local_18 & 0xffff) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar26 + iVar11) +
                    (uint)*(byte *)((uint)uVar13 + iVar10) * 0x20) * 0x20);
    }
    bVar3 = *(byte *)(((iVar20 + iVar31 >> 0x14 & uVar8) << (bVar21 & 0x1f) |
                      iVar24 + iVar28 >> 0x14 & uVar7) + iVar6);
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      uVar13 = (ushort)*(byte *)(DAT_00825364 + param_2 * 4) + sVar4;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar5;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar29 = *(byte *)(DAT_00825364 + 2 + param_2 * 4) + local_48;
      if (0x1f < (ushort)uVar29) {
        uVar29 = 0x1f;
      }
      puVar25[7] = *(undefined1 *)
                    ((uint)*(byte *)((uVar29 & 0xffff) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar26 + iVar11) +
                    (uint)*(byte *)((uint)uVar13 + iVar10) * 0x20) * 0x20);
    }
    puVar25 = puVar25 + 8;
    uVar29 = uVar18;
    iVar28 = iVar19;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar23 = (int)(iVar23 + (iVar27 >> 3) * uVar22) >> 9;
  iVar17 = (int)(((int)((iVar14 >> 3) * uVar22 + iVar17) / iVar23) * 0x40000 - uVar29) / (int)uVar22
  ;
  iVar30 = (((int)((iVar15 >> 3) * uVar22 + iVar30) / iVar23) * 0x40000 - iVar28) / (int)uVar22;
  param_2 = uVar29;
  switch(uVar22) {
  case 1:
    goto LAB_005692a3;
  case 2:
    goto LAB_005691bf;
  case 3:
    goto LAB_005690d2;
  case 4:
    goto LAB_00568fe9;
  case 5:
    goto LAB_00568f00;
  case 6:
    break;
  case 7:
    bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar21 & 0x1f) | (int)uVar29 >> 0x14 & uVar7) +
                     iVar6);
    local_34 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
      uVar13 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + sVar5;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      param_2 = pbVar1[2] + local_48;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      *puVar25 = *(undefined1 *)
                  ((uint)*(byte *)((param_2 & 0xffff) + iVar12) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)uVar26 + iVar11) +
                  (uint)*(byte *)((uint)uVar13 + iVar10) * 0x20) * 0x20);
    }
    iVar28 = iVar28 + iVar30;
    puVar25 = puVar25 + 1;
    param_2 = iVar17 + uVar29;
    break;
  default:
    goto switchD_00568d27_default;
  }
  bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar21 & 0x1f) | (int)param_2 >> 0x14 & uVar7) +
                   iVar6);
  local_34 = (uint)bVar3;
  if (bVar3 != bVar2) {
    uVar13 = (ushort)*(byte *)(DAT_00825364 + local_34 * 4) + sVar4;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + sVar5;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    local_8 = *(byte *)(DAT_00825364 + local_34 * 4 + 2) + local_48;
    if (0x1f < (ushort)local_8) {
      local_8 = 0x1f;
    }
    *puVar25 = *(undefined1 *)
                ((uint)*(byte *)((local_8 & 0xffff) + iVar12) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar26 + iVar11) +
                (uint)*(byte *)((uint)uVar13 + iVar10) * 0x20) * 0x20);
  }
  iVar28 = iVar28 + iVar30;
  puVar25 = puVar25 + 1;
  param_2 = param_2 + iVar17;
LAB_00568f00:
  bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar21 & 0x1f) | (int)param_2 >> 0x14 & uVar7) +
                   iVar6);
  local_34 = (uint)bVar3;
  if (bVar3 != bVar2) {
    uVar13 = (ushort)*(byte *)(DAT_00825364 + local_34 * 4) + sVar4;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + sVar5;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    local_8 = *(byte *)(DAT_00825364 + local_34 * 4 + 2) + local_48;
    if (0x1f < (ushort)local_8) {
      local_8 = 0x1f;
    }
    *puVar25 = *(undefined1 *)
                ((uint)*(byte *)((local_8 & 0xffff) + iVar12) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar26 + iVar11) +
                (uint)*(byte *)((uint)uVar13 + iVar10) * 0x20) * 0x20);
  }
  iVar28 = iVar28 + iVar30;
  puVar25 = puVar25 + 1;
  param_2 = param_2 + iVar17;
LAB_00568fe9:
  bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar21 & 0x1f) | (int)param_2 >> 0x14 & uVar7) +
                   iVar6);
  local_34 = (uint)bVar3;
  if (bVar3 != bVar2) {
    uVar13 = (ushort)*(byte *)(DAT_00825364 + local_34 * 4) + sVar4;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + sVar5;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    local_8 = *(byte *)(DAT_00825364 + local_34 * 4 + 2) + local_48;
    if (0x1f < (ushort)local_8) {
      local_8 = 0x1f;
    }
    *puVar25 = *(undefined1 *)
                ((uint)*(byte *)((local_8 & 0xffff) + iVar12) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar26 + iVar11) +
                (uint)*(byte *)((uint)uVar13 + iVar10) * 0x20) * 0x20);
  }
  iVar28 = iVar28 + iVar30;
  puVar25 = puVar25 + 1;
  param_2 = param_2 + iVar17;
LAB_005690d2:
  bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar21 & 0x1f) | (int)param_2 >> 0x14 & uVar7) +
                   iVar6);
  local_34 = (uint)bVar3;
  if (bVar3 != bVar2) {
    uVar13 = (ushort)*(byte *)(DAT_00825364 + local_34 * 4) + sVar4;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + sVar5;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    local_8 = *(byte *)(DAT_00825364 + local_34 * 4 + 2) + local_48;
    if (0x1f < (ushort)local_8) {
      local_8 = 0x1f;
    }
    *puVar25 = *(undefined1 *)
                ((uint)*(byte *)((local_8 & 0xffff) + iVar12) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar26 + iVar11) +
                (uint)*(byte *)((uint)uVar13 + iVar10) * 0x20) * 0x20);
  }
  iVar28 = iVar28 + iVar30;
  puVar25 = puVar25 + 1;
  param_2 = param_2 + iVar17;
LAB_005691bf:
  bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar21 & 0x1f) | (int)param_2 >> 0x14 & uVar7) +
                   iVar6);
  local_34 = (uint)bVar3;
  if (bVar3 != bVar2) {
    iVar23 = DAT_00825364 + local_34 * 4;
    uVar13 = (ushort)*(byte *)(DAT_00825364 + local_34 * 4) + sVar4;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)(iVar23 + 1) + sVar5;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    uVar22 = *(byte *)(iVar23 + 2) + local_48;
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    *puVar25 = *(undefined1 *)
                ((uint)*(byte *)((uVar22 & 0xffff) + iVar12) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar26 + iVar11) +
                (uint)*(byte *)((uint)uVar13 + iVar10) * 0x20) * 0x20);
  }
  iVar28 = iVar28 + iVar30;
  puVar25 = puVar25 + 1;
  param_2 = param_2 + iVar17;
LAB_005692a3:
  bVar21 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar21 & 0x1f) | (int)param_2 >> 0x14 & uVar7) +
                    iVar6);
  local_34 = (uint)bVar21;
  if (bVar21 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    uVar13 = (ushort)*pbVar1 + sVar4;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + sVar5;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    local_48 = pbVar1[2] + local_48;
    if (0x1f < (ushort)local_48) {
      local_48 = 0x1f;
    }
    *puVar25 = *(undefined1 *)
                ((uint)*(byte *)((local_48 & 0xffff) + iVar12) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar26 + iVar11) +
                (uint)*(byte *)((uint)uVar13 + iVar10) * 0x20) * 0x20);
  }
switchD_00568d27_default:
  return;
}


