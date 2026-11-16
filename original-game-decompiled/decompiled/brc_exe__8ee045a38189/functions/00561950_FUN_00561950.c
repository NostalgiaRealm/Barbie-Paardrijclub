
/* ==== FUN_00561950 @ 00561950 ==== 
 * signature: undefined __thiscall FUN_00561950(void * this, int param_1, uint param_2)
 * body: 00561950-00562669
 */

void __thiscall FUN_00561950(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 *puVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  undefined1 *puVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_34;
  
  uVar6 = *(uint *)((int)this + 0x14);
  iVar7 = *(int *)((int)this + 0x10);
  uVar8 = *(uint *)((int)this + 0x18);
  uVar9 = *(undefined4 *)((int)this + 0x1c);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar26 = (int)lVar30 - (int)lVar29;
  if (uVar26 == 0) {
    return;
  }
  bVar2 = *(byte *)((int)this + 0xc);
  sVar4 = *(short *)((int)this + 0x20);
  sVar5 = *(short *)((int)this + 0x24);
  local_34 = (uint)*(ushort *)((int)this + 0x22);
  iVar21 = *(int *)(param_1 + 0x18);
  iVar17 = *(int *)(param_1 + 0x20);
  puVar23 = (undefined1 *)(*(int *)this + (int)lVar29);
  iVar20 = *(int *)(param_1 + 0x1c);
  iVar11 = ((*(int *)(param_2 + 0x18) - iVar21) / (int)uVar26) * 8;
  iVar12 = ((*(int *)(param_2 + 0x1c) - iVar20) / (int)uVar26) * 8;
  puVar27 = puVar23 + (uVar26 & 0xfffffff8);
  iVar24 = ((*(int *)(param_2 + 0x20) - iVar17) / (int)uVar26) * 8;
  bVar15 = (byte)uVar9;
  iVar25 = iVar21 / (iVar17 >> 9) << 0x12;
  iVar28 = iVar20 / (iVar17 >> 9) << 0x12;
  while( true ) {
    if (puVar23 == puVar27) break;
    iVar21 = iVar21 + iVar11;
    iVar20 = iVar20 + iVar12;
    iVar17 = iVar17 + iVar24;
    iVar13 = (iVar21 / (iVar17 >> 9)) * 0x40000;
    iVar18 = iVar13 - iVar25 >> 3;
    iVar14 = (iVar20 / (iVar17 >> 9)) * 0x40000;
    iVar22 = iVar14 - iVar28 >> 3;
    bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) | iVar25 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar10 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar10) {
        uVar10 = 0x1f;
      }
      param_1 = pbVar1[1] + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      *puVar23 = *(undefined1 *)
                  ((uint)uVar16 + DAT_0081d358 + ((uint)uVar10 * 0x20 + (param_1 & 0xffffU)) * 0x20)
      ;
    }
    bVar3 = *(byte *)(((iVar28 + iVar22 >> 0x14 & uVar8) << (bVar15 & 0x1f) |
                      iVar25 + iVar18 >> 0x14 & uVar6) + iVar7);
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar10 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar10) {
        uVar10 = 0x1f;
      }
      param_1 = pbVar1[1] + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar23[1] = *(undefined1 *)
                    ((uint)uVar16 +
                    DAT_0081d358 + ((uint)uVar10 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    }
    iVar28 = iVar28 + iVar22 + iVar22;
    iVar25 = iVar25 + iVar18 + iVar18;
    bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) | iVar25 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar10 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar10) {
        uVar10 = 0x1f;
      }
      param_1 = pbVar1[1] + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar23[2] = *(undefined1 *)
                    ((uint)uVar16 +
                    DAT_0081d358 + ((uint)uVar10 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    }
    iVar28 = iVar28 + iVar22;
    iVar25 = iVar25 + iVar18;
    bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) | iVar25 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar10 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar10) {
        uVar10 = 0x1f;
      }
      param_1 = pbVar1[1] + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar23[3] = *(undefined1 *)
                    ((uint)uVar16 +
                    DAT_0081d358 + ((uint)uVar10 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    }
    iVar28 = iVar28 + iVar22;
    iVar25 = iVar25 + iVar18;
    bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) | iVar25 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar10 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar10) {
        uVar10 = 0x1f;
      }
      param_1 = pbVar1[1] + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar23[4] = *(undefined1 *)
                    ((uint)uVar16 +
                    DAT_0081d358 + ((uint)uVar10 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    }
    iVar28 = iVar28 + iVar22;
    iVar25 = iVar25 + iVar18;
    bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) | iVar25 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar10 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar10) {
        uVar10 = 0x1f;
      }
      param_1 = pbVar1[1] + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar23[5] = *(undefined1 *)
                    ((uint)uVar16 +
                    DAT_0081d358 + ((uint)uVar10 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    }
    iVar28 = iVar28 + iVar22;
    iVar25 = iVar25 + iVar18;
    bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) | iVar25 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar10 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar10) {
        uVar10 = 0x1f;
      }
      param_1 = pbVar1[1] + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar23[6] = *(undefined1 *)
                    ((uint)uVar16 +
                    DAT_0081d358 + ((uint)uVar10 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    }
    bVar3 = *(byte *)(((iVar22 + iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) |
                      iVar18 + iVar25 >> 0x14 & uVar6) + iVar7);
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar10 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar10) {
        uVar10 = 0x1f;
      }
      uVar19 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_34;
      if (0x1f < (ushort)uVar19) {
        uVar19 = 0x1f;
      }
      uVar16 = (ushort)pbVar1[2] + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar23[7] = *(undefined1 *)
                    ((uint)uVar16 + DAT_0081d358 + ((uint)uVar10 * 0x20 + (uVar19 & 0xffff)) * 0x20)
      ;
    }
    puVar23 = puVar23 + 8;
    iVar25 = iVar13;
    iVar28 = iVar14;
  }
  uVar26 = uVar26 & 7;
  if (uVar26 == 0) {
    return;
  }
  iVar17 = (int)(iVar17 + (iVar24 >> 3) * uVar26) >> 9;
  iVar21 = (((int)((iVar11 >> 3) * uVar26 + iVar21) / iVar17) * 0x40000 - iVar25) / (int)uVar26;
  iVar17 = (((int)((iVar12 >> 3) * uVar26 + iVar20) / iVar17) * 0x40000 - iVar28) / (int)uVar26;
  switch(uVar26) {
  case 1:
    goto LAB_005625bb;
  case 2:
    goto LAB_00562504;
  case 3:
    goto LAB_0056244d;
  case 4:
    goto LAB_00562396;
  case 5:
    goto LAB_005622df;
  case 6:
    break;
  case 7:
    bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) | iVar25 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 == bVar2) {
      iVar28 = iVar28 + iVar17;
      puVar23 = puVar23 + 1;
      iVar25 = iVar21 + iVar25;
    }
    else {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar10 = (ushort)*pbVar1 + sVar4;
      if (0x1f < uVar10) {
        uVar10 = 0x1f;
      }
      uVar26 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_34;
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      uVar16 = (ushort)pbVar1[2] + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      iVar28 = iVar28 + iVar17;
      iVar25 = iVar21 + iVar25;
      *puVar23 = *(undefined1 *)
                  ((uint)uVar16 + DAT_0081d358 + ((uint)uVar10 * 0x20 + (uVar26 & 0xffff)) * 0x20);
      puVar23 = puVar23 + 1;
    }
    break;
  default:
    goto switchD_0056214b_default;
  }
  bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) | iVar25 >> 0x14 & uVar6) + iVar7);
  param_2 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar10 = (ushort)*pbVar1 + sVar4;
    if (0x1f < uVar10) {
      uVar10 = 0x1f;
    }
    uVar26 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_34;
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    uVar16 = (ushort)pbVar1[2] + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    *puVar23 = *(undefined1 *)
                ((uint)uVar16 + DAT_0081d358 + ((uint)uVar10 * 0x20 + (uVar26 & 0xffff)) * 0x20);
  }
  iVar28 = iVar28 + iVar17;
  iVar25 = iVar25 + iVar21;
  puVar23 = puVar23 + 1;
