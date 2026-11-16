
/* ==== FUN_005806d0 @ 005806d0 ==== 
 * signature: undefined __thiscall FUN_005806d0(void * this, int param_1, uint param_2)
 * body: 005806d0-0058196e
 */

void __thiscall FUN_005806d0(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  uint uVar22;
  int iVar23;
  ushort uVar24;
  int iVar25;
  int iVar26;
  byte *pbVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  longlong lVar31;
  longlong lVar32;
  uint local_44;
  uint local_40;
  uint local_28;
  uint local_1c;
  uint local_18;
  
  iVar7 = *(int *)((int)this + 0x10);
  uVar8 = *(uint *)((int)this + 0x14);
  uVar9 = *(uint *)((int)this + 0x18);
  uVar10 = *(undefined4 *)((int)this + 0x1c);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar22 = (int)lVar32 - (int)lVar31;
  if (uVar22 == 0) {
    return;
  }
  sVar5 = *(short *)((int)this + 0x20);
  bVar3 = *(byte *)((int)this + 0xc);
  iVar11 = *(int *)((int)this + 0x28);
  sVar6 = *(short *)((int)this + 0x22);
  local_44 = (uint)*(ushort *)((int)this + 0x24);
  pbVar27 = (byte *)((int)lVar31 + *(int *)this);
  iVar25 = *(int *)(param_1 + 0x1c);
  iVar16 = *(int *)(param_1 + 0x18);
  iVar23 = *(int *)(param_1 + 0x20);
  iVar13 = ((*(int *)(param_2 + 0x18) - iVar16) / (int)uVar22) * 8;
  iVar14 = ((*(int *)(param_2 + 0x1c) - iVar25) / (int)uVar22) * 8;
  pbVar15 = pbVar27 + (uVar22 & 0xfffffff8);
  iVar28 = ((*(int *)(param_2 + 0x20) - iVar23) / (int)uVar22) * 8;
  bVar21 = (byte)uVar10;
  uVar30 = iVar16 / (iVar23 >> 9) << 0x12;
  iVar26 = iVar25 / (iVar23 >> 9) << 0x12;
  while( true ) {
    if (pbVar27 == pbVar15) break;
    iVar16 = iVar16 + iVar13;
    iVar25 = iVar25 + iVar14;
    iVar23 = iVar23 + iVar28;
    uVar17 = (iVar16 / (iVar23 >> 9)) * 0x40000;
    iVar18 = (iVar25 / (iVar23 >> 9)) * 0x40000;
    iVar19 = (int)(uVar17 - uVar30) >> 3;
    iVar20 = iVar18 - iVar26 >> 3;
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) | (int)uVar30 >> 0x14 & uVar8) +
                     iVar7);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar12 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_18 = pbVar2[2] + local_44;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar11 + (local_18 & 0xffff) * 0x20) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar1[1] + iVar11 + (uint)uVar24 * 0x20) +
                          (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                          0x20);
    }
    bVar4 = *(byte *)(((iVar26 + iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) |
                      (int)(uVar30 + iVar19) >> 0x14 & uVar8) + iVar7);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar12 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_1c = *(byte *)(DAT_00825364 + 2 + param_2 * 4) + local_44;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      pbVar27[1] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar11 + (local_1c & 0xffff) * 0x20)
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] + iVar11 + (uint)uVar24 * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20)
                              * 0x20);
    }
    iVar26 = iVar26 + iVar20 + iVar20;
    iVar29 = uVar30 + iVar19 + iVar19;
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar8) + iVar7
                     );
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar12 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_1c = *(byte *)(DAT_00825364 + 2 + param_2 * 4) + local_44;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      pbVar27[2] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar11 + (local_1c & 0xffff) * 0x20)
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] + iVar11 + (uint)uVar24 * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20)
                              * 0x20);
    }
    iVar26 = iVar26 + iVar20;
    iVar29 = iVar29 + iVar19;
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar8) + iVar7
                     );
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar12 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_1c = *(byte *)(DAT_00825364 + 2 + param_2 * 4) + local_44;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      pbVar27[3] = *(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar11 + (uint)pbVar1[2])
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar11 + (uint)pbVar1[1]) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20)
                              * 0x20);
    }
    iVar26 = iVar26 + iVar20;
    iVar29 = iVar29 + iVar19;
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar8) + iVar7
                     );
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar12 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_1c = pbVar2[2] + local_44;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      pbVar27[4] = *(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar11 + (uint)pbVar1[2])
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar11 + (uint)pbVar1[1]) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20)
                              * 0x20);
    }
    iVar26 = iVar26 + iVar20;
    iVar29 = iVar29 + iVar19;
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar8) + iVar7
                     );
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar12 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_1c = pbVar2[2] + local_44;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      pbVar27[5] = *(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar11 + (uint)pbVar1[2])
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar11 + (uint)pbVar1[1]) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20)
                              * 0x20);
    }
    iVar26 = iVar26 + iVar20;
    iVar29 = iVar29 + iVar19;
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar8) + iVar7
                     );
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar12 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_1c = pbVar2[2] + local_44;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      pbVar27[6] = *(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar11 + (uint)pbVar1[2])
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar11 + (uint)pbVar1[1]) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20)
                              * 0x20);
    }
    bVar4 = *(byte *)(((iVar20 + iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) |
                      iVar19 + iVar29 >> 0x14 & uVar8) + iVar7);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[7] * 4);
      uVar12 = (ushort)*(byte *)(DAT_00825364 + param_2 * 4) + sVar5;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar30 = *(byte *)(DAT_00825364 + 2 + param_2 * 4) + local_44;
      if (0x1f < (ushort)uVar30) {
        uVar30 = 0x1f;
      }
      pbVar27[7] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar11 + (uVar30 & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] + iVar11 + (uint)uVar24 * 0x20) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                            0x20);
    }
    pbVar27 = pbVar27 + 8;
    uVar30 = uVar17;
    iVar26 = iVar18;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar23 = (int)(iVar23 + (iVar28 >> 3) * uVar22) >> 9;
  iVar16 = (int)(((int)((iVar13 >> 3) * uVar22 + iVar16) / iVar23) * 0x40000 - uVar30) / (int)uVar22
  ;
  iVar25 = (((int)((iVar14 >> 3) * uVar22 + iVar25) / iVar23) * 0x40000 - iVar26) / (int)uVar22;
  param_2 = uVar30;
  switch(uVar22) {
  case 1:
    goto LAB_0058186b;
  case 2:
    goto LAB_0058174c;
  case 3:
    goto LAB_00581635;
  case 4:
    goto LAB_0058150f;
  case 5:
    goto LAB_005813ec;
  case 6:
    break;
  case 7:
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) | (int)uVar30 >> 0x14 & uVar8) +
                     iVar7);
    local_40 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_40 * 4);
      uVar12 = (ushort)*pbVar1 + sVar5;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + local_40 * 4) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2 = pbVar1[2] + local_44;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar15[2] + iVar11 + (param_2 & 0xffff) * 0x20) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar15[1] + iVar11 + (uint)uVar24 * 0x20) +
                          (uint)*(byte *)((uint)*pbVar15 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                          0x20);
    }
    iVar26 = iVar26 + iVar25;
    pbVar27 = pbVar27 + 1;
    param_2 = iVar16 + uVar30;
    break;
  default:
    goto switchD_0058119f_default;
  }
  bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) | (int)param_2 >> 0x14 & uVar8) +
                   iVar7);
  local_40 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_40 * 4);
    local_28 = (uint)pbVar1[2];
    uVar12 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + local_40 * 4) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    local_28 = local_28 + local_44;
    if (0x1f < (ushort)local_28) {
      local_28 = 0x1f;
    }
    *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar15[2] + iVar11 + (local_28 & 0xffff) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar15[1] + iVar11 + (uint)uVar24 * 0x20) +
                        (uint)*(byte *)((uint)*pbVar15 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                        0x20);
  }
  iVar26 = iVar26 + iVar25;
  pbVar27 = pbVar27 + 1;
  param_2 = param_2 + iVar16;
