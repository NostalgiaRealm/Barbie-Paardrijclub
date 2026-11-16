
/* ==== FUN_00565580 @ 00565580 ==== 
 * signature: undefined __thiscall FUN_00565580(void * this, int param_1, int param_2)
 * body: 00565580-00566c7e
 */

void __thiscall FUN_00565580(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  byte bVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  longlong lVar35;
  longlong lVar36;
  int local_78;
  int local_74;
  int local_70;
  undefined1 *local_68;
  uint local_64;
  uint local_30;
  uint local_24;
  uint local_20;
  uint local_8;
  uint local_4;
  
  iVar4 = *(int *)((int)this + 0x10);
  uVar24 = *(uint *)((int)this + 0x14);
  uVar34 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar22 = (int)lVar36 - (int)lVar35;
  if (uVar22 == 0) {
    return;
  }
  iVar27 = *(int *)(param_1 + 0x24);
  iVar26 = *(int *)(param_1 + 0x28);
  bVar2 = *(byte *)((int)this + 0xc);
  iVar25 = *(int *)(param_1 + 0x2c);
  local_78 = *(int *)(param_1 + 0x30);
  local_70 = *(int *)(param_1 + 0x38);
  local_74 = *(int *)(param_1 + 0x34);
  iVar6 = (*(int *)(param_2 + 0x24) - iVar27) / (int)uVar22;
  iVar7 = (*(int *)(param_2 + 0x28) - iVar26) / (int)uVar22;
  iVar8 = (*(int *)(param_2 + 0x2c) - iVar25) / (int)uVar22;
  iVar9 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar22;
  iVar10 = (*(int *)(param_2 + 0x34) - local_74) / (int)uVar22;
  iVar11 = (*(int *)(param_2 + 0x38) - local_70) / (int)uVar22;
  local_68 = (undefined1 *)(*(int *)this + (int)lVar35);
  iVar15 = *(int *)(param_1 + 0x18);
  iVar31 = *(int *)(param_1 + 0x1c);
  iVar23 = *(int *)(param_1 + 0x20);
  iVar12 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar22) * 8;
  iVar13 = ((*(int *)(param_2 + 0x1c) - iVar31) / (int)uVar22) * 8;
  iVar30 = ((*(int *)(param_2 + 0x20) - iVar23) / (int)uVar22) * 8;
  puVar14 = local_68 + (uVar22 & 0xfffffff8);
  bVar21 = (byte)uVar5;
  iVar28 = iVar15 / (iVar23 >> 9) << 0x12;
  iVar32 = iVar31 / (iVar23 >> 9) << 0x12;
  while( true ) {
    if (local_68 == puVar14) break;
    iVar15 = iVar15 + iVar12;
    iVar31 = iVar31 + iVar13;
    iVar23 = iVar23 + iVar30;
    iVar16 = (iVar15 / (iVar23 >> 9)) * 0x40000;
    iVar17 = (iVar31 / (iVar23 >> 9)) * 0x40000;
    iVar18 = iVar16 - iVar28 >> 3;
    iVar19 = iVar17 - iVar32 >> 3;
    bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar24) +
                     iVar4);
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      local_24 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_24 = local_24 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_8 = local_8 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      *local_68 = *(undefined1 *)
                   ((local_8 & 0xffff) +
                   DAT_0081d358 + ((uVar20 & 0xffff) * 0x20 + (local_24 & 0xffff)) * 0x20);
    }
    bVar3 = *(byte *)(((iVar32 + iVar19 >> 0x14 & uVar34) << (bVar21 & 0x1f) |
                      iVar28 + iVar18 >> 0x14 & uVar24) + iVar4);
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      local_24 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 + iVar7 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(iVar25 + iVar8 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 + iVar6 >> 0x10) * 0x20] +
               (local_78 + iVar9 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_24 = local_24 + (local_74 + iVar10 >> 0x10);
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_8 = local_8 + (local_70 + iVar11 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      local_68[1] = *(undefined1 *)
                     ((local_8 & 0xffff) +
                     DAT_0081d358 + ((uVar20 & 0xffff) * 0x20 + (local_24 & 0xffff)) * 0x20);
    }
    iVar27 = iVar27 + iVar6 + iVar6;
    iVar26 = iVar26 + iVar7 + iVar7;
    iVar25 = iVar25 + iVar8 + iVar8;
    local_78 = local_78 + iVar9 + iVar9;
    local_74 = local_74 + iVar10 + iVar10;
    local_70 = local_70 + iVar11 + iVar11;
    iVar32 = iVar32 + iVar19 + iVar19;
    iVar28 = iVar28 + iVar18 + iVar18;
    bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar24) +
                     iVar4);
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      local_24 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_24 = local_24 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_8 = local_8 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      local_68[2] = *(undefined1 *)
                     ((local_8 & 0xffff) +
                     DAT_0081d358 + ((uVar20 & 0xffff) * 0x20 + (local_24 & 0xffff)) * 0x20);
    }
    iVar27 = iVar27 + iVar6;
    iVar26 = iVar26 + iVar7;
    iVar25 = iVar25 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_70 = local_70 + iVar11;
    iVar32 = iVar32 + iVar19;
    iVar28 = iVar28 + iVar18;
    bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar24) +
                     iVar4);
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      local_24 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_24 = local_24 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_8 = local_8 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      local_68[3] = *(undefined1 *)
                     ((local_8 & 0xffff) +
                     DAT_0081d358 + ((uVar20 & 0xffff) * 0x20 + (local_24 & 0xffff)) * 0x20);
    }
    iVar27 = iVar27 + iVar6;
    iVar26 = iVar26 + iVar7;
    iVar25 = iVar25 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_70 = local_70 + iVar11;
    iVar32 = iVar32 + iVar19;
    iVar28 = iVar28 + iVar18;
    bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar24) +
                     iVar4);
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      local_24 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_24 = local_24 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_8 = local_8 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      local_68[4] = *(undefined1 *)
                     ((local_8 & 0xffff) +
                     DAT_0081d358 + ((uVar20 & 0xffff) * 0x20 + (local_24 & 0xffff)) * 0x20);
    }
    iVar27 = iVar27 + iVar6;
    iVar26 = iVar26 + iVar7;
    iVar25 = iVar25 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_70 = local_70 + iVar11;
    iVar32 = iVar32 + iVar19;
    iVar28 = iVar28 + iVar18;
    bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar24) +
                     iVar4);
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      local_24 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_24 = local_24 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_8 = local_8 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      local_68[5] = *(undefined1 *)
                     ((local_8 & 0xffff) +
                     DAT_0081d358 + ((uVar20 & 0xffff) * 0x20 + (local_24 & 0xffff)) * 0x20);
    }
    iVar27 = iVar27 + iVar6;
    iVar26 = iVar26 + iVar7;
    iVar25 = iVar25 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_70 = local_70 + iVar11;
    iVar32 = iVar32 + iVar19;
    iVar28 = iVar28 + iVar18;
    bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar24) +
                     iVar4);
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      local_24 = (uint)(byte)(&DAT_00818f58)
                             [(iVar26 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4)];
      local_8 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_24 = local_24 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_8 = local_8 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      local_68[6] = *(undefined1 *)
                     ((local_8 & 0xffff) +
                     DAT_0081d358 + ((uVar20 & 0xffff) * 0x20 + (local_24 & 0xffff)) * 0x20);
    }
    iVar27 = iVar27 + iVar6;
    iVar26 = iVar26 + iVar7;
    iVar25 = iVar25 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_70 = local_70 + iVar11;
    bVar3 = *(byte *)(((iVar19 + iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) |
                      iVar18 + iVar28 >> 0x14 & uVar24) + iVar4);
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      uVar33 = (uint)(byte)(&DAT_00818f58)
                           [(iVar26 >> 0x10) * 0x20 +
                            (uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4)] + (local_74 >> 0x10);
      if (0x1f < (ushort)uVar33) {
        uVar33 = 0x1f;
      }
      uVar29 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
               (local_70 >> 0x10);
      if (0x1f < (ushort)uVar29) {
        uVar29 = 0x1f;
      }
      local_68[7] = *(undefined1 *)
                     ((uVar29 & 0xffff) +
                     DAT_0081d358 + ((uVar20 & 0xffff) * 0x20 + (uVar33 & 0xffff)) * 0x20);
    }
    iVar27 = iVar27 + iVar6;
    iVar26 = iVar26 + iVar7;
    local_78 = local_78 + iVar9;
    iVar25 = iVar25 + iVar8;
    local_74 = local_74 + iVar10;
    local_68 = local_68 + 8;
    local_70 = local_70 + iVar11;
    iVar28 = iVar16;
    iVar32 = iVar17;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar23 = (int)(iVar23 + (iVar30 >> 3) * uVar22) >> 9;
  iVar15 = (((int)((iVar12 >> 3) * uVar22 + iVar15) / iVar23) * 0x40000 - iVar28) / (int)uVar22;
  iVar31 = (((int)((iVar13 >> 3) * uVar22 + iVar31) / iVar23) * 0x40000 - iVar32) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_00566b96;
  case 2:
    goto LAB_00566a35;
  case 3:
    goto LAB_005668c3;
  case 4:
    goto LAB_00566751;
  case 5:
    goto LAB_005665df;
  case 6:
    break;
  case 7:
    bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar24) +
                     iVar4);
    local_30 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
      local_4 = (uint)(byte)(&DAT_00818f58)
                            [(iVar26 >> 0x10) * 0x20 +
                             (uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4)];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_4 = local_4 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      uVar20 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
               (local_70 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      *local_68 = *(undefined1 *)
                   ((uVar20 & 0xffff) +
                   DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_4 & 0xffff)) * 0x20);
    }
    iVar27 = iVar27 + iVar6;
    iVar26 = iVar26 + iVar7;
    iVar25 = iVar25 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_70 = local_70 + iVar11;
    iVar28 = iVar15 + iVar28;
    iVar32 = iVar31 + iVar32;
    local_68 = local_68 + 1;
    break;
  default:
    goto switchD_005662f6_default;
  }
  bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar24) + iVar4
                   );
  local_30 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_4 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    local_20 = local_20 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    local_4 = local_4 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_4 & 0xffff) +
                 DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_20 & 0xffff)) * 0x20);
  }
  iVar27 = iVar27 + iVar6;
  iVar26 = iVar26 + iVar7;
  iVar25 = iVar25 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_70 = local_70 + iVar11;
  iVar28 = iVar28 + iVar15;
  iVar32 = iVar32 + iVar31;
  local_68 = local_68 + 1;
