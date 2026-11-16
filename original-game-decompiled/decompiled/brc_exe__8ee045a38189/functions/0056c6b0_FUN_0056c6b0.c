
/* ==== FUN_0056c6b0 @ 0056c6b0 ==== 
 * signature: undefined __thiscall FUN_0056c6b0(void * this, int param_1, int param_2)
 * body: 0056c6b0-0056e192
 */

void __thiscall FUN_0056c6b0(void *this,int param_1,int param_2)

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
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  longlong lVar39;
  longlong lVar40;
  uint local_84;
  uint local_80;
  uint local_7c;
  int local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  undefined1 *local_60;
  
  iVar4 = *(int *)((int)this + 0x10);
  uVar25 = *(uint *)((int)this + 0x14);
  uVar35 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar39 = __ftol();
  lVar40 = __ftol();
  uVar27 = (int)lVar40 - (int)lVar39;
  if (uVar27 == 0) {
    return;
  }
  iVar32 = *(int *)(param_1 + 0x24);
  iVar31 = *(int *)(param_1 + 0x28);
  bVar2 = *(byte *)((int)this + 0xc);
  iVar30 = *(int *)(param_1 + 0x2c);
  iVar24 = *(int *)(param_1 + 0x30);
  local_74 = *(int *)(param_1 + 0x38);
  local_78 = *(int *)(param_1 + 0x34);
  iVar9 = (*(int *)(param_2 + 0x24) - iVar32) / (int)uVar27;
  iVar10 = (*(int *)(param_2 + 0x28) - iVar31) / (int)uVar27;
  iVar11 = (*(int *)(param_2 + 0x2c) - iVar30) / (int)uVar27;
  iVar12 = (*(int *)(param_2 + 0x30) - iVar24) / (int)uVar27;
  iVar13 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar27;
  iVar14 = (*(int *)(param_2 + 0x38) - local_74) / (int)uVar27;
  iVar6 = *(int *)((int)this + 0x20);
  iVar7 = *(int *)((int)this + 0x24);
  iVar8 = *(int *)((int)this + 0x28);
  local_60 = (undefined1 *)(*(int *)this + (int)lVar39);
  iVar18 = *(int *)(param_1 + 0x18);
  iVar37 = *(int *)(param_1 + 0x1c);
  iVar28 = *(int *)(param_1 + 0x20);
  iVar15 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar27) * 8;
  iVar16 = ((*(int *)(param_2 + 0x1c) - iVar37) / (int)uVar27) * 8;
  puVar17 = local_60 + (uVar27 & 0xfffffff8);
  iVar36 = ((*(int *)(param_2 + 0x20) - iVar28) / (int)uVar27) * 8;
  bVar26 = (byte)uVar5;
  iVar33 = iVar18 / (iVar28 >> 9) << 0x12;
  iVar38 = iVar37 / (iVar28 >> 9) << 0x12;
  while( true ) {
    if (local_60 == puVar17) break;
    iVar18 = iVar18 + iVar15;
    iVar37 = iVar37 + iVar16;
    iVar28 = iVar28 + iVar36;
    iVar19 = (iVar18 / (iVar28 >> 9)) * 0x40000;
    iVar20 = (iVar37 / (iVar28 >> 9)) * 0x40000;
    iVar21 = iVar19 - iVar33 >> 3;
    iVar22 = iVar20 - iVar38 >> 3;
    bVar3 = *(byte *)(((iVar38 >> 0x14 & uVar35) << (bVar26 & 0x1f) | iVar33 >> 0x14 & uVar25) +
                     iVar4);
    local_70 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_70 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar31 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar24 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar7);
      *local_60 = *(undefined1 *)
                   ((uint)*(byte *)((local_80 & 0xffff) + iVar8) +
                   DAT_0081d358 +
                   ((uint)*(byte *)((uVar23 & 0xffff) + iVar6) * 0x20 + local_84) * 0x20);
    }
    bVar3 = *(byte *)(((iVar38 + iVar22 >> 0x14 & uVar35) << (bVar26 & 0x1f) |
                      iVar33 + iVar21 >> 0x14 & uVar25) + iVar4);
    local_70 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_70 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar31 + iVar10 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar30 + iVar11 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 + iVar9 >> 0x10) * 0x20] +
               (iVar24 + iVar12 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 + iVar13 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_74 + iVar14 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar7);
      local_60[1] = *(undefined1 *)
                     ((uint)*(byte *)((local_80 & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar23 & 0xffff) + iVar6) * 0x20 + local_84) * 0x20);
    }
    iVar32 = iVar32 + iVar9 + iVar9;
    iVar31 = iVar31 + iVar10 + iVar10;
    iVar30 = iVar30 + iVar11 + iVar11;
    iVar24 = iVar24 + iVar12 + iVar12;
    local_78 = local_78 + iVar13 + iVar13;
    local_74 = local_74 + iVar14 + iVar14;
    iVar38 = iVar38 + iVar22 + iVar22;
    iVar33 = iVar33 + iVar21 + iVar21;
    bVar3 = *(byte *)(((iVar38 >> 0x14 & uVar35) << (bVar26 & 0x1f) | iVar33 >> 0x14 & uVar25) +
                     iVar4);
    local_70 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_70 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar31 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar24 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar7);
      local_60[2] = *(undefined1 *)
                     ((uint)*(byte *)((local_80 & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar23 & 0xffff) + iVar6) * 0x20 + local_84) * 0x20);
    }
    iVar32 = iVar32 + iVar9;
    iVar31 = iVar31 + iVar10;
    iVar30 = iVar30 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_78 = local_78 + iVar13;
    local_74 = local_74 + iVar14;
    iVar38 = iVar38 + iVar22;
    iVar33 = iVar33 + iVar21;
    bVar3 = *(byte *)(((iVar38 >> 0x14 & uVar35) << (bVar26 & 0x1f) | iVar33 >> 0x14 & uVar25) +
                     iVar4);
    local_70 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_70 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar31 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar24 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar7);
      local_60[3] = *(undefined1 *)
                     ((uint)*(byte *)((local_80 & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar23 & 0xffff) + iVar6) * 0x20 + local_84) * 0x20);
    }
    iVar32 = iVar32 + iVar9;
    iVar31 = iVar31 + iVar10;
    iVar30 = iVar30 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_78 = local_78 + iVar13;
    local_74 = local_74 + iVar14;
    iVar38 = iVar38 + iVar22;
    iVar33 = iVar33 + iVar21;
    bVar3 = *(byte *)(((iVar38 >> 0x14 & uVar35) << (bVar26 & 0x1f) | iVar33 >> 0x14 & uVar25) +
                     iVar4);
    local_70 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_70 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar31 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar24 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar7);
      local_60[4] = *(undefined1 *)
                     ((uint)*(byte *)((local_80 & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar23 & 0xffff) + iVar6) * 0x20 + local_84) * 0x20);
    }
    iVar32 = iVar32 + iVar9;
    iVar31 = iVar31 + iVar10;
    iVar30 = iVar30 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_78 = local_78 + iVar13;
    local_74 = local_74 + iVar14;
    iVar38 = iVar38 + iVar22;
    iVar33 = iVar33 + iVar21;
    bVar3 = *(byte *)(((iVar38 >> 0x14 & uVar35) << (bVar26 & 0x1f) | iVar33 >> 0x14 & uVar25) +
                     iVar4);
    local_70 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_70 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar31 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar24 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar7);
      local_60[5] = *(undefined1 *)
                     ((uint)*(byte *)((local_80 & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar23 & 0xffff) + iVar6) * 0x20 + local_84) * 0x20);
    }
    iVar32 = iVar32 + iVar9;
    iVar31 = iVar31 + iVar10;
    iVar30 = iVar30 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_78 = local_78 + iVar13;
    local_74 = local_74 + iVar14;
    iVar38 = iVar38 + iVar22;
    iVar33 = iVar33 + iVar21;
    bVar3 = *(byte *)(((iVar38 >> 0x14 & uVar35) << (bVar26 & 0x1f) | iVar33 >> 0x14 & uVar25) +
                     iVar4);
    local_70 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_70 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar31 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar24 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar7);
      local_60[6] = *(undefined1 *)
                     ((uint)*(byte *)((local_80 & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar23 & 0xffff) + iVar6) * 0x20 + local_84) * 0x20);
    }
    iVar32 = iVar32 + iVar9;
    iVar31 = iVar31 + iVar10;
    iVar30 = iVar30 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_78 = local_78 + iVar13;
    local_74 = local_74 + iVar14;
    bVar3 = *(byte *)(((iVar22 + iVar38 >> 0x14 & uVar35) << (bVar26 & 0x1f) |
                      iVar21 + iVar33 >> 0x14 & uVar25) + iVar4);
    local_70 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_70 * 4);
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar24 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      uVar34 = (uint)(byte)(&DAT_00818f58)
                           [(iVar31 >> 0x10) * 0x20 +
                            (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)] + (local_78 >> 0x10);
      if (0x1f < (ushort)uVar34) {
        uVar34 = 0x1f;
      }
      uVar29 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar29) {
        uVar29 = 0x1f;
      }
      local_60[7] = *(undefined1 *)
                     ((uint)*(byte *)((uVar29 & 0xffff) + iVar8) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar23 & 0xffff) + iVar6) * 0x20 +
                     (uint)*(byte *)((uVar34 & 0xffff) + iVar7)) * 0x20);
    }
    iVar30 = iVar30 + iVar11;
    iVar24 = iVar24 + iVar12;
    iVar32 = iVar32 + iVar9;
    iVar31 = iVar31 + iVar10;
    local_78 = local_78 + iVar13;
    local_74 = local_74 + iVar14;
    local_60 = local_60 + 8;
    iVar33 = iVar19;
    iVar38 = iVar20;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar28 = (int)(iVar28 + (iVar36 >> 3) * uVar27) >> 9;
  iVar18 = (((int)((iVar15 >> 3) * uVar27 + iVar18) / iVar28) * 0x40000 - iVar33) / (int)uVar27;
  iVar37 = (((int)((iVar16 >> 3) * uVar27 + iVar37) / iVar28) * 0x40000 - iVar38) / (int)uVar27;
  local_80 = iVar38;
  switch(uVar27) {
  case 1:
    goto LAB_0056e07a;
  case 2:
    goto LAB_0056ded6;
  case 3:
    goto LAB_0056dd28;
  case 4:
    goto LAB_0056db7a;
  case 5:
    goto LAB_0056d9cc;
  case 6:
    break;
  case 7:
    bVar3 = *(byte *)(((iVar38 >> 0x14 & uVar35) << (bVar26 & 0x1f) | iVar33 >> 0x14 & uVar25) +
                     iVar4);
    local_84 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
      local_7c = (uint)(byte)(&DAT_00818f58)
                             [(iVar31 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_84 * 4)];
      local_70 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      local_6c = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                 (iVar24 >> 0x10);
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_7c = local_7c + (local_78 >> 0x10);
      if (0x1f < (ushort)local_7c) {
        local_7c = 0x1f;
      }
      local_70 = local_70 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_70) {
        local_70 = 0x1f;
      }
      local_6c = (uint)*(byte *)((local_6c & 0xffff) + iVar6);
      local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar7);
      local_70 = (uint)*(byte *)((local_70 & 0xffff) + iVar8);
      *local_60 = *(undefined1 *)(local_70 + DAT_0081d358 + (local_6c * 0x20 + local_7c) * 0x20);
    }
    iVar32 = iVar32 + iVar9;
    iVar31 = iVar31 + iVar10;
    iVar30 = iVar30 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_78 = local_78 + iVar13;
    local_74 = local_74 + iVar14;
    iVar33 = iVar33 + iVar18;
    local_60 = local_60 + 1;
    local_80 = iVar37 + iVar38;
    break;
  default:
    goto switchD_0056d62b_default;
  }
  bVar3 = *(byte *)((((int)local_80 >> 0x14 & uVar35) << (bVar26 & 0x1f) | iVar33 >> 0x14 & uVar25)
                   + iVar4);
  local_84 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
    local_7c = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] + (iVar24 >> 0x10)
    ;
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_7c = local_7c + (local_78 >> 0x10);
    if (0x1f < (ushort)local_7c) {
      local_7c = 0x1f;
    }
    local_6c = local_6c + (local_74 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar7);
    *local_60 = *(undefined1 *)
                 ((uint)*(byte *)((local_6c & 0xffff) + iVar8) +
                 DAT_0081d358 +
                 ((uint)*(byte *)((uVar27 & 0xffff) + iVar6) * 0x20 + local_7c) * 0x20);
  }
  iVar32 = iVar32 + iVar9;
  iVar31 = iVar31 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_78 = local_78 + iVar13;
  local_74 = local_74 + iVar14;
  iVar33 = iVar33 + iVar18;
  local_60 = local_60 + 1;
  local_80 = local_80 + iVar37;
