
/* ==== FUN_00503e20 @ 00503e20 ==== 
 * signature: undefined __thiscall FUN_00503e20(void * this, int param_1, int param_2)
 * body: 00503e20-00505166
 */

void __thiscall FUN_00503e20(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined1 *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  byte bVar26;
  uint uVar27;
  int iVar28;
  undefined1 *puVar29;
  ushort uVar30;
  int iVar31;
  int iVar32;
  ushort *puVar33;
  ushort uVar34;
  int iVar35;
  longlong lVar36;
  uint local_68;
  uint local_30;
  int local_2c;
  int local_20;
  
  uVar8 = *(uint *)((int)this + 0x20);
  iVar9 = *(int *)((int)this + 0x1c);
  uVar10 = *(uint *)((int)this + 0x24);
  uVar11 = *(undefined4 *)((int)this + 0x28);
  lVar36 = __ftol();
  iVar32 = (int)lVar36;
  lVar36 = __ftol();
  uVar27 = (int)lVar36 - iVar32;
  if (uVar27 == 0) {
    return;
  }
  bVar3 = *(byte *)((int)this + 0x18);
  sVar5 = *(short *)((int)this + 0x2c);
  sVar6 = *(short *)((int)this + 0x2e);
  iVar12 = *(int *)((int)this + 0x34);
  sVar7 = *(short *)((int)this + 0x30);
  iVar13 = *(int *)((int)this + 0x3c);
  puVar29 = (undefined1 *)(*(int *)this + iVar32);
  iVar14 = *(int *)((int)this + 0x38);
  local_2c = *(int *)(param_1 + 0x1c);
  iVar31 = *(int *)(param_1 + 0x20);
  local_20 = *(int *)(param_1 + 0x18);
  iVar17 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar27;
  iVar18 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar27;
  iVar19 = (*(int *)(param_2 + 0x20) - iVar31) / (int)uVar27;
  param_1 = *(int *)(param_1 + 0x24);
  iVar20 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar27;
  puVar33 = (ushort *)(*(int *)((int)this + 0x10) + iVar32 * 2);
  puVar1 = puVar33 + uVar27;
  if (puVar33 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar33) break;
    param_1 = param_1 + iVar20;
    local_20 = local_20 + iVar17;
    puVar33 = puVar33 + 1;
    local_2c = local_2c + iVar18;
    iVar31 = iVar31 + iVar19;
    uVar27 = uVar27 - 1;
    puVar29 = puVar29 + 1;
  } while (puVar33 != puVar1);
  if (puVar33 == puVar1) {
    return;
  }
  iVar17 = iVar17 * 8;
  puVar21 = puVar29 + (uVar27 & 0xfffffff8);
  iVar18 = iVar18 * 8;
  iVar19 = iVar19 * 8;
  bVar26 = (byte)uVar11;
  iVar32 = local_20 / (iVar31 >> 9) << 0x12;
  iVar35 = local_2c / (iVar31 >> 9) << 0x12;
  while( true ) {
    uVar15 = (ushort)((uint)param_1 >> 0x10);
    if (puVar29 == puVar21) break;
    local_20 = local_20 + iVar17;
    local_2c = local_2c + iVar18;
    iVar31 = iVar31 + iVar19;
    iVar22 = (local_20 / (iVar31 >> 9)) * 0x40000;
    iVar28 = iVar22 - iVar32 >> 3;
    iVar23 = (local_2c / (iVar31 >> 9)) * 0x40000;
    iVar24 = iVar23 - iVar35 >> 3;
    if ((uVar15 < *puVar33) &&
       (bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar32 >> 0x14 & uVar8) +
                         iVar9), local_68 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar16 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + sVar6;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar34 = (ushort)pbVar2[2] + sVar7;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      *puVar29 = *(undefined1 *)
                  ((uint)*(byte *)((uint)uVar34 + iVar13) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)uVar30 + iVar14) +
                  (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
      *puVar33 = uVar15;
    }
    uVar15 = (ushort)((uint)(param_1 + iVar20) >> 0x10);
    if ((uVar15 < puVar33[1]) &&
       (bVar4 = *(byte *)(((iVar35 + iVar24 >> 0x14 & uVar10) << (bVar26 & 0x1f) |
                          iVar32 + iVar28 >> 0x14 & uVar8) + iVar9), local_68 = (uint)bVar4,
       bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar16 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + sVar6;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar34 = (ushort)pbVar2[2] + sVar7;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      puVar29[1] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar34 + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar30 + iVar14) +
                    (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
      puVar33[1] = uVar15;
    }
    iVar25 = param_1 + iVar20 + iVar20;
    iVar32 = iVar32 + iVar28 + iVar28;
    iVar35 = iVar35 + iVar24 + iVar24;
    uVar15 = (ushort)((uint)iVar25 >> 0x10);
    if ((uVar15 < puVar33[2]) &&
       (bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar32 >> 0x14 & uVar8) +
                         iVar9), local_68 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar16 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + sVar6;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar34 = (ushort)pbVar2[2] + sVar7;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      puVar29[2] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar34 + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar30 + iVar14) +
                    (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
      puVar33[2] = uVar15;
    }
    iVar25 = iVar25 + iVar20;
    iVar32 = iVar32 + iVar28;
    iVar35 = iVar35 + iVar24;
    uVar15 = (ushort)((uint)iVar25 >> 0x10);
    if ((uVar15 < puVar33[3]) &&
       (bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar32 >> 0x14 & uVar8) +
                         iVar9), local_68 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar16 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + sVar6;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar34 = (ushort)pbVar2[2] + sVar7;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      puVar29[3] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar34 + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar30 + iVar14) +
                    (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
      puVar33[3] = uVar15;
    }
    iVar25 = iVar25 + iVar20;
    iVar32 = iVar32 + iVar28;
    iVar35 = iVar35 + iVar24;
    uVar15 = (ushort)((uint)iVar25 >> 0x10);
    if ((uVar15 < puVar33[4]) &&
       (bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar32 >> 0x14 & uVar8) +
                         iVar9), local_68 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar16 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + sVar6;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar34 = (ushort)pbVar2[2] + sVar7;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      puVar29[4] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar34 + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar30 + iVar14) +
                    (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
      puVar33[4] = uVar15;
    }
    iVar25 = iVar25 + iVar20;
    iVar32 = iVar32 + iVar28;
    iVar35 = iVar35 + iVar24;
    uVar15 = (ushort)((uint)iVar25 >> 0x10);
    if ((uVar15 < puVar33[5]) &&
       (bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar32 >> 0x14 & uVar8) +
                         iVar9), local_68 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar16 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + sVar6;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar34 = (ushort)pbVar2[2] + sVar7;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      puVar29[5] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar34 + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar30 + iVar14) +
                    (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
      puVar33[5] = uVar15;
    }
    iVar25 = iVar25 + iVar20;
    iVar32 = iVar32 + iVar28;
    iVar35 = iVar35 + iVar24;
    uVar15 = (ushort)((uint)iVar25 >> 0x10);
    if ((uVar15 < puVar33[6]) &&
       (bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar32 >> 0x14 & uVar8) +
                         iVar9), local_68 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      uVar16 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + sVar6;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar34 = (ushort)pbVar2[2] + sVar7;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      puVar29[6] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar34 + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar30 + iVar14) +
                    (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
      puVar33[6] = uVar15;
    }
    iVar25 = iVar25 + iVar20;
    uVar15 = (ushort)((uint)iVar25 >> 0x10);
    if ((uVar15 < puVar33[7]) &&
       (bVar4 = *(byte *)(((iVar35 + iVar24 >> 0x14 & uVar10) << (bVar26 & 0x1f) |
                          iVar32 + iVar28 >> 0x14 & uVar8) + iVar9), local_68 = (uint)bVar4,
       bVar4 != bVar3)) {
      uVar16 = (ushort)*(byte *)(DAT_00825364 + local_68 * 4) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + sVar6;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar34 = (ushort)*(byte *)(DAT_00825364 + 2 + local_68 * 4) + sVar7;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      puVar29[7] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar34 + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar30 + iVar14) +
                    (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
      puVar33[7] = uVar15;
    }
    param_1 = iVar25 + iVar20;
    puVar29 = puVar29 + 8;
    puVar33 = puVar33 + 8;
    iVar32 = iVar22;
    iVar35 = iVar23;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar19 = (int)(iVar31 + (iVar19 >> 3) * uVar27) >> 9;
  iVar31 = (((int)((iVar17 >> 3) * uVar27 + local_20) / iVar19) * 0x40000 - iVar32) / (int)uVar27;
  iVar18 = (((int)((iVar18 >> 3) * uVar27 + local_2c) / iVar19) * 0x40000 - iVar35) / (int)uVar27;
  local_68 = iVar32;
  switch(uVar27) {
  case 1:
    goto LAB_0050506f;
  case 2:
    goto LAB_00504f4b;
  case 3:
    goto LAB_00504e1f;
  case 4:
    goto LAB_00504cf7;
  case 5:
    goto LAB_00504bcf;
  case 6:
    break;
  case 7:
    if ((uVar15 < *puVar33) &&
       (bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar32 >> 0x14 & uVar8) +
                         iVar9), local_30 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
      uVar16 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_30 * 4) + sVar6;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar34 = (ushort)pbVar2[2] + sVar7;
      if (0x1f < uVar34) {
        uVar34 = 0x1f;
      }
      *puVar29 = *(undefined1 *)
                  ((uint)*(byte *)((uint)uVar34 + iVar13) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)uVar30 + iVar14) +
                  (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
      *puVar33 = uVar15;
    }
    param_1 = param_1 + iVar20;
    puVar33 = puVar33 + 1;
    iVar35 = iVar35 + iVar18;
    puVar29 = puVar29 + 1;
    local_68 = iVar31 + iVar32;
    break;
  default:
    goto switchD_00504978_default;
  }
  uVar15 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar15 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar10) << (bVar26 & 0x1f) |
                        (int)local_68 >> 0x14 & uVar8) + iVar9), local_30 = (uint)bVar4,
     bVar4 != bVar3)) {
    uVar16 = (ushort)*(byte *)(DAT_00825364 + local_30 * 4) + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_30 * 4) + sVar6;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar34 = (ushort)*(byte *)(DAT_00825364 + 2 + local_30 * 4) + sVar7;
    if (0x1f < uVar34) {
      uVar34 = 0x1f;
    }
    *puVar29 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar34 + iVar13) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar30 + iVar14) +
                (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
    *puVar33 = uVar15;
  }
  param_1 = param_1 + iVar20;
  puVar33 = puVar33 + 1;
  iVar35 = iVar35 + iVar18;
  puVar29 = puVar29 + 1;
  local_68 = local_68 + iVar31;