LAB_005665df:
  bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar24) + iVar4
                   );
  local_30 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_4 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    local_20 = local_20 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    local_4 = local_4 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_4 & 0xffff) +
                 DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_20 & 0xffff)) * 0x20);
  }
  iVar27 = iVar27 + iVar6;
  iVar26 = iVar26 + iVar7;
  iVar25 = iVar25 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_70 = local_70 + iVar11;
  iVar28 = iVar28 + iVar15;
  iVar32 = iVar32 + iVar31;
  local_68 = local_68 + 1;
LAB_00566751:
  bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar24) + iVar4
                   );
  local_30 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_4 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    local_20 = local_20 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    local_4 = local_4 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_4 & 0xffff) +
                 DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_20 & 0xffff)) * 0x20);
  }
  iVar27 = iVar27 + iVar6;
  iVar26 = iVar26 + iVar7;
  iVar25 = iVar25 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_70 = local_70 + iVar11;
  iVar28 = iVar28 + iVar15;
  iVar32 = iVar32 + iVar31;
  local_68 = local_68 + 1;
LAB_005668c3:
  bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar24) + iVar4
                   );
  local_30 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_4 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    local_20 = local_20 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    local_4 = local_4 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_4 & 0xffff) +
                 DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_20 & 0xffff)) * 0x20);
  }
  iVar27 = iVar27 + iVar6;
  iVar26 = iVar26 + iVar7;
  iVar25 = iVar25 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_70 = local_70 + iVar11;
  iVar28 = iVar28 + iVar15;
  iVar32 = iVar32 + iVar31;
  local_68 = local_68 + 1;
LAB_00566a35:
  bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar24) + iVar4
                   );
  local_30 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_4 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    local_20 = local_20 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    local_4 = local_4 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((local_4 & 0xffff) +
                 DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_20 & 0xffff)) * 0x20);
  }
  iVar27 = iVar27 + iVar6;
  iVar26 = iVar26 + iVar7;
  iVar25 = iVar25 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_70 = local_70 + iVar11;
  iVar28 = iVar28 + iVar15;
  iVar32 = iVar32 + iVar31;
  local_68 = local_68 + 1;
LAB_00566b96:
  bVar21 = *(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar24) +
                    iVar4);
  local_30 = (uint)bVar21;
  if (bVar21 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
    uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar27 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar34 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)pbVar1[1]] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar34) {
      uVar34 = 0x1f;
    }
    uVar22 = (uint)(byte)(&DAT_00818f58)[(iVar25 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
             (local_70 >> 0x10);
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    *local_68 = *(undefined1 *)
                 ((uVar22 & 0xffff) +
                 DAT_0081d358 + ((uVar24 & 0xffff) * 0x20 + (uVar34 & 0xffff)) * 0x20);
  }
switchD_005662f6_default:
  return;
}