LAB_0056d9cc:
  bVar3 = *(byte *)((((int)local_80 >> 0x14 & uVar35) << (bVar26 & 0x1f) | iVar33 >> 0x14 & uVar25)
                   + iVar4);
  local_84 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
    local_7c = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] + (iVar24 >> 0x10)
    ;
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_7c = local_7c + (local_78 >> 0x10);
    if (0x1f < (ushort)local_7c) {
      local_7c = 0x1f;
    }
    local_6c = local_6c + (local_74 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar7);
    *local_60 = *(undefined1 *)
                 ((uint)*(byte *)((local_6c & 0xffff) + iVar8) +
                 DAT_0081d358 +
                 ((uint)*(byte *)((uVar27 & 0xffff) + iVar6) * 0x20 + local_7c) * 0x20);
  }
  iVar32 = iVar32 + iVar9;
  iVar31 = iVar31 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_78 = local_78 + iVar13;
  local_74 = local_74 + iVar14;
  iVar33 = iVar33 + iVar18;
  local_60 = local_60 + 1;
  local_80 = local_80 + iVar37;
LAB_0056db7a:
  bVar3 = *(byte *)((((int)local_80 >> 0x14 & uVar35) << (bVar26 & 0x1f) | iVar33 >> 0x14 & uVar25)
                   + iVar4);
  local_84 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
    local_7c = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] + (iVar24 >> 0x10)
    ;
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_7c = local_7c + (local_78 >> 0x10);
    if (0x1f < (ushort)local_7c) {
      local_7c = 0x1f;
    }
    local_6c = local_6c + (local_74 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar7);
    *local_60 = *(undefined1 *)
                 ((uint)*(byte *)((local_6c & 0xffff) + iVar8) +
                 DAT_0081d358 +
                 ((uint)*(byte *)((uVar27 & 0xffff) + iVar6) * 0x20 + local_7c) * 0x20);
  }
  iVar32 = iVar32 + iVar9;
  iVar31 = iVar31 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_78 = local_78 + iVar13;
  local_74 = local_74 + iVar14;
  iVar33 = iVar33 + iVar18;
  local_60 = local_60 + 1;
  local_80 = local_80 + iVar37;
