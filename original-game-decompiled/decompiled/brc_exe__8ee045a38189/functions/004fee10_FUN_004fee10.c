
/* ==== FUN_004fee10 @ 004fee10 ==== 
 * signature: undefined __thiscall FUN_004fee10(void * this, int param_1, int param_2)
 * body: 004fee10-005000b9
 */

void __thiscall FUN_004fee10(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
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
  undefined1 *puVar28;
  ushort *puVar29;
  ushort uVar30;
  int iVar31;
  int iVar32;
  ushort uVar33;
  int iVar34;
  longlong lVar35;
  int local_74;
  uint local_6c;
  int local_34;
  int local_2c;
  int local_24;
  
  iVar8 = *(int *)((int)this + 0x1c);
  uVar9 = *(uint *)((int)this + 0x20);
  uVar10 = *(uint *)((int)this + 0x24);
  uVar11 = *(undefined4 *)((int)this + 0x28);
  lVar35 = __ftol();
  iVar31 = (int)lVar35;
  lVar35 = __ftol();
  uVar27 = (int)lVar35 - iVar31;
  if (uVar27 == 0) {
    return;
  }
  iVar12 = *(int *)((int)this + 0x2c);
  bVar3 = *(byte *)((int)this + 0x18);
  iVar13 = *(int *)((int)this + 0x34);
  sVar5 = *(short *)((int)this + 0x3a);
  iVar14 = *(int *)((int)this + 0x30);
  sVar6 = *(short *)((int)this + 0x38);
  puVar28 = (undefined1 *)(iVar31 + *(int *)this);
  local_34 = *(int *)(param_1 + 0x1c);
  sVar7 = *(short *)((int)this + 0x3c);
  local_2c = *(int *)(param_1 + 0x20);
  local_24 = *(int *)(param_1 + 0x18);
  iVar17 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar27;
  local_74 = *(int *)(param_1 + 0x24);
  iVar18 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar27;
  iVar19 = (*(int *)(param_2 + 0x20) - local_2c) / (int)uVar27;
  iVar20 = (*(int *)(param_2 + 0x24) - local_74) / (int)uVar27;
  puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar31 * 2);
  puVar2 = puVar29 + uVar27;
  if (puVar29 == puVar2) {
    return;
  }
  do {
    if ((ushort)((uint)local_74 >> 0x10) < *puVar29) break;
    puVar29 = puVar29 + 1;
    local_74 = local_74 + iVar20;
    local_24 = local_24 + iVar17;
    local_34 = local_34 + iVar18;
    local_2c = local_2c + iVar19;
    uVar27 = uVar27 - 1;
    puVar28 = puVar28 + 1;
  } while (puVar29 != puVar2);
  if (puVar29 == puVar2) {
    return;
  }
  puVar21 = puVar28 + (uVar27 & 0xfffffff8);
  iVar17 = iVar17 * 8;
  iVar18 = iVar18 * 8;
  iVar19 = iVar19 * 8;
  bVar26 = (byte)uVar11;
  iVar31 = local_24 / (local_2c >> 9) << 0x12;
  iVar32 = local_34 / (local_2c >> 9) << 0x12;
  while( true ) {
    uVar15 = (ushort)((uint)local_74 >> 0x10);
    if (puVar28 == puVar21) break;
    local_24 = local_24 + iVar17;
    local_34 = local_34 + iVar18;
    local_2c = local_2c + iVar19;
    iVar22 = (local_24 / (local_2c >> 9)) * 0x40000;
    iVar23 = (local_34 / (local_2c >> 9)) * 0x40000;
    iVar24 = iVar22 - iVar31 >> 3;
    iVar25 = iVar23 - iVar32 >> 3;
    if ((uVar15 < *puVar29) &&
       (bVar4 = *(byte *)(((iVar32 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar31 >> 0x14 & uVar9) +
                         iVar8), local_6c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)pbVar1[1] + iVar14) + sVar5;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      *puVar28 = *(undefined1 *)
                  ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
      *puVar29 = uVar15;
    }
    uVar15 = (ushort)((uint)(local_74 + iVar20) >> 0x10);
    if ((uVar15 < puVar29[1]) &&
       (bVar4 = *(byte *)(((iVar32 + iVar25 >> 0x14 & uVar10) << (bVar26 & 0x1f) |
                          iVar31 + iVar24 >> 0x14 & uVar9) + iVar8), local_6c = (uint)bVar4,
       bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4) + iVar14) + sVar5;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      puVar28[1] = *(undefined1 *)
                    ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
      puVar29[1] = uVar15;
    }
    local_74 = local_74 + iVar20 + iVar20;
    iVar34 = iVar31 + iVar24 + iVar24;
    iVar31 = iVar32 + iVar25 + iVar25;
    uVar15 = (ushort)((uint)local_74 >> 0x10);
    if ((uVar15 < puVar29[2]) &&
       (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar34 >> 0x14 & uVar9) +
                         iVar8), local_6c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4) + iVar14) + sVar5;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      puVar28[2] = *(undefined1 *)
                    ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
      puVar29[2] = uVar15;
    }
    local_74 = local_74 + iVar20;
    iVar34 = iVar34 + iVar24;
    iVar31 = iVar31 + iVar25;
    uVar15 = (ushort)((uint)local_74 >> 0x10);
    if ((uVar15 < puVar29[3]) &&
       (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar34 >> 0x14 & uVar9) +
                         iVar8), local_6c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4) + iVar14) + sVar5;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      puVar28[3] = *(undefined1 *)
                    ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
      puVar29[3] = uVar15;
    }
    local_74 = local_74 + iVar20;
    iVar34 = iVar34 + iVar24;
    iVar31 = iVar31 + iVar25;
    uVar15 = (ushort)((uint)local_74 >> 0x10);
    if ((uVar15 < puVar29[4]) &&
       (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar34 >> 0x14 & uVar9) +
                         iVar8), local_6c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4) + iVar14) + sVar5;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      puVar28[4] = *(undefined1 *)
                    ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
      puVar29[4] = uVar15;
    }
    local_74 = local_74 + iVar20;
    iVar34 = iVar34 + iVar24;
    iVar31 = iVar31 + iVar25;
    uVar15 = (ushort)((uint)local_74 >> 0x10);
    if ((uVar15 < puVar29[5]) &&
       (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar34 >> 0x14 & uVar9) +
                         iVar8), local_6c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4) + iVar14) + sVar5;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      puVar28[5] = *(undefined1 *)
                    ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
      puVar29[5] = uVar15;
    }
    local_74 = local_74 + iVar20;
    iVar34 = iVar34 + iVar24;
    iVar31 = iVar31 + iVar25;
    uVar15 = (ushort)((uint)local_74 >> 0x10);
    if ((uVar15 < puVar29[6]) &&
       (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar34 >> 0x14 & uVar9) +
                         iVar8), local_6c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4) + iVar14) + sVar5;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      puVar28[6] = *(undefined1 *)
                    ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
      puVar29[6] = uVar15;
    }
    local_74 = local_74 + iVar20;
    uVar15 = (ushort)((uint)local_74 >> 0x10);
    if ((uVar15 < puVar29[7]) &&
       (bVar4 = *(byte *)(((iVar31 + iVar25 >> 0x14 & uVar10) << (bVar26 & 0x1f) |
                          iVar34 + iVar24 >> 0x14 & uVar9) + iVar8), local_6c = (uint)bVar4,
       bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4) + iVar14) + sVar5;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      puVar28[7] = *(undefined1 *)
                    ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
      puVar29[7] = uVar15;
    }
    puVar28 = puVar28 + 8;
    local_74 = local_74 + iVar20;
    puVar29 = puVar29 + 8;
    iVar31 = iVar22;
    iVar32 = iVar23;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar19 = (int)(local_2c + (iVar19 >> 3) * uVar27) >> 9;
  iVar17 = (((int)((iVar17 >> 3) * uVar27 + local_24) / iVar19) * 0x40000 - iVar31) / (int)uVar27;
  iVar18 = (((int)((iVar18 >> 3) * uVar27 + local_34) / iVar19) * 0x40000 - iVar32) / (int)uVar27;
  switch(uVar27) {
  case 1:
    goto LAB_004fffdc;
  case 2:
    goto LAB_004ffece;
  case 3:
    goto LAB_004ffdb2;
  case 4:
    goto LAB_004ffc9a;
  case 5:
    goto LAB_004ffb82;
  case 6:
    break;
  case 7:
    if ((uVar15 < *puVar29) &&
       (bVar4 = *(byte *)(((iVar32 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar31 >> 0x14 & uVar9) +
                         iVar8), local_6c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4) + iVar14) + sVar5;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      *puVar28 = *(undefined1 *)
                  ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
      *puVar29 = uVar15;
    }
    local_74 = local_74 + iVar20;
    puVar29 = puVar29 + 1;
    iVar32 = iVar32 + iVar18;
    puVar28 = puVar28 + 1;
    iVar31 = iVar17 + iVar31;
    break;
  default:
    goto switchD_004ff951_default;
  }
  uVar15 = (ushort)((uint)local_74 >> 0x10);
  if ((uVar15 < *puVar29) &&
     (bVar4 = *(byte *)(((iVar32 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar31 >> 0x14 & uVar9) +
                       iVar8), local_6c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
    uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)((uint)pbVar1[1] + iVar14) + sVar5;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    *puVar28 = *(undefined1 *)
                ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
    *puVar29 = uVar15;
  }
  local_74 = local_74 + iVar20;
  puVar29 = puVar29 + 1;
  iVar31 = iVar31 + iVar17;
  iVar32 = iVar32 + iVar18;
  puVar28 = puVar28 + 1;
LAB_004ffb82:
  uVar15 = (ushort)((uint)local_74 >> 0x10);
  if ((uVar15 < *puVar29) &&
     (bVar4 = *(byte *)(((iVar32 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar31 >> 0x14 & uVar9) +
                       iVar8), local_6c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
    uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)((uint)pbVar1[1] + iVar14) + sVar5;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    *puVar28 = *(undefined1 *)
                ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
    *puVar29 = uVar15;
  }
  local_74 = local_74 + iVar20;
  puVar29 = puVar29 + 1;
  iVar31 = iVar31 + iVar17;
  iVar32 = iVar32 + iVar18;
  puVar28 = puVar28 + 1;
LAB_004ffc9a:
  uVar15 = (ushort)((uint)local_74 >> 0x10);
  if ((uVar15 < *puVar29) &&
     (bVar4 = *(byte *)(((iVar32 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar31 >> 0x14 & uVar9) +
                       iVar8), local_6c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
    uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)((uint)pbVar1[1] + iVar14) + sVar5;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    *puVar28 = *(undefined1 *)
                ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
    *puVar29 = uVar15;
  }
  local_74 = local_74 + iVar20;
  puVar29 = puVar29 + 1;
  iVar31 = iVar31 + iVar17;
  iVar32 = iVar32 + iVar18;
  puVar28 = puVar28 + 1;
LAB_004ffdb2:
  uVar15 = (ushort)((uint)local_74 >> 0x10);
  if ((uVar15 < *puVar29) &&
     (bVar4 = *(byte *)(((iVar32 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar31 >> 0x14 & uVar9) +
                       iVar8), local_6c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
    uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)((uint)pbVar1[1] + iVar14) + sVar5;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    *puVar28 = *(undefined1 *)
                ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
    *puVar29 = uVar15;
  }
  local_74 = local_74 + iVar20;
  iVar31 = iVar31 + iVar17;
  puVar29 = puVar29 + 1;
  iVar32 = iVar32 + iVar18;
  puVar28 = puVar28 + 1;
LAB_004ffece:
  uVar15 = (ushort)((uint)local_74 >> 0x10);
  if ((uVar15 < *puVar29) &&
     (bVar4 = *(byte *)(((iVar32 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar31 >> 0x14 & uVar9) +
                       iVar8), local_6c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
    uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)((uint)pbVar1[1] + iVar14) + sVar5;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    *puVar28 = *(undefined1 *)
                ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
    *puVar29 = uVar15;
  }
  local_74 = local_74 + iVar20;
  puVar29 = puVar29 + 1;
  iVar31 = iVar31 + iVar17;
  iVar32 = iVar32 + iVar18;
  puVar28 = puVar28 + 1;
LAB_004fffdc:
  uVar15 = (ushort)((uint)local_74 >> 0x10);
  if ((uVar15 < *puVar29) &&
     (bVar26 = *(byte *)(((iVar32 >> 0x14 & uVar10) << (bVar26 & 0x1f) | iVar31 >> 0x14 & uVar9) +
                        iVar8), local_6c = (uint)bVar26, bVar26 != bVar3)) {
    pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
    uVar16 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)((uint)pbVar1[1] + iVar14) + sVar5;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    *puVar28 = *(undefined1 *)
                ((uint)uVar30 + DAT_0081d358 + ((uint)uVar16 * 0x20 + (uint)uVar33) * 0x20);
    *puVar29 = uVar15;
  }
switchD_004ff951_default:
  return;
}


