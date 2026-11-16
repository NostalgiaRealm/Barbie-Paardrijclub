
/* ==== FUN_004d1b30 @ 004d1b30 ==== 
 * signature: undefined __thiscall FUN_004d1b30(void * this, int param_1, int param_2)
 * body: 004d1b30-004d2f94
 */

void __thiscall FUN_004d1b30(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined1 *puVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  byte bVar27;
  uint uVar28;
  ushort *puVar29;
  ushort uVar30;
  ushort uVar31;
  int iVar32;
  undefined1 *puVar33;
  int iVar34;
  longlong lVar35;
  int local_78;
  uint local_74;
  int local_2c;
  int local_28;
  uint local_20;
  int local_1c;
  uint local_4;
  
  iVar6 = *(int *)((int)this + 0x18);
  uVar7 = *(uint *)((int)this + 0x1c);
  uVar8 = *(uint *)((int)this + 0x20);
  uVar9 = *(undefined4 *)((int)this + 0x24);
  lVar35 = __ftol();
  iVar32 = (int)lVar35;
  lVar35 = __ftol();
  uVar28 = (int)lVar35 - iVar32;
  if (uVar28 == 0) {
    return;
  }
  iVar10 = *(int *)((int)this + 0x2c);
  iVar11 = *(int *)((int)this + 0x28);
  sVar3 = *(short *)((int)this + 0x34);
  sVar4 = *(short *)((int)this + 0x38);
  iVar12 = *(int *)((int)this + 0x30);
  iVar13 = *(int *)((int)this + 0x40);
  sVar5 = *(short *)((int)this + 0x36);
  iVar14 = *(int *)((int)this + 0x3c);
  puVar33 = (undefined1 *)(*(int *)this + iVar32);
  local_28 = *(int *)(param_1 + 0x1c);
  iVar15 = *(int *)((int)this + 0x44);
  local_2c = *(int *)(param_1 + 0x20);
  local_1c = *(int *)(param_1 + 0x18);
  local_78 = *(int *)(param_1 + 0x24);
  iVar18 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar28;
  iVar19 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar28;
  iVar20 = (*(int *)(param_2 + 0x20) - local_2c) / (int)uVar28;
  iVar21 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar28;
  puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar32 * 2);
  puVar1 = puVar29 + uVar28;
  if (puVar29 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_78 >> 0x10) < *puVar29) break;
    puVar29 = puVar29 + 1;
    local_78 = local_78 + iVar21;
    local_1c = local_1c + iVar18;
    local_28 = local_28 + iVar19;
    local_2c = local_2c + iVar20;
    uVar28 = uVar28 - 1;
    puVar33 = puVar33 + 1;
  } while (puVar29 != puVar1);
  if (puVar29 == puVar1) {
    return;
  }
  puVar22 = puVar33 + (uVar28 & 0xfffffff8);
  iVar18 = iVar18 * 8;
  iVar19 = iVar19 * 8;
  iVar20 = iVar20 * 8;
  bVar27 = (byte)uVar9;
  iVar34 = local_1c / (local_2c >> 9) << 0x12;
  iVar32 = local_28 / (local_2c >> 9) << 0x12;
  while( true ) {
    uVar16 = (ushort)((uint)local_78 >> 0x10);
    if (puVar33 == puVar22) break;
    local_1c = local_1c + iVar18;
    local_2c = local_2c + iVar20;
    local_28 = local_28 + iVar19;
    iVar23 = (local_1c / (local_2c >> 9)) * 0x40000;
    iVar24 = (local_28 / (local_2c >> 9)) * 0x40000;
    iVar25 = iVar23 - iVar34 >> 3;
    iVar26 = iVar24 - iVar32 >> 3;
    if (uVar16 < *puVar29) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                       iVar34 >> 0x14 & uVar7) + iVar6) * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      local_74 = (uint)*(byte *)((uint)uVar30 + iVar13);
      *puVar33 = *(undefined1 *)
                  ((uint)*(byte *)((uint)uVar31 + iVar15) +
                  DAT_0081d358 + ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 + local_74) * 0x20);
      *puVar29 = uVar16;
    }
    uVar16 = (ushort)((uint)(local_78 + iVar21) >> 0x10);
    if (uVar16 < puVar29[1]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 + iVar26 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                       iVar34 + iVar25 >> 0x14 & uVar7) + iVar6) * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      local_20 = (uint)*(byte *)((uint)uVar30 + iVar13);
      puVar33[1] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar31 + iVar15) +
                    DAT_0081d358 + ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 + local_20) * 0x20
                    );
      puVar29[1] = uVar16;
    }
    local_78 = local_78 + iVar21 + iVar21;
    iVar32 = iVar32 + iVar26 + iVar26;
    iVar34 = iVar34 + iVar25 + iVar25;
    uVar16 = (ushort)((uint)local_78 >> 0x10);
    if (uVar16 < puVar29[2]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                       iVar34 >> 0x14 & uVar7) + iVar6) * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      local_20 = (uint)*(byte *)((uint)uVar30 + iVar13);
      puVar33[2] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar31 + iVar15) +
                    DAT_0081d358 + ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 + local_20) * 0x20
                    );
      puVar29[2] = uVar16;
    }
    local_78 = local_78 + iVar21;
    iVar32 = iVar32 + iVar26;
    iVar34 = iVar34 + iVar25;
    uVar16 = (ushort)((uint)local_78 >> 0x10);
    if (uVar16 < puVar29[3]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                       iVar34 >> 0x14 & uVar7) + iVar6) * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      local_20 = (uint)*(byte *)((uint)uVar30 + iVar13);
      puVar33[3] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar31 + iVar15) +
                    DAT_0081d358 + ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 + local_20) * 0x20
                    );
      puVar29[3] = uVar16;
    }
    local_78 = local_78 + iVar21;
    iVar32 = iVar32 + iVar26;
    iVar34 = iVar34 + iVar25;
    uVar16 = (ushort)((uint)local_78 >> 0x10);
    if (uVar16 < puVar29[4]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                       iVar34 >> 0x14 & uVar7) + iVar6) * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      local_20 = (uint)*(byte *)((uint)uVar30 + iVar13);
      puVar33[4] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar31 + iVar15) +
                    DAT_0081d358 + ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 + local_20) * 0x20
                    );
      puVar29[4] = uVar16;
    }
    local_78 = local_78 + iVar21;
    iVar32 = iVar32 + iVar26;
    iVar34 = iVar34 + iVar25;
    uVar16 = (ushort)((uint)local_78 >> 0x10);
    if (uVar16 < puVar29[5]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                       iVar34 >> 0x14 & uVar7) + iVar6) * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      local_20 = (uint)*(byte *)((uint)uVar30 + iVar13);
      puVar33[5] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar31 + iVar15) +
                    DAT_0081d358 + ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 + local_20) * 0x20
                    );
      puVar29[5] = uVar16;
    }
    local_78 = local_78 + iVar21;
    iVar32 = iVar32 + iVar26;
    iVar34 = iVar34 + iVar25;
    uVar16 = (ushort)((uint)local_78 >> 0x10);
    if (uVar16 < puVar29[6]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                       iVar34 >> 0x14 & uVar7) + iVar6) * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      local_20 = (uint)*(byte *)((uint)uVar30 + iVar13);
      puVar33[6] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar31 + iVar15) +
                    DAT_0081d358 + ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 + local_20) * 0x20
                    );
      puVar29[6] = uVar16;
    }
    local_78 = local_78 + iVar21;
    uVar16 = (ushort)((uint)local_78 >> 0x10);
    if (uVar16 < puVar29[7]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 + iVar26 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                       iVar34 + iVar25 >> 0x14 & uVar7) + iVar6) * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      puVar33[7] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar31 + iVar15) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                    (uint)*(byte *)((uint)uVar30 + iVar13)) * 0x20);
      puVar29[7] = uVar16;
    }
    puVar33 = puVar33 + 8;
    local_78 = local_78 + iVar21;
    puVar29 = puVar29 + 8;
    iVar34 = iVar23;
    iVar32 = iVar24;
  }
  uVar28 = uVar28 & 7;
  if (uVar28 == 0) {
    return;
  }
  iVar20 = (int)(local_2c + (iVar20 >> 3) * uVar28) >> 9;
  iVar18 = (((int)((iVar18 >> 3) * uVar28 + local_1c) / iVar20) * 0x40000 - iVar34) / (int)uVar28;
  iVar19 = (((int)((iVar19 >> 3) * uVar28 + local_28) / iVar20) * 0x40000 - iVar32) / (int)uVar28;
  switch(uVar28) {
  case 1:
    goto LAB_004d2e9e;
  case 2:
    goto LAB_004d2d5b;
  case 3:
    goto LAB_004d2c11;
  case 4:
    goto LAB_004d2ac7;
  case 5:
    goto LAB_004d297d;
  case 6:
    break;
  case 7:
    if (uVar16 < *puVar29) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                       iVar34 >> 0x14 & uVar7) + iVar6) * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      *puVar33 = *(undefined1 *)
                  ((uint)*(byte *)((uint)uVar31 + iVar15) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                  (uint)*(byte *)((uint)uVar30 + iVar13)) * 0x20);
      *puVar29 = uVar16;
    }
    local_78 = local_78 + iVar21;
    puVar29 = puVar29 + 1;
    iVar34 = iVar18 + iVar34;
    iVar32 = iVar19 + iVar32;
    puVar33 = puVar33 + 1;
    break;
  default:
    goto switchD_004d2710_default;
  }
  uVar16 = (ushort)((uint)local_78 >> 0x10);
  if (uVar16 < *puVar29) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                     iVar34 >> 0x14 & uVar7) + iVar6) * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)uVar30 + iVar13);
    *puVar33 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar31 + iVar15) +
                DAT_0081d358 + ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 + local_4) * 0x20);
    *puVar29 = uVar16;
  }
  local_78 = local_78 + iVar21;
  puVar29 = puVar29 + 1;
  iVar34 = iVar34 + iVar18;
  iVar32 = iVar32 + iVar19;
  puVar33 = puVar33 + 1;
