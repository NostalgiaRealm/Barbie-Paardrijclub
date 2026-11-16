
/* ==== FUN_004cbbc0 @ 004cbbc0 ==== 
 * signature: undefined __thiscall FUN_004cbbc0(void * this, int param_1, int param_2)
 * body: 004cbbc0-004cd499
 */

void __thiscall FUN_004cbbc0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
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
  uint uVar18;
  byte bVar19;
  ushort uVar20;
  uint uVar21;
  undefined1 *puVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  longlong lVar31;
  uint local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  ushort *local_6c;
  undefined1 *local_68;
  uint local_58;
  uint local_48;
  int local_20;
  int local_1c;
  int local_14;
  
  iVar3 = *(int *)((int)this + 0x18);
  uVar24 = *(uint *)((int)this + 0x1c);
  uVar27 = *(uint *)((int)this + 0x20);
  uVar4 = *(undefined4 *)((int)this + 0x24);
  lVar31 = __ftol();
  iVar29 = (int)lVar31;
  lVar31 = __ftol();
  uVar21 = (int)lVar31 - iVar29;
  if (uVar21 == 0) {
    return;
  }
  local_74 = *(int *)(param_1 + 0x30);
  local_7c = *(int *)(param_1 + 0x2c);
  iVar25 = *(int *)(param_1 + 0x24);
  local_70 = *(int *)(param_1 + 0x38);
  local_78 = *(int *)(param_1 + 0x34);
  iVar26 = *(int *)(param_1 + 0x28);
  iVar5 = (*(int *)(param_2 + 0x24) - iVar25) / (int)uVar21;
  iVar6 = (*(int *)(param_2 + 0x28) - iVar26) / (int)uVar21;
  iVar7 = (*(int *)(param_2 + 0x2c) - local_7c) / (int)uVar21;
  iVar8 = (*(int *)(param_2 + 0x30) - local_74) / (int)uVar21;
  iVar9 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar21;
  iVar10 = (*(int *)(param_2 + 0x38) - local_70) / (int)uVar21;
  local_68 = (undefined1 *)(iVar29 + *(int *)this);
  local_14 = *(int *)(param_1 + 0x18);
  local_20 = *(int *)(param_1 + 0x1c);
  local_1c = *(int *)(param_1 + 0x20);
  local_80 = *(int *)(param_1 + 0x54);
  iVar11 = (*(int *)(param_2 + 0x18) - local_14) / (int)uVar21;
  iVar12 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar21;
  iVar13 = (*(int *)(param_2 + 0x20) - local_1c) / (int)uVar21;
  iVar14 = (*(int *)(param_2 + 0x54) - local_80) / (int)uVar21;
  local_6c = (ushort *)(*(int *)((int)this + 0x10) + iVar29 * 2);
  puVar1 = local_6c + uVar21;
  if (local_6c == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_80 >> 0x10) < *local_6c) break;
    local_6c = local_6c + 1;
    local_80 = local_80 + iVar14;
    local_14 = local_14 + iVar11;
    local_20 = local_20 + iVar12;
    local_1c = local_1c + iVar13;
    uVar21 = uVar21 - 1;
    local_68 = local_68 + 1;
  } while (local_6c != puVar1);
  if (local_6c == puVar1) {
    return;
  }
  iVar12 = iVar12 * 8;
  iVar11 = iVar11 * 8;
  iVar13 = iVar13 * 8;
  puVar22 = local_68 + (uVar21 & 0xfffffff8);
  bVar19 = (byte)uVar4;
  iVar29 = local_14 / (local_1c >> 9) << 0x12;
  iVar28 = local_20 / (local_1c >> 9) << 0x12;
  while( true ) {
    uVar20 = (ushort)((uint)local_80 >> 0x10);
    if (local_68 == puVar22) break;
    local_14 = local_14 + iVar11;
    local_20 = local_20 + iVar12;
    local_1c = local_1c + iVar13;
    iVar15 = (local_14 / (local_1c >> 9)) * 0x40000;
    iVar16 = (local_20 / (local_1c >> 9)) * 0x40000;
    iVar23 = iVar16 - iVar28 >> 3;
    iVar17 = iVar15 - iVar29 >> 3;
    if (uVar20 < *local_6c) {
      uVar18 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                               iVar29 >> 0x14 & uVar24) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar18 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar18 * 4)];
      local_48 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar18 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_48 = local_48 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_48) {
        local_48 = 0x1f;
      }
      *local_68 = *(undefined1 *)
                   ((local_48 & 0xffff) +
                   DAT_0081d358 + ((uVar18 & 0xffff) * 0x20 + (local_84 & 0xffff)) * 0x20);
      *local_6c = uVar20;
    }
    uVar20 = (ushort)((uint)(local_80 + iVar14) >> 0x10);
    if (uVar20 < local_6c[1]) {
      uVar18 = (uint)*(byte *)(((iVar28 + iVar23 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                               iVar29 + iVar17 >> 0x14 & uVar24) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar18 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 + iVar6 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar18 * 4)];
      local_48 = (uint)(byte)(&DAT_00818f58)[(local_7c + iVar7 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar18 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 + iVar5 >> 0x10) * 0x20] +
               (local_74 + iVar8 >> 0x10);
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      local_84 = local_84 + (local_78 + iVar9 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_48 = local_48 + (local_70 + iVar10 >> 0x10);
      if (0x1f < (ushort)local_48) {
        local_48 = 0x1f;
      }
      local_68[1] = *(undefined1 *)
                     ((local_48 & 0xffff) +
                     DAT_0081d358 + ((uVar18 & 0xffff) * 0x20 + (local_84 & 0xffff)) * 0x20);
      local_6c[1] = uVar20;
    }
    local_80 = local_80 + iVar14 + iVar14;
    iVar25 = iVar25 + iVar5 + iVar5;
    iVar26 = iVar26 + iVar6 + iVar6;
    local_7c = local_7c + iVar7 + iVar7;
    local_74 = local_74 + iVar8 + iVar8;
    local_78 = local_78 + iVar9 + iVar9;
    local_70 = local_70 + iVar10 + iVar10;
    iVar28 = iVar28 + iVar23 + iVar23;
    iVar29 = iVar29 + iVar17 + iVar17;
    uVar20 = (ushort)((uint)local_80 >> 0x10);
    if (uVar20 < local_6c[2]) {
      uVar18 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                               iVar29 >> 0x14 & uVar24) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar18 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar18 * 4)];
      local_48 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar18 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_48 = local_48 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_48) {
        local_48 = 0x1f;
      }
      local_68[2] = *(undefined1 *)
                     ((local_48 & 0xffff) +
                     DAT_0081d358 + ((uVar18 & 0xffff) * 0x20 + (local_84 & 0xffff)) * 0x20);
      local_6c[2] = uVar20;
    }
    local_80 = local_80 + iVar14;
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    local_7c = local_7c + iVar7;
    local_74 = local_74 + iVar8;
    local_78 = local_78 + iVar9;
    local_70 = local_70 + iVar10;
    iVar28 = iVar28 + iVar23;
    iVar29 = iVar29 + iVar17;
    uVar20 = (ushort)((uint)local_80 >> 0x10);
    if (uVar20 < local_6c[3]) {
      uVar18 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                               iVar29 >> 0x14 & uVar24) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar18 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar18 * 4)];
      local_48 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar18 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_48 = local_48 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_48) {
        local_48 = 0x1f;
      }
      local_68[3] = *(undefined1 *)
                     ((local_48 & 0xffff) +
                     DAT_0081d358 + ((uVar18 & 0xffff) * 0x20 + (local_84 & 0xffff)) * 0x20);
      local_6c[3] = uVar20;
    }
    local_80 = local_80 + iVar14;
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    local_7c = local_7c + iVar7;
    local_74 = local_74 + iVar8;
    local_78 = local_78 + iVar9;
    local_70 = local_70 + iVar10;
    iVar28 = iVar28 + iVar23;
    iVar29 = iVar29 + iVar17;
    uVar20 = (ushort)((uint)local_80 >> 0x10);
    if (uVar20 < local_6c[4]) {
      uVar18 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                               iVar29 >> 0x14 & uVar24) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar18 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar18 * 4)];
      local_48 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar18 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_48 = local_48 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_48) {
        local_48 = 0x1f;
      }
      local_68[4] = *(undefined1 *)
                     ((local_48 & 0xffff) +
                     DAT_0081d358 + ((uVar18 & 0xffff) * 0x20 + (local_84 & 0xffff)) * 0x20);
      local_6c[4] = uVar20;
    }
    local_80 = local_80 + iVar14;
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    local_7c = local_7c + iVar7;
    local_74 = local_74 + iVar8;
    local_78 = local_78 + iVar9;
    local_70 = local_70 + iVar10;
    iVar28 = iVar28 + iVar23;
    iVar29 = iVar29 + iVar17;
    uVar20 = (ushort)((uint)local_80 >> 0x10);
    if (uVar20 < local_6c[5]) {
      uVar18 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                               iVar29 >> 0x14 & uVar24) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar18 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar18 * 4)];
      local_48 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar18 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_48 = local_48 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_48) {
        local_48 = 0x1f;
      }
      local_68[5] = *(undefined1 *)
                     ((local_48 & 0xffff) +
                     DAT_0081d358 + ((uVar18 & 0xffff) * 0x20 + (local_84 & 0xffff)) * 0x20);
      local_6c[5] = uVar20;
    }
    local_80 = local_80 + iVar14;
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    local_7c = local_7c + iVar7;
    local_74 = local_74 + iVar8;
    local_78 = local_78 + iVar9;
    local_70 = local_70 + iVar10;
    iVar28 = iVar28 + iVar23;
    iVar29 = iVar29 + iVar17;
    uVar20 = (ushort)((uint)local_80 >> 0x10);
    if (uVar20 < local_6c[6]) {
      uVar18 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                               iVar29 >> 0x14 & uVar24) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar18 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar18 * 4)];
      local_48 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar18 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_48 = local_48 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_48) {
        local_48 = 0x1f;
      }
      local_68[6] = *(undefined1 *)
                     ((local_48 & 0xffff) +
                     DAT_0081d358 + ((uVar18 & 0xffff) * 0x20 + (local_84 & 0xffff)) * 0x20);
      local_6c[6] = uVar20;
    }
    local_80 = local_80 + iVar14;
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    local_7c = local_7c + iVar7;
    local_74 = local_74 + iVar8;
    local_78 = local_78 + iVar9;
    local_70 = local_70 + iVar10;
    uVar20 = (ushort)((uint)local_80 >> 0x10);
    if (uVar20 < local_6c[7]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar28 + iVar23 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                                       iVar29 + iVar17 >> 0x14 & uVar24) + iVar3) * 4);
      local_48 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar2[1]];
      uVar18 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      local_48 = local_48 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_48) {
        local_48 = 0x1f;
      }
      uVar30 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]] +
               (local_70 >> 0x10);
      if (0x1f < (ushort)uVar30) {
        uVar30 = 0x1f;
      }
      local_68[7] = *(undefined1 *)
                     ((uVar30 & 0xffff) +
                     DAT_0081d358 + ((uVar18 & 0xffff) * 0x20 + (local_48 & 0xffff)) * 0x20);
      local_6c[7] = uVar20;
    }
    local_80 = local_80 + iVar14;
    iVar25 = iVar25 + iVar5;
    local_74 = local_74 + iVar8;
    local_78 = local_78 + iVar9;
    local_7c = local_7c + iVar7;
    iVar26 = iVar26 + iVar6;
    local_68 = local_68 + 8;
    local_70 = local_70 + iVar10;
    local_6c = local_6c + 8;
    iVar29 = iVar15;
    iVar28 = iVar16;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar13 = (int)(local_1c + (iVar13 >> 3) * uVar21) >> 9;
  iVar11 = (((int)((iVar11 >> 3) * uVar21 + local_14) / iVar13) * 0x40000 - iVar29) / (int)uVar21;
  iVar13 = (((int)((iVar12 >> 3) * uVar21 + local_20) / iVar13) * 0x40000 - iVar28) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_004cd3a8;
  case 2:
    goto LAB_004cd230;
  case 3:
    goto LAB_004cd0c4;
  case 4:
    goto LAB_004ccf58;
  case 5:
    goto LAB_004ccdec;
  case 6:
    break;
  case 7:
    if (uVar20 < *local_6c) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar28 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                                       iVar29 >> 0x14 & uVar24) + iVar3) * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar2[1]];
      local_58 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_58 = local_58 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_58) {
        local_58 = 0x1f;
      }
      *local_68 = *(undefined1 *)
                   ((local_58 & 0xffff) +
                   DAT_0081d358 + ((uVar21 & 0xffff) * 0x20 + (local_84 & 0xffff)) * 0x20);
      *local_6c = uVar20;
    }
    local_80 = local_80 + iVar14;
    iVar26 = iVar26 + iVar6;
    iVar25 = iVar25 + iVar5;
    local_7c = local_7c + iVar7;
    local_74 = local_74 + iVar8;
    local_78 = local_78 + iVar9;
    local_70 = local_70 + iVar10;
    local_6c = local_6c + 1;
    iVar29 = iVar11 + iVar29;
    iVar28 = iVar13 + iVar28;
    local_68 = local_68 + 1;
    break;
  default:
    goto switchD_004ccae4_default;
  }
  uVar20 = (ushort)((uint)local_80 >> 0x10);
  if (uVar20 < *local_6c) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                                     iVar29 >> 0x14 & uVar24) + iVar3) * 4);
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_58 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar21) {
      uVar21 = 0x1f;
    }
    local_84 = local_84 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_58 = local_58 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_58) {
      local_58 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_58 & 0xffff) +
                 DAT_0081d358 + ((uVar21 & 0xffff) * 0x20 + (local_84 & 0xffff)) * 0x20);
    *local_6c = uVar20;
  }
  local_6c = local_6c + 1;
  local_80 = local_80 + iVar14;
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  local_7c = local_7c + iVar7;
  local_74 = local_74 + iVar8;
  local_78 = local_78 + iVar9;
  local_70 = local_70 + iVar10;
  iVar29 = iVar29 + iVar11;
  iVar28 = iVar28 + iVar13;
  local_68 = local_68 + 1;
