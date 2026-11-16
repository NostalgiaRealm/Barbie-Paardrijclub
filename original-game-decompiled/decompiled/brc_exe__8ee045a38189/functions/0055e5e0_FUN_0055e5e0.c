
/* ==== FUN_0055e5e0 @ 0055e5e0 ==== 
 * signature: undefined __thiscall FUN_0055e5e0(void * this, int param_1, int param_2)
 * body: 0055e5e0-005607b8
 */

void __thiscall FUN_0055e5e0(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  byte bVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  byte *pbVar35;
  longlong lVar36;
  longlong lVar37;
  uint local_8c;
  uint local_84;
  uint local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  uint local_60;
  uint local_20;
  
  uVar27 = *(uint *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0xc);
  uVar34 = *(uint *)((int)this + 0x14);
  uVar4 = *(undefined4 *)((int)this + 0x18);
  lVar36 = __ftol();
  lVar37 = __ftol();
  uVar9 = (int)lVar37 - (int)lVar36;
  if (uVar9 != 0) {
    iVar5 = *(int *)((int)this + 0x1c);
    local_74 = *(int *)(param_1 + 0x2c);
    local_78 = *(int *)(param_1 + 0x30);
    iVar32 = *(int *)(param_1 + 0x24);
    iVar33 = *(int *)(param_1 + 0x28);
    local_70 = *(int *)(param_1 + 0x34);
    local_7c = *(int *)(param_1 + 0x38);
    iVar10 = (*(int *)(param_2 + 0x24) - iVar32) / (int)uVar9;
    iVar11 = (*(int *)(param_2 + 0x28) - iVar33) / (int)uVar9;
    iVar12 = (*(int *)(param_2 + 0x2c) - local_74) / (int)uVar9;
    iVar13 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar9;
    iVar14 = (*(int *)(param_2 + 0x34) - local_70) / (int)uVar9;
    iVar15 = (*(int *)(param_2 + 0x38) - local_7c) / (int)uVar9;
    iVar6 = *(int *)((int)this + 0x24);
    iVar7 = *(int *)((int)this + 0x20);
    iVar8 = *(int *)((int)this + 0x28);
    pbVar16 = (byte *)((int)lVar36 + *(int *)this);
    iVar20 = *(int *)(param_1 + 0x18);
    iVar30 = *(int *)(param_1 + 0x1c);
    iVar29 = *(int *)(param_1 + 0x20);
    iVar17 = ((*(int *)(param_2 + 0x18) - iVar20) / (int)uVar9) * 8;
    iVar18 = ((*(int *)(param_2 + 0x1c) - iVar30) / (int)uVar9) * 8;
    iVar19 = ((*(int *)(param_2 + 0x20) - iVar29) / (int)uVar9) * 8;
    bVar28 = (byte)uVar4;
    pbVar35 = pbVar16;
    iVar26 = iVar20 / (iVar29 >> 9) << 0x12;
    local_64 = iVar30 / (iVar29 >> 9) << 0x12;
    while( true ) {
      if (pbVar35 == pbVar16 + (uVar9 & 0xfffffff8)) break;
      iVar20 = iVar20 + iVar17;
      iVar30 = iVar30 + iVar18;
      iVar29 = iVar29 + iVar19;
      iVar21 = (iVar20 / (iVar29 >> 9)) * 0x40000;
      iVar22 = (iVar30 / (iVar29 >> 9)) * 0x40000;
      iVar23 = iVar21 - iVar26 >> 3;
      iVar24 = iVar22 - local_64 >> 3;
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((local_64 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                                       iVar26 >> 0x14 & uVar27) + iVar3) * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)pbVar2[1]];
      local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[1]);
      local_84 = (uint)*(byte *)((local_84 & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[2]);
      local_8c = (uint)*(byte *)(local_8c + iVar6);
      *pbVar35 = *(byte *)((uint)*(byte *)(local_84 + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                          iVar5 + (uVar25 & 0xffff) * 0x20) + iVar7)
                           * 0x20 + local_8c) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[1] * 4);
      uVar25 = (uint)*(byte *)(((local_64 + iVar24 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                               iVar26 + iVar23 >> 0x14 & uVar27) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar25 * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 + iVar11 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar25 * 4)];
      local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 + iVar12 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 + iVar10 >> 0x10) * 0x20] +
               (local_78 + iVar13 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_70 + iVar14 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_84 = local_84 + (local_7c + iVar15 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[1]);
      local_84 = (uint)*(byte *)((local_84 & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[2]);
      local_8c = (uint)*(byte *)(local_8c + iVar6);
      iVar32 = iVar32 + iVar10 + iVar10;
      pbVar35[1] = *(byte *)((uint)*(byte *)(local_84 + iVar8) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                            iVar5 + (uVar25 & 0xffff) * 0x20) +
                                            iVar7) * 0x20 + local_8c) * 0x20);
      local_74 = local_74 + iVar12 + iVar12;
      iVar33 = iVar33 + iVar11 + iVar11;
      local_78 = local_78 + iVar13 + iVar13;
      local_70 = local_70 + iVar14 + iVar14;
      local_7c = local_7c + iVar15 + iVar15;
      iVar26 = iVar26 + iVar23 + iVar23;
      iVar31 = local_64 + iVar24 + iVar24;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[2] * 4);
      uVar25 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                               iVar26 >> 0x14 & uVar27) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar25 * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar25 * 4)];
      local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_60 = (uint)*(byte *)((uint)*pbVar1 + iVar5 + (uVar25 & 0xffff) * 0x20);
      local_8c = (uint)*(byte *)((uint)pbVar1[1] + iVar5 + (local_8c & 0xffff) * 0x20);
      local_84 = (uint)*(byte *)((uint)pbVar1[2] + iVar5 + (local_84 & 0xffff) * 0x20);
      local_8c = (uint)*(byte *)(local_8c + iVar6);
      iVar32 = iVar32 + iVar10;
      pbVar35[2] = *(byte *)((uint)*(byte *)(local_84 + iVar8) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_60 + iVar7) * 0x20 + local_8c) * 0x20);
      local_74 = local_74 + iVar12;
      iVar33 = iVar33 + iVar11;
      local_78 = local_78 + iVar13;
      local_70 = local_70 + iVar14;
      local_7c = local_7c + iVar15;
      iVar26 = iVar26 + iVar23;
      iVar31 = iVar31 + iVar24;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[3] * 4);
      uVar25 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                               iVar26 >> 0x14 & uVar27) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar25 * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar25 * 4)];
      local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_60 = (uint)*(byte *)((uint)*pbVar1 + iVar5 + (uVar25 & 0xffff) * 0x20);
      local_8c = (uint)*(byte *)((uint)pbVar1[1] + iVar5 + (local_8c & 0xffff) * 0x20);
      local_84 = (uint)*(byte *)((uint)pbVar1[2] + iVar5 + (local_84 & 0xffff) * 0x20);
      local_8c = (uint)*(byte *)(local_8c + iVar6);
      iVar32 = iVar32 + iVar10;
      pbVar35[3] = *(byte *)((uint)*(byte *)(local_84 + iVar8) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_60 + iVar7) * 0x20 + local_8c) * 0x20);
      local_74 = local_74 + iVar12;
      iVar33 = iVar33 + iVar11;
      local_78 = local_78 + iVar13;
      local_70 = local_70 + iVar14;
      local_7c = local_7c + iVar15;
      iVar26 = iVar26 + iVar23;
      iVar31 = iVar31 + iVar24;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[4] * 4);
      uVar25 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                               iVar26 >> 0x14 & uVar27) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar25 * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar25 * 4)];
      local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_60 = (uint)*(byte *)((uint)*pbVar1 + iVar5 + (uVar25 & 0xffff) * 0x20);
      local_8c = (uint)*(byte *)((uint)pbVar1[1] + iVar5 + (local_8c & 0xffff) * 0x20);
      local_84 = (uint)*(byte *)((uint)pbVar1[2] + iVar5 + (local_84 & 0xffff) * 0x20);
      local_8c = (uint)*(byte *)(local_8c + iVar6);
      iVar32 = iVar32 + iVar10;
      pbVar35[4] = *(byte *)((uint)*(byte *)(local_84 + iVar8) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_60 + iVar7) * 0x20 + local_8c) * 0x20);
      local_74 = local_74 + iVar12;
      iVar33 = iVar33 + iVar11;
      local_78 = local_78 + iVar13;
      local_70 = local_70 + iVar14;
      local_7c = local_7c + iVar15;
      iVar26 = iVar26 + iVar23;
      iVar31 = iVar31 + iVar24;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[5] * 4);
      uVar25 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                               iVar26 >> 0x14 & uVar27) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar25 * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar25 * 4)];
      local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[1]);
      local_84 = (uint)*(byte *)((local_84 & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[2]);
      local_8c = (uint)*(byte *)(local_8c + iVar6);
      iVar32 = iVar32 + iVar10;
      pbVar35[5] = *(byte *)((uint)*(byte *)(local_84 + iVar8) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                            iVar5 + (uVar25 & 0xffff) * 0x20) +
                                            iVar7) * 0x20 + local_8c) * 0x20);
      local_74 = local_74 + iVar12;
      iVar33 = iVar33 + iVar11;
      local_78 = local_78 + iVar13;
      local_70 = local_70 + iVar14;
      local_7c = local_7c + iVar15;
      iVar26 = iVar26 + iVar23;
      iVar31 = iVar31 + iVar24;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[6] * 4);
      uVar25 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                               iVar26 >> 0x14 & uVar27) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar25 * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar25 * 4)];
      local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[1]);
      local_84 = (uint)*(byte *)((local_84 & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[2]);
      local_8c = (uint)*(byte *)(local_8c + iVar6);
      iVar32 = iVar32 + iVar10;
      pbVar35[6] = *(byte *)((uint)*(byte *)(local_84 + iVar8) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                            iVar5 + (uVar25 & 0xffff) * 0x20) +
                                            iVar7) * 0x20 + local_8c) * 0x20);
      local_74 = local_74 + iVar12;
      iVar33 = iVar33 + iVar11;
      local_78 = local_78 + iVar13;
      local_70 = local_70 + iVar14;
      local_7c = local_7c + iVar15;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 + iVar31 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                                       iVar23 + iVar26 >> 0x14 & uVar27) + iVar3) * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)pbVar2[1]];
      local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_70 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[1]);
      local_84 = (uint)*(byte *)((local_84 & 0xffff) * 0x20 + iVar5 + (uint)pbVar1[2]);
      local_8c = (uint)*(byte *)(local_8c + iVar6);
      iVar32 = iVar32 + iVar10;
      pbVar35[7] = *(byte *)((uint)*(byte *)(local_84 + iVar8) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                            iVar5 + (uVar25 & 0xffff) * 0x20) +
                                            iVar7) * 0x20 + local_8c) * 0x20);
      local_74 = local_74 + iVar12;
      iVar33 = iVar33 + iVar11;
      local_78 = local_78 + iVar13;
      local_70 = local_70 + iVar14;
      local_7c = local_7c + iVar15;
      pbVar35 = pbVar35 + 8;
      iVar26 = iVar21;
      local_64 = iVar22;
    }
    uVar9 = uVar9 & 7;
    if (uVar9 != 0) {
      iVar29 = (int)(iVar29 + (iVar19 >> 3) * uVar9) >> 9;
      iVar20 = (((int)((iVar17 >> 3) * uVar9 + iVar20) / iVar29) * 0x40000 - iVar26) / (int)uVar9;
      iVar30 = (((int)((iVar18 >> 3) * uVar9 + iVar30) / iVar29) * 0x40000 - local_64) / (int)uVar9;
      local_6c = iVar26;
      switch(uVar9) {
      case 1:
        break;
      case 7:
        local_8c = (uint)*(byte *)(((local_64 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                                   iVar26 >> 0x14 & uVar27) + iVar3);
        pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
        local_6c = (uint)(byte)(&DAT_00818f58)
                               [(iVar33 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_8c * 4)];
        local_20 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_6c = local_6c + (local_70 >> 0x10);
        if (0x1f < (ushort)local_6c) {
          local_6c = 0x1f;
        }
        local_20 = local_20 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_20) {
          local_20 = 0x1f;
        }
        local_60 = (uint)*(byte *)((uint)*pbVar16 + iVar5 + (uVar9 & 0xffff) * 0x20);
        local_6c = (uint)*(byte *)((local_6c & 0xffff) * 0x20 + iVar5 + (uint)pbVar16[1]);
        local_20 = (uint)*(byte *)((uint)pbVar16[2] + iVar5 + (local_20 & 0xffff) * 0x20);
        local_6c = (uint)*(byte *)(local_6c + iVar6);
        iVar32 = iVar32 + iVar10;
        *pbVar35 = *(byte *)((uint)*(byte *)(local_20 + iVar8) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_60 + iVar7) * 0x20 + local_6c) * 0x20);
        local_74 = local_74 + iVar12;
        iVar33 = iVar33 + iVar11;
        local_78 = local_78 + iVar13;
        local_70 = local_70 + iVar14;
        local_7c = local_7c + iVar15;
        local_6c = iVar20 + iVar26;
        local_64 = iVar30 + local_64;
        pbVar35 = pbVar35 + 1;
      case 6:
        local_8c = (uint)*(byte *)(((local_64 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                                   (int)local_6c >> 0x14 & uVar27) + iVar3);
        pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
        local_80 = (uint)(byte)(&DAT_00818f58)
                               [(iVar33 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_8c * 4)];
        local_68 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_80 = local_80 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_80) {
          local_80 = 0x1f;
        }
        local_68 = local_68 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_68) {
          local_68 = 0x1f;
        }
        local_60 = (uint)*(byte *)((uint)*pbVar16 + iVar5 + (uVar9 & 0xffff) * 0x20);
        local_80 = (uint)*(byte *)((uint)pbVar16[1] + iVar5 + (local_80 & 0xffff) * 0x20);
        local_68 = (uint)*(byte *)((uint)pbVar16[2] + iVar5 + (local_68 & 0xffff) * 0x20);
        local_80 = (uint)*(byte *)(local_80 + iVar6);
        iVar32 = iVar32 + iVar10;
        *pbVar35 = *(byte *)((uint)*(byte *)(local_68 + iVar8) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_60 + iVar7) * 0x20 + local_80) * 0x20);
        local_74 = local_74 + iVar12;
        iVar33 = iVar33 + iVar11;
        local_78 = local_78 + iVar13;
        local_70 = local_70 + iVar14;
        local_7c = local_7c + iVar15;
        local_6c = local_6c + iVar20;
        local_64 = local_64 + iVar30;
        pbVar35 = pbVar35 + 1;
      case 5:
        local_8c = (uint)*(byte *)(((local_64 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                                   (int)local_6c >> 0x14 & uVar27) + iVar3);
        pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
        local_80 = (uint)(byte)(&DAT_00818f58)
                               [(iVar33 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_8c * 4)];
        local_68 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_80 = local_80 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_80) {
          local_80 = 0x1f;
        }
        local_68 = local_68 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_68) {
          local_68 = 0x1f;
        }
        local_60 = (uint)*(byte *)((uint)*pbVar16 + iVar5 + (uVar9 & 0xffff) * 0x20);
        local_80 = (uint)*(byte *)((uint)pbVar16[1] + iVar5 + (local_80 & 0xffff) * 0x20);
        local_68 = (uint)*(byte *)((uint)pbVar16[2] + iVar5 + (local_68 & 0xffff) * 0x20);
        local_80 = (uint)*(byte *)(local_80 + iVar6);
        iVar32 = iVar32 + iVar10;
        *pbVar35 = *(byte *)((uint)*(byte *)(local_68 + iVar8) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_60 + iVar7) * 0x20 + local_80) * 0x20);
        local_74 = local_74 + iVar12;
        iVar33 = iVar33 + iVar11;
        local_78 = local_78 + iVar13;
        local_70 = local_70 + iVar14;
        local_7c = local_7c + iVar15;
        local_6c = local_6c + iVar20;
        local_64 = local_64 + iVar30;
        pbVar35 = pbVar35 + 1;
      case 4:
        local_8c = (uint)*(byte *)(((local_64 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                                   (int)local_6c >> 0x14 & uVar27) + iVar3);
        pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
        local_80 = (uint)(byte)(&DAT_00818f58)
                               [(iVar33 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_8c * 4)];
        local_68 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_80 = local_80 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_80) {
          local_80 = 0x1f;
        }
        local_68 = local_68 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_68) {
          local_68 = 0x1f;
        }
        local_60 = (uint)*(byte *)((uint)*pbVar16 + iVar5 + (uVar9 & 0xffff) * 0x20);
        local_80 = (uint)*(byte *)((uint)pbVar16[1] + iVar5 + (local_80 & 0xffff) * 0x20);
        local_68 = (uint)*(byte *)((uint)pbVar16[2] + iVar5 + (local_68 & 0xffff) * 0x20);
        local_80 = (uint)*(byte *)(local_80 + iVar6);
        iVar32 = iVar32 + iVar10;
        *pbVar35 = *(byte *)((uint)*(byte *)(local_68 + iVar8) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_60 + iVar7) * 0x20 + local_80) * 0x20);
        local_74 = local_74 + iVar12;
        iVar33 = iVar33 + iVar11;
        local_78 = local_78 + iVar13;
        local_70 = local_70 + iVar14;
        local_7c = local_7c + iVar15;
        local_6c = local_6c + iVar20;
        local_64 = local_64 + iVar30;
        pbVar35 = pbVar35 + 1;
      case 3:
        local_8c = (uint)*(byte *)(((local_64 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                                   (int)local_6c >> 0x14 & uVar27) + iVar3);
        pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
        local_80 = (uint)(byte)(&DAT_00818f58)
                               [(iVar33 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_8c * 4)];
        local_68 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_80 = local_80 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_80) {
          local_80 = 0x1f;
        }
        local_68 = local_68 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_68) {
          local_68 = 0x1f;
        }
        local_80 = (uint)*(byte *)((local_80 & 0xffff) * 0x20 + iVar5 + (uint)pbVar16[1]);
        local_68 = (uint)*(byte *)((local_68 & 0xffff) * 0x20 + iVar5 + (uint)pbVar16[2]);
        local_80 = (uint)*(byte *)(local_80 + iVar6);
        iVar32 = iVar32 + iVar10;
        *pbVar35 = *(byte *)((uint)*(byte *)(local_68 + iVar8) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar16 +
                                                            iVar5 + (uVar9 & 0xffff) * 0x20) + iVar7
                                            ) * 0x20 + local_80) * 0x20);
        local_74 = local_74 + iVar12;
        iVar33 = iVar33 + iVar11;
        local_78 = local_78 + iVar13;
        local_70 = local_70 + iVar14;
        local_7c = local_7c + iVar15;
        local_6c = local_6c + iVar20;
        local_64 = local_64 + iVar30;
        pbVar35 = pbVar35 + 1;
      case 2:
        local_8c = (uint)*(byte *)(((local_64 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                                   (int)local_6c >> 0x14 & uVar27) + iVar3);
        pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
        local_80 = (uint)(byte)(&DAT_00818f58)
                               [(iVar33 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_8c * 4)];
        local_68 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (local_78 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_80 = local_80 + (local_70 >> 0x10);
        if (0x1f < (ushort)local_80) {
          local_80 = 0x1f;
        }
        local_68 = local_68 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_68) {
          local_68 = 0x1f;
        }
        local_80 = (uint)*(byte *)((local_80 & 0xffff) * 0x20 + iVar5 + (uint)pbVar16[1]);
        local_68 = (uint)*(byte *)((local_68 & 0xffff) * 0x20 + iVar5 + (uint)pbVar16[2]);
        local_80 = (uint)*(byte *)(local_80 + iVar6);
        iVar32 = iVar32 + iVar10;
        *pbVar35 = *(byte *)((uint)*(byte *)(local_68 + iVar8) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar16 +
                                                            iVar5 + (uVar9 & 0xffff) * 0x20) + iVar7
                                            ) * 0x20 + local_80) * 0x20);
        local_74 = local_74 + iVar12;
        iVar33 = iVar33 + iVar11;
        local_78 = local_78 + iVar13;
        local_70 = local_70 + iVar14;
        local_7c = local_7c + iVar15;
        iVar26 = local_6c + iVar20;
        local_64 = local_64 + iVar30;
        pbVar35 = pbVar35 + 1;
        break;
      default:
        goto switchD_0055f99c_default;
      }
      local_8c = (uint)*(byte *)(((local_64 >> 0x14 & uVar34) << (bVar28 & 0x1f) |
                                 iVar26 >> 0x14 & uVar27) + iVar3);
      pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
      uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar27) {
        uVar27 = 0x1f;
      }
      uVar34 = (uint)(byte)(&DAT_00818f58)
                           [(iVar33 >> 0x10) * 0x20 +
                            (uint)*(byte *)(DAT_00825364 + 1 + local_8c * 4)] + (local_70 >> 0x10);
      if (0x1f < (ushort)uVar34) {
        uVar34 = 0x1f;
      }
      uVar9 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
              (local_7c >> 0x10);
      if (0x1f < (ushort)uVar9) {
        uVar9 = 0x1f;
      }
      *pbVar35 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uVar9 & 0xffff) * 0x20 +
                                                          iVar5 + (uint)pbVar16[2]) + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar16 +
                                                          iVar5 + (uVar27 & 0xffff) * 0x20) + iVar7)
                           * 0x20 + (uint)*(byte *)((uint)*(byte *)((uVar34 & 0xffff) * 0x20 +
                                                                   iVar5 + (uint)pbVar16[1]) + iVar6
                                                   )) * 0x20);
    }
  }
switchD_0055f99c_default:
  return;
}


