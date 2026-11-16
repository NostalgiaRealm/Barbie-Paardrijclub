
/* ==== FUN_00563e40 @ 00563e40 ==== 
 * signature: undefined __thiscall FUN_00563e40(void * this, int param_1, uint param_2)
 * body: 00563e40-00564d64
 */

void __thiscall FUN_00563e40(void *this,int param_1,uint param_2)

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
  int iVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  ushort uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined1 *puVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  undefined1 *puVar30;
  int iVar31;
  longlong lVar32;
  longlong lVar33;
  uint local_34;
  
  uVar6 = *(uint *)((int)this + 0x14);
  iVar7 = *(int *)((int)this + 0x10);
  uVar8 = *(uint *)((int)this + 0x18);
  uVar9 = *(undefined4 *)((int)this + 0x1c);
  lVar32 = __ftol();
  lVar33 = __ftol();
  uVar29 = (int)lVar33 - (int)lVar32;
  if (uVar29 == 0) {
    return;
  }
  bVar2 = *(byte *)((int)this + 0xc);
  iVar10 = *(int *)((int)this + 0x24);
  iVar11 = *(int *)((int)this + 0x20);
  iVar12 = *(int *)((int)this + 0x28);
  sVar4 = *(short *)((int)this + 0x30);
  sVar5 = *(short *)((int)this + 0x2c);
  local_34 = (uint)*(ushort *)((int)this + 0x2e);
  iVar23 = *(int *)(param_1 + 0x18);
  iVar20 = *(int *)(param_1 + 0x20);
  puVar25 = (undefined1 *)(*(int *)this + (int)lVar32);
  iVar22 = *(int *)(param_1 + 0x1c);
  iVar14 = ((*(int *)(param_2 + 0x18) - iVar23) / (int)uVar29) * 8;
  iVar15 = ((*(int *)(param_2 + 0x1c) - iVar22) / (int)uVar29) * 8;
  puVar30 = puVar25 + (uVar29 & 0xfffffff8);
  iVar26 = ((*(int *)(param_2 + 0x20) - iVar20) / (int)uVar29) * 8;
  bVar18 = (byte)uVar9;
  iVar27 = iVar23 / (iVar20 >> 9) << 0x12;
  iVar31 = iVar22 / (iVar20 >> 9) << 0x12;
  while( true ) {
    if (puVar25 == puVar30) break;
    iVar23 = iVar23 + iVar14;
    iVar22 = iVar22 + iVar15;
    iVar20 = iVar20 + iVar26;
    iVar16 = (iVar23 / (iVar20 >> 9)) * 0x40000;
    iVar21 = iVar16 - iVar27 >> 3;
    iVar17 = (iVar22 / (iVar20 >> 9)) * 0x40000;
    iVar24 = iVar17 - iVar31 >> 3;
    bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) | iVar27 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      param_1 = (int)*(byte *)((uint)pbVar1[1] + iVar10);
      uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      param_1 = param_1 + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      *puVar25 = *(undefined1 *)
                  ((uint)uVar19 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (param_1 & 0xffffU)) * 0x20)
      ;
    }
    bVar3 = *(byte *)(((iVar31 + iVar24 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                      iVar27 + iVar21 >> 0x14 & uVar6) + iVar7);
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      param_1 = (int)*(byte *)((uint)pbVar1[1] + iVar10);
      uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      param_1 = param_1 + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      puVar25[1] = *(undefined1 *)
                    ((uint)uVar19 +
                    DAT_0081d358 + ((uint)uVar13 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    }
    iVar31 = iVar31 + iVar24 + iVar24;
    iVar27 = iVar27 + iVar21 + iVar21;
    bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) | iVar27 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      param_1 = (int)*(byte *)((uint)pbVar1[1] + iVar10);
      uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      param_1 = param_1 + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      puVar25[2] = *(undefined1 *)
                    ((uint)uVar19 +
                    DAT_0081d358 + ((uint)uVar13 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    }
    iVar31 = iVar31 + iVar24;
    iVar27 = iVar27 + iVar21;
    bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) | iVar27 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      param_1 = (int)*(byte *)((uint)pbVar1[1] + iVar10);
      uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      param_1 = param_1 + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      puVar25[3] = *(undefined1 *)
                    ((uint)uVar19 +
                    DAT_0081d358 + ((uint)uVar13 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    }
    iVar31 = iVar31 + iVar24;
    iVar27 = iVar27 + iVar21;
    bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) | iVar27 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      param_1 = (int)*(byte *)((uint)pbVar1[1] + iVar10);
      uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      param_1 = param_1 + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      puVar25[4] = *(undefined1 *)
                    ((uint)uVar19 +
                    DAT_0081d358 + ((uint)uVar13 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    }
    iVar31 = iVar31 + iVar24;
    iVar27 = iVar27 + iVar21;
    bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) | iVar27 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      param_1 = (int)*(byte *)((uint)pbVar1[1] + iVar10);
      uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      param_1 = param_1 + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      puVar25[5] = *(undefined1 *)
                    ((uint)uVar19 +
                    DAT_0081d358 + ((uint)uVar13 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    }
    iVar31 = iVar31 + iVar24;
    iVar27 = iVar27 + iVar21;
    bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) | iVar27 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      param_1 = (int)*(byte *)((uint)pbVar1[1] + iVar10);
      uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      param_1 = param_1 + local_34;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      puVar25[6] = *(undefined1 *)
                    ((uint)uVar19 +
                    DAT_0081d358 + ((uint)uVar13 * 0x20 + (param_1 & 0xffffU)) * 0x20);
    }
    bVar3 = *(byte *)(((iVar24 + iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                      iVar21 + iVar27 >> 0x14 & uVar6) + iVar7);
    param_2 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar28 = *(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar10) + local_34;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      puVar25[7] = *(undefined1 *)
                    ((uint)uVar19 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uVar28 & 0xffff)) * 0x20)
      ;
    }
    puVar25 = puVar25 + 8;
    iVar27 = iVar16;
    iVar31 = iVar17;
  }
  uVar29 = uVar29 & 7;
  if (uVar29 == 0) {
    return;
  }
  iVar20 = (int)(iVar20 + (iVar26 >> 3) * uVar29) >> 9;
  iVar23 = (((int)((iVar14 >> 3) * uVar29 + iVar23) / iVar20) * 0x40000 - iVar27) / (int)uVar29;
  iVar20 = (((int)((iVar15 >> 3) * uVar29 + iVar22) / iVar20) * 0x40000 - iVar31) / (int)uVar29;
  switch(uVar29) {
  case 1:
    goto LAB_00564c99;
  case 2:
    goto LAB_00564bc3;
  case 3:
    goto LAB_00564aed;
  case 4:
    goto LAB_00564a17;
  case 5:
    goto LAB_00564941;
  case 6:
    break;
  case 7:
    bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) | iVar27 >> 0x14 & uVar6) + iVar7
                     );
    param_2 = (uint)bVar3;
    if (bVar3 == bVar2) {
      iVar31 = iVar31 + iVar20;
      puVar25 = puVar25 + 1;
      iVar27 = iVar23 + iVar27;
    }
    else {
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar29 = *(byte *)((uint)pbVar1[1] + iVar10) + local_34;
      if (0x1f < (ushort)uVar29) {
        uVar29 = 0x1f;
      }
      uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      iVar31 = iVar31 + iVar20;
      *puVar25 = *(undefined1 *)
                  ((uint)uVar19 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uVar29 & 0xffff)) * 0x20);
      iVar27 = iVar23 + iVar27;
      puVar25 = puVar25 + 1;
    }
    break;
  default:
    goto switchD_00564776_default;
  }
  bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) | iVar27 >> 0x14 & uVar6) + iVar7);
  param_2 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar29 = *(byte *)((uint)pbVar1[1] + iVar10) + local_34;
    if (0x1f < (ushort)uVar29) {
      uVar29 = 0x1f;
    }
    uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *puVar25 = *(undefined1 *)
                ((uint)uVar19 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uVar29 & 0xffff)) * 0x20);
  }
  iVar31 = iVar31 + iVar20;
  iVar27 = iVar27 + iVar23;
  puVar25 = puVar25 + 1;