LAB_005813ec:
  bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) | (int)param_2 >> 0x14 & uVar8) +
                   iVar7);
  local_40 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_40 * 4);
    local_28 = (uint)pbVar1[2];
    uVar12 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar24 = (ushort)pbVar1[1] + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    local_28 = local_28 + local_44;
    if (0x1f < (ushort)local_28) {
      local_28 = 0x1f;
    }
    *pbVar27 = *(byte *)((uint)*(byte *)((local_28 & 0xffff) * 0x20 + iVar11 + (uint)pbVar15[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar11 + (uint)pbVar15[1]) +
                        (uint)*(byte *)((uint)*pbVar15 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                        0x20);
  }
  iVar26 = iVar26 + iVar25;
  pbVar27 = pbVar27 + 1;
  param_2 = param_2 + iVar16;
LAB_0058150f:
  bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) | (int)param_2 >> 0x14 & uVar8) +
                   iVar7);
  local_40 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_40 * 4);
    local_28 = (uint)pbVar1[2];
    uVar12 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + local_40 * 4) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    local_28 = local_28 + local_44;
    if (0x1f < (ushort)local_28) {
      local_28 = 0x1f;
    }
    *pbVar27 = *(byte *)((uint)*(byte *)((local_28 & 0xffff) * 0x20 + iVar11 + (uint)pbVar15[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar11 + (uint)pbVar15[1]) +
                        (uint)*(byte *)((uint)*pbVar15 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                        0x20);
  }
  iVar26 = iVar26 + iVar25;
  pbVar27 = pbVar27 + 1;
  param_2 = param_2 + iVar16;
LAB_00581635:
  bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) | (int)param_2 >> 0x14 & uVar8) +
                   iVar7);
  local_40 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    uVar12 = (ushort)*(byte *)(DAT_00825364 + local_40 * 4) + sVar5;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + local_40 * 4) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar22 = *(byte *)(DAT_00825364 + 2 + local_40 * 4) + local_44;
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    *pbVar27 = *(byte *)((uint)*(byte *)((uVar22 & 0xffff) * 0x20 + iVar11 + (uint)pbVar15[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar11 + (uint)pbVar15[1]) +
                        (uint)*(byte *)((uint)*pbVar15 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                        0x20);
  }
  iVar26 = iVar26 + iVar25;
  pbVar27 = pbVar27 + 1;
  param_2 = param_2 + iVar16;
LAB_0058174c:
  bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) | (int)param_2 >> 0x14 & uVar8) +
                   iVar7);
  local_40 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    uVar12 = (ushort)*(byte *)(DAT_00825364 + local_40 * 4) + sVar5;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + local_40 * 4) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar22 = *(byte *)(DAT_00825364 + 2 + local_40 * 4) + local_44;
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar15[2] + iVar11 + (uVar22 & 0xffff) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar15[1] + iVar11 + (uint)uVar24 * 0x20) +
                        (uint)*(byte *)((uint)*pbVar15 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                        0x20);
  }
  iVar26 = iVar26 + iVar25;
  pbVar27 = pbVar27 + 1;
  param_2 = param_2 + iVar16;
LAB_0058186b:
  bVar21 = *(byte *)(((iVar26 >> 0x14 & uVar9) << (bVar21 & 0x1f) | (int)param_2 >> 0x14 & uVar8) +
                    iVar7);
  local_40 = (uint)bVar21;
  if (bVar21 != bVar3) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    uVar12 = (ushort)*(byte *)(DAT_00825364 + local_40 * 4) + sVar5;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + local_40 * 4) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    local_44 = *(byte *)(DAT_00825364 + 2 + local_40 * 4) + local_44;
    if (0x1f < (ushort)local_44) {
      local_44 = 0x1f;
    }
    *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar15[2] + iVar11 + (local_44 & 0xffff) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar15[1] + iVar11 + (uint)uVar24 * 0x20) +
                        (uint)*(byte *)((uint)*pbVar15 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                        0x20);
  }
switchD_0058119f_default:
  return;
}


