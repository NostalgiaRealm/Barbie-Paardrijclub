
/* ==== FUN_005007a0 @ 005007a0 ==== 
 * signature: undefined __thiscall FUN_005007a0(void * this, int param_1, int param_2)
 * body: 005007a0-005022a8
 */

void __thiscall FUN_005007a0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  byte bVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  ushort *puVar33;
  longlong lVar34;
  uint local_8c;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_6c;
  undefined1 *local_68;
  uint local_60;
  uint local_5c;
  int local_20;
  int local_14;
  
  iVar5 = *(int *)((int)this + 0x1c);
  uVar27 = *(uint *)((int)this + 0x20);
  uVar32 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar34 = __ftol();
  iVar28 = (int)lVar34;
  lVar34 = __ftol();
  uVar25 = (int)lVar34 - iVar28;
  if (uVar25 == 0) {
    return;
  }
  iVar29 = *(int *)(param_1 + 0x24);
  iVar23 = *(int *)(param_1 + 0x28);
  bVar3 = *(byte *)((int)this + 0x18);
  local_80 = *(int *)(param_1 + 0x2c);
  local_78 = *(int *)(param_1 + 0x30);
  local_84 = *(int *)(param_1 + 0x38);
  local_7c = *(int *)(param_1 + 0x34);
  iVar8 = (*(int *)(param_2 + 0x24) - iVar29) / (int)uVar25;
  iVar9 = (*(int *)(param_2 + 0x28) - iVar23) / (int)uVar25;
  iVar10 = (*(int *)(param_2 + 0x2c) - local_80) / (int)uVar25;
  iVar11 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar25;
  iVar12 = (*(int *)(param_2 + 0x34) - local_7c) / (int)uVar25;
  iVar13 = (*(int *)(param_2 + 0x38) - local_84) / (int)uVar25;
  local_14 = *(int *)(param_1 + 0x18);
  local_68 = (undefined1 *)(*(int *)this + iVar28);
  local_5c = *(int *)(param_1 + 0x1c);
  local_20 = *(int *)(param_1 + 0x20);
  iVar31 = *(int *)(param_1 + 0x54);
  iVar14 = (*(int *)(param_2 + 0x18) - local_14) / (int)uVar25;
  iVar15 = (int)(*(int *)(param_2 + 0x1c) - local_5c) / (int)uVar25;
  iVar16 = (*(int *)(param_2 + 0x20) - local_20) / (int)uVar25;
  iVar17 = (*(int *)(param_2 + 0x54) - iVar31) / (int)uVar25;
  puVar33 = (ushort *)(*(int *)((int)this + 0x10) + iVar28 * 2);
  puVar1 = puVar33 + uVar25;
  if (puVar33 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar31 >> 0x10) < *puVar33) break;
    iVar31 = iVar31 + iVar17;
    local_14 = local_14 + iVar14;
    local_5c = local_5c + iVar15;
    puVar33 = puVar33 + 1;
    local_20 = local_20 + iVar16;
    uVar25 = uVar25 - 1;
    local_68 = local_68 + 1;
  } while (puVar33 != puVar1);
  if (puVar33 == puVar1) {
    return;
  }
  iVar14 = iVar14 * 8;
  iVar16 = iVar16 * 8;
  puVar18 = local_68 + (uVar25 & 0xfffffff8);
  iVar15 = iVar15 * 8;
  bVar24 = (byte)uVar6;
  local_74 = local_14 / (local_20 >> 9) << 0x12;
  iVar28 = (int)local_5c / (local_20 >> 9) << 0x12;
  while( true ) {
    uVar7 = (ushort)((uint)iVar31 >> 0x10);
    if (local_68 == puVar18) break;
    local_5c = local_5c + iVar15;
    local_14 = local_14 + iVar14;
    local_20 = local_20 + iVar16;
    iVar19 = (local_14 / (local_20 >> 9)) * 0x40000;
    iVar26 = iVar19 - local_74 >> 3;
    iVar20 = ((int)local_5c / (local_20 >> 9)) * 0x40000;
    iVar21 = iVar20 - iVar28 >> 3;
    if ((uVar7 < *puVar33) &&
       (bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar32) << (bVar24 & 0x1f) | local_74 >> 0x14 & uVar27)
                         + iVar5), local_6c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar23 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4)];
      local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_60 = local_60 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_60) {
        local_60 = 0x1f;
      }
      *local_68 = *(undefined1 *)
                   ((local_60 & 0xffff) +
                   DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
      *puVar33 = uVar7;
    }
    uVar7 = (ushort)((uint)(iVar31 + iVar17) >> 0x10);
    if ((uVar7 < puVar33[1]) &&
       (bVar4 = *(byte *)(((iVar28 + iVar21 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                          local_74 + iVar26 >> 0x14 & uVar27) + iVar5), local_6c = (uint)bVar4,
       bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar23 + iVar9 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4)];
      local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 + iVar10 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 + iVar8 >> 0x10) * 0x20] +
               (local_78 + iVar11 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_8c = local_8c + (local_7c + iVar12 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_60 = local_60 + (local_84 + iVar13 >> 0x10);
      if (0x1f < (ushort)local_60) {
        local_60 = 0x1f;
      }
      local_68[1] = *(undefined1 *)
                     ((local_60 & 0xffff) +
                     DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
      puVar33[1] = uVar7;
    }
    iVar31 = iVar31 + iVar17 + iVar17;
    iVar29 = iVar29 + iVar8 + iVar8;
    iVar23 = iVar23 + iVar9 + iVar9;
    local_80 = local_80 + iVar10 + iVar10;
    local_78 = local_78 + iVar11 + iVar11;
    local_7c = local_7c + iVar12 + iVar12;
    local_84 = local_84 + iVar13 + iVar13;
    iVar30 = iVar28 + iVar21 + iVar21;
    iVar28 = local_74 + iVar26 + iVar26;
    uVar7 = (ushort)((uint)iVar31 >> 0x10);
    if ((uVar7 < puVar33[2]) &&
       (bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) | iVar28 >> 0x14 & uVar27) +
                         iVar5), local_6c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar23 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4)];
      local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_60 = local_60 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_60) {
        local_60 = 0x1f;
      }
      local_68[2] = *(undefined1 *)
                     ((local_60 & 0xffff) +
                     DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
      puVar33[2] = uVar7;
    }
    iVar31 = iVar31 + iVar17;
    iVar29 = iVar29 + iVar8;
    iVar23 = iVar23 + iVar9;
    local_80 = local_80 + iVar10;
    local_78 = local_78 + iVar11;
    local_7c = local_7c + iVar12;
    local_84 = local_84 + iVar13;
    iVar30 = iVar30 + iVar21;
    iVar28 = iVar28 + iVar26;
    uVar7 = (ushort)((uint)iVar31 >> 0x10);
    if ((uVar7 < puVar33[3]) &&
       (bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) | iVar28 >> 0x14 & uVar27) +
                         iVar5), local_6c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar23 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4)];
      local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_60 = local_60 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_60) {
        local_60 = 0x1f;
      }
      local_68[3] = *(undefined1 *)
                     ((local_60 & 0xffff) +
                     DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
      puVar33[3] = uVar7;
    }
    iVar31 = iVar31 + iVar17;
    iVar29 = iVar29 + iVar8;
    iVar23 = iVar23 + iVar9;
    local_80 = local_80 + iVar10;
    local_78 = local_78 + iVar11;
    local_7c = local_7c + iVar12;
    local_84 = local_84 + iVar13;
    iVar30 = iVar30 + iVar21;
    iVar28 = iVar28 + iVar26;
    uVar7 = (ushort)((uint)iVar31 >> 0x10);
    if ((uVar7 < puVar33[4]) &&
       (bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) | iVar28 >> 0x14 & uVar27) +
                         iVar5), local_6c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar23 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4)];
      local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_60 = local_60 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_60) {
        local_60 = 0x1f;
      }
      local_68[4] = *(undefined1 *)
                     ((local_60 & 0xffff) +
                     DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
      puVar33[4] = uVar7;
    }
    iVar31 = iVar31 + iVar17;
    iVar29 = iVar29 + iVar8;
    iVar23 = iVar23 + iVar9;
    local_80 = local_80 + iVar10;
    local_78 = local_78 + iVar11;
    local_7c = local_7c + iVar12;
    local_84 = local_84 + iVar13;
    iVar30 = iVar30 + iVar21;
    iVar28 = iVar28 + iVar26;
    uVar7 = (ushort)((uint)iVar31 >> 0x10);
    if ((uVar7 < puVar33[5]) &&
       (bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) | iVar28 >> 0x14 & uVar27) +
                         iVar5), local_6c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar23 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4)];
      local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_60 = local_60 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_60) {
        local_60 = 0x1f;
      }
      local_68[5] = *(undefined1 *)
                     ((local_60 & 0xffff) +
                     DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
      puVar33[5] = uVar7;
    }
    iVar31 = iVar31 + iVar17;
    iVar29 = iVar29 + iVar8;
    iVar23 = iVar23 + iVar9;
    local_80 = local_80 + iVar10;
    local_78 = local_78 + iVar11;
    local_7c = local_7c + iVar12;
    local_84 = local_84 + iVar13;
    iVar30 = iVar30 + iVar21;
    iVar28 = iVar28 + iVar26;
    uVar7 = (ushort)((uint)iVar31 >> 0x10);
    if ((uVar7 < puVar33[6]) &&
       (bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) | iVar28 >> 0x14 & uVar27) +
                         iVar5), local_6c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar23 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_6c * 4)];
      local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_60 = local_60 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_60) {
        local_60 = 0x1f;
      }
      local_68[6] = *(undefined1 *)
                     ((local_60 & 0xffff) +
                     DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
      puVar33[6] = uVar7;
    }
    iVar31 = iVar31 + iVar17;
    iVar29 = iVar29 + iVar8;
    iVar23 = iVar23 + iVar9;
    local_80 = local_80 + iVar10;
    local_78 = local_78 + iVar11;
    local_7c = local_7c + iVar12;
    local_84 = local_84 + iVar13;
    uVar7 = (ushort)((uint)iVar31 >> 0x10);
    if ((uVar7 < puVar33[7]) &&
       (bVar4 = *(byte *)(((iVar30 + iVar21 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                          iVar28 + iVar26 >> 0x14 & uVar27) + iVar5), local_6c = (uint)bVar4,
       bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)[(iVar23 >> 0x10) * 0x20 + (uint)pbVar2[1]];
      local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_60 = local_60 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_60) {
        local_60 = 0x1f;
      }
      local_68[7] = *(undefined1 *)
                     ((local_60 & 0xffff) +
                     DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
      puVar33[7] = uVar7;
    }
    iVar31 = iVar31 + iVar17;
    iVar29 = iVar29 + iVar8;
    local_80 = local_80 + iVar10;
    local_78 = local_78 + iVar11;
    iVar23 = iVar23 + iVar9;
    local_84 = local_84 + iVar13;
    local_68 = local_68 + 8;
    local_7c = local_7c + iVar12;
    puVar33 = puVar33 + 8;
    local_74 = iVar19;
    iVar28 = iVar20;
  }
  uVar25 = uVar25 & 7;
  if (uVar25 == 0) {
    return;
  }
  iVar16 = (int)(local_20 + (iVar16 >> 3) * uVar25) >> 9;
  iVar14 = (((int)((iVar14 >> 3) * uVar25 + local_14) / iVar16) * 0x40000 - local_74) / (int)uVar25;
  iVar15 = (((int)((iVar15 >> 3) * uVar25 + local_5c) / iVar16) * 0x40000 - iVar28) / (int)uVar25;
  switch(uVar25) {
  case 1:
    goto LAB_0050219a;
  case 2:
    goto LAB_00501ff9;
  case 3:
    goto LAB_00501e54;
  case 4:
    goto LAB_00501caf;
  case 5:
    goto LAB_00501b0a;
  case 6:
    break;
  case 7:
    if ((uVar7 < *puVar33) &&
       (bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar32) << (bVar24 & 0x1f) | local_74 >> 0x14 & uVar27)
                         + iVar5), local_5c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar23 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
      local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_60 = local_60 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_60) {
        local_60 = 0x1f;
      }
      *local_68 = *(undefined1 *)
                   ((local_60 & 0xffff) +
                   DAT_0081d358 + ((uVar25 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
      *puVar33 = uVar7;
    }
    iVar31 = iVar31 + iVar17;
    iVar29 = iVar29 + iVar8;
    iVar23 = iVar23 + iVar9;
    local_80 = local_80 + iVar10;
    local_78 = local_78 + iVar11;
    local_7c = local_7c + iVar12;
    local_84 = local_84 + iVar13;
    local_74 = iVar14 + local_74;
    puVar33 = puVar33 + 1;
    iVar28 = iVar28 + iVar15;
    local_68 = local_68 + 1;
    break;
  default:
    goto switchD_005017a4_default;
  }
  uVar7 = (ushort)((uint)iVar31 >> 0x10);
  if ((uVar7 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar32) << (bVar24 & 0x1f) | local_74 >> 0x14 & uVar27) +
                       iVar5), local_5c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
    local_8c = (uint)(byte)(&DAT_00818f58)[(iVar23 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    local_8c = local_8c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_8c) {
      local_8c = 0x1f;
    }
    local_60 = local_60 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_60) {
      local_60 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_60 & 0xffff) +
                 DAT_0081d358 + ((uVar25 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
    *puVar33 = uVar7;
  }
  iVar31 = iVar31 + iVar17;
  iVar29 = iVar29 + iVar8;
  iVar23 = iVar23 + iVar9;
  local_80 = local_80 + iVar10;
  local_78 = local_78 + iVar11;
  local_7c = local_7c + iVar12;
  local_84 = local_84 + iVar13;
  local_74 = local_74 + iVar14;
  puVar33 = puVar33 + 1;
  iVar28 = iVar28 + iVar15;
  local_68 = local_68 + 1;
LAB_00501b0a:
  uVar7 = (ushort)((uint)iVar31 >> 0x10);
  if ((uVar7 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar32) << (bVar24 & 0x1f) | local_74 >> 0x14 & uVar27) +
                       iVar5), local_5c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
    local_8c = (uint)(byte)(&DAT_00818f58)[(iVar23 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    local_8c = local_8c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_8c) {
      local_8c = 0x1f;
    }
    local_60 = local_60 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_60) {
      local_60 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_60 & 0xffff) +
                 DAT_0081d358 + ((uVar25 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
    *puVar33 = uVar7;
  }
  iVar31 = iVar31 + iVar17;
  iVar29 = iVar29 + iVar8;
  iVar23 = iVar23 + iVar9;
  local_80 = local_80 + iVar10;
  local_78 = local_78 + iVar11;
  local_7c = local_7c + iVar12;
  local_84 = local_84 + iVar13;
  local_74 = local_74 + iVar14;
  puVar33 = puVar33 + 1;
  iVar28 = iVar28 + iVar15;
  local_68 = local_68 + 1;
LAB_00501caf:
  uVar7 = (ushort)((uint)iVar31 >> 0x10);
  if ((uVar7 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar32) << (bVar24 & 0x1f) | local_74 >> 0x14 & uVar27) +
                       iVar5), local_5c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
    local_8c = (uint)(byte)(&DAT_00818f58)[(iVar23 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    local_8c = local_8c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_8c) {
      local_8c = 0x1f;
    }
    local_60 = local_60 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_60) {
      local_60 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_60 & 0xffff) +
                 DAT_0081d358 + ((uVar25 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
    *puVar33 = uVar7;
  }
  iVar31 = iVar31 + iVar17;
  iVar29 = iVar29 + iVar8;
  iVar23 = iVar23 + iVar9;
  local_80 = local_80 + iVar10;
  local_78 = local_78 + iVar11;
  local_7c = local_7c + iVar12;
  local_84 = local_84 + iVar13;
  local_74 = local_74 + iVar14;
  puVar33 = puVar33 + 1;
  iVar28 = iVar28 + iVar15;
  local_68 = local_68 + 1;
LAB_00501e54:
  uVar7 = (ushort)((uint)iVar31 >> 0x10);
  if ((uVar7 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar32) << (bVar24 & 0x1f) | local_74 >> 0x14 & uVar27) +
                       iVar5), local_5c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
    local_8c = (uint)(byte)(&DAT_00818f58)[(iVar23 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    local_8c = local_8c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_8c) {
      local_8c = 0x1f;
    }
    local_60 = local_60 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_60) {
      local_60 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_60 & 0xffff) +
                 DAT_0081d358 + ((uVar25 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
    *puVar33 = uVar7;
  }
  iVar31 = iVar31 + iVar17;
  iVar29 = iVar29 + iVar8;
  iVar23 = iVar23 + iVar9;
  local_80 = local_80 + iVar10;
  local_78 = local_78 + iVar11;
  local_7c = local_7c + iVar12;
  local_84 = local_84 + iVar13;
  local_74 = local_74 + iVar14;
  puVar33 = puVar33 + 1;
  iVar28 = iVar28 + iVar15;
  local_68 = local_68 + 1;
LAB_00501ff9:
  uVar7 = (ushort)((uint)iVar31 >> 0x10);
  if ((uVar7 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar32) << (bVar24 & 0x1f) | local_74 >> 0x14 & uVar27) +
                       iVar5), local_5c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
    local_8c = (uint)(byte)(&DAT_00818f58)[(iVar23 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_60 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    local_8c = local_8c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_8c) {
      local_8c = 0x1f;
    }
    local_60 = local_60 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_60) {
      local_60 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_60 & 0xffff) +
                 DAT_0081d358 + ((uVar25 & 0xffff) * 0x20 + (local_8c & 0xffff)) * 0x20);
    *puVar33 = uVar7;
  }
  iVar31 = iVar31 + iVar17;
  iVar29 = iVar29 + iVar8;
  iVar23 = iVar23 + iVar9;
  local_80 = local_80 + iVar10;
  local_78 = local_78 + iVar11;
  local_7c = local_7c + iVar12;
  local_84 = local_84 + iVar13;
  local_74 = local_74 + iVar14;
  iVar28 = iVar28 + iVar15;
  puVar33 = puVar33 + 1;
  local_68 = local_68 + 1;
LAB_0050219a:
  uVar7 = (ushort)((uint)iVar31 >> 0x10);
  if ((uVar7 < *puVar33) &&
     (bVar24 = *(byte *)(((iVar28 >> 0x14 & uVar32) << (bVar24 & 0x1f) | local_74 >> 0x14 & uVar27)
                        + iVar5), local_5c = (uint)bVar24, bVar24 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    uVar32 = (uint)(byte)(&DAT_00818f58)[(iVar23 >> 0x10) * 0x20 + (uint)pbVar2[1]] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar32) {
      uVar32 = 0x1f;
    }
    uVar25 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((uVar25 & 0xffff) +
                 DAT_0081d358 + ((uVar27 & 0xffff) * 0x20 + (uVar32 & 0xffff)) * 0x20);
    *puVar33 = uVar7;
  }
switchD_005017a4_default:
  return;
}


