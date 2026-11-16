
/* ==== FUN_00506f70 @ 00506f70 ==== 
 * signature: undefined __thiscall FUN_00506f70(void * this, int param_1, int param_2)
 * body: 00506f70-00508438
 */

void __thiscall FUN_00506f70(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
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
  int iVar15;
  int iVar16;
  int iVar17;
  ushort uVar18;
  ushort uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined1 *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  byte bVar28;
  ushort uVar29;
  uint uVar30;
  int iVar31;
  undefined1 *puVar32;
  int iVar33;
  ushort *puVar34;
  ushort uVar35;
  int iVar36;
  longlong lVar37;
  int local_7c;
  int local_74;
  uint local_70;
  int local_28;
  int local_24;
  int local_1c;
  
  iVar8 = *(int *)((int)this + 0x1c);
  uVar9 = *(uint *)((int)this + 0x20);
  uVar10 = *(uint *)((int)this + 0x24);
  uVar11 = *(undefined4 *)((int)this + 0x28);
  lVar37 = __ftol();
  iVar36 = (int)lVar37;
  lVar37 = __ftol();
  uVar30 = (int)lVar37 - iVar36;
  if (uVar30 == 0) {
    return;
  }
  iVar12 = *(int *)((int)this + 0x2c);
  bVar3 = *(byte *)((int)this + 0x18);
  iVar13 = *(int *)((int)this + 0x34);
  sVar5 = *(short *)((int)this + 0x3a);
  iVar14 = *(int *)((int)this + 0x30);
  iVar15 = *(int *)((int)this + 0x40);
  sVar6 = *(short *)((int)this + 0x38);
  iVar16 = *(int *)((int)this + 0x48);
  sVar7 = *(short *)((int)this + 0x3c);
  local_28 = *(int *)(param_1 + 0x1c);
  iVar17 = *(int *)((int)this + 0x44);
  puVar32 = (undefined1 *)(*(int *)this + iVar36);
  local_24 = *(int *)(param_1 + 0x20);
  local_1c = *(int *)(param_1 + 0x18);
  local_7c = *(int *)(param_1 + 0x24);
  iVar20 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar30;
  iVar21 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar30;
  iVar22 = (*(int *)(param_2 + 0x20) - local_24) / (int)uVar30;
  iVar23 = (*(int *)(param_2 + 0x24) - local_7c) / (int)uVar30;
  puVar34 = (ushort *)(*(int *)((int)this + 0x10) + iVar36 * 2);
  puVar1 = puVar34 + uVar30;
  if (puVar34 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_7c >> 0x10) < *puVar34) break;
    local_7c = local_7c + iVar23;
    local_1c = local_1c + iVar20;
    local_28 = local_28 + iVar21;
    puVar34 = puVar34 + 1;
    local_24 = local_24 + iVar22;
    uVar30 = uVar30 - 1;
    puVar32 = puVar32 + 1;
  } while (puVar34 != puVar1);
  if (puVar34 == puVar1) {
    return;
  }
  puVar24 = puVar32 + (uVar30 & 0xfffffff8);
  iVar20 = iVar20 * 8;
  iVar21 = iVar21 * 8;
  iVar22 = iVar22 * 8;
  bVar28 = (byte)uVar11;
  local_74 = local_1c / (local_24 >> 9) << 0x12;
  iVar36 = local_28 / (local_24 >> 9) << 0x12;
  while( true ) {
    uVar18 = (ushort)((uint)local_7c >> 0x10);
    if (puVar32 == puVar24) break;
    local_1c = local_1c + iVar20;
    local_28 = local_28 + iVar21;
    local_24 = local_24 + iVar22;
    iVar25 = (local_1c / (local_24 >> 9)) * 0x40000;
    iVar31 = iVar25 - local_74 >> 3;
    iVar26 = (local_28 / (local_24 >> 9)) * 0x40000;
    iVar27 = iVar26 - iVar36 >> 3;
    if ((uVar18 < *puVar34) &&
       (bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar10) << (bVar28 & 0x1f) | local_74 >> 0x14 & uVar9)
                         + iVar8), local_70 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar35 = (ushort)*(byte *)((uint)pbVar2[1] + iVar14) + sVar5;
      if (0x1f < uVar35) {
        uVar35 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      *puVar32 = *(undefined1 *)
                  ((uint)*(byte *)((uint)uVar29 + iVar16) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                  (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
      *puVar34 = uVar18;
    }
    uVar18 = (ushort)((uint)(local_7c + iVar23) >> 0x10);
    if ((uVar18 < puVar34[1]) &&
       (bVar4 = *(byte *)(((iVar36 + iVar27 >> 0x14 & uVar10) << (bVar28 & 0x1f) |
                          local_74 + iVar31 >> 0x14 & uVar9) + iVar8), local_70 = (uint)bVar4,
       bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4) + iVar14) + sVar5;
      if (0x1f < uVar35) {
        uVar35 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      puVar32[1] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar29 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                    (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
      puVar34[1] = uVar18;
    }
    local_7c = local_7c + iVar23 + iVar23;
    iVar33 = local_74 + iVar31 + iVar31;
    iVar36 = iVar36 + iVar27 + iVar27;
    uVar18 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar18 < puVar34[2]) &&
       (bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar10) << (bVar28 & 0x1f) | iVar33 >> 0x14 & uVar9) +
                         iVar8), local_70 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4) + iVar14) + sVar5;
      if (0x1f < uVar35) {
        uVar35 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      puVar32[2] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar29 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                    (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
      puVar34[2] = uVar18;
    }
    local_7c = local_7c + iVar23;
    iVar33 = iVar33 + iVar31;
    iVar36 = iVar36 + iVar27;
    uVar18 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar18 < puVar34[3]) &&
       (bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar10) << (bVar28 & 0x1f) | iVar33 >> 0x14 & uVar9) +
                         iVar8), local_70 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4) + iVar14) + sVar5;
      if (0x1f < uVar35) {
        uVar35 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      puVar32[3] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar29 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                    (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
      puVar34[3] = uVar18;
    }
    local_7c = local_7c + iVar23;
    iVar33 = iVar33 + iVar31;
    iVar36 = iVar36 + iVar27;
    uVar18 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar18 < puVar34[4]) &&
       (bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar10) << (bVar28 & 0x1f) | iVar33 >> 0x14 & uVar9) +
                         iVar8), local_70 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4) + iVar14) + sVar5;
      if (0x1f < uVar35) {
        uVar35 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      puVar32[4] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar29 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                    (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
      puVar34[4] = uVar18;
    }
    local_7c = local_7c + iVar23;
    iVar33 = iVar33 + iVar31;
    iVar36 = iVar36 + iVar27;
    uVar18 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar18 < puVar34[5]) &&
       (bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar10) << (bVar28 & 0x1f) | iVar33 >> 0x14 & uVar9) +
                         iVar8), local_70 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4) + iVar14) + sVar5;
      if (0x1f < uVar35) {
        uVar35 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      puVar32[5] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar29 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                    (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
      puVar34[5] = uVar18;
    }
    local_7c = local_7c + iVar23;
    iVar33 = iVar33 + iVar31;
    iVar36 = iVar36 + iVar27;
    uVar18 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar18 < puVar34[6]) &&
       (bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar10) << (bVar28 & 0x1f) | iVar33 >> 0x14 & uVar9) +
                         iVar8), local_70 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4) + iVar14) + sVar5;
      if (0x1f < uVar35) {
        uVar35 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      puVar32[6] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar29 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                    (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
      puVar34[6] = uVar18;
    }
    local_7c = local_7c + iVar23;
    uVar18 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar18 < puVar34[7]) &&
       (bVar4 = *(byte *)(((iVar36 + iVar27 >> 0x14 & uVar10) << (bVar28 & 0x1f) |
                          iVar33 + iVar31 >> 0x14 & uVar9) + iVar8), local_70 = (uint)bVar4,
       bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4) + iVar14) + sVar5;
      if (0x1f < uVar35) {
        uVar35 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      puVar32[7] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar29 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                    (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
      puVar34[7] = uVar18;
    }
    puVar32 = puVar32 + 8;
    local_7c = local_7c + iVar23;
    puVar34 = puVar34 + 8;
    local_74 = iVar25;
    iVar36 = iVar26;
  }
  uVar30 = uVar30 & 7;
  if (uVar30 == 0) {
    return;
  }
  iVar22 = (int)(local_24 + (iVar22 >> 3) * uVar30) >> 9;
  iVar20 = (((int)((iVar20 >> 3) * uVar30 + local_1c) / iVar22) * 0x40000 - local_74) / (int)uVar30;
  iVar21 = (((int)((iVar21 >> 3) * uVar30 + local_28) / iVar22) * 0x40000 - iVar36) / (int)uVar30;
  switch(uVar30) {
  case 1:
    goto LAB_0050831d;
  case 2:
    goto LAB_005081e0;
  case 3:
    goto LAB_005080a3;
  case 4:
    goto LAB_00507f66;
  case 5:
    goto LAB_00507e29;
  case 6:
    break;
  case 7:
    if ((uVar18 < *puVar34) &&
       (bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar10) << (bVar28 & 0x1f) | local_74 >> 0x14 & uVar9)
                         + iVar8), local_70 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4) + iVar14) + sVar5;
      if (0x1f < uVar35) {
        uVar35 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      *puVar32 = *(undefined1 *)
                  ((uint)*(byte *)((uint)uVar29 + iVar16) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                  (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
      *puVar34 = uVar18;
    }
    local_7c = local_7c + iVar23;
    local_74 = iVar20 + local_74;
    puVar34 = puVar34 + 1;
    iVar36 = iVar21 + iVar36;
    puVar32 = puVar32 + 1;
    break;
  default:
    goto switchD_00507baa_default;
  }
  uVar18 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar18 < *puVar34) &&
     (bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar10) << (bVar28 & 0x1f) | local_74 >> 0x14 & uVar9) +
                       iVar8), local_70 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
    uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar35 = (ushort)*(byte *)((uint)pbVar2[1] + iVar14) + sVar5;
    if (0x1f < uVar35) {
      uVar35 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    *puVar32 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar29 + iVar16) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
    *puVar34 = uVar18;
  }
  local_7c = local_7c + iVar23;
  local_74 = local_74 + iVar20;
  puVar34 = puVar34 + 1;
  iVar36 = iVar36 + iVar21;
  puVar32 = puVar32 + 1;
