
/* ==== FUN_00585510 @ 00585510 ==== 
 * signature: undefined __thiscall FUN_00585510(void * this, int param_1, int param_2)
 * body: 00585510-005873c6
 */

void __thiscall FUN_00585510(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  byte bVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  longlong lVar37;
  longlong lVar38;
  uint local_84;
  uint local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_6c;
  uint local_64;
  uint local_60;
  int local_5c;
  uint local_50;
  uint local_4c;
  
  iVar5 = *(int *)((int)this + 0x10);
  uVar26 = *(uint *)((int)this + 0x14);
  uVar31 = *(uint *)((int)this + 0x18);
  uVar6 = *(undefined4 *)((int)this + 0x1c);
  lVar37 = __ftol();
  lVar38 = __ftol();
  uVar28 = (int)lVar38 - (int)lVar37;
  if (uVar28 == 0) {
    return;
  }
  iVar36 = *(int *)(param_1 + 0x28);
  iVar34 = *(int *)(param_1 + 0x2c);
  bVar3 = *(byte *)((int)this + 0xc);
  iVar7 = *(int *)((int)this + 0x20);
  iVar35 = *(int *)(param_1 + 0x24);
  local_78 = *(int *)(param_1 + 0x30);
  local_7c = *(int *)(param_1 + 0x34);
  local_74 = *(int *)(param_1 + 0x38);
  iVar8 = (*(int *)(param_2 + 0x24) - iVar35) / (int)uVar28;
  iVar9 = (*(int *)(param_2 + 0x28) - iVar36) / (int)uVar28;
  iVar10 = (*(int *)(param_2 + 0x2c) - iVar34) / (int)uVar28;
  iVar11 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar28;
  iVar12 = (*(int *)(param_2 + 0x34) - local_7c) / (int)uVar28;
  iVar13 = (*(int *)(param_2 + 0x38) - local_74) / (int)uVar28;
  pbVar14 = (byte *)((int)lVar37 + *(int *)this);
  iVar19 = *(int *)(param_1 + 0x18);
  iVar32 = *(int *)(param_1 + 0x1c);
  iVar29 = *(int *)(param_1 + 0x20);
  iVar15 = ((*(int *)(param_2 + 0x18) - iVar19) / (int)uVar28) * 8;
  iVar16 = ((*(int *)(param_2 + 0x1c) - iVar32) / (int)uVar28) * 8;
  iVar17 = ((*(int *)(param_2 + 0x20) - iVar29) / (int)uVar28) * 8;
  pbVar18 = pbVar14 + (uVar28 & 0xfffffff8);
  bVar27 = (byte)uVar6;
  iVar33 = iVar19 / (iVar29 >> 9) << 0x12;
  local_5c = iVar32 / (iVar29 >> 9) << 0x12;
  while( true ) {
    if (pbVar14 == pbVar18) break;
    iVar32 = iVar32 + iVar16;
    iVar19 = iVar19 + iVar15;
    iVar29 = iVar29 + iVar17;
    iVar20 = (iVar19 / (iVar29 >> 9)) * 0x40000;
    iVar21 = (iVar32 / (iVar29 >> 9)) * 0x40000;
    iVar22 = iVar20 - iVar33 >> 3;
    iVar23 = iVar21 - local_5c >> 3;
    bVar4 = *(byte *)(((local_5c >> 0x14 & uVar31) << (bVar27 & 0x1f) | iVar33 >> 0x14 & uVar26) +
                     iVar5);
    local_60 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar36 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
      local_6c = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_6c = local_6c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_50 = (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uVar24 & 0xffff) * 0x20);
      local_84 = (uint)*(byte *)((uint)pbVar1[1] + iVar7 + (local_84 & 0xffff) * 0x20);
      *pbVar14 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar7 + (local_6c & 0xffff) * 0x20) +
                          DAT_0081d358 + (local_50 * 0x20 + local_84) * 0x20);
    }
    bVar4 = *(byte *)(((local_5c + iVar23 >> 0x14 & uVar31) << (bVar27 & 0x1f) |
                      iVar33 + iVar22 >> 0x14 & uVar26) + iVar5);
    local_60 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar36 + iVar9 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
      local_6c = (uint)(byte)(&DAT_00818f58)[(iVar34 + iVar10 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 + iVar8 >> 0x10) * 0x20] +
               (local_78 + iVar11 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_84 = local_84 + (local_7c + iVar12 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_6c = local_6c + (local_74 + iVar13 >> 0x10);
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_50 = (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uVar24 & 0xffff) * 0x20);
      local_84 = (uint)*(byte *)((uint)pbVar1[1] + iVar7 + (local_84 & 0xffff) * 0x20);
      pbVar14[1] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar7 + (local_6c & 0xffff) * 0x20) +
                            DAT_0081d358 + (local_50 * 0x20 + local_84) * 0x20);
    }
    iVar35 = iVar35 + iVar8 + iVar8;
    iVar36 = iVar36 + iVar9 + iVar9;
    iVar34 = iVar34 + iVar10 + iVar10;
    local_78 = local_78 + iVar11 + iVar11;
    local_7c = local_7c + iVar12 + iVar12;
    local_74 = local_74 + iVar13 + iVar13;
    iVar25 = local_5c + iVar23 + iVar23;
    iVar33 = iVar33 + iVar22 + iVar22;
    bVar4 = *(byte *)(((iVar25 >> 0x14 & uVar31) << (bVar27 & 0x1f) | iVar33 >> 0x14 & uVar26) +
                     iVar5);
    local_60 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar36 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
      local_6c = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_6c = local_6c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_50 = (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uVar24 & 0xffff) * 0x20);
      local_84 = (uint)*(byte *)((uint)pbVar1[1] + iVar7 + (local_84 & 0xffff) * 0x20);
      pbVar14[2] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar7 + (local_6c & 0xffff) * 0x20) +
                            DAT_0081d358 + (local_50 * 0x20 + local_84) * 0x20);
    }
    iVar35 = iVar35 + iVar8;
    iVar36 = iVar36 + iVar9;
    iVar34 = iVar34 + iVar10;
    local_78 = local_78 + iVar11;
    local_7c = local_7c + iVar12;
    local_74 = local_74 + iVar13;
    iVar25 = iVar25 + iVar23;
    iVar33 = iVar33 + iVar22;
    bVar4 = *(byte *)(((iVar25 >> 0x14 & uVar31) << (bVar27 & 0x1f) | iVar33 >> 0x14 & uVar26) +
                     iVar5);
    local_60 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar36 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
      local_6c = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_6c = local_6c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_50 = (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uVar24 & 0xffff) * 0x20);
      local_84 = (uint)*(byte *)((uint)pbVar1[1] + iVar7 + (local_84 & 0xffff) * 0x20);
      pbVar14[3] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar7 + (local_6c & 0xffff) * 0x20) +
                            DAT_0081d358 + (local_50 * 0x20 + local_84) * 0x20);
    }
    iVar35 = iVar35 + iVar8;
    iVar36 = iVar36 + iVar9;
    iVar34 = iVar34 + iVar10;
    local_78 = local_78 + iVar11;
    local_7c = local_7c + iVar12;
    local_74 = local_74 + iVar13;
    iVar25 = iVar25 + iVar23;
    iVar33 = iVar33 + iVar22;
    bVar4 = *(byte *)(((iVar25 >> 0x14 & uVar31) << (bVar27 & 0x1f) | iVar33 >> 0x14 & uVar26) +
                     iVar5);
    local_60 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar36 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
      local_6c = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_6c = local_6c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[1]);
      pbVar14[4] = *(byte *)((uint)*(byte *)((local_6c & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*pbVar1 + iVar7 + (uVar24 & 0xffff) * 0x20) *
                             0x20 + local_84) * 0x20);
    }
    iVar35 = iVar35 + iVar8;
    iVar36 = iVar36 + iVar9;
    iVar34 = iVar34 + iVar10;
    local_78 = local_78 + iVar11;
    local_7c = local_7c + iVar12;
    local_74 = local_74 + iVar13;
    iVar25 = iVar25 + iVar23;
    iVar33 = iVar33 + iVar22;
    bVar4 = *(byte *)(((iVar25 >> 0x14 & uVar31) << (bVar27 & 0x1f) | iVar33 >> 0x14 & uVar26) +
                     iVar5);
    local_60 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar36 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
      local_6c = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_6c = local_6c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[1]);
      pbVar14[5] = *(byte *)((uint)*(byte *)((local_6c & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*pbVar1 + iVar7 + (uVar24 & 0xffff) * 0x20) *
                             0x20 + local_84) * 0x20);
    }
    iVar35 = iVar35 + iVar8;
    iVar36 = iVar36 + iVar9;
    iVar34 = iVar34 + iVar10;
    local_78 = local_78 + iVar11;
    local_7c = local_7c + iVar12;
    local_74 = local_74 + iVar13;
    iVar25 = iVar25 + iVar23;
    iVar33 = iVar33 + iVar22;
    bVar4 = *(byte *)(((iVar25 >> 0x14 & uVar31) << (bVar27 & 0x1f) | iVar33 >> 0x14 & uVar26) +
                     iVar5);
    local_60 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar36 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
      local_6c = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_6c = local_6c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[1]);
      pbVar14[6] = *(byte *)((uint)*(byte *)((local_6c & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*pbVar1 + iVar7 + (uVar24 & 0xffff) * 0x20) *
                             0x20 + local_84) * 0x20);
    }
    iVar35 = iVar35 + iVar8;
    iVar36 = iVar36 + iVar9;
    iVar34 = iVar34 + iVar10;
    local_78 = local_78 + iVar11;
    local_7c = local_7c + iVar12;
    local_74 = local_74 + iVar13;
    bVar4 = *(byte *)(((iVar25 + iVar23 >> 0x14 & uVar31) << (bVar27 & 0x1f) |
                      iVar22 + iVar33 >> 0x14 & uVar26) + iVar5);
    local_60 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
      local_6c = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      uVar30 = (uint)(byte)(&DAT_00818f58)
                           [(iVar36 >> 0x10) * 0x20 +
                            (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)] + (local_7c >> 0x10);
      if (0x1f < (ushort)uVar30) {
        uVar30 = 0x1f;
      }
      local_6c = local_6c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_50 = (uint)*(byte *)((uint)pbVar1[1] + iVar7 + (uVar30 & 0xffff) * 0x20);
      pbVar14[7] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar7 + (local_6c & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*pbVar1 + iVar7 + (uVar24 & 0xffff) * 0x20) *
                             0x20 + local_50) * 0x20);
    }
    iVar35 = iVar35 + iVar8;
    iVar36 = iVar36 + iVar9;
    iVar34 = iVar34 + iVar10;
    local_78 = local_78 + iVar11;
    local_7c = local_7c + iVar12;
    pbVar14 = pbVar14 + 8;
    local_74 = local_74 + iVar13;
    iVar33 = iVar20;
    local_5c = iVar21;
  }
  uVar28 = uVar28 & 7;
  if (uVar28 == 0) {
    return;
  }
  iVar29 = (int)(iVar29 + (iVar17 >> 3) * uVar28) >> 9;
  iVar19 = (((int)((iVar15 >> 3) * uVar28 + iVar19) / iVar29) * 0x40000 - iVar33) / (int)uVar28;
  iVar32 = (((int)((iVar16 >> 3) * uVar28 + iVar32) / iVar29) * 0x40000 - local_5c) / (int)uVar28;
  switch(uVar28) {
  case 1:
    goto LAB_0058727d;
  case 2:
    goto LAB_005870ac;
  case 3:
    goto LAB_00586eb8;
  case 4:
    goto LAB_00586cc4;
  case 5:
    goto LAB_00586ad0;
  case 6:
    break;
  case 7:
    bVar4 = *(byte *)(((local_5c >> 0x14 & uVar31) << (bVar27 & 0x1f) | iVar33 >> 0x14 & uVar26) +
                     iVar5);
    local_84 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar36 >> 0x10) * 0x20 + (uint)pbVar1[1]];
      local_64 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      local_80 = local_80 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_64 = local_64 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      local_4c = (uint)*(byte *)((uint)*pbVar18 + iVar7 + (uVar28 & 0xffff) * 0x20);
      local_80 = (uint)*(byte *)((uint)pbVar18[1] + iVar7 + (local_80 & 0xffff) * 0x20);
      *pbVar14 = *(byte *)((uint)*(byte *)((uint)pbVar18[2] + iVar7 + (local_64 & 0xffff) * 0x20) +
                          DAT_0081d358 + (local_4c * 0x20 + local_80) * 0x20);
    }
    iVar35 = iVar35 + iVar8;
    iVar36 = iVar36 + iVar9;
    iVar34 = iVar34 + iVar10;
    local_78 = local_78 + iVar11;
    local_7c = local_7c + iVar12;
    local_74 = local_74 + iVar13;
    iVar33 = iVar33 + iVar19;
    local_5c = iVar32 + local_5c;
    pbVar14 = pbVar14 + 1;
    break;
  default:
    goto switchD_005866e6_default;
  }
  bVar4 = *(byte *)(((local_5c >> 0x14 & uVar31) << (bVar27 & 0x1f) | iVar33 >> 0x14 & uVar26) +
                   iVar5);
  local_84 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar36 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_64 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_80 = local_80 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_64 = local_64 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_64) {
      local_64 = 0x1f;
    }
    local_4c = (uint)*(byte *)((uint)*pbVar18 + iVar7 + (uVar28 & 0xffff) * 0x20);
    local_80 = (uint)*(byte *)((uint)pbVar18[1] + iVar7 + (local_80 & 0xffff) * 0x20);
    *pbVar14 = *(byte *)((uint)*(byte *)((uint)pbVar18[2] + iVar7 + (local_64 & 0xffff) * 0x20) +
                        DAT_0081d358 + (local_4c * 0x20 + local_80) * 0x20);
  }
  iVar35 = iVar35 + iVar8;
  iVar36 = iVar36 + iVar9;
  iVar34 = iVar34 + iVar10;
  local_78 = local_78 + iVar11;
  local_7c = local_7c + iVar12;
  local_74 = local_74 + iVar13;
  iVar33 = iVar33 + iVar19;
  local_5c = local_5c + iVar32;
  pbVar14 = pbVar14 + 1;
