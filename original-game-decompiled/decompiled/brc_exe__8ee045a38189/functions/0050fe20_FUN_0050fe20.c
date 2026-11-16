
/* ==== FUN_0050fe20 @ 0050fe20 ==== 
 * signature: undefined __thiscall FUN_0050fe20(void * this, int param_1, int param_2)
 * body: 0050fe20-0051154e
 */

void __thiscall FUN_0050fe20(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  byte bVar27;
  uint uVar28;
  int iVar29;
  ushort uVar30;
  int iVar31;
  int iVar32;
  ushort uVar33;
  int iVar34;
  byte *pbVar35;
  ushort *puVar36;
  longlong lVar37;
  uint local_68;
  int local_30;
  int local_24;
  
  uVar9 = *(uint *)((int)this + 0x20);
  iVar10 = *(int *)((int)this + 0x1c);
  uVar11 = *(uint *)((int)this + 0x24);
  uVar12 = *(undefined4 *)((int)this + 0x28);
  lVar37 = __ftol();
  iVar34 = (int)lVar37;
  lVar37 = __ftol();
  uVar28 = (int)lVar37 - iVar34;
  if (uVar28 == 0) {
    return;
  }
  bVar4 = *(byte *)((int)this + 0x18);
  iVar13 = *(int *)((int)this + 0x2c);
  iVar14 = *(int *)((int)this + 0x30);
  sVar6 = *(short *)((int)this + 0x38);
  sVar7 = *(short *)((int)this + 0x3c);
  iVar15 = *(int *)((int)this + 0x34);
  sVar8 = *(short *)((int)this + 0x3a);
  pbVar35 = (byte *)(*(int *)this + iVar34);
  local_30 = *(int *)(param_1 + 0x1c);
  local_24 = *(int *)(param_1 + 0x18);
  iVar31 = *(int *)(param_1 + 0x20);
  iVar18 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar28;
  iVar19 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar28;
  iVar20 = (*(int *)(param_2 + 0x20) - iVar31) / (int)uVar28;
  param_1 = *(int *)(param_1 + 0x24);
  iVar21 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar28;
  puVar36 = (ushort *)(*(int *)((int)this + 0x10) + iVar34 * 2);
  puVar1 = puVar36 + uVar28;
  if (puVar36 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar36) break;
    param_1 = param_1 + iVar21;
    local_24 = local_24 + iVar18;
    puVar36 = puVar36 + 1;
    local_30 = local_30 + iVar19;
    iVar31 = iVar31 + iVar20;
    uVar28 = uVar28 - 1;
    pbVar35 = pbVar35 + 1;
  } while (puVar36 != puVar1);
  if (puVar36 == puVar1) {
    return;
  }
  iVar18 = iVar18 * 8;
  pbVar22 = pbVar35 + (uVar28 & 0xfffffff8);
  iVar19 = iVar19 * 8;
  iVar20 = iVar20 * 8;
  bVar27 = (byte)uVar12;
  param_2 = local_24 / (iVar31 >> 9) << 0x12;
  iVar34 = local_30 / (iVar31 >> 9) << 0x12;
  while( true ) {
    uVar16 = (ushort)((uint)param_1 >> 0x10);
    if (pbVar35 == pbVar22) break;
    local_24 = local_24 + iVar18;
    local_30 = local_30 + iVar19;
    iVar31 = iVar31 + iVar20;
    iVar23 = (local_24 / (iVar31 >> 9)) * 0x40000;
    iVar29 = iVar23 - param_2 >> 3;
    iVar24 = (local_30 / (iVar31 >> 9)) * 0x40000;
    iVar25 = iVar24 - iVar34 >> 3;
    if ((uVar16 < *puVar36) &&
       (bVar5 = *(byte *)(((iVar34 >> 0x14 & uVar11) << (bVar27 & 0x1f) | param_2 >> 0x14 & uVar9) +
                         iVar10), local_68 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar14) + sVar8;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)pbVar3[2] + iVar15) + sVar7;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      *pbVar35 = *(byte *)(((int)((uint)pbVar2[2] + (uint)uVar33) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar2 + (uint)uVar17) >> 1) * 0x20 +
                          ((int)((uint)pbVar2[1] + (uint)uVar30) >> 1)) * 0x20);
      *puVar36 = uVar16;
    }
    uVar16 = (ushort)((uint)(param_1 + iVar21) >> 0x10);
    if ((uVar16 < puVar36[1]) &&
       (bVar5 = *(byte *)(((iVar34 + iVar25 >> 0x14 & uVar11) << (bVar27 & 0x1f) |
                          param_2 + iVar29 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[1] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar14) + sVar8;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)pbVar3[2] + iVar15) + sVar7;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      pbVar35[1] = *(byte *)(((int)((uint)pbVar2[2] + (uint)uVar33) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar17) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar30) >> 1)) * 0x20);
      puVar36[1] = uVar16;
    }
    iVar26 = param_1 + iVar21 + iVar21;
    iVar32 = param_2 + iVar29 + iVar29;
    iVar34 = iVar34 + iVar25 + iVar25;
    uVar16 = (ushort)((uint)iVar26 >> 0x10);
    if ((uVar16 < puVar36[2]) &&
       (bVar5 = *(byte *)(((iVar34 >> 0x14 & uVar11) << (bVar27 & 0x1f) | iVar32 >> 0x14 & uVar9) +
                         iVar10), local_68 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[2] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar14) + sVar8;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)pbVar3[2] + iVar15) + sVar7;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      pbVar35[2] = *(byte *)(((int)((uint)pbVar2[2] + (uint)uVar33) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar17) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar30) >> 1)) * 0x20);
      puVar36[2] = uVar16;
    }
    iVar26 = iVar26 + iVar21;
    iVar32 = iVar32 + iVar29;
    iVar34 = iVar34 + iVar25;
    uVar16 = (ushort)((uint)iVar26 >> 0x10);
    if ((uVar16 < puVar36[3]) &&
       (bVar5 = *(byte *)(((iVar34 >> 0x14 & uVar11) << (bVar27 & 0x1f) | iVar32 >> 0x14 & uVar9) +
                         iVar10), local_68 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[3] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar14) + sVar8;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)pbVar3[2] + iVar15) + sVar7;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      pbVar35[3] = *(byte *)(((int)((uint)pbVar2[2] + (uint)uVar33) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar17) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar30) >> 1)) * 0x20);
      puVar36[3] = uVar16;
    }
    iVar26 = iVar26 + iVar21;
    iVar32 = iVar32 + iVar29;
    iVar34 = iVar34 + iVar25;
    uVar16 = (ushort)((uint)iVar26 >> 0x10);
    if ((uVar16 < puVar36[4]) &&
       (bVar5 = *(byte *)(((iVar34 >> 0x14 & uVar11) << (bVar27 & 0x1f) | iVar32 >> 0x14 & uVar9) +
                         iVar10), local_68 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[4] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar14) + sVar8;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)pbVar3[2] + iVar15) + sVar7;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      pbVar35[4] = *(byte *)(((int)((uint)pbVar2[2] + (uint)uVar33) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar17) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar30) >> 1)) * 0x20);
      puVar36[4] = uVar16;
    }
    iVar26 = iVar26 + iVar21;
    iVar32 = iVar32 + iVar29;
    iVar34 = iVar34 + iVar25;
    uVar16 = (ushort)((uint)iVar26 >> 0x10);
    if ((uVar16 < puVar36[5]) &&
       (bVar5 = *(byte *)(((iVar34 >> 0x14 & uVar11) << (bVar27 & 0x1f) | iVar32 >> 0x14 & uVar9) +
                         iVar10), local_68 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[5] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar14) + sVar8;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)pbVar3[2] + iVar15) + sVar7;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      pbVar35[5] = *(byte *)(((int)((uint)pbVar2[2] + (uint)uVar33) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar17) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar30) >> 1)) * 0x20);
      puVar36[5] = uVar16;
    }
    iVar26 = iVar26 + iVar21;
    iVar32 = iVar32 + iVar29;
    iVar34 = iVar34 + iVar25;
    uVar16 = (ushort)((uint)iVar26 >> 0x10);
    if ((uVar16 < puVar36[6]) &&
       (bVar5 = *(byte *)(((iVar34 >> 0x14 & uVar11) << (bVar27 & 0x1f) | iVar32 >> 0x14 & uVar9) +
                         iVar10), local_68 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[6] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar14) + sVar8;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)pbVar3[2] + iVar15) + sVar7;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      pbVar35[6] = *(byte *)(((int)((uint)pbVar2[2] + (uint)uVar33) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar17) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar30) >> 1)) * 0x20);
      puVar36[6] = uVar16;
    }
    iVar26 = iVar26 + iVar21;
    uVar16 = (ushort)((uint)iVar26 >> 0x10);
    if ((uVar16 < puVar36[7]) &&
       (bVar5 = *(byte *)(((iVar34 + iVar25 >> 0x14 & uVar11) << (bVar27 & 0x1f) |
                          iVar32 + iVar29 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar3 + iVar13) + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar3[1] + iVar14) + sVar8;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)pbVar3[2] + iVar15) + sVar7;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      pbVar35[7] = *(byte *)(((int)((uint)pbVar2[2] + (uint)uVar33) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar17) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar30) >> 1)) * 0x20);
      puVar36[7] = uVar16;
    }
    param_1 = iVar26 + iVar21;
    pbVar35 = pbVar35 + 8;
    puVar36 = puVar36 + 8;
    param_2 = iVar23;
    iVar34 = iVar24;
  }
  uVar28 = uVar28 & 7;
  if (uVar28 == 0) {
    return;
  }
  iVar20 = (int)(iVar31 + (iVar20 >> 3) * uVar28) >> 9;
  iVar31 = (((int)((iVar18 >> 3) * uVar28 + local_24) / iVar20) * 0x40000 - param_2) / (int)uVar28;
  iVar19 = (((int)((iVar19 >> 3) * uVar28 + local_30) / iVar20) * 0x40000 - iVar34) / (int)uVar28;
  switch(uVar28) {
  case 1:
    goto LAB_0051142e;
  case 2:
    goto LAB_005112cb;
  case 3:
    goto LAB_0051114d;
  case 4:
    goto LAB_00510fd3;
  case 5:
    goto LAB_00510e59;
  case 6:
    break;
  case 7:
    if ((uVar16 < *puVar36) &&
       (bVar5 = *(byte *)(((iVar34 >> 0x14 & uVar11) << (bVar27 & 0x1f) | param_2 >> 0x14 & uVar9) +
                         iVar10), local_68 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar14) + sVar8;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar7;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      *pbVar35 = *(byte *)(((int)((uint)pbVar22[2] + (uint)uVar33) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar22 + (uint)uVar17) >> 1) * 0x20 +
                          ((int)((uint)pbVar22[1] + (uint)uVar30) >> 1)) * 0x20);
      *puVar36 = uVar16;
    }
    param_1 = param_1 + iVar21;
    puVar36 = puVar36 + 1;
    param_2 = iVar31 + param_2;
    iVar34 = iVar34 + iVar19;
    pbVar35 = pbVar35 + 1;
    break;
  default:
    goto switchD_00510b68_default;
  }
  uVar16 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar16 < *puVar36) &&
     (bVar5 = *(byte *)(((iVar34 >> 0x14 & uVar11) << (bVar27 & 0x1f) | param_2 >> 0x14 & uVar9) +
                       iVar10), local_68 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar6;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar14) + sVar8;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar7;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    *pbVar35 = *(byte *)(((int)((uint)pbVar22[2] + (uint)uVar33) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar22 + (uint)uVar17) >> 1) * 0x20 +
                        ((int)((uint)pbVar22[1] + (uint)uVar30) >> 1)) * 0x20);
    *puVar36 = uVar16;
  }
  param_1 = param_1 + iVar21;
  puVar36 = puVar36 + 1;
  param_2 = param_2 + iVar31;
  iVar34 = iVar34 + iVar19;
  pbVar35 = pbVar35 + 1;