LAB_004ccdec:
  uVar20 = (ushort)((uint)local_80 >> 0x10);
  if (uVar20 < *local_6c) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                                     iVar29 >> 0x14 & uVar24) + iVar3) * 4);
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_58 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar21) {
      uVar21 = 0x1f;
    }
    local_84 = local_84 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_58 = local_58 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_58) {
      local_58 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_58 & 0xffff) +
                 DAT_0081d358 + ((uVar21 & 0xffff) * 0x20 + (local_84 & 0xffff)) * 0x20);
    *local_6c = uVar20;
  }
  local_6c = local_6c + 1;
  local_80 = local_80 + iVar14;
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  local_7c = local_7c + iVar7;
  local_74 = local_74 + iVar8;
  local_78 = local_78 + iVar9;
  local_70 = local_70 + iVar10;
  iVar29 = iVar29 + iVar11;
  iVar28 = iVar28 + iVar13;
  local_68 = local_68 + 1;
LAB_004ccf58:
  uVar20 = (ushort)((uint)local_80 >> 0x10);
  if (uVar20 < *local_6c) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                                     iVar29 >> 0x14 & uVar24) + iVar3) * 4);
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_58 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar21) {
      uVar21 = 0x1f;
    }
    local_84 = local_84 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_58 = local_58 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_58) {
      local_58 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_58 & 0xffff) +
                 DAT_0081d358 + ((uVar21 & 0xffff) * 0x20 + (local_84 & 0xffff)) * 0x20);
    *local_6c = uVar20;
  }
  local_6c = local_6c + 1;
  local_80 = local_80 + iVar14;
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  local_7c = local_7c + iVar7;
  local_74 = local_74 + iVar8;
  local_78 = local_78 + iVar9;
  local_70 = local_70 + iVar10;
  iVar29 = iVar29 + iVar11;
  iVar28 = iVar28 + iVar13;
  local_68 = local_68 + 1;