LAB_00507e29:
  uVar18 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar18 < *puVar34) &&
     (bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar10) << (bVar28 & 0x1f) | local_74 >> 0x14 & uVar9) +
                       iVar8), local_70 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
    uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar35 = (ushort)*(byte *)((uint)pbVar2[1] + iVar14) + sVar5;
    if (0x1f < uVar35) {
      uVar35 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    *puVar32 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar29 + iVar16) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
    *puVar34 = uVar18;
  }
  local_7c = local_7c + iVar23;
  local_74 = local_74 + iVar20;
  puVar34 = puVar34 + 1;
  iVar36 = iVar36 + iVar21;
  puVar32 = puVar32 + 1;
LAB_00507f66:
  uVar18 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar18 < *puVar34) &&
     (bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar10) << (bVar28 & 0x1f) | local_74 >> 0x14 & uVar9) +
                       iVar8), local_70 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
    uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar35 = (ushort)*(byte *)((uint)pbVar2[1] + iVar14) + sVar5;
    if (0x1f < uVar35) {
      uVar35 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    *puVar32 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar29 + iVar16) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
    *puVar34 = uVar18;
  }
  local_7c = local_7c + iVar23;
  local_74 = local_74 + iVar20;
  puVar34 = puVar34 + 1;
  iVar36 = iVar36 + iVar21;
  puVar32 = puVar32 + 1;
