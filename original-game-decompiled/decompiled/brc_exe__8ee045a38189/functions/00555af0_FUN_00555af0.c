
/* ==== FUN_00555af0 @ 00555af0 ==== 
 * signature: undefined __thiscall FUN_00555af0(void * this, int param_1, int param_2)
 * body: 00555af0-00557927
 */

void __thiscall FUN_00555af0(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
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
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  byte bVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  byte *pbVar31;
  byte *pbVar32;
  longlong lVar33;
  longlong lVar34;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  uint local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_1c;
  uint local_4;
  
  uVar23 = *(uint *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0xc);
  uVar26 = *(uint *)((int)this + 0x14);
  uVar4 = *(undefined4 *)((int)this + 0x18);
  lVar33 = __ftol();
  lVar34 = __ftol();
  uVar6 = (int)lVar34 - (int)lVar33;
  if (uVar6 != 0) {
    local_80 = *(int *)(param_1 + 0x2c);
    iVar5 = *(int *)((int)this + 0x1c);
    iVar29 = *(int *)(param_1 + 0x24);
    iVar30 = *(int *)(param_1 + 0x28);
    local_7c = *(int *)(param_1 + 0x30);
    local_78 = *(int *)(param_1 + 0x34);
    local_74 = *(int *)(param_1 + 0x38);
    iVar7 = (*(int *)(param_2 + 0x24) - iVar29) / (int)uVar6;
    iVar8 = (*(int *)(param_2 + 0x28) - iVar30) / (int)uVar6;
    iVar9 = (*(int *)(param_2 + 0x2c) - local_80) / (int)uVar6;
    iVar10 = (*(int *)(param_2 + 0x30) - local_7c) / (int)uVar6;
    iVar11 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar6;
    iVar12 = (*(int *)(param_2 + 0x38) - local_74) / (int)uVar6;
    pbVar31 = (byte *)((int)lVar33 + *(int *)this);
    iVar16 = *(int *)(param_1 + 0x18);
    iVar27 = *(int *)(param_1 + 0x1c);
    iVar25 = *(int *)(param_1 + 0x20);
    iVar13 = ((*(int *)(param_2 + 0x18) - iVar16) / (int)uVar6) * 8;
    iVar14 = ((*(int *)(param_2 + 0x1c) - iVar27) / (int)uVar6) * 8;
    iVar15 = ((*(int *)(param_2 + 0x20) - iVar25) / (int)uVar6) * 8;
    bVar24 = (byte)uVar4;
    pbVar32 = pbVar31;
    local_6c = iVar16 / (iVar25 >> 9) << 0x12;
    local_70 = iVar27 / (iVar25 >> 9) << 0x12;
    while( true ) {
      if (pbVar32 == pbVar31 + (uVar6 & 0xfffffff8)) break;
      iVar16 = iVar16 + iVar13;
      iVar27 = iVar27 + iVar14;
      iVar25 = iVar25 + iVar15;
      iVar17 = (iVar16 / (iVar25 >> 9)) * 0x40000;
      iVar18 = (iVar27 / (iVar25 >> 9)) * 0x40000;
      iVar19 = iVar17 - local_6c >> 3;
      iVar20 = iVar18 - local_70 >> 3;
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((local_70 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                                       local_6c >> 0x14 & uVar23) + iVar3) * 4);
      local_30 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar2[1]];
      local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*pbVar1 + iVar5 + (uVar21 & 0xffff) * 0x20);
      local_30 = (uint)*(byte *)((uint)pbVar1[1] + iVar5 + (local_30 & 0xffff) * 0x20);
      *pbVar32 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar5 + (local_1c & 0xffff) * 0x20) +
                          DAT_0081d358 + (local_4 * 0x20 + local_30) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[1] * 4);
      uVar21 = (uint)*(byte *)(((local_70 + iVar20 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                               local_6c + iVar19 >> 0x14 & uVar23) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_30 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 + iVar8 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 + iVar9 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 + iVar7 >> 0x10) * 0x20] +
               (local_7c + iVar10 >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_30 = local_30 + (local_78 + iVar11 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 + iVar12 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*pbVar1 + iVar5 + (uVar21 & 0xffff) * 0x20);
      local_30 = (uint)*(byte *)((uint)pbVar1[1] + iVar5 + (local_30 & 0xffff) * 0x20);
      iVar29 = iVar29 + iVar7 + iVar7;
      pbVar32[1] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar5 + (local_1c & 0xffff) * 0x20) +
                            DAT_0081d358 + (local_4 * 0x20 + local_30) * 0x20);
      local_80 = local_80 + iVar9 + iVar9;
      iVar30 = iVar30 + iVar8 + iVar8;
      local_7c = local_7c + iVar10 + iVar10;
      local_78 = local_78 + iVar11 + iVar11;
      local_74 = local_74 + iVar12 + iVar12;
      iVar22 = local_6c + iVar19 + iVar19;
      iVar28 = local_70 + iVar20 + iVar20;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[2] * 4);
      uVar21 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                               iVar22 >> 0x14 & uVar23) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_30 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_30 = (uint)*(byte *)((local_30 & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[1]);
      iVar29 = iVar29 + iVar7;
      pbVar32[2] = *(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*pbVar1 + iVar5 + (uVar21 & 0xffff) * 0x20) *
                             0x20 + local_30) * 0x20);
      local_80 = local_80 + iVar9;
      iVar30 = iVar30 + iVar8;
      local_7c = local_7c + iVar10;
      local_78 = local_78 + iVar11;
      local_74 = local_74 + iVar12;
      iVar22 = iVar22 + iVar19;
      iVar28 = iVar28 + iVar20;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[3] * 4);
      uVar21 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                               iVar22 >> 0x14 & uVar23) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_30 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_30 = (uint)*(byte *)((local_30 & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[1]);
      iVar29 = iVar29 + iVar7;
      pbVar32[3] = *(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*pbVar1 + iVar5 + (uVar21 & 0xffff) * 0x20) *
                             0x20 + local_30) * 0x20);
      local_80 = local_80 + iVar9;
      iVar30 = iVar30 + iVar8;
      local_7c = local_7c + iVar10;
      local_78 = local_78 + iVar11;
      local_74 = local_74 + iVar12;
      iVar22 = iVar22 + iVar19;
      iVar28 = iVar28 + iVar20;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[4] * 4);
      uVar21 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                               iVar22 >> 0x14 & uVar23) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_30 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_30 = (uint)*(byte *)((local_30 & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[1]);
      iVar29 = iVar29 + iVar7;
      pbVar32[4] = *(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*pbVar1 + iVar5 + (uVar21 & 0xffff) * 0x20) *
                             0x20 + local_30) * 0x20);
      local_80 = local_80 + iVar9;
      iVar30 = iVar30 + iVar8;
      local_7c = local_7c + iVar10;
      local_78 = local_78 + iVar11;
      local_74 = local_74 + iVar12;
      iVar22 = iVar22 + iVar19;
      iVar28 = iVar28 + iVar20;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[5] * 4);
      uVar21 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                               iVar22 >> 0x14 & uVar23) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_30 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*pbVar1 + iVar5 + (uVar21 & 0xffff) * 0x20);
      local_30 = (uint)*(byte *)((uint)pbVar1[1] + iVar5 + (local_30 & 0xffff) * 0x20);
      iVar29 = iVar29 + iVar7;
      pbVar32[5] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar5 + (local_1c & 0xffff) * 0x20) +
                            DAT_0081d358 + (local_4 * 0x20 + local_30) * 0x20);
      local_80 = local_80 + iVar9;
      iVar30 = iVar30 + iVar8;
      local_7c = local_7c + iVar10;
      local_78 = local_78 + iVar11;
      local_74 = local_74 + iVar12;
      iVar22 = iVar22 + iVar19;
      iVar28 = iVar28 + iVar20;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[6] * 4);
      uVar21 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                               iVar22 >> 0x14 & uVar23) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_30 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*pbVar1 + iVar5 + (uVar21 & 0xffff) * 0x20);
      local_30 = (uint)*(byte *)((uint)pbVar1[1] + iVar5 + (local_30 & 0xffff) * 0x20);
      pbVar32[6] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar5 + (local_1c & 0xffff) * 0x20) +
                            DAT_0081d358 + (local_4 * 0x20 + local_30) * 0x20);
      iVar29 = iVar29 + iVar7;
      local_80 = local_80 + iVar9;
      iVar30 = iVar30 + iVar8;
      local_7c = local_7c + iVar10;
      local_78 = local_78 + iVar11;
      local_74 = local_74 + iVar12;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar20 + iVar28 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                                       iVar19 + iVar22 >> 0x14 & uVar23) + iVar3) * 4);
      local_30 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar2[1]];
      local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*pbVar1 + iVar5 + (uVar21 & 0xffff) * 0x20);
      local_30 = (uint)*(byte *)((uint)pbVar1[1] + iVar5 + (local_30 & 0xffff) * 0x20);
      iVar29 = iVar29 + iVar7;
      pbVar32[7] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar5 + (local_1c & 0xffff) * 0x20) +
                            DAT_0081d358 + (local_4 * 0x20 + local_30) * 0x20);
      local_80 = local_80 + iVar9;
      iVar30 = iVar30 + iVar8;
      local_7c = local_7c + iVar10;
      local_78 = local_78 + iVar11;
      local_74 = local_74 + iVar12;
      pbVar32 = pbVar32 + 8;
      local_6c = iVar17;
      local_70 = iVar18;
    }
    uVar6 = uVar6 & 7;
    if (uVar6 != 0) {
      iVar25 = (int)(iVar25 + (iVar15 >> 3) * uVar6) >> 9;
      iVar16 = (((int)((iVar13 >> 3) * uVar6 + iVar16) / iVar25) * 0x40000 - local_6c) / (int)uVar6;
      iVar27 = (((int)((iVar14 >> 3) * uVar6 + iVar27) / iVar25) * 0x40000 - local_70) / (int)uVar6;
      switch(uVar6) {
      case 1:
        break;
      case 7:
        local_38 = (uint)*(byte *)(((local_70 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                                   local_6c >> 0x14 & uVar23) + iVar3);
        pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_38 * 4);
        local_2c = (uint)(byte)(&DAT_00818f58)
                               [(iVar30 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_38 * 4)];
        local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar6 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar29 >> 0x10) * 0x20] +
                (local_7c >> 0x10);
        if (0x1f < (ushort)uVar6) {
          uVar6 = 0x1f;
        }
        local_2c = local_2c + (local_78 >> 0x10);
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)*pbVar31 + iVar5 + (uVar6 & 0xffff) * 0x20);
        local_2c = (uint)*(byte *)((uint)pbVar31[1] + iVar5 + (local_2c & 0xffff) * 0x20);
        iVar29 = iVar29 + iVar7;
        *pbVar32 = *(byte *)((uint)*(byte *)((uint)pbVar31[2] + iVar5 + (local_1c & 0xffff) * 0x20)
                            + DAT_0081d358 + (local_4 * 0x20 + local_2c) * 0x20);
        local_80 = local_80 + iVar9;
        iVar30 = iVar30 + iVar8;
        local_7c = local_7c + iVar10;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar12;
        local_6c = iVar16 + local_6c;
        local_70 = iVar27 + local_70;
        pbVar32 = pbVar32 + 1;
      case 6:
        local_38 = (uint)*(byte *)(((local_70 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                                   local_6c >> 0x14 & uVar23) + iVar3);
        pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_38 * 4);
        local_28 = (uint)(byte)(&DAT_00818f58)
                               [(iVar30 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_38 * 4)];
        local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar6 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar29 >> 0x10) * 0x20] +
                (local_7c >> 0x10);
        if (0x1f < (ushort)uVar6) {
          uVar6 = 0x1f;
        }
        local_28 = local_28 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        local_28 = (uint)*(byte *)((local_28 & 0xffff) * 0x20 + iVar5 + (uint)pbVar31[1]);
        iVar29 = iVar29 + iVar7;
        *pbVar32 = *(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar5 + (uint)pbVar31[2])
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)*pbVar31 + iVar5 + (uVar6 & 0xffff) * 0x20) *
                               0x20 + local_28) * 0x20);
        local_80 = local_80 + iVar9;
        iVar30 = iVar30 + iVar8;
        local_7c = local_7c + iVar10;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar12;
        local_6c = local_6c + iVar16;
        local_70 = local_70 + iVar27;
        pbVar32 = pbVar32 + 1;
      case 5:
        local_38 = (uint)*(byte *)(((local_70 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                                   local_6c >> 0x14 & uVar23) + iVar3);
        pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_38 * 4);
        local_28 = (uint)(byte)(&DAT_00818f58)
                               [(iVar30 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_38 * 4)];
        local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar6 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar29 >> 0x10) * 0x20] +
                (local_7c >> 0x10);
        if (0x1f < (ushort)uVar6) {
          uVar6 = 0x1f;
        }
        local_28 = local_28 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        local_28 = (uint)*(byte *)((local_28 & 0xffff) * 0x20 + iVar5 + (uint)pbVar31[1]);
        iVar29 = iVar29 + iVar7;
        *pbVar32 = *(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar5 + (uint)pbVar31[2])
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)*pbVar31 + iVar5 + (uVar6 & 0xffff) * 0x20) *
                               0x20 + local_28) * 0x20);
        local_80 = local_80 + iVar9;
        iVar30 = iVar30 + iVar8;
        local_7c = local_7c + iVar10;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar12;
        local_6c = local_6c + iVar16;
        local_70 = local_70 + iVar27;
        pbVar32 = pbVar32 + 1;
      case 4:
        local_38 = (uint)*(byte *)(((local_70 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                                   local_6c >> 0x14 & uVar23) + iVar3);
        pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_38 * 4);
        local_28 = (uint)(byte)(&DAT_00818f58)
                               [(iVar30 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_38 * 4)];
        local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar6 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar29 >> 0x10) * 0x20] +
                (local_7c >> 0x10);
        if (0x1f < (ushort)uVar6) {
          uVar6 = 0x1f;
        }
        local_28 = local_28 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)*pbVar31 + iVar5 + (uVar6 & 0xffff) * 0x20);
        local_28 = (uint)*(byte *)((local_28 & 0xffff) * 0x20 + iVar5 + (uint)pbVar31[1]);
        iVar29 = iVar29 + iVar7;
        *pbVar32 = *(byte *)((uint)*(byte *)((uint)pbVar31[2] + iVar5 + (local_1c & 0xffff) * 0x20)
                            + DAT_0081d358 + (local_4 * 0x20 + local_28) * 0x20);
        local_80 = local_80 + iVar9;
        iVar30 = iVar30 + iVar8;
        local_7c = local_7c + iVar10;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar12;
        local_6c = local_6c + iVar16;
        local_70 = local_70 + iVar27;
        pbVar32 = pbVar32 + 1;
      case 3:
        local_38 = (uint)*(byte *)(((local_70 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                                   local_6c >> 0x14 & uVar23) + iVar3);
        pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_38 * 4);
        local_28 = (uint)(byte)(&DAT_00818f58)
                               [(iVar30 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_38 * 4)];
        local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar6 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar29 >> 0x10) * 0x20] +
                (local_7c >> 0x10);
        if (0x1f < (ushort)uVar6) {
          uVar6 = 0x1f;
        }
        local_28 = local_28 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)*pbVar31 + iVar5 + (uVar6 & 0xffff) * 0x20);
        local_28 = (uint)*(byte *)((uint)pbVar31[1] + iVar5 + (local_28 & 0xffff) * 0x20);
        iVar29 = iVar29 + iVar7;
        *pbVar32 = *(byte *)((uint)*(byte *)((uint)pbVar31[2] + iVar5 + (local_1c & 0xffff) * 0x20)
                            + DAT_0081d358 + (local_4 * 0x20 + local_28) * 0x20);
        local_80 = local_80 + iVar9;
        iVar30 = iVar30 + iVar8;
        local_7c = local_7c + iVar10;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar12;
        local_6c = local_6c + iVar16;
        local_70 = local_70 + iVar27;
        pbVar32 = pbVar32 + 1;
      case 2:
        local_38 = (uint)*(byte *)(((local_70 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                                   local_6c >> 0x14 & uVar23) + iVar3);
        pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_38 * 4);
        local_28 = (uint)(byte)(&DAT_00818f58)
                               [(iVar30 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_38 * 4)];
        local_1c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar6 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar29 >> 0x10) * 0x20] +
                (local_7c >> 0x10);
        if (0x1f < (ushort)uVar6) {
          uVar6 = 0x1f;
        }
        local_28 = local_28 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)*pbVar31 + iVar5 + (uVar6 & 0xffff) * 0x20);
        local_28 = (uint)*(byte *)((uint)pbVar31[1] + iVar5 + (local_28 & 0xffff) * 0x20);
        iVar29 = iVar29 + iVar7;
        *pbVar32 = *(byte *)((uint)*(byte *)((uint)pbVar31[2] + iVar5 + (local_1c & 0xffff) * 0x20)
                            + DAT_0081d358 + (local_4 * 0x20 + local_28) * 0x20);
        local_80 = local_80 + iVar9;
        iVar30 = iVar30 + iVar8;
        local_7c = local_7c + iVar10;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar12;
        local_6c = local_6c + iVar16;
        local_70 = local_70 + iVar27;
        pbVar32 = pbVar32 + 1;
        break;
      default:
        goto switchD_00556c83_default;
      }
      local_38 = (uint)*(byte *)(((local_70 >> 0x14 & uVar26) << (bVar24 & 0x1f) |
                                 local_6c >> 0x14 & uVar23) + iVar3);
      pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_38 * 4);
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar29 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      uVar26 = (uint)(byte)(&DAT_00818f58)
                           [(iVar30 >> 0x10) * 0x20 +
                            (uint)*(byte *)(DAT_00825364 + 1 + local_38 * 4)] + (local_78 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      uVar6 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
              (local_74 >> 0x10);
      if (0x1f < (ushort)uVar6) {
        uVar6 = 0x1f;
      }
      *pbVar32 = *(byte *)((uint)*(byte *)((uint)pbVar31[2] + iVar5 + (uVar6 & 0xffff) * 0x20) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*pbVar31 + iVar5 + (uVar23 & 0xffff) * 0x20) * 0x20
                          + (uint)*(byte *)((uint)pbVar31[1] + iVar5 + (uVar26 & 0xffff) * 0x20)) *
                          0x20);
    }
  }
switchD_00556c83_default:
  return;
}


