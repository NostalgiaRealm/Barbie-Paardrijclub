
/* ==== FUN_00519840 @ 00519840 ==== 
 * signature: undefined __thiscall FUN_00519840(void * this, int param_1, int param_2)
 * body: 00519840-0051b24a
 */

void __thiscall FUN_00519840(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ushort uVar19;
  ushort uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  byte *pbVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  byte bVar29;
  uint uVar30;
  int iVar31;
  ushort uVar32;
  int iVar33;
  ushort uVar34;
  int iVar35;
  byte *pbVar36;
  ushort *puVar37;
  longlong lVar38;
  int local_80;
  int local_7c;
  uint local_78;
  uint local_6c;
  uint local_64;
  int local_24;
  int local_18;
  int local_10;
  
  iVar9 = *(int *)((int)this + 0x1c);
  uVar10 = *(uint *)((int)this + 0x20);
  uVar11 = *(uint *)((int)this + 0x24);
  uVar12 = *(undefined4 *)((int)this + 0x28);
  lVar38 = __ftol();
  iVar35 = (int)lVar38;
  lVar38 = __ftol();
  uVar30 = (int)lVar38 - iVar35;
  if (uVar30 == 0) {
    return;
  }
  iVar13 = *(int *)((int)this + 0x2c);
  bVar4 = *(byte *)((int)this + 0x18);
  iVar14 = *(int *)((int)this + 0x34);
  sVar6 = *(short *)((int)this + 0x3a);
  iVar15 = *(int *)((int)this + 0x44);
  iVar16 = *(int *)((int)this + 0x30);
  sVar7 = *(short *)((int)this + 0x38);
  pbVar36 = (byte *)(iVar35 + *(int *)this);
  local_24 = *(int *)(param_1 + 0x1c);
  sVar8 = *(short *)((int)this + 0x3c);
  local_18 = *(int *)(param_1 + 0x20);
  iVar17 = *(int *)((int)this + 0x48);
  local_10 = *(int *)(param_1 + 0x18);
  local_80 = *(int *)(param_1 + 0x24);
  iVar21 = (*(int *)(param_2 + 0x18) - local_10) / (int)uVar30;
  iVar18 = *(int *)((int)this + 0x40);
  iVar22 = (*(int *)(param_2 + 0x1c) - local_24) / (int)uVar30;
  iVar23 = (*(int *)(param_2 + 0x20) - local_18) / (int)uVar30;
  iVar24 = (*(int *)(param_2 + 0x24) - local_80) / (int)uVar30;
  puVar37 = (ushort *)(*(int *)((int)this + 0x10) + iVar35 * 2);
  puVar1 = puVar37 + uVar30;
  if (puVar37 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_80 >> 0x10) < *puVar37) break;
    local_80 = local_80 + iVar24;
    local_10 = local_10 + iVar21;
    local_24 = local_24 + iVar22;
    puVar37 = puVar37 + 1;
    local_18 = local_18 + iVar23;
    uVar30 = uVar30 - 1;
    pbVar36 = pbVar36 + 1;
  } while (puVar37 != puVar1);
  if (puVar37 == puVar1) {
    return;
  }
  iVar23 = iVar23 * 8;
  pbVar25 = pbVar36 + (uVar30 & 0xfffffff8);
  iVar21 = iVar21 * 8;
  iVar22 = iVar22 * 8;
  bVar29 = (byte)uVar12;
  local_7c = local_10 / (local_18 >> 9) << 0x12;
  iVar35 = local_24 / (local_18 >> 9) << 0x12;
  while( true ) {
    uVar19 = (ushort)((uint)local_80 >> 0x10);
    if (pbVar36 == pbVar25) break;
    local_24 = local_24 + iVar22;
    local_10 = local_10 + iVar21;
    local_18 = local_18 + iVar23;
    iVar26 = (local_10 / (local_18 >> 9)) * 0x40000;
    iVar31 = iVar26 - local_7c >> 3;
    iVar27 = (local_24 / (local_18 >> 9)) * 0x40000;
    iVar28 = iVar27 - iVar35 >> 3;
    if ((uVar19 < *puVar37) &&
       (bVar5 = *(byte *)(((iVar35 >> 0x14 & uVar11) << (bVar29 & 0x1f) | local_7c >> 0x14 & uVar10)
                         + iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar20 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar7;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar34 = (ushort)*(byte *)((uint)pbVar3[2] + iVar14) + sVar8;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      local_6c = (uint)*(byte *)((uint)uVar34 + iVar17);
      *pbVar36 = *(byte *)(((int)(pbVar2[2] + local_6c) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar2 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1) *
                           0x20 + ((int)((uint)pbVar2[1] + (uint)*(byte *)((uint)uVar32 + iVar15))
                                  >> 1)) * 0x20);
      *puVar37 = uVar19;
    }
    uVar19 = (ushort)((uint)(local_80 + iVar24) >> 0x10);
    if ((uVar19 < puVar37[1]) &&
       (bVar5 = *(byte *)(((iVar35 + iVar28 >> 0x14 & uVar11) << (bVar29 & 0x1f) |
                          local_7c + iVar31 >> 0x14 & uVar10) + iVar9), local_78 = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[1] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar20 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar7;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar34 = (ushort)*(byte *)((uint)pbVar3[2] + iVar14) + sVar8;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      local_6c = (uint)*(byte *)((uint)uVar34 + iVar17);
      pbVar36[1] = *(byte *)(((int)(pbVar2[2] + local_6c) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1) *
                             0x20 + ((int)((uint)pbVar2[1] + (uint)*(byte *)((uint)uVar32 + iVar15))
                                    >> 1)) * 0x20);
      puVar37[1] = uVar19;
    }
    local_80 = local_80 + iVar24 + iVar24;
    iVar33 = local_7c + iVar31 + iVar31;
    iVar35 = iVar35 + iVar28 + iVar28;
    uVar19 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar19 < puVar37[2]) &&
       (bVar5 = *(byte *)(((iVar35 >> 0x14 & uVar11) << (bVar29 & 0x1f) | iVar33 >> 0x14 & uVar10) +
                         iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[2] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar20 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar7;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar34 = (ushort)*(byte *)((uint)pbVar3[2] + iVar14) + sVar8;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      local_6c = (uint)*(byte *)((uint)uVar34 + iVar17);
      pbVar36[2] = *(byte *)(((int)(pbVar2[2] + local_6c) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1) *
                             0x20 + ((int)((uint)pbVar2[1] + (uint)*(byte *)((uint)uVar32 + iVar15))
                                    >> 1)) * 0x20);
      puVar37[2] = uVar19;
    }
    local_80 = local_80 + iVar24;
    iVar33 = iVar33 + iVar31;
    iVar35 = iVar35 + iVar28;
    uVar19 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar19 < puVar37[3]) &&
       (bVar5 = *(byte *)(((iVar35 >> 0x14 & uVar11) << (bVar29 & 0x1f) | iVar33 >> 0x14 & uVar10) +
                         iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[3] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar20 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar7;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar34 = (ushort)*(byte *)((uint)pbVar3[2] + iVar14) + sVar8;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      local_6c = (uint)*(byte *)((uint)uVar34 + iVar17);
      pbVar36[3] = *(byte *)(((int)(pbVar2[2] + local_6c) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1) *
                             0x20 + ((int)((uint)pbVar2[1] + (uint)*(byte *)((uint)uVar32 + iVar15))
                                    >> 1)) * 0x20);
      puVar37[3] = uVar19;
    }
    local_80 = local_80 + iVar24;
    iVar33 = iVar33 + iVar31;
    iVar35 = iVar35 + iVar28;
    uVar19 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar19 < puVar37[4]) &&
       (bVar5 = *(byte *)(((iVar35 >> 0x14 & uVar11) << (bVar29 & 0x1f) | iVar33 >> 0x14 & uVar10) +
                         iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[4] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar20 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar7;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar34 = (ushort)*(byte *)((uint)pbVar3[2] + iVar14) + sVar8;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      local_6c = (uint)*(byte *)((uint)uVar34 + iVar17);
      pbVar36[4] = *(byte *)(((int)(pbVar2[2] + local_6c) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1) *
                             0x20 + ((int)((uint)pbVar2[1] + (uint)*(byte *)((uint)uVar32 + iVar15))
                                    >> 1)) * 0x20);
      puVar37[4] = uVar19;
    }
    local_80 = local_80 + iVar24;
    iVar33 = iVar33 + iVar31;
    iVar35 = iVar35 + iVar28;
    uVar19 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar19 < puVar37[5]) &&
       (bVar5 = *(byte *)(((iVar35 >> 0x14 & uVar11) << (bVar29 & 0x1f) | iVar33 >> 0x14 & uVar10) +
                         iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[5] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar20 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar7;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar34 = (ushort)*(byte *)((uint)pbVar3[2] + iVar14) + sVar8;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      pbVar36[5] = *(byte *)(((int)((uint)pbVar2[2] + (uint)*(byte *)((uint)uVar34 + iVar17)) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*pbVar2 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1)
                               * 0x20 + ((int)((uint)pbVar2[1] +
                                              (uint)*(byte *)((uint)uVar32 + iVar15)) >> 1)) * 0x20)
      ;
      puVar37[5] = uVar19;
    }
    local_80 = local_80 + iVar24;
    iVar33 = iVar33 + iVar31;
    iVar35 = iVar35 + iVar28;
    uVar19 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar19 < puVar37[6]) &&
       (bVar5 = *(byte *)(((iVar35 >> 0x14 & uVar11) << (bVar29 & 0x1f) | iVar33 >> 0x14 & uVar10) +
                         iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[6] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar20 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar7;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar34 = (ushort)*(byte *)((uint)pbVar3[2] + iVar14) + sVar8;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      pbVar36[6] = *(byte *)(((int)((uint)pbVar2[2] + (uint)*(byte *)((uint)uVar34 + iVar17)) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*pbVar2 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1)
                               * 0x20 + ((int)((uint)pbVar2[1] +
                                              (uint)*(byte *)((uint)uVar32 + iVar15)) >> 1)) * 0x20)
      ;
      puVar37[6] = uVar19;
    }
    local_80 = local_80 + iVar24;
    uVar19 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar19 < puVar37[7]) &&
       (bVar5 = *(byte *)(((iVar35 + iVar28 >> 0x14 & uVar11) << (bVar29 & 0x1f) |
                          iVar33 + iVar31 >> 0x14 & uVar10) + iVar9), local_78 = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar20 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar7;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar34 = (ushort)*(byte *)((uint)pbVar3[2] + iVar14) + sVar8;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      pbVar36[7] = *(byte *)(((int)((uint)pbVar2[2] + (uint)*(byte *)((uint)uVar34 + iVar17)) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*pbVar2 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1)
                               * 0x20 + ((int)((uint)pbVar2[1] +
                                              (uint)*(byte *)((uint)uVar32 + iVar15)) >> 1)) * 0x20)
      ;
      puVar37[7] = uVar19;
    }
    local_80 = local_80 + iVar24;
    pbVar36 = pbVar36 + 8;
    puVar37 = puVar37 + 8;
    local_7c = iVar26;
    iVar35 = iVar27;
  }
  uVar30 = uVar30 & 7;
  if (uVar30 == 0) {
    return;
  }
  iVar23 = (int)(local_18 + (iVar23 >> 3) * uVar30) >> 9;
  iVar21 = (((int)((iVar21 >> 3) * uVar30 + local_10) / iVar23) * 0x40000 - local_7c) / (int)uVar30;
  iVar22 = (((int)((iVar22 >> 3) * uVar30 + local_24) / iVar23) * 0x40000 - iVar35) / (int)uVar30;
  switch(uVar30) {
  case 1:
    goto LAB_0051b0fa;
  case 2:
    goto LAB_0051af75;
  case 3:
    goto LAB_0051adec;
  case 4:
    goto LAB_0051ac63;
  case 5:
    goto LAB_0051aada;
  case 6:
    break;
  case 7:
    if ((uVar19 < *puVar37) &&
       (bVar5 = *(byte *)(((iVar35 >> 0x14 & uVar11) << (bVar29 & 0x1f) | local_7c >> 0x14 & uVar10)
                         + iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar7;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar34 = (ushort)*(byte *)((uint)pbVar2[2] + iVar14) + sVar8;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      local_64 = (uint)*(byte *)((uint)uVar34 + iVar17);
      *pbVar36 = *(byte *)(((int)(pbVar25[2] + local_64) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar25 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1) *
                           0x20 + ((int)((uint)pbVar25[1] + (uint)*(byte *)((uint)uVar32 + iVar15))
                                  >> 1)) * 0x20);
      *puVar37 = uVar19;
    }
    local_80 = local_80 + iVar24;
    puVar37 = puVar37 + 1;
    local_7c = iVar21 + local_7c;
    pbVar36 = pbVar36 + 1;
    iVar35 = iVar22 + iVar35;
    break;
  default:
    goto switchD_0051a7bb_default;
  }
  uVar19 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar19 < *puVar37) &&
     (bVar5 = *(byte *)(((iVar35 >> 0x14 & uVar11) << (bVar29 & 0x1f) | local_7c >> 0x14 & uVar10) +
                       iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
    uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar7;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar34 = (ushort)*(byte *)((uint)pbVar2[2] + iVar14) + sVar8;
    if (0x1f < uVar34) {
      uVar34 = 0x1f;
    }
    local_64 = (uint)*(byte *)((uint)uVar34 + iVar17);
    *pbVar36 = *(byte *)(((int)(pbVar25[2] + local_64) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar25 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1) *
                         0x20 + ((int)((uint)pbVar25[1] + (uint)*(byte *)((uint)uVar32 + iVar15)) >>
                                1)) * 0x20);
    *puVar37 = uVar19;
  }
  local_80 = local_80 + iVar24;
  local_7c = local_7c + iVar21;
  iVar35 = iVar35 + iVar22;
  puVar37 = puVar37 + 1;
  pbVar36 = pbVar36 + 1;