LAB_00510e59:
  uVar16 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar16 < *puVar36) &&
     (bVar5 = *(byte *)(((iVar34 >> 0x14 & uVar11) << (bVar27 & 0x1f) | param_2 >> 0x14 & uVar9) +
                       iVar10), local_68 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar6;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar14) + sVar8;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar7;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    *pbVar35 = *(byte *)(((int)((uint)pbVar22[2] + (uint)uVar33) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar22 + (uint)uVar17) >> 1) * 0x20 +
                        ((int)((uint)pbVar22[1] + (uint)uVar30) >> 1)) * 0x20);
    *puVar36 = uVar16;
  }
  param_1 = param_1 + iVar21;
  puVar36 = puVar36 + 1;
  param_2 = param_2 + iVar31;
  iVar34 = iVar34 + iVar19;
  pbVar35 = pbVar35 + 1;
LAB_00510fd3:
  uVar16 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar16 < *puVar36) &&
     (bVar5 = *(byte *)(((iVar34 >> 0x14 & uVar11) << (bVar27 & 0x1f) | param_2 >> 0x14 & uVar9) +
                       iVar10), local_68 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar6;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar14) + sVar8;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar7;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    *pbVar35 = *(byte *)(((int)((uint)pbVar22[2] + (uint)uVar33) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar22 + (uint)uVar17) >> 1) * 0x20 +
                        ((int)((uint)pbVar22[1] + (uint)uVar30) >> 1)) * 0x20);
    *puVar36 = uVar16;
  }
  param_1 = param_1 + iVar21;
  puVar36 = puVar36 + 1;
  param_2 = param_2 + iVar31;
  iVar34 = iVar34 + iVar19;
  pbVar35 = pbVar35 + 1;