LAB_0056dd28:
  bVar3 = *(byte *)((((int)local_80 >> 0x14 & uVar35) << (bVar26 & 0x1f) | iVar33 >> 0x14 & uVar25)
                   + iVar4);
  local_84 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
    local_7c = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] + (iVar24 >> 0x10)
    ;
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_7c = local_7c + (local_78 >> 0x10);
    if (0x1f < (ushort)local_7c) {
      local_7c = 0x1f;
    }
    local_6c = local_6c + (local_74 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar7);
    *local_60 = *(undefined1 *)
                 ((uint)*(byte *)((local_6c & 0xffff) + iVar8) +
                 DAT_0081d358 +
                 ((uint)*(byte *)((uVar27 & 0xffff) + iVar6) * 0x20 + local_7c) * 0x20);
  }
  iVar32 = iVar32 + iVar9;
  iVar31 = iVar31 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_78 = local_78 + iVar13;
  local_74 = local_74 + iVar14;
  iVar33 = iVar33 + iVar18;
  local_60 = local_60 + 1;
  local_80 = local_80 + iVar37;
LAB_0056ded6:
  bVar3 = *(byte *)((((int)local_80 >> 0x14 & uVar35) << (bVar26 & 0x1f) | iVar33 >> 0x14 & uVar25)
                   + iVar4);
  local_84 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
    local_7c = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] + (iVar24 >> 0x10)
    ;
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_7c = local_7c + (local_78 >> 0x10);
    if (0x1f < (ushort)local_7c) {
      local_7c = 0x1f;
    }
    local_6c = local_6c + (local_74 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar7);
    *local_60 = *(undefined1 *)
                 ((uint)*(byte *)((local_6c & 0xffff) + iVar8) +
                 DAT_0081d358 +
                 ((uint)*(byte *)((uVar27 & 0xffff) + iVar6) * 0x20 + local_7c) * 0x20);
  }
  iVar32 = iVar32 + iVar9;
  iVar31 = iVar31 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_78 = local_78 + iVar13;
  local_74 = local_74 + iVar14;
  iVar33 = iVar33 + iVar18;
  iVar38 = local_80 + iVar37;
  local_60 = local_60 + 1;
LAB_0056e07a:
  bVar26 = *(byte *)(((iVar38 >> 0x14 & uVar35) << (bVar26 & 0x1f) | iVar33 >> 0x14 & uVar25) +
                    iVar4);
  local_84 = (uint)bVar26;
  if (bVar26 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
    uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] + (iVar24 >> 0x10)
    ;
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    uVar35 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uint)pbVar1[1]] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar35) {
      uVar35 = 0x1f;
    }
    uVar27 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    *local_60 = *(undefined1 *)
                 ((uint)*(byte *)((uVar27 & 0xffff) + iVar8) +
                 DAT_0081d358 +
                 ((uint)*(byte *)((uVar25 & 0xffff) + iVar6) * 0x20 +
                 (uint)*(byte *)((uVar35 & 0xffff) + iVar7)) * 0x20);
  }
switchD_0056d62b_default:
  return;
}


