
/* ==== FUN_0054daa0 @ 0054daa0 ==== 
 * signature: undefined __thiscall FUN_0054daa0(void * this, int param_1, int param_2)
 * body: 0054daa0-0054f965
 */

void __thiscall FUN_0054daa0(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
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
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  byte bVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  byte *pbVar33;
  byte *pbVar34;
  int iVar35;
  longlong lVar36;
  longlong lVar37;
  uint local_84;
  uint local_80;
  uint local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  uint local_1c;
  
  uVar25 = *(uint *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0xc);
  uVar31 = *(uint *)((int)this + 0x14);
  uVar4 = *(undefined4 *)((int)this + 0x18);
  lVar36 = __ftol();
  lVar37 = __ftol();
  uVar8 = (int)lVar37 - (int)lVar36;
  if (uVar8 != 0) {
    local_70 = *(int *)(param_1 + 0x30);
    iVar35 = *(int *)(param_1 + 0x24);
    iVar30 = *(int *)(param_1 + 0x28);
    iVar32 = *(int *)(param_1 + 0x2c);
    local_74 = *(int *)(param_1 + 0x34);
    local_78 = *(int *)(param_1 + 0x38);
    iVar9 = (*(int *)(param_2 + 0x24) - iVar35) / (int)uVar8;
    iVar10 = (*(int *)(param_2 + 0x28) - iVar30) / (int)uVar8;
    iVar11 = (*(int *)(param_2 + 0x2c) - iVar32) / (int)uVar8;
    iVar12 = (*(int *)(param_2 + 0x30) - local_70) / (int)uVar8;
    iVar13 = (*(int *)(param_2 + 0x34) - local_74) / (int)uVar8;
    iVar14 = (*(int *)(param_2 + 0x38) - local_78) / (int)uVar8;
    iVar5 = *(int *)((int)this + 0x20);
    iVar6 = *(int *)((int)this + 0x1c);
    iVar7 = *(int *)((int)this + 0x24);
    pbVar33 = (byte *)(*(int *)this + (int)lVar36);
    iVar18 = *(int *)(param_1 + 0x18);
    iVar28 = *(int *)(param_1 + 0x1c);
    iVar27 = *(int *)(param_1 + 0x20);
    iVar15 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar8) * 8;
    iVar16 = ((*(int *)(param_2 + 0x1c) - iVar28) / (int)uVar8) * 8;
    iVar17 = ((*(int *)(param_2 + 0x20) - iVar27) / (int)uVar8) * 8;
    bVar26 = (byte)uVar4;
    pbVar34 = pbVar33;
    iVar24 = iVar18 / (iVar27 >> 9) << 0x12;
    local_64 = iVar28 / (iVar27 >> 9) << 0x12;
    while( true ) {
      if (pbVar34 == pbVar33 + (uVar8 & 0xfffffff8)) break;
      iVar18 = iVar18 + iVar15;
      iVar28 = iVar28 + iVar16;
      iVar27 = iVar27 + iVar17;
      iVar19 = (iVar18 / (iVar27 >> 9)) * 0x40000;
      iVar20 = (iVar28 / (iVar27 >> 9)) * 0x40000;
      iVar21 = iVar19 - iVar24 >> 3;
      iVar22 = iVar20 - local_64 >> 3;
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((local_64 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                                       iVar24 >> 0x14 & uVar25) + iVar3) * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar2[1]];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_70 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar5);
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar7);
      *pbVar34 = *(byte *)(((int)(pbVar1[2] + local_80) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar23 & 0xffff) + iVar6)) >> 1)
                           * 0x20 + ((int)(pbVar1[1] + local_84) >> 1)) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[1] * 4);
      uVar23 = (uint)*(byte *)(((local_64 + iVar22 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                               iVar24 + iVar21 >> 0x14 & uVar25) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 + iVar10 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar32 + iVar11 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 + iVar9 >> 0x10) * 0x20] +
               (local_70 + iVar12 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_74 + iVar13 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_78 + iVar14 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar5);
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar7);
      pbVar34[1] = *(byte *)(((int)(pbVar1[2] + local_80) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar23 & 0xffff) + iVar6)) >> 1
                             ) * 0x20 + ((int)(pbVar1[1] + local_84) >> 1)) * 0x20);
      iVar35 = iVar35 + iVar9 + iVar9;
      iVar30 = iVar30 + iVar10 + iVar10;
      local_70 = local_70 + iVar12 + iVar12;
      iVar32 = iVar32 + iVar11 + iVar11;
      local_74 = local_74 + iVar13 + iVar13;
      local_78 = local_78 + iVar14 + iVar14;
      iVar24 = iVar24 + iVar21 + iVar21;
      iVar29 = local_64 + iVar22 + iVar22;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[2] * 4);
      uVar23 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                               iVar24 >> 0x14 & uVar25) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_70 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar5);
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar7);
      pbVar34[2] = *(byte *)(((int)(pbVar1[2] + local_80) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar23 & 0xffff) + iVar6)) >> 1
                             ) * 0x20 + ((int)(pbVar1[1] + local_84) >> 1)) * 0x20);
      iVar35 = iVar35 + iVar9;
      iVar30 = iVar30 + iVar10;
      local_70 = local_70 + iVar12;
      iVar32 = iVar32 + iVar11;
      local_74 = local_74 + iVar13;
      local_78 = local_78 + iVar14;
      iVar24 = iVar24 + iVar21;
      iVar29 = iVar29 + iVar22;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[3] * 4);
      uVar23 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                               iVar24 >> 0x14 & uVar25) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_70 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar5);
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar7);
      pbVar34[3] = *(byte *)(((int)(pbVar1[2] + local_80) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar23 & 0xffff) + iVar6)) >> 1
                             ) * 0x20 + ((int)(pbVar1[1] + local_84) >> 1)) * 0x20);
      iVar35 = iVar35 + iVar9;
      iVar30 = iVar30 + iVar10;
      local_70 = local_70 + iVar12;
      iVar32 = iVar32 + iVar11;
      local_74 = local_74 + iVar13;
      local_78 = local_78 + iVar14;
      iVar24 = iVar24 + iVar21;
      iVar29 = iVar29 + iVar22;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[4] * 4);
      uVar23 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                               iVar24 >> 0x14 & uVar25) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_70 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar5);
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar7);
      pbVar34[4] = *(byte *)(((int)(pbVar1[2] + local_80) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar23 & 0xffff) + iVar6)) >> 1
                             ) * 0x20 + ((int)(pbVar1[1] + local_84) >> 1)) * 0x20);
      iVar35 = iVar35 + iVar9;
      iVar30 = iVar30 + iVar10;
      local_70 = local_70 + iVar12;
      iVar32 = iVar32 + iVar11;
      local_74 = local_74 + iVar13;
      local_78 = local_78 + iVar14;
      iVar24 = iVar24 + iVar21;
      iVar29 = iVar29 + iVar22;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[5] * 4);
      uVar23 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                               iVar24 >> 0x14 & uVar25) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_70 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar5);
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar7);
      pbVar34[5] = *(byte *)(((int)(pbVar1[2] + local_80) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar23 & 0xffff) + iVar6)) >> 1
                             ) * 0x20 + ((int)(pbVar1[1] + local_84) >> 1)) * 0x20);
      iVar35 = iVar35 + iVar9;
      iVar30 = iVar30 + iVar10;
      local_70 = local_70 + iVar12;
      iVar32 = iVar32 + iVar11;
      local_74 = local_74 + iVar13;
      local_78 = local_78 + iVar14;
      iVar24 = iVar24 + iVar21;
      iVar29 = iVar29 + iVar22;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[6] * 4);
      uVar23 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                               iVar24 >> 0x14 & uVar25) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_70 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar5);
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar7);
      pbVar34[6] = *(byte *)(((int)(pbVar1[2] + local_80) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar23 & 0xffff) + iVar6)) >> 1
                             ) * 0x20 + ((int)(pbVar1[1] + local_84) >> 1)) * 0x20);
      iVar35 = iVar35 + iVar9;
      iVar30 = iVar30 + iVar10;
      local_70 = local_70 + iVar12;
      iVar32 = iVar32 + iVar11;
      local_74 = local_74 + iVar13;
      local_78 = local_78 + iVar14;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[7] * 4);
      uVar23 = (uint)*(byte *)(((iVar22 + iVar29 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                               iVar21 + iVar24 >> 0x14 & uVar25) + iVar3);
      pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)];
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
               (local_70 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_80 = local_80 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar5);
      local_80 = (uint)*(byte *)((local_80 & 0xffff) + iVar7);
      pbVar34[7] = *(byte *)(((int)(pbVar1[2] + local_80) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uVar23 & 0xffff) + iVar6) + (uint)*pbVar1) >> 1
                             ) * 0x20 + ((int)(pbVar1[1] + local_84) >> 1)) * 0x20);
      iVar35 = iVar35 + iVar9;
      iVar30 = iVar30 + iVar10;
      local_70 = local_70 + iVar12;
      iVar32 = iVar32 + iVar11;
      local_74 = local_74 + iVar13;
      local_78 = local_78 + iVar14;
      pbVar34 = pbVar34 + 8;
      iVar24 = iVar19;
      local_64 = iVar20;
    }
    uVar8 = uVar8 & 7;
    if (uVar8 != 0) {
      iVar27 = (int)(iVar27 + (iVar17 >> 3) * uVar8) >> 9;
      iVar18 = (((int)((iVar15 >> 3) * uVar8 + iVar18) / iVar27) * 0x40000 - iVar24) / (int)uVar8;
      iVar28 = (((int)((iVar16 >> 3) * uVar8 + iVar28) / iVar27) * 0x40000 - local_64) / (int)uVar8;
      local_6c = iVar24;
      switch(uVar8) {
      case 1:
        break;
      case 7:
        local_84 = (uint)*(byte *)(((local_64 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                                   iVar24 >> 0x14 & uVar25) + iVar3);
        pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
        local_6c = (uint)(byte)(&DAT_00818f58)
                               [(iVar30 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_84 * 4)];
        local_1c = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar8 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
                (local_70 >> 0x10);
        if (0x1f < (ushort)uVar8) {
          uVar8 = 0x1f;
        }
        local_6c = local_6c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_6c) {
          local_6c = 0x1f;
        }
        local_1c = local_1c + (local_78 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        local_6c = (uint)*(byte *)((local_6c & 0xffff) + iVar5);
        local_1c = (uint)*(byte *)((local_1c & 0xffff) + iVar7);
        *pbVar34 = *(byte *)(((int)(pbVar33[2] + local_1c) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uVar8 & 0xffff) + iVar6) + (uint)*pbVar33) >> 1
                             ) * 0x20 + ((int)(pbVar33[1] + local_6c) >> 1)) * 0x20);
        iVar35 = iVar35 + iVar9;
        iVar30 = iVar30 + iVar10;
        local_70 = local_70 + iVar12;
        iVar32 = iVar32 + iVar11;
        local_74 = local_74 + iVar13;
        local_78 = local_78 + iVar14;
        local_6c = iVar18 + iVar24;
        local_64 = iVar28 + local_64;
        pbVar34 = pbVar34 + 1;
      case 6:
        local_84 = (uint)*(byte *)(((local_64 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                                   (int)local_6c >> 0x14 & uVar25) + iVar3);
        pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
        local_7c = (uint)(byte)(&DAT_00818f58)
                               [(iVar30 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_84 * 4)];
        local_68 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar8 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
                (local_70 >> 0x10);
        if (0x1f < (ushort)uVar8) {
          uVar8 = 0x1f;
        }
        local_7c = local_7c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_7c) {
          local_7c = 0x1f;
        }
        local_68 = local_68 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_68) {
          local_68 = 0x1f;
        }
        local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar5);
        local_68 = (uint)*(byte *)((local_68 & 0xffff) + iVar7);
        *pbVar34 = *(byte *)(((int)(pbVar33[2] + local_68) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uVar8 & 0xffff) + iVar6) + (uint)*pbVar33) >> 1
                             ) * 0x20 + ((int)(pbVar33[1] + local_7c) >> 1)) * 0x20);
        iVar35 = iVar35 + iVar9;
        iVar30 = iVar30 + iVar10;
        local_70 = local_70 + iVar12;
        iVar32 = iVar32 + iVar11;
        local_74 = local_74 + iVar13;
        local_78 = local_78 + iVar14;
        local_6c = local_6c + iVar18;
        local_64 = local_64 + iVar28;
        pbVar34 = pbVar34 + 1;
      case 5:
        local_84 = (uint)*(byte *)(((local_64 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                                   (int)local_6c >> 0x14 & uVar25) + iVar3);
        pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
        local_7c = (uint)(byte)(&DAT_00818f58)
                               [(iVar30 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_84 * 4)];
        local_68 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar8 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
                (local_70 >> 0x10);
        if (0x1f < (ushort)uVar8) {
          uVar8 = 0x1f;
        }
        local_7c = local_7c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_7c) {
          local_7c = 0x1f;
        }
        local_68 = local_68 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_68) {
          local_68 = 0x1f;
        }
        local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar5);
        local_68 = (uint)*(byte *)((local_68 & 0xffff) + iVar7);
        *pbVar34 = *(byte *)(((int)(pbVar33[2] + local_68) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uVar8 & 0xffff) + iVar6) + (uint)*pbVar33) >> 1
                             ) * 0x20 + ((int)(pbVar33[1] + local_7c) >> 1)) * 0x20);
        iVar35 = iVar35 + iVar9;
        iVar30 = iVar30 + iVar10;
        local_70 = local_70 + iVar12;
        iVar32 = iVar32 + iVar11;
        local_74 = local_74 + iVar13;
        local_78 = local_78 + iVar14;
        local_6c = local_6c + iVar18;
        local_64 = local_64 + iVar28;
        pbVar34 = pbVar34 + 1;
      case 4:
        local_84 = (uint)*(byte *)(((local_64 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                                   (int)local_6c >> 0x14 & uVar25) + iVar3);
        pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
        local_7c = (uint)(byte)(&DAT_00818f58)
                               [(iVar30 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_84 * 4)];
        local_68 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar8 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
                (local_70 >> 0x10);
        if (0x1f < (ushort)uVar8) {
          uVar8 = 0x1f;
        }
        local_7c = local_7c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_7c) {
          local_7c = 0x1f;
        }
        local_68 = local_68 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_68) {
          local_68 = 0x1f;
        }
        local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar5);
        local_68 = (uint)*(byte *)((local_68 & 0xffff) + iVar7);
        *pbVar34 = *(byte *)(((int)(pbVar33[2] + local_68) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uVar8 & 0xffff) + iVar6) + (uint)*pbVar33) >> 1
                             ) * 0x20 + ((int)(pbVar33[1] + local_7c) >> 1)) * 0x20);
        iVar35 = iVar35 + iVar9;
        iVar30 = iVar30 + iVar10;
        local_70 = local_70 + iVar12;
        iVar32 = iVar32 + iVar11;
        local_74 = local_74 + iVar13;
        local_78 = local_78 + iVar14;
        local_6c = local_6c + iVar18;
        local_64 = local_64 + iVar28;
        pbVar34 = pbVar34 + 1;
      case 3:
        local_84 = (uint)*(byte *)(((local_64 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                                   (int)local_6c >> 0x14 & uVar25) + iVar3);
        pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
        local_7c = (uint)(byte)(&DAT_00818f58)
                               [(iVar30 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_84 * 4)];
        local_68 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar8 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
                (local_70 >> 0x10);
        if (0x1f < (ushort)uVar8) {
          uVar8 = 0x1f;
        }
        local_7c = local_7c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_7c) {
          local_7c = 0x1f;
        }
        local_68 = local_68 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_68) {
          local_68 = 0x1f;
        }
        local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar5);
        local_68 = (uint)*(byte *)((local_68 & 0xffff) + iVar7);
        *pbVar34 = *(byte *)(((int)(pbVar33[2] + local_68) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uVar8 & 0xffff) + iVar6) + (uint)*pbVar33) >> 1
                             ) * 0x20 + ((int)(pbVar33[1] + local_7c) >> 1)) * 0x20);
        iVar35 = iVar35 + iVar9;
        iVar30 = iVar30 + iVar10;
        local_70 = local_70 + iVar12;
        iVar32 = iVar32 + iVar11;
        local_74 = local_74 + iVar13;
        local_78 = local_78 + iVar14;
        local_6c = local_6c + iVar18;
        local_64 = local_64 + iVar28;
        pbVar34 = pbVar34 + 1;
      case 2:
        local_84 = (uint)*(byte *)(((local_64 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                                   (int)local_6c >> 0x14 & uVar25) + iVar3);
        pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
        local_7c = (uint)(byte)(&DAT_00818f58)
                               [(iVar30 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_84 * 4)];
        local_68 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar8 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
                (local_70 >> 0x10);
        if (0x1f < (ushort)uVar8) {
          uVar8 = 0x1f;
        }
        local_7c = local_7c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_7c) {
          local_7c = 0x1f;
        }
        local_68 = local_68 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_68) {
          local_68 = 0x1f;
        }
        local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar5);
        local_68 = (uint)*(byte *)((local_68 & 0xffff) + iVar7);
        *pbVar34 = *(byte *)(((int)(pbVar33[2] + local_68) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uVar8 & 0xffff) + iVar6) + (uint)*pbVar33) >> 1
                             ) * 0x20 + ((int)(pbVar33[1] + local_7c) >> 1)) * 0x20);
        iVar35 = iVar35 + iVar9;
        iVar30 = iVar30 + iVar10;
        local_70 = local_70 + iVar12;
        iVar32 = iVar32 + iVar11;
        local_74 = local_74 + iVar13;
        local_78 = local_78 + iVar14;
        iVar24 = local_6c + iVar18;
        local_64 = local_64 + iVar28;
        pbVar34 = pbVar34 + 1;
        break;
      default:
        goto switchD_0054ec8a_default;
      }
      local_84 = (uint)*(byte *)(((local_64 >> 0x14 & uVar31) << (bVar26 & 0x1f) |
                                 iVar24 >> 0x14 & uVar25) + iVar3);
      pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar35 >> 0x10) * 0x20] +
               (local_70 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      uVar31 = (uint)(byte)(&DAT_00818f58)
                           [(iVar30 >> 0x10) * 0x20 +
                            (uint)*(byte *)(DAT_00825364 + 1 + local_84 * 4)] + (local_74 >> 0x10);
      if (0x1f < (ushort)uVar31) {
        uVar31 = 0x1f;
      }
      uVar8 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
              (local_78 >> 0x10);
      if (0x1f < (ushort)uVar8) {
        uVar8 = 0x1f;
      }
      *pbVar34 = *(byte *)(((int)((uint)pbVar33[2] + (uint)*(byte *)((uVar8 & 0xffff) + iVar7)) >> 1
                           ) + DAT_0081d358 +
                               (((int)((uint)*(byte *)((uVar25 & 0xffff) + iVar6) + (uint)*pbVar33)
                                >> 1) * 0x20 +
                               ((int)((uint)pbVar33[1] + (uint)*(byte *)((uVar31 & 0xffff) + iVar5))
                               >> 1)) * 0x20);
    }
  }
switchD_0054ec8a_default:
  return;
}