LAB_005622df:
  bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) | iVar25 >> 0x14 & uVar6) + iVar7);
  param_2 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar10 = (ushort)*pbVar1 + sVar4;
    if (0x1f < uVar10) {
      uVar10 = 0x1f;
    }
    uVar26 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_34;
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    uVar16 = (ushort)pbVar1[2] + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    *puVar23 = *(undefined1 *)
                ((uint)uVar16 + DAT_0081d358 + ((uint)uVar10 * 0x20 + (uVar26 & 0xffff)) * 0x20);
  }
  iVar28 = iVar28 + iVar17;
  iVar25 = iVar25 + iVar21;
  puVar23 = puVar23 + 1;
LAB_00562396:
  bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) | iVar25 >> 0x14 & uVar6) + iVar7);
  param_2 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar10 = (ushort)*pbVar1 + sVar4;
    if (0x1f < uVar10) {
      uVar10 = 0x1f;
    }
    uVar26 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_34;
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    uVar16 = (ushort)pbVar1[2] + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    *puVar23 = *(undefined1 *)
                ((uint)uVar16 + DAT_0081d358 + ((uint)uVar10 * 0x20 + (uVar26 & 0xffff)) * 0x20);
  }
  iVar28 = iVar28 + iVar17;
  iVar25 = iVar25 + iVar21;
  puVar23 = puVar23 + 1;