LAB_004cd0c4:
  uVar20 = (ushort)((uint)local_80 >> 0x10);
  if (uVar20 < *local_6c) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                                     iVar29 >> 0x14 & uVar24) + iVar3) * 4);
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_58 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar21) {
      uVar21 = 0x1f;
    }
    local_84 = local_84 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_58 = local_58 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_58) {
      local_58 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_58 & 0xffff) +
                 DAT_0081d358 + ((uVar21 & 0xffff) * 0x20 + (local_84 & 0xffff)) * 0x20);
    *local_6c = uVar20;
  }
  local_6c = local_6c + 1;
  local_80 = local_80 + iVar14;
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  local_7c = local_7c + iVar7;
  local_74 = local_74 + iVar8;
  local_78 = local_78 + iVar9;
  local_70 = local_70 + iVar10;
  iVar29 = iVar29 + iVar11;
  iVar28 = iVar28 + iVar13;
  local_68 = local_68 + 1;
LAB_004cd230:
  uVar20 = (ushort)((uint)local_80 >> 0x10);
  if (uVar20 < *local_6c) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                                     iVar29 >> 0x14 & uVar24) + iVar3) * 4);
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_58 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar21) {
      uVar21 = 0x1f;
    }
    local_84 = local_84 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_58 = local_58 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_58) {
      local_58 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_58 & 0xffff) +
                 DAT_0081d358 + ((uVar21 & 0xffff) * 0x20 + (local_84 & 0xffff)) * 0x20);
    *local_6c = uVar20;
  }
  iVar28 = iVar28 + iVar13;
  local_80 = local_80 + iVar14;
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  local_7c = local_7c + iVar7;
  local_74 = local_74 + iVar8;
  local_78 = local_78 + iVar9;
  local_70 = local_70 + iVar10;
  local_6c = local_6c + 1;
  iVar29 = iVar29 + iVar11;
  local_68 = local_68 + 1;
LAB_004cd3a8:
  uVar20 = (ushort)((uint)local_80 >> 0x10);
  if (uVar20 < *local_6c) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar27) << (bVar19 & 0x1f) |
                                     iVar29 >> 0x14 & uVar24) + iVar3) * 4);
    uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar25 >> 0x10) * 0x20] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar27 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar2[1]] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    uVar21 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]] +
             (local_70 >> 0x10);
    if (0x1f < (ushort)uVar21) {
      uVar21 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((uVar21 & 0xffff) +
                 DAT_0081d358 + ((uVar24 & 0xffff) * 0x20 + (uVar27 & 0xffff)) * 0x20);
    *local_6c = uVar20;
  }
switchD_004ccae4_default:
  return;
}