LAB_005080a3:
  uVar18 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar18 < *puVar34) &&
     (bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar10) << (bVar28 & 0x1f) | local_74 >> 0x14 & uVar9) +
                       iVar8), local_70 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
    uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar35 = (ushort)*(byte *)((uint)pbVar2[1] + iVar14) + sVar5;
    if (0x1f < uVar35) {
      uVar35 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    *puVar32 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar29 + iVar16) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
    *puVar34 = uVar18;
  }
  local_7c = local_7c + iVar23;
  local_74 = local_74 + iVar20;
  puVar34 = puVar34 + 1;
  iVar36 = iVar36 + iVar21;
  puVar32 = puVar32 + 1;
LAB_005081e0:
  uVar18 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar18 < *puVar34) &&
     (bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar10) << (bVar28 & 0x1f) | local_74 >> 0x14 & uVar9) +
                       iVar8), local_70 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
    uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar35 = (ushort)*(byte *)((uint)pbVar2[1] + iVar14) + sVar5;
    if (0x1f < uVar35) {
      uVar35 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    *puVar32 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar29 + iVar16) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
    *puVar34 = uVar18;
  }
  local_7c = local_7c + iVar23;
  local_74 = local_74 + iVar20;
  puVar34 = puVar34 + 1;
  iVar36 = iVar36 + iVar21;
  puVar32 = puVar32 + 1;
LAB_0050831d:
  uVar18 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar18 < *puVar34) &&
     (bVar28 = *(byte *)(((iVar36 >> 0x14 & uVar10) << (bVar28 & 0x1f) | local_74 >> 0x14 & uVar9) +
                        iVar8), local_70 = (uint)bVar28, bVar28 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
    uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4) + iVar14) + sVar5;
    if (0x1f < uVar35) {
      uVar35 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    *puVar32 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar29 + iVar16) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar19 + iVar15) * 0x20 +
                (uint)*(byte *)((uint)uVar35 + iVar17)) * 0x20);
    *puVar34 = uVar18;
  }
switchD_00507baa_default:
  return;
}