LAB_00504bcf:
  uVar15 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar15 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar10) << (bVar26 & 0x1f) |
                        (int)local_68 >> 0x14 & uVar8) + iVar9), local_30 = (uint)bVar4,
     bVar4 != bVar3)) {
    uVar16 = (ushort)*(byte *)(DAT_00825364 + local_30 * 4) + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_30 * 4) + sVar6;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar34 = (ushort)*(byte *)(DAT_00825364 + local_30 * 4 + 2) + sVar7;
    if (0x1f < uVar34) {
      uVar34 = 0x1f;
    }
    *puVar29 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar34 + iVar13) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar30 + iVar14) +
                (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
    *puVar33 = uVar15;
  }
  param_1 = param_1 + iVar20;
  puVar33 = puVar33 + 1;
  iVar35 = iVar35 + iVar18;
  puVar29 = puVar29 + 1;
  local_68 = local_68 + iVar31;
LAB_00504cf7:
  uVar15 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar15 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar10) << (bVar26 & 0x1f) |
                        (int)local_68 >> 0x14 & uVar8) + iVar9), local_30 = (uint)bVar4,
     bVar4 != bVar3)) {
    uVar16 = (ushort)*(byte *)(DAT_00825364 + local_30 * 4) + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_30 * 4) + sVar6;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar34 = (ushort)*(byte *)(DAT_00825364 + local_30 * 4 + 2) + sVar7;
    if (0x1f < uVar34) {
      uVar34 = 0x1f;
    }
    *puVar29 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar34 + iVar13) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar30 + iVar14) +
                (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
    *puVar33 = uVar15;
  }
  param_1 = param_1 + iVar20;
  puVar33 = puVar33 + 1;
  iVar35 = iVar35 + iVar18;
  puVar29 = puVar29 + 1;
  local_68 = local_68 + iVar31;