LAB_004d297d:
  uVar16 = (ushort)((uint)local_78 >> 0x10);
  if (uVar16 < *puVar29) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                     iVar34 >> 0x14 & uVar7) + iVar6) * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)uVar30 + iVar13);
    *puVar33 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar31 + iVar15) +
                DAT_0081d358 + ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 + local_4) * 0x20);
    *puVar29 = uVar16;
  }
  local_78 = local_78 + iVar21;
  puVar29 = puVar29 + 1;
  iVar34 = iVar34 + iVar18;
  iVar32 = iVar32 + iVar19;
  puVar33 = puVar33 + 1;
LAB_004d2ac7:
  uVar16 = (ushort)((uint)local_78 >> 0x10);
  if (uVar16 < *puVar29) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                     iVar34 >> 0x14 & uVar7) + iVar6) * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)uVar30 + iVar13);
    *puVar33 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar31 + iVar15) +
                DAT_0081d358 + ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 + local_4) * 0x20);
    *puVar29 = uVar16;
  }
  local_78 = local_78 + iVar21;
  puVar29 = puVar29 + 1;
  iVar34 = iVar34 + iVar18;
  iVar32 = iVar32 + iVar19;
  puVar33 = puVar33 + 1;
LAB_004d2c11:
  uVar16 = (ushort)((uint)local_78 >> 0x10);
  if (uVar16 < *puVar29) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                     iVar34 >> 0x14 & uVar7) + iVar6) * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)uVar30 + iVar13);
    *puVar33 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar31 + iVar15) +
                DAT_0081d358 + ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 + local_4) * 0x20);
    *puVar29 = uVar16;
  }
  local_78 = local_78 + iVar21;
  puVar29 = puVar29 + 1;
  iVar34 = iVar34 + iVar18;
  iVar32 = iVar32 + iVar19;
  puVar33 = puVar33 + 1;