LAB_00586ad0:
  bVar4 = *(byte *)(((local_5c >> 0x14 & uVar31) << (bVar27 & 0x1f) | iVar33 >> 0x14 & uVar26) +
                   iVar5);
  local_84 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar36 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_64 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_80 = local_80 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_64 = local_64 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_64) {
      local_64 = 0x1f;
    }
    local_80 = (uint)*(byte *)((local_80 & 0xffff) * 0x20 + iVar7 + (uint)pbVar18[1]);
    *pbVar14 = *(byte *)((uint)*(byte *)((local_64 & 0xffff) * 0x20 + iVar7 + (uint)pbVar18[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*pbVar18 + iVar7 + (uVar28 & 0xffff) * 0x20) * 0x20 +
                        local_80) * 0x20);
  }
  iVar35 = iVar35 + iVar8;
  iVar36 = iVar36 + iVar9;
  iVar34 = iVar34 + iVar10;
  local_78 = local_78 + iVar11;
  local_7c = local_7c + iVar12;
  local_74 = local_74 + iVar13;
  iVar33 = iVar33 + iVar19;
  local_5c = local_5c + iVar32;
  pbVar14 = pbVar14 + 1;
LAB_00586cc4:
  bVar4 = *(byte *)(((local_5c >> 0x14 & uVar31) << (bVar27 & 0x1f) | iVar33 >> 0x14 & uVar26) +
                   iVar5);
  local_84 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar36 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_64 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_80 = local_80 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_64 = local_64 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_64) {
      local_64 = 0x1f;
    }
    local_80 = (uint)*(byte *)((local_80 & 0xffff) * 0x20 + iVar7 + (uint)pbVar18[1]);
    *pbVar14 = *(byte *)((uint)*(byte *)((local_64 & 0xffff) * 0x20 + iVar7 + (uint)pbVar18[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*pbVar18 + iVar7 + (uVar28 & 0xffff) * 0x20) * 0x20 +
                        local_80) * 0x20);
  }
  iVar35 = iVar35 + iVar8;
  iVar36 = iVar36 + iVar9;
  iVar34 = iVar34 + iVar10;
  local_78 = local_78 + iVar11;
  local_7c = local_7c + iVar12;
  local_74 = local_74 + iVar13;
  iVar33 = iVar33 + iVar19;
  local_5c = local_5c + iVar32;
  pbVar14 = pbVar14 + 1;
