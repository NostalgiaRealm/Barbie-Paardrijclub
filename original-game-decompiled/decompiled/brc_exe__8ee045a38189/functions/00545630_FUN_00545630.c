
/* ==== FUN_00545630 @ 00545630 ==== 
 * signature: undefined __thiscall FUN_00545630(void * this, int param_1, int param_2)
 * body: 00545630-0054713a
 */

void __thiscall FUN_00545630(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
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
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  byte bVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  byte *pbVar30;
  byte *pbVar31;
  int iVar32;
  longlong lVar33;
  longlong lVar34;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  uint local_34;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_18;
  
  uVar22 = *(uint *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0xc);
  uVar28 = *(uint *)((int)this + 0x14);
  uVar4 = *(undefined4 *)((int)this + 0x18);
  lVar33 = __ftol();
  lVar34 = __ftol();
  uVar5 = (int)lVar34 - (int)lVar33;
  if (uVar5 != 0) {
    iVar32 = *(int *)(param_1 + 0x24);
    iVar27 = *(int *)(param_1 + 0x28);
    iVar29 = *(int *)(param_1 + 0x2c);
    local_78 = *(int *)(param_1 + 0x30);
    local_74 = *(int *)(param_1 + 0x34);
    local_70 = *(int *)(param_1 + 0x38);
    iVar6 = (*(int *)(param_2 + 0x24) - iVar32) / (int)uVar5;
    iVar7 = (*(int *)(param_2 + 0x28) - iVar27) / (int)uVar5;
    iVar8 = (*(int *)(param_2 + 0x2c) - iVar29) / (int)uVar5;
    iVar9 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar5;
    iVar10 = (*(int *)(param_2 + 0x34) - local_74) / (int)uVar5;
    iVar11 = (*(int *)(param_2 + 0x38) - local_70) / (int)uVar5;
    pbVar30 = (byte *)((int)lVar33 + *(int *)this);
    iVar15 = *(int *)(param_1 + 0x18);
    iVar25 = *(int *)(param_1 + 0x1c);
    iVar24 = *(int *)(param_1 + 0x20);
    iVar12 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar5) * 8;
    iVar13 = ((*(int *)(param_2 + 0x1c) - iVar25) / (int)uVar5) * 8;
    iVar14 = ((*(int *)(param_2 + 0x20) - iVar24) / (int)uVar5) * 8;
    bVar23 = (byte)uVar4;
    pbVar31 = pbVar30;
    local_68 = iVar15 / (iVar24 >> 9) << 0x12;
    local_6c = iVar25 / (iVar24 >> 9) << 0x12;
    while( true ) {
      if (pbVar31 == pbVar30 + (uVar5 & 0xfffffff8)) break;
      iVar15 = iVar15 + iVar12;
      iVar25 = iVar25 + iVar13;
      iVar24 = iVar24 + iVar14;
      iVar16 = (iVar15 / (iVar24 >> 9)) * 0x40000;
      iVar17 = (iVar25 / (iVar24 >> 9)) * 0x40000;
      iVar18 = iVar16 - local_68 >> 3;
      iVar19 = iVar17 - local_6c >> 3;
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((local_6c >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                                       local_68 >> 0x14 & uVar22) + iVar3) * 4);
      local_2c = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)pbVar2[1]];
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_2c = local_2c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      local_18 = local_18 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      *pbVar31 = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                          DAT_0081d358 +
                          (((int)((uVar20 & 0xffff) + (uint)*pbVar1) >> 1) * 0x20 +
                          ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[1] * 4);
      uVar20 = (uint)*(byte *)(((local_6c + iVar19 >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                               local_68 + iVar18 >> 0x14 & uVar22) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_2c = (uint)(byte)(&DAT_00818f58)
                             [(iVar27 + iVar7 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 + iVar8 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 + iVar6 >> 0x10) * 0x20] +
               (local_78 + iVar9 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_2c = local_2c + (local_74 + iVar10 >> 0x10);
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      local_18 = local_18 + (local_70 + iVar11 >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      pbVar31[1] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uVar20 & 0xffff) + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      iVar32 = iVar32 + iVar6 + iVar6;
      iVar27 = iVar27 + iVar7 + iVar7;
      local_78 = local_78 + iVar9 + iVar9;
      iVar29 = iVar29 + iVar8 + iVar8;
      local_74 = local_74 + iVar10 + iVar10;
      local_70 = local_70 + iVar11 + iVar11;
      iVar21 = local_68 + iVar18 + iVar18;
      iVar26 = local_6c + iVar19 + iVar19;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[2] * 4);
      uVar20 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                               iVar21 >> 0x14 & uVar22) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_2c = (uint)(byte)(&DAT_00818f58)
                             [(iVar27 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_2c = local_2c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      local_18 = local_18 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      pbVar31[2] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uVar20 & 0xffff) + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      iVar32 = iVar32 + iVar6;
      iVar27 = iVar27 + iVar7;
      local_78 = local_78 + iVar9;
      iVar29 = iVar29 + iVar8;
      local_74 = local_74 + iVar10;
      local_70 = local_70 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar26 = iVar26 + iVar19;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[3] * 4);
      uVar20 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                               iVar21 >> 0x14 & uVar22) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_2c = (uint)(byte)(&DAT_00818f58)
                             [(iVar27 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_2c = local_2c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      local_18 = local_18 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      pbVar31[3] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uVar20 & 0xffff) + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      iVar32 = iVar32 + iVar6;
      iVar27 = iVar27 + iVar7;
      local_78 = local_78 + iVar9;
      iVar29 = iVar29 + iVar8;
      local_74 = local_74 + iVar10;
      local_70 = local_70 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar26 = iVar26 + iVar19;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[4] * 4);
      uVar20 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                               iVar21 >> 0x14 & uVar22) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_2c = (uint)(byte)(&DAT_00818f58)
                             [(iVar27 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_2c = local_2c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      local_18 = local_18 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      pbVar31[4] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uVar20 & 0xffff)) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      iVar32 = iVar32 + iVar6;
      iVar27 = iVar27 + iVar7;
      local_78 = local_78 + iVar9;
      iVar29 = iVar29 + iVar8;
      local_74 = local_74 + iVar10;
      local_70 = local_70 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar26 = iVar26 + iVar19;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[5] * 4);
      uVar20 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                               iVar21 >> 0x14 & uVar22) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_2c = (uint)(byte)(&DAT_00818f58)
                             [(iVar27 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_2c = local_2c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      local_18 = local_18 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      pbVar31[5] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uVar20 & 0xffff)) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      iVar32 = iVar32 + iVar6;
      iVar27 = iVar27 + iVar7;
      local_78 = local_78 + iVar9;
      iVar29 = iVar29 + iVar8;
      local_74 = local_74 + iVar10;
      local_70 = local_70 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar26 = iVar26 + iVar19;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[6] * 4);
      uVar20 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                               iVar21 >> 0x14 & uVar22) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_2c = (uint)(byte)(&DAT_00818f58)
                             [(iVar27 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_2c = local_2c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      local_18 = local_18 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      pbVar31[6] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uVar20 & 0xffff)) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      iVar32 = iVar32 + iVar6;
      iVar27 = iVar27 + iVar7;
      local_78 = local_78 + iVar9;
      iVar29 = iVar29 + iVar8;
      local_74 = local_74 + iVar10;
      local_70 = local_70 + iVar11;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[7] * 4);
      uVar20 = (uint)*(byte *)(((iVar19 + iVar26 >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                               iVar18 + iVar21 >> 0x14 & uVar22) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_2c = (uint)(byte)(&DAT_00818f58)
                             [(iVar27 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_2c = local_2c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      local_18 = local_18 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      pbVar31[7] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uVar20 & 0xffff)) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      iVar32 = iVar32 + iVar6;
      iVar27 = iVar27 + iVar7;
      local_78 = local_78 + iVar9;
      iVar29 = iVar29 + iVar8;
      local_74 = local_74 + iVar10;
      local_70 = local_70 + iVar11;
      pbVar31 = pbVar31 + 8;
      local_68 = iVar16;
      local_6c = iVar17;
    }
    uVar5 = uVar5 & 7;
    if (uVar5 != 0) {
      iVar24 = (int)(iVar24 + (iVar14 >> 3) * uVar5) >> 9;
      iVar15 = (((int)((iVar12 >> 3) * uVar5 + iVar15) / iVar24) * 0x40000 - local_68) / (int)uVar5;
      iVar25 = (((int)((iVar13 >> 3) * uVar5 + iVar25) / iVar24) * 0x40000 - local_6c) / (int)uVar5;
      switch(uVar5) {
      case 1:
        break;
      case 7:
        local_34 = (uint)*(byte *)(((local_6c >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                                   local_68 >> 0x14 & uVar22) + iVar3);
        pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        local_28 = (uint)(byte)(&DAT_00818f58)
                               [(iVar27 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4)];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar5 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar5) {
          uVar5 = 0x1f;
        }
        local_28 = local_28 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        local_18 = local_18 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        *pbVar31 = *(byte *)(((int)((uint)pbVar30[2] + (local_18 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar30 + (uVar5 & 0xffff)) >> 1) * 0x20 +
                            ((int)((uint)pbVar30[1] + (local_28 & 0xffff)) >> 1)) * 0x20);
        iVar32 = iVar32 + iVar6;
        iVar27 = iVar27 + iVar7;
        local_78 = local_78 + iVar9;
        iVar29 = iVar29 + iVar8;
        local_74 = local_74 + iVar10;
        local_70 = local_70 + iVar11;
        local_68 = iVar15 + local_68;
        local_6c = iVar25 + local_6c;
        pbVar31 = pbVar31 + 1;
      case 6:
        local_34 = (uint)*(byte *)(((local_6c >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                                   local_68 >> 0x14 & uVar22) + iVar3);
        pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        local_24 = (uint)(byte)(&DAT_00818f58)
                               [(iVar27 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4)];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar5 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar5) {
          uVar5 = 0x1f;
        }
        local_24 = local_24 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_18 = local_18 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        *pbVar31 = *(byte *)(((int)((uint)pbVar30[2] + (local_18 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar30 + (uVar5 & 0xffff)) >> 1) * 0x20 +
                            ((int)((uint)pbVar30[1] + (local_24 & 0xffff)) >> 1)) * 0x20);
        iVar32 = iVar32 + iVar6;
        iVar27 = iVar27 + iVar7;
        local_78 = local_78 + iVar9;
        iVar29 = iVar29 + iVar8;
        local_74 = local_74 + iVar10;
        local_70 = local_70 + iVar11;
        local_68 = local_68 + iVar15;
        local_6c = local_6c + iVar25;
        pbVar31 = pbVar31 + 1;
      case 5:
        local_34 = (uint)*(byte *)(((local_6c >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                                   local_68 >> 0x14 & uVar22) + iVar3);
        pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        local_24 = (uint)(byte)(&DAT_00818f58)
                               [(iVar27 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4)];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar5 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar5) {
          uVar5 = 0x1f;
        }
        local_24 = local_24 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_18 = local_18 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        *pbVar31 = *(byte *)(((int)((uint)pbVar30[2] + (local_18 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar30 + (uVar5 & 0xffff)) >> 1) * 0x20 +
                            ((int)((uint)pbVar30[1] + (local_24 & 0xffff)) >> 1)) * 0x20);
        iVar32 = iVar32 + iVar6;
        iVar27 = iVar27 + iVar7;
        local_78 = local_78 + iVar9;
        iVar29 = iVar29 + iVar8;
        local_74 = local_74 + iVar10;
        local_70 = local_70 + iVar11;
        local_68 = local_68 + iVar15;
        local_6c = local_6c + iVar25;
        pbVar31 = pbVar31 + 1;
      case 4:
        local_34 = (uint)*(byte *)(((local_6c >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                                   local_68 >> 0x14 & uVar22) + iVar3);
        pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        local_24 = (uint)(byte)(&DAT_00818f58)
                               [(iVar27 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4)];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar5 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar5) {
          uVar5 = 0x1f;
        }
        local_24 = local_24 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_18 = local_18 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        *pbVar31 = *(byte *)(((int)((uint)pbVar30[2] + (local_18 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar30 + (uVar5 & 0xffff)) >> 1) * 0x20 +
                            ((int)((uint)pbVar30[1] + (local_24 & 0xffff)) >> 1)) * 0x20);
        iVar32 = iVar32 + iVar6;
        iVar27 = iVar27 + iVar7;
        local_78 = local_78 + iVar9;
        iVar29 = iVar29 + iVar8;
        local_74 = local_74 + iVar10;
        local_70 = local_70 + iVar11;
        local_68 = local_68 + iVar15;
        local_6c = local_6c + iVar25;
        pbVar31 = pbVar31 + 1;
      case 3:
        local_34 = (uint)*(byte *)(((local_6c >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                                   local_68 >> 0x14 & uVar22) + iVar3);
        pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        local_24 = (uint)(byte)(&DAT_00818f58)
                               [(iVar27 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4)];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar5 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar5) {
          uVar5 = 0x1f;
        }
        local_24 = local_24 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_18 = local_18 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        *pbVar31 = *(byte *)(((int)((uint)pbVar30[2] + (local_18 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar30 + (uVar5 & 0xffff)) >> 1) * 0x20 +
                            ((int)((uint)pbVar30[1] + (local_24 & 0xffff)) >> 1)) * 0x20);
        iVar32 = iVar32 + iVar6;
        iVar27 = iVar27 + iVar7;
        local_78 = local_78 + iVar9;
        iVar29 = iVar29 + iVar8;
        local_74 = local_74 + iVar10;
        local_70 = local_70 + iVar11;
        local_68 = local_68 + iVar15;
        local_6c = local_6c + iVar25;
        pbVar31 = pbVar31 + 1;
      case 2:
        local_34 = (uint)*(byte *)(((local_6c >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                                   local_68 >> 0x14 & uVar22) + iVar3);
        pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        local_24 = (uint)(byte)(&DAT_00818f58)
                               [(iVar27 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4)];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar5 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar5) {
          uVar5 = 0x1f;
        }
        local_24 = local_24 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_18 = local_18 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        *pbVar31 = *(byte *)(((int)((uint)pbVar30[2] + (local_18 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar30 + (uVar5 & 0xffff)) >> 1) * 0x20 +
                            ((int)((uint)pbVar30[1] + (local_24 & 0xffff)) >> 1)) * 0x20);
        iVar32 = iVar32 + iVar6;
        iVar27 = iVar27 + iVar7;
        local_78 = local_78 + iVar9;
        iVar29 = iVar29 + iVar8;
        local_74 = local_74 + iVar10;
        local_70 = local_70 + iVar11;
        local_68 = local_68 + iVar15;
        local_6c = local_6c + iVar25;
        pbVar31 = pbVar31 + 1;
        break;
      default:
        goto switchD_005465db_default;
      }
      local_34 = (uint)*(byte *)(((local_6c >> 0x14 & uVar28) << (bVar23 & 0x1f) |
                                 local_68 >> 0x14 & uVar22) + iVar3);
      pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      uVar28 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + (uint)pbVar1[1]] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      uVar5 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
              (local_70 >> 0x10);
      if (0x1f < (ushort)uVar5) {
        uVar5 = 0x1f;
      }
      *pbVar31 = *(byte *)(((int)((uint)pbVar30[2] + (uVar5 & 0xffff)) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar30 + (uVar22 & 0xffff)) >> 1) * 0x20 +
                          ((int)((uint)pbVar30[1] + (uVar28 & 0xffff)) >> 1)) * 0x20);
    }
  }
switchD_005465db_default:
  return;
}


