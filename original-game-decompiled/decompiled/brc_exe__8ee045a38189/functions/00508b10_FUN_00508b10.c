
/* ==== FUN_00508b10 @ 00508b10 ==== 
 * signature: undefined __thiscall FUN_00508b10(void * this, int param_1, int param_2)
 * body: 00508b10-0050aa13
 */

void __thiscall FUN_00508b10(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined1 *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  byte bVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  ushort *puVar33;
  int iVar34;
  uint uVar35;
  longlong lVar36;
  uint local_9c;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  uint local_80;
  int local_7c;
  uint local_78;
  uint local_70;
  undefined1 *local_6c;
  uint local_68;
  uint local_64;
  int local_18;
  int local_10;
  
  iVar5 = *(int *)((int)this + 0x1c);
  uVar26 = *(uint *)((int)this + 0x20);
  uVar35 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar36 = __ftol();
  iVar30 = (int)lVar36;
  lVar36 = __ftol();
  uVar28 = (int)lVar36 - iVar30;
  if (uVar28 == 0) {
    return;
  }
  local_8c = *(int *)(param_1 + 0x28);
  iVar31 = *(int *)(param_1 + 0x24);
  local_84 = *(int *)(param_1 + 0x30);
  bVar3 = *(byte *)((int)this + 0x18);
  local_90 = *(int *)(param_1 + 0x38);
  local_88 = *(int *)(param_1 + 0x2c);
  local_94 = *(int *)(param_1 + 0x34);
  iVar11 = (*(int *)(param_2 + 0x24) - iVar31) / (int)uVar28;
  iVar12 = (*(int *)(param_2 + 0x28) - local_8c) / (int)uVar28;
  iVar13 = (*(int *)(param_2 + 0x2c) - local_88) / (int)uVar28;
  iVar14 = (*(int *)(param_2 + 0x30) - local_84) / (int)uVar28;
  iVar15 = (*(int *)(param_2 + 0x34) - local_94) / (int)uVar28;
  iVar16 = (*(int *)(param_2 + 0x38) - local_90) / (int)uVar28;
  iVar7 = *(int *)((int)this + 0x2c);
  iVar8 = *(int *)((int)this + 0x34);
  iVar9 = *(int *)((int)this + 0x30);
  local_6c = (undefined1 *)(iVar30 + *(int *)this);
  local_18 = *(int *)(param_1 + 0x18);
  local_68 = *(int *)(param_1 + 0x1c);
  iVar17 = (*(int *)(param_2 + 0x18) - local_18) / (int)uVar28;
  local_10 = *(int *)(param_1 + 0x20);
  iVar18 = (int)(*(int *)(param_2 + 0x1c) - local_68) / (int)uVar28;
  iVar19 = (*(int *)(param_2 + 0x20) - local_10) / (int)uVar28;
  iVar34 = *(int *)(param_1 + 0x54);
  iVar20 = (*(int *)(param_2 + 0x54) - iVar34) / (int)uVar28;
  puVar33 = (ushort *)(*(int *)((int)this + 0x10) + iVar30 * 2);
  puVar1 = puVar33 + uVar28;
  if (puVar33 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar34 >> 0x10) < *puVar33) break;
    iVar34 = iVar34 + iVar20;
    local_18 = local_18 + iVar17;
    local_68 = local_68 + iVar18;
    local_10 = local_10 + iVar19;
    puVar33 = puVar33 + 1;
    uVar28 = uVar28 - 1;
    local_6c = local_6c + 1;
  } while (puVar33 != puVar1);
  if (puVar33 == puVar1) {
    return;
  }
  iVar19 = iVar19 * 8;
  iVar18 = iVar18 * 8;
  puVar21 = local_6c + (uVar28 & 0xfffffff8);
  iVar17 = iVar17 * 8;
  bVar27 = (byte)uVar6;
  local_7c = local_18 / (local_10 >> 9) << 0x12;
  iVar30 = (int)local_68 / (local_10 >> 9) << 0x12;
  while( true ) {
    uVar10 = (ushort)((uint)iVar34 >> 0x10);
    if (local_6c == puVar21) break;
    local_68 = local_68 + iVar18;
    local_18 = local_18 + iVar17;
    local_10 = local_10 + iVar19;
    iVar22 = (local_18 / (local_10 >> 9)) * 0x40000;
    iVar29 = iVar22 - local_7c >> 3;
    iVar23 = ((int)local_68 / (local_10 >> 9)) * 0x40000;
    iVar24 = iVar23 - iVar30 >> 3;
    if ((uVar10 < *puVar33) &&
       (bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar35) << (bVar27 & 0x1f) | local_7c >> 0x14 & uVar26)
                         + iVar5), local_78 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
      local_80 = (uint)(byte)(&DAT_00818f58)
                             [(local_8c >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4)];
      local_9c = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_80 = local_80 + (local_94 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_9c = local_9c + (local_90 >> 0x10);
      if (0x1f < (ushort)local_9c) {
        local_9c = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar9);
      *local_6c = *(undefined1 *)
                   ((uint)*(byte *)((local_9c & 0xffff) + iVar8) +
                   DAT_0081d358 +
                   ((uint)*(byte *)((uVar25 & 0xffff) + iVar7) * 0x20 + local_80) * 0x20);
      *puVar33 = uVar10;
    }
    uVar10 = (ushort)((uint)(iVar34 + iVar20) >> 0x10);
    if ((uVar10 < puVar33[1]) &&
       (bVar4 = *(byte *)(((iVar30 + iVar24 >> 0x14 & uVar35) << (bVar27 & 0x1f) |
                          local_7c + iVar29 >> 0x14 & uVar26) + iVar5), local_78 = (uint)bVar4,
       bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
      local_80 = (uint)(byte)(&DAT_00818f58)
                             [(local_8c + iVar12 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4)];
      local_9c = (uint)(byte)(&DAT_00818f58)[(local_88 + iVar13 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      local_64 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 + iVar11 >> 0x10) * 0x20] +
                 (local_84 + iVar14 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      local_80 = local_80 + (local_94 + iVar15 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_9c = local_9c + (local_90 + iVar16 >> 0x10);
      if (0x1f < (ushort)local_9c) {
        local_9c = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar9);
      local_6c[1] = *(undefined1 *)
                     ((uint)*(byte *)((local_9c & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((local_64 & 0xffff) + iVar7) * 0x20 + local_80) * 0x20);
      puVar33[1] = uVar10;
    }
    iVar34 = iVar34 + iVar20 + iVar20;
    iVar31 = iVar31 + iVar11 + iVar11;
    local_8c = local_8c + iVar12 + iVar12;
    local_88 = local_88 + iVar13 + iVar13;
    local_84 = local_84 + iVar14 + iVar14;
    local_94 = local_94 + iVar15 + iVar15;
    local_90 = local_90 + iVar16 + iVar16;
    iVar32 = iVar30 + iVar24 + iVar24;
    iVar30 = local_7c + iVar29 + iVar29;
    uVar10 = (ushort)((uint)iVar34 >> 0x10);
    if ((uVar10 < puVar33[2]) &&
       (bVar4 = *(byte *)(((iVar32 >> 0x14 & uVar35) << (bVar27 & 0x1f) | iVar30 >> 0x14 & uVar26) +
                         iVar5), local_78 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
      local_80 = (uint)(byte)(&DAT_00818f58)
                             [(local_8c >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4)];
      local_9c = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      local_64 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
                 (local_84 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      local_80 = local_80 + (local_94 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_9c = local_9c + (local_90 >> 0x10);
      if (0x1f < (ushort)local_9c) {
        local_9c = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar9);
      local_6c[2] = *(undefined1 *)
                     ((uint)*(byte *)((local_9c & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((local_64 & 0xffff) + iVar7) * 0x20 + local_80) * 0x20);
      puVar33[2] = uVar10;
    }
    iVar34 = iVar34 + iVar20;
    iVar31 = iVar31 + iVar11;
    local_8c = local_8c + iVar12;
    local_88 = local_88 + iVar13;
    local_84 = local_84 + iVar14;
    local_94 = local_94 + iVar15;
    local_90 = local_90 + iVar16;
    iVar32 = iVar32 + iVar24;
    iVar30 = iVar30 + iVar29;
    uVar10 = (ushort)((uint)iVar34 >> 0x10);
    if ((uVar10 < puVar33[3]) &&
       (bVar4 = *(byte *)(((iVar32 >> 0x14 & uVar35) << (bVar27 & 0x1f) | iVar30 >> 0x14 & uVar26) +
                         iVar5), local_78 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
      local_80 = (uint)(byte)(&DAT_00818f58)
                             [(local_8c >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4)];
      local_9c = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      local_64 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
                 (local_84 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      local_80 = local_80 + (local_94 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_9c = local_9c + (local_90 >> 0x10);
      if (0x1f < (ushort)local_9c) {
        local_9c = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar9);
      local_6c[3] = *(undefined1 *)
                     ((uint)*(byte *)((local_9c & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((local_64 & 0xffff) + iVar7) * 0x20 + local_80) * 0x20);
      puVar33[3] = uVar10;
    }
    iVar34 = iVar34 + iVar20;
    iVar31 = iVar31 + iVar11;
    local_8c = local_8c + iVar12;
    local_88 = local_88 + iVar13;
    local_84 = local_84 + iVar14;
    local_94 = local_94 + iVar15;
    local_90 = local_90 + iVar16;
    iVar32 = iVar32 + iVar24;
    iVar30 = iVar30 + iVar29;
    uVar10 = (ushort)((uint)iVar34 >> 0x10);
    if ((uVar10 < puVar33[4]) &&
       (bVar4 = *(byte *)(((iVar32 >> 0x14 & uVar35) << (bVar27 & 0x1f) | iVar30 >> 0x14 & uVar26) +
                         iVar5), local_78 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
      local_80 = (uint)(byte)(&DAT_00818f58)
                             [(local_8c >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4)];
      local_9c = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      local_64 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
                 (local_84 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      local_80 = local_80 + (local_94 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_9c = local_9c + (local_90 >> 0x10);
      if (0x1f < (ushort)local_9c) {
        local_9c = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar9);
      local_6c[4] = *(undefined1 *)
                     ((uint)*(byte *)((local_9c & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((local_64 & 0xffff) + iVar7) * 0x20 + local_80) * 0x20);
      puVar33[4] = uVar10;
    }
    iVar34 = iVar34 + iVar20;
    iVar31 = iVar31 + iVar11;
    local_8c = local_8c + iVar12;
    local_88 = local_88 + iVar13;
    local_84 = local_84 + iVar14;
    local_94 = local_94 + iVar15;
    local_90 = local_90 + iVar16;
    iVar32 = iVar32 + iVar24;
    iVar30 = iVar30 + iVar29;
    uVar10 = (ushort)((uint)iVar34 >> 0x10);
    if ((uVar10 < puVar33[5]) &&
       (bVar4 = *(byte *)(((iVar32 >> 0x14 & uVar35) << (bVar27 & 0x1f) | iVar30 >> 0x14 & uVar26) +
                         iVar5), local_78 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
      local_80 = (uint)(byte)(&DAT_00818f58)
                             [(local_8c >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4)];
      local_9c = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      local_64 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
                 (local_84 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      local_80 = local_80 + (local_94 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_9c = local_9c + (local_90 >> 0x10);
      if (0x1f < (ushort)local_9c) {
        local_9c = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar9);
      local_6c[5] = *(undefined1 *)
                     ((uint)*(byte *)((local_9c & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((local_64 & 0xffff) + iVar7) * 0x20 + local_80) * 0x20);
      puVar33[5] = uVar10;
    }
    iVar34 = iVar34 + iVar20;
    iVar31 = iVar31 + iVar11;
    local_8c = local_8c + iVar12;
    local_88 = local_88 + iVar13;
    local_84 = local_84 + iVar14;
    local_94 = local_94 + iVar15;
    local_90 = local_90 + iVar16;
    iVar32 = iVar32 + iVar24;
    iVar30 = iVar30 + iVar29;
    uVar10 = (ushort)((uint)iVar34 >> 0x10);
    if ((uVar10 < puVar33[6]) &&
       (bVar4 = *(byte *)(((iVar32 >> 0x14 & uVar35) << (bVar27 & 0x1f) | iVar30 >> 0x14 & uVar26) +
                         iVar5), local_78 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
      local_80 = (uint)(byte)(&DAT_00818f58)
                             [(local_8c >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4)];
      local_9c = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      local_64 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
                 (local_84 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      local_80 = local_80 + (local_94 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_9c = local_9c + (local_90 >> 0x10);
      if (0x1f < (ushort)local_9c) {
        local_9c = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar9);
      local_6c[6] = *(undefined1 *)
                     ((uint)*(byte *)((local_9c & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((local_64 & 0xffff) + iVar7) * 0x20 + local_80) * 0x20);
      puVar33[6] = uVar10;
    }
    iVar34 = iVar34 + iVar20;
    iVar31 = iVar31 + iVar11;
    local_8c = local_8c + iVar12;
    local_88 = local_88 + iVar13;
    local_84 = local_84 + iVar14;
    local_94 = local_94 + iVar15;
    local_90 = local_90 + iVar16;
    uVar10 = (ushort)((uint)iVar34 >> 0x10);
    if ((uVar10 < puVar33[7]) &&
       (bVar4 = *(byte *)(((iVar32 + iVar24 >> 0x14 & uVar35) << (bVar27 & 0x1f) |
                          iVar30 + iVar29 >> 0x14 & uVar26) + iVar5), local_78 = (uint)bVar4,
       bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
      local_80 = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uint)pbVar2[1]];
      local_9c = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_80 = local_80 + (local_94 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_9c = local_9c + (local_90 >> 0x10);
      if (0x1f < (ushort)local_9c) {
        local_9c = 0x1f;
      }
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar9);
      local_6c[7] = *(undefined1 *)
                     ((uint)*(byte *)((local_9c & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar25 & 0xffff) + iVar7) * 0x20 + local_80) * 0x20);
      puVar33[7] = uVar10;
    }
    iVar34 = iVar34 + iVar20;
    iVar31 = iVar31 + iVar11;
    local_88 = local_88 + iVar13;
    local_84 = local_84 + iVar14;
    local_8c = local_8c + iVar12;
    local_90 = local_90 + iVar16;
    local_6c = local_6c + 8;
    local_94 = local_94 + iVar15;
    puVar33 = puVar33 + 8;
    local_7c = iVar22;
    iVar30 = iVar23;
  }
  uVar28 = uVar28 & 7;
  if (uVar28 == 0) {
    return;
  }
  iVar19 = (int)(local_10 + (iVar19 >> 3) * uVar28) >> 9;
  iVar17 = (((int)((iVar17 >> 3) * uVar28 + local_18) / iVar19) * 0x40000 - local_7c) / (int)uVar28;
  iVar18 = (((int)((iVar18 >> 3) * uVar28 + local_68) / iVar19) * 0x40000 - iVar30) / (int)uVar28;
  switch(uVar28) {
  case 1:
    goto LAB_0050a8d5;
  case 2:
    goto LAB_0050a6f8;
  case 3:
    goto LAB_0050a517;
  case 4:
    goto LAB_0050a336;
  case 5:
    goto LAB_0050a155;
  case 6:
    break;
  case 7:
    if ((uVar10 < *puVar33) &&
       (bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar35) << (bVar27 & 0x1f) | local_7c >> 0x14 & uVar26)
                         + iVar5), local_68 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      local_70 = (uint)(byte)(&DAT_00818f58)
                             [(local_8c >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
      uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      local_70 = local_70 + (local_94 >> 0x10);
      if (0x1f < (ushort)local_70) {
        local_70 = 0x1f;
      }
      uVar25 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]] +
               (local_90 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      *local_6c = *(undefined1 *)
                   ((uint)*(byte *)((uVar25 & 0xffff) + iVar8) +
                   DAT_0081d358 +
                   ((uint)*(byte *)((uVar28 & 0xffff) + iVar7) * 0x20 +
                   (uint)*(byte *)((local_70 & 0xffff) + iVar9)) * 0x20);
      *puVar33 = uVar10;
    }
    iVar34 = iVar34 + iVar20;
    iVar31 = iVar31 + iVar11;
    local_8c = local_8c + iVar12;
    local_88 = local_88 + iVar13;
    local_84 = local_84 + iVar14;
    local_94 = local_94 + iVar15;
    local_90 = local_90 + iVar16;
    local_7c = iVar17 + local_7c;
    puVar33 = puVar33 + 1;
    iVar30 = iVar30 + iVar18;
    local_6c = local_6c + 1;
    break;
  default:
    goto switchD_00509d94_default;
  }
  uVar10 = (ushort)((uint)iVar34 >> 0x10);
  if ((uVar10 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar35) << (bVar27 & 0x1f) | local_7c >> 0x14 & uVar26) +
                       iVar5), local_68 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
    local_9c = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_70 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_9c = local_9c + (local_94 >> 0x10);
    if (0x1f < (ushort)local_9c) {
      local_9c = 0x1f;
    }
    uVar25 = local_70 + (local_90 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    local_70 = (uint)*(byte *)((uVar28 & 0xffff) + iVar7);
    *local_6c = *(undefined1 *)
                 ((uint)*(byte *)((uVar25 & 0xffff) + iVar8) +
                 DAT_0081d358 +
                 (local_70 * 0x20 + (uint)*(byte *)((local_9c & 0xffff) + iVar9)) * 0x20);
    *puVar33 = uVar10;
  }
  iVar34 = iVar34 + iVar20;
  iVar31 = iVar31 + iVar11;
  local_8c = local_8c + iVar12;
  local_88 = local_88 + iVar13;
  local_84 = local_84 + iVar14;
  local_94 = local_94 + iVar15;
  local_90 = local_90 + iVar16;
  local_7c = local_7c + iVar17;
  puVar33 = puVar33 + 1;
  iVar30 = iVar30 + iVar18;
  local_6c = local_6c + 1;
LAB_0050a155:
  uVar10 = (ushort)((uint)iVar34 >> 0x10);
  if ((uVar10 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar35) << (bVar27 & 0x1f) | local_7c >> 0x14 & uVar26) +
                       iVar5), local_68 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
    local_9c = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_70 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_9c = local_9c + (local_94 >> 0x10);
    if (0x1f < (ushort)local_9c) {
      local_9c = 0x1f;
    }
    uVar25 = local_70 + (local_90 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    local_70 = (uint)*(byte *)((uVar28 & 0xffff) + iVar7);
    *local_6c = *(undefined1 *)
                 ((uint)*(byte *)((uVar25 & 0xffff) + iVar8) +
                 DAT_0081d358 +
                 (local_70 * 0x20 + (uint)*(byte *)((local_9c & 0xffff) + iVar9)) * 0x20);
    *puVar33 = uVar10;
  }
  iVar34 = iVar34 + iVar20;
  iVar31 = iVar31 + iVar11;
  local_8c = local_8c + iVar12;
  local_88 = local_88 + iVar13;
  local_84 = local_84 + iVar14;
  local_94 = local_94 + iVar15;
  local_90 = local_90 + iVar16;
  local_7c = local_7c + iVar17;
  puVar33 = puVar33 + 1;
  iVar30 = iVar30 + iVar18;
  local_6c = local_6c + 1;
LAB_0050a336:
  uVar10 = (ushort)((uint)iVar34 >> 0x10);
  if ((uVar10 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar35) << (bVar27 & 0x1f) | local_7c >> 0x14 & uVar26) +
                       iVar5), local_68 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
    local_9c = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_70 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_9c = local_9c + (local_94 >> 0x10);
    if (0x1f < (ushort)local_9c) {
      local_9c = 0x1f;
    }
    uVar25 = local_70 + (local_90 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    local_70 = (uint)*(byte *)((uVar28 & 0xffff) + iVar7);
    *local_6c = *(undefined1 *)
                 ((uint)*(byte *)((uVar25 & 0xffff) + iVar8) +
                 DAT_0081d358 +
                 (local_70 * 0x20 + (uint)*(byte *)((local_9c & 0xffff) + iVar9)) * 0x20);
    *puVar33 = uVar10;
  }
  iVar34 = iVar34 + iVar20;
  iVar31 = iVar31 + iVar11;
  local_8c = local_8c + iVar12;
  local_88 = local_88 + iVar13;
  local_84 = local_84 + iVar14;
  local_94 = local_94 + iVar15;
  local_90 = local_90 + iVar16;
  local_7c = local_7c + iVar17;
  puVar33 = puVar33 + 1;
  iVar30 = iVar30 + iVar18;
  local_6c = local_6c + 1;
LAB_0050a517:
  uVar10 = (ushort)((uint)iVar34 >> 0x10);
  if ((uVar10 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar35) << (bVar27 & 0x1f) | local_7c >> 0x14 & uVar26) +
                       iVar5), local_68 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
    local_9c = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_70 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_9c = local_9c + (local_94 >> 0x10);
    if (0x1f < (ushort)local_9c) {
      local_9c = 0x1f;
    }
    uVar25 = local_70 + (local_90 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    local_70 = (uint)*(byte *)((uVar28 & 0xffff) + iVar7);
    *local_6c = *(undefined1 *)
                 ((uint)*(byte *)((uVar25 & 0xffff) + iVar8) +
                 DAT_0081d358 +
                 (local_70 * 0x20 + (uint)*(byte *)((local_9c & 0xffff) + iVar9)) * 0x20);
    *puVar33 = uVar10;
  }
  iVar34 = iVar34 + iVar20;
  iVar31 = iVar31 + iVar11;
  local_8c = local_8c + iVar12;
  local_88 = local_88 + iVar13;
  local_84 = local_84 + iVar14;
  local_94 = local_94 + iVar15;
  local_90 = local_90 + iVar16;
  local_7c = local_7c + iVar17;
  puVar33 = puVar33 + 1;
  iVar30 = iVar30 + iVar18;
  local_6c = local_6c + 1;
LAB_0050a6f8:
  uVar10 = (ushort)((uint)iVar34 >> 0x10);
  if ((uVar10 < *puVar33) &&
     (bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar35) << (bVar27 & 0x1f) | local_7c >> 0x14 & uVar26) +
                       iVar5), local_68 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
    local_9c = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_70 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_9c = local_9c + (local_94 >> 0x10);
    if (0x1f < (ushort)local_9c) {
      local_9c = 0x1f;
    }
    uVar25 = local_70 + (local_90 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    local_70 = (uint)*(byte *)((uVar28 & 0xffff) + iVar7);
    *local_6c = *(undefined1 *)
                 ((uint)*(byte *)((uVar25 & 0xffff) + iVar8) +
                 DAT_0081d358 +
                 (local_70 * 0x20 + (uint)*(byte *)((local_9c & 0xffff) + iVar9)) * 0x20);
    *puVar33 = uVar10;
  }
  iVar34 = iVar34 + iVar20;
  iVar31 = iVar31 + iVar11;
  local_8c = local_8c + iVar12;
  local_88 = local_88 + iVar13;
  local_84 = local_84 + iVar14;
  local_94 = local_94 + iVar15;
  local_90 = local_90 + iVar16;
  local_7c = local_7c + iVar17;
  puVar33 = puVar33 + 1;
  iVar30 = iVar30 + iVar18;
  local_6c = local_6c + 1;
LAB_0050a8d5:
  uVar10 = (ushort)((uint)iVar34 >> 0x10);
  if ((uVar10 < *puVar33) &&
     (bVar27 = *(byte *)(((iVar30 >> 0x14 & uVar35) << (bVar27 & 0x1f) | local_7c >> 0x14 & uVar26)
                        + iVar5), local_68 = (uint)bVar27, bVar27 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    uVar35 = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uint)pbVar2[1]] +
             (local_94 >> 0x10);
    if (0x1f < (ushort)uVar35) {
      uVar35 = 0x1f;
    }
    uVar28 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uint)pbVar2[2]] +
             (local_90 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    *local_6c = *(undefined1 *)
                 ((uint)*(byte *)((uVar28 & 0xffff) + iVar8) +
                 DAT_0081d358 +
                 ((uint)*(byte *)((uVar26 & 0xffff) + iVar7) * 0x20 +
                 (uint)*(byte *)((uVar35 & 0xffff) + iVar9)) * 0x20);
    *puVar33 = uVar10;
  }
switchD_00509d94_default:
  return;
}