LAB_00586eb8:
  bVar4 = *(byte *)(((local_5c >> 0x14 & uVar31) << (bVar27 & 0x1f) | iVar33 >> 0x14 & uVar26) +
                   iVar5);
  local_84 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar36 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_64 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_80 = local_80 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_64 = local_64 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_64) {
      local_64 = 0x1f;
    }
    local_80 = (uint)*(byte *)((local_80 & 0xffff) * 0x20 + iVar7 + (uint)pbVar18[1]);
    *pbVar14 = *(byte *)((uint)*(byte *)((local_64 & 0xffff) * 0x20 + iVar7 + (uint)pbVar18[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*pbVar18 + iVar7 + (uVar28 & 0xffff) * 0x20) * 0x20 +
                        local_80) * 0x20);
  }
  iVar35 = iVar35 + iVar8;
  iVar36 = iVar36 + iVar9;
  iVar34 = iVar34 + iVar10;
  local_78 = local_78 + iVar11;
  local_7c = local_7c + iVar12;
  local_74 = local_74 + iVar13;
  iVar33 = iVar33 + iVar19;
  local_5c = local_5c + iVar32;
  pbVar14 = pbVar14 + 1;
LAB_005870ac:
  bVar4 = *(byte *)(((local_5c >> 0x14 & uVar31) << (bVar27 & 0x1f) | iVar33 >> 0x14 & uVar26) +
                   iVar5);
  local_84 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar36 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_64 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_80 = local_80 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_64 = local_64 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_64) {
      local_64 = 0x1f;
    }
    local_4c = (uint)*(byte *)((uint)*pbVar18 + iVar7 + (uVar28 & 0xffff) * 0x20);
    local_80 = (uint)*(byte *)((uint)pbVar18[1] + iVar7 + (local_80 & 0xffff) * 0x20);
    *pbVar14 = *(byte *)((uint)*(byte *)((uint)pbVar18[2] + iVar7 + (local_64 & 0xffff) * 0x20) +
                        DAT_0081d358 + (local_4c * 0x20 + local_80) * 0x20);
  }
  iVar35 = iVar35 + iVar8;
  iVar36 = iVar36 + iVar9;
  iVar34 = iVar34 + iVar10;
  local_78 = local_78 + iVar11;
  local_7c = local_7c + iVar12;
  local_74 = local_74 + iVar13;
  iVar33 = iVar33 + iVar19;
  local_5c = local_5c + iVar32;
  pbVar14 = pbVar14 + 1;
LAB_0058727d:
  bVar27 = *(byte *)(((local_5c >> 0x14 & uVar31) << (bVar27 & 0x1f) | iVar33 >> 0x14 & uVar26) +
                    iVar5);
  local_84 = (uint)bVar27;
  if (bVar27 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    uVar31 = (uint)(byte)(&DAT_00818f58)[(iVar36 >> 0x10) * 0x20 + (uint)pbVar1[1]] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar31) {
      uVar31 = 0x1f;
    }
    uVar28 = (uint)(byte)(&DAT_00818f58)
                         [(iVar34 >> 0x10) * 0x20 + (uint)*(byte *)(DAT_00825364 + 2 + local_84 * 4)
                         ] + (local_74 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    *pbVar14 = *(byte *)((uint)*(byte *)((uint)pbVar18[2] + iVar7 + (uVar28 & 0xffff) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*pbVar18 + iVar7 + (uVar26 & 0xffff) * 0x20) * 0x20 +
                        (uint)*(byte *)((uint)pbVar18[1] + iVar7 + (uVar31 & 0xffff) * 0x20)) * 0x20
                        );
  }
switchD_005866e6_default:
  return;
}