LAB_004d2d5b:
  uVar16 = (ushort)((uint)local_78 >> 0x10);
  if (uVar16 < *puVar29) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                     iVar34 >> 0x14 & uVar7) + iVar6) * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)uVar17 + iVar14);
    *puVar33 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar31 + iVar15) +
                DAT_0081d358 + (local_4 * 0x20 + (uint)*(byte *)((uint)uVar30 + iVar13)) * 0x20);
    *puVar29 = uVar16;
  }
  local_78 = local_78 + iVar21;
  puVar29 = puVar29 + 1;
  iVar34 = iVar34 + iVar18;
  iVar32 = iVar32 + iVar19;
  puVar33 = puVar33 + 1;
LAB_004d2e9e:
  uVar16 = (ushort)((uint)local_78 >> 0x10);
  if (uVar16 < *puVar29) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f) |
                                     iVar34 >> 0x14 & uVar7) + iVar6) * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar3;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uint)pbVar2[1] + iVar10) + sVar5;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar31 = (ushort)*(byte *)((uint)pbVar2[2] + iVar12) + sVar4;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    *puVar33 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar31 + iVar15) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                (uint)*(byte *)((uint)uVar30 + iVar13)) * 0x20);
    *puVar29 = uVar16;
  }
switchD_004d2710_default:
  return;
}