LAB_00504e1f:
  uVar15 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar15 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar10) << (bVar26 & 0x1f) |
                        (int)local_68 >> 0x14 & uVar8) + iVar9), local_30 = (uint)bVar4,
     bVar4 != bVar3)) {
    uVar16 = (ushort)*(byte *)(DAT_00825364 + local_30 * 4) + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_30 * 4) + sVar6;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar34 = (ushort)*(byte *)(DAT_00825364 + local_30 * 4 + 2) + sVar7;
    if (0x1f < uVar34) {
      uVar34 = 0x1f;
    }
    *puVar29 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar34 + iVar13) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar30 + iVar14) +
                (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
    *puVar33 = uVar15;
  }
  param_1 = param_1 + iVar20;
  iVar35 = iVar35 + iVar18;
  puVar33 = puVar33 + 1;
  puVar29 = puVar29 + 1;
  local_68 = local_68 + iVar31;
LAB_00504f4b:
  uVar15 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar15 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar10) << (bVar26 & 0x1f) |
                        (int)local_68 >> 0x14 & uVar8) + iVar9), local_30 = (uint)bVar4,
     bVar4 != bVar3)) {
    iVar32 = DAT_00825364 + local_30 * 4;
    uVar16 = (ushort)*(byte *)(DAT_00825364 + local_30 * 4) + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)(iVar32 + 1) + sVar6;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar34 = (ushort)*(byte *)(iVar32 + 2) + sVar7;
    if (0x1f < uVar34) {
      uVar34 = 0x1f;
    }
    *puVar29 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar34 + iVar13) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar30 + iVar14) +
                (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
    *puVar33 = uVar15;
  }
  param_1 = param_1 + iVar20;
  puVar33 = puVar33 + 1;
  iVar35 = iVar35 + iVar18;
  puVar29 = puVar29 + 1;
  local_68 = local_68 + iVar31;
LAB_0050506f:
  uVar15 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar15 < *puVar33) &&
     (bVar26 = *(byte *)(((iVar35 >> 0x14 & uVar10) << (bVar26 & 0x1f) |
                         (int)local_68 >> 0x14 & uVar8) + iVar9), local_30 = (uint)bVar26,
     bVar26 != bVar3)) {
    uVar16 = (ushort)*(byte *)(DAT_00825364 + local_30 * 4) + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + local_30 * 4) + sVar6;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar34 = (ushort)*(byte *)(DAT_00825364 + 2 + local_30 * 4) + sVar7;
    if (0x1f < uVar34) {
      uVar34 = 0x1f;
    }
    *puVar29 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar34 + iVar13) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar30 + iVar14) +
                (uint)*(byte *)((uint)uVar16 + iVar12) * 0x20) * 0x20);
    *puVar33 = uVar15;
  }
switchD_00504978_default:
  return;
}