LAB_0051114d:
  uVar16 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar16 < *puVar36) &&
     (bVar5 = *(byte *)(((iVar34 >> 0x14 & uVar11) << (bVar27 & 0x1f) | param_2 >> 0x14 & uVar9) +
                       iVar10), local_68 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar6;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar14) + sVar8;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar7;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    *pbVar35 = *(byte *)(((int)((uint)pbVar22[2] + (uint)uVar33) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar22 + (uint)uVar17) >> 1) * 0x20 +
                        ((int)((uint)pbVar22[1] + (uint)uVar30) >> 1)) * 0x20);
    *puVar36 = uVar16;
  }
  param_1 = param_1 + iVar21;
  iVar34 = iVar34 + iVar19;
  param_2 = param_2 + iVar31;
  puVar36 = puVar36 + 1;
  pbVar35 = pbVar35 + 1;
LAB_005112cb:
  uVar16 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar16 < *puVar36) &&
     (bVar5 = *(byte *)(((iVar34 >> 0x14 & uVar11) << (bVar27 & 0x1f) | param_2 >> 0x14 & uVar9) +
                       iVar10), local_68 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar6;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar14) + sVar8;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar7;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    *pbVar35 = *(byte *)(((int)((uint)pbVar22[2] + (uint)uVar33) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)uVar17 + (uint)*pbVar22) >> 1) * 0x20 +
                        ((int)((uint)pbVar22[1] + (uint)uVar30) >> 1)) * 0x20);
    *puVar36 = uVar16;
  }
  param_1 = param_1 + iVar21;
  puVar36 = puVar36 + 1;
  param_2 = param_2 + iVar31;
  iVar34 = iVar34 + iVar19;
  pbVar35 = pbVar35 + 1;
LAB_0051142e:
  uVar16 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar16 < *puVar36) &&
     (bVar27 = *(byte *)(((iVar34 >> 0x14 & uVar11) << (bVar27 & 0x1f) | param_2 >> 0x14 & uVar9) +
                        iVar10), local_68 = (uint)bVar27, bVar27 != bVar4)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar13) + sVar6;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar14) + sVar8;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar7;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    *pbVar35 = *(byte *)(((int)((uint)pbVar22[2] + (uint)uVar33) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)uVar17 + (uint)*pbVar22) >> 1) * 0x20 +
                        ((int)((uint)pbVar22[1] + (uint)uVar30) >> 1)) * 0x20);
    *puVar36 = uVar16;
  }
switchD_00510b68_default:
  return;
}