LAB_0051aada:
  uVar19 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar19 < *puVar37) &&
     (bVar5 = *(byte *)(((iVar35 >> 0x14 & uVar11) << (bVar29 & 0x1f) | local_7c >> 0x14 & uVar10) +
                       iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
    uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar7;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar34 = (ushort)*(byte *)((uint)pbVar2[2] + iVar14) + sVar8;
    if (0x1f < uVar34) {
      uVar34 = 0x1f;
    }
    local_64 = (uint)*(byte *)((uint)uVar34 + iVar17);
    *pbVar36 = *(byte *)(((int)(pbVar25[2] + local_64) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar25 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1) *
                         0x20 + ((int)((uint)pbVar25[1] + (uint)*(byte *)((uint)uVar32 + iVar15)) >>
                                1)) * 0x20);
    *puVar37 = uVar19;
  }
  local_80 = local_80 + iVar24;
  local_7c = local_7c + iVar21;
  iVar35 = iVar35 + iVar22;
  puVar37 = puVar37 + 1;
  pbVar36 = pbVar36 + 1;
LAB_0051ac63:
  uVar19 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar19 < *puVar37) &&
     (bVar5 = *(byte *)(((iVar35 >> 0x14 & uVar11) << (bVar29 & 0x1f) | local_7c >> 0x14 & uVar10) +
                       iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
    uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar7;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar34 = (ushort)*(byte *)((uint)pbVar2[2] + iVar14) + sVar8;
    if (0x1f < uVar34) {
      uVar34 = 0x1f;
    }
    local_64 = (uint)*(byte *)((uint)uVar34 + iVar17);
    *pbVar36 = *(byte *)(((int)(pbVar25[2] + local_64) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar25 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1) *
                         0x20 + ((int)((uint)pbVar25[1] + (uint)*(byte *)((uint)uVar32 + iVar15)) >>
                                1)) * 0x20);
    *puVar37 = uVar19;
  }
  local_80 = local_80 + iVar24;
  local_7c = local_7c + iVar21;
  iVar35 = iVar35 + iVar22;
  puVar37 = puVar37 + 1;
  pbVar36 = pbVar36 + 1;