LAB_0056244d:
  bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) | iVar25 >> 0x14 & uVar6) + iVar7);
  param_2 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar10 = (ushort)*pbVar1 + sVar4;
    if (0x1f < uVar10) {
      uVar10 = 0x1f;
    }
    uVar26 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_34;
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    uVar16 = (ushort)pbVar1[2] + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    *puVar23 = *(undefined1 *)
                ((uint)uVar16 + DAT_0081d358 + ((uint)uVar10 * 0x20 + (uVar26 & 0xffff)) * 0x20);
  }
  iVar28 = iVar28 + iVar17;
  iVar25 = iVar25 + iVar21;
  puVar23 = puVar23 + 1;
LAB_00562504:
  bVar3 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) | iVar25 >> 0x14 & uVar6) + iVar7);
  param_2 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar10 = (ushort)*pbVar1 + sVar4;
    if (0x1f < uVar10) {
      uVar10 = 0x1f;
    }
    uVar26 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_34;
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    uVar16 = (ushort)pbVar1[2] + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    *puVar23 = *(undefined1 *)
                ((uint)uVar16 + DAT_0081d358 + ((uint)uVar10 * 0x20 + (uVar26 & 0xffff)) * 0x20);
  }
  iVar28 = iVar28 + iVar17;
  iVar25 = iVar25 + iVar21;
  puVar23 = puVar23 + 1;
LAB_005625bb:
  bVar15 = *(byte *)(((iVar28 >> 0x14 & uVar8) << (bVar15 & 0x1f) | iVar25 >> 0x14 & uVar6) + iVar7)
  ;
  param_2 = (uint)bVar15;
  if (bVar15 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar10 = (ushort)*pbVar1 + sVar4;
    if (0x1f < uVar10) {
      uVar10 = 0x1f;
    }
    local_34 = *(byte *)(DAT_00825364 + 1 + param_2 * 4) + local_34;
    if (0x1f < (ushort)local_34) {
      local_34 = 0x1f;
    }
    uVar16 = (ushort)pbVar1[2] + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    *puVar23 = *(undefined1 *)
                ((uint)uVar16 + DAT_0081d358 + ((uint)uVar10 * 0x20 + (local_34 & 0xffff)) * 0x20);
  }
switchD_0056214b_default:
  return;
}