LAB_00564941:
  bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) | iVar27 >> 0x14 & uVar6) + iVar7);
  param_2 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar29 = *(byte *)((uint)pbVar1[1] + iVar10) + local_34;
    if (0x1f < (ushort)uVar29) {
      uVar29 = 0x1f;
    }
    uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *puVar25 = *(undefined1 *)
                ((uint)uVar19 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uVar29 & 0xffff)) * 0x20);
  }
  iVar31 = iVar31 + iVar20;
  iVar27 = iVar27 + iVar23;
  puVar25 = puVar25 + 1;
LAB_00564a17:
  bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) | iVar27 >> 0x14 & uVar6) + iVar7);
  param_2 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar29 = *(byte *)((uint)pbVar1[1] + iVar10) + local_34;
    if (0x1f < (ushort)uVar29) {
      uVar29 = 0x1f;
    }
    uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *puVar25 = *(undefined1 *)
                ((uint)uVar19 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uVar29 & 0xffff)) * 0x20);
  }
  iVar31 = iVar31 + iVar20;
  iVar27 = iVar27 + iVar23;
  puVar25 = puVar25 + 1;
LAB_00564aed:
  bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) | iVar27 >> 0x14 & uVar6) + iVar7);
  param_2 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar29 = *(byte *)((uint)pbVar1[1] + iVar10) + local_34;
    if (0x1f < (ushort)uVar29) {
      uVar29 = 0x1f;
    }
    uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *puVar25 = *(undefined1 *)
                ((uint)uVar19 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uVar29 & 0xffff)) * 0x20);
  }
  iVar31 = iVar31 + iVar20;
  iVar27 = iVar27 + iVar23;
  puVar25 = puVar25 + 1;
LAB_00564bc3:
  bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) | iVar27 >> 0x14 & uVar6) + iVar7);
  param_2 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar29 = *(byte *)((uint)pbVar1[1] + iVar10) + local_34;
    if (0x1f < (ushort)uVar29) {
      uVar29 = 0x1f;
    }
    uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *puVar25 = *(undefined1 *)
                ((uint)uVar19 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uVar29 & 0xffff)) * 0x20);
  }
  iVar31 = iVar31 + iVar20;
  iVar27 = iVar27 + iVar23;
  puVar25 = puVar25 + 1;
LAB_00564c99:
  bVar18 = *(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) | iVar27 >> 0x14 & uVar6) + iVar7)
  ;
  param_2 = (uint)bVar18;
  if (bVar18 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar13 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar5;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    local_34 = *(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar10) + local_34;
    if (0x1f < (ushort)local_34) {
      local_34 = 0x1f;
    }
    uVar19 = (ushort)*(byte *)((uint)pbVar1[2] + iVar12) + sVar4;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *puVar25 = *(undefined1 *)
                ((uint)uVar19 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (local_34 & 0xffff)) * 0x20);
  }
switchD_00564776_default:
  return;
}