LAB_0051adec:
  uVar19 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar19 < *puVar37) &&
     (bVar5 = *(byte *)(((iVar35 >> 0x14 & uVar11) << (bVar29 & 0x1f) | local_7c >> 0x14 & uVar10) +
                       iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
    uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar7;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar34 = (ushort)*(byte *)((uint)pbVar2[2] + iVar14) + sVar8;
    if (0x1f < uVar34) {
      uVar34 = 0x1f;
    }
    local_64 = (uint)*(byte *)((uint)uVar34 + iVar17);
    *pbVar36 = *(byte *)(((int)(pbVar25[2] + local_64) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar25 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1) *
                         0x20 + ((int)((uint)pbVar25[1] + (uint)*(byte *)((uint)uVar32 + iVar15)) >>
                                1)) * 0x20);
    *puVar37 = uVar19;
  }
  local_80 = local_80 + iVar24;
  local_7c = local_7c + iVar21;
  iVar35 = iVar35 + iVar22;
  puVar37 = puVar37 + 1;
  pbVar36 = pbVar36 + 1;
LAB_0051af75:
  uVar19 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar19 < *puVar37) &&
     (bVar5 = *(byte *)(((iVar35 >> 0x14 & uVar11) << (bVar29 & 0x1f) | local_7c >> 0x14 & uVar10) +
                       iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
    uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar7;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar34 = (ushort)*(byte *)((uint)pbVar2[2] + iVar14) + sVar8;
    if (0x1f < uVar34) {
      uVar34 = 0x1f;
    }
    local_64 = (uint)*(byte *)((uint)uVar34 + iVar17);
    *pbVar36 = *(byte *)(((int)(pbVar25[2] + local_64) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar25 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1) *
                         0x20 + ((int)((uint)pbVar25[1] + (uint)*(byte *)((uint)uVar32 + iVar15)) >>
                                1)) * 0x20);
    *puVar37 = uVar19;
  }
  local_80 = local_80 + iVar24;
  local_7c = local_7c + iVar21;
  puVar37 = puVar37 + 1;
  iVar35 = iVar35 + iVar22;
  pbVar36 = pbVar36 + 1;
LAB_0051b0fa:
  uVar19 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar19 < *puVar37) &&
     (bVar29 = *(byte *)(((iVar35 >> 0x14 & uVar11) << (bVar29 & 0x1f) | local_7c >> 0x14 & uVar10)
                        + iVar9), local_78 = (uint)bVar29, bVar29 != bVar4)) {
    pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
    uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar7;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + iVar16) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar34 = (ushort)*(byte *)((uint)pbVar2[2] + iVar14) + sVar8;
    if (0x1f < uVar34) {
      uVar34 = 0x1f;
    }
    *pbVar36 = *(byte *)(((int)((uint)pbVar25[2] + (uint)*(byte *)((uint)uVar34 + iVar17)) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar25 + (uint)*(byte *)((uint)uVar20 + iVar18)) >> 1) *
                         0x20 + ((int)((uint)pbVar25[1] + (uint)*(byte *)((uint)uVar32 + iVar15)) >>
                                1)) * 0x20);
    *puVar37 = uVar19;
  }
switchD_0051a7bb_default:
  return;
}


