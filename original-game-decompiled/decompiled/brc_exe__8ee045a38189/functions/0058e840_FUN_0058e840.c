
/* ==== FUN_0058e840 @ 0058e840 ==== 
 * signature: undefined __thiscall FUN_0058e840(void * this, int param_1, int param_2)
 * body: 0058e840-00590b18
 */

void __thiscall FUN_0058e840(void *this,int param_1,int param_2)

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
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  byte bVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  longlong lVar41;
  longlong lVar42;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  uint local_60;
  uint local_20;
  
  iVar5 = *(int *)((int)this + 0x10);
  uVar27 = *(uint *)((int)this + 0x14);
  uVar40 = *(uint *)((int)this + 0x18);
  uVar6 = *(undefined4 *)((int)this + 0x1c);
  lVar41 = __ftol();
  lVar42 = __ftol();
  uVar29 = (int)lVar42 - (int)lVar41;
  if (uVar29 == 0) {
    return;
  }
  iVar33 = *(int *)(param_1 + 0x28);
  bVar3 = *(byte *)((int)this + 0xc);
  local_74 = *(int *)(param_1 + 0x2c);
  local_80 = *(int *)(param_1 + 0x30);
  local_78 = *(int *)(param_1 + 0x34);
  local_7c = *(int *)(param_1 + 0x38);
  iVar31 = *(int *)(param_1 + 0x24);
  iVar11 = (*(int *)(param_2 + 0x24) - iVar31) / (int)uVar29;
  iVar7 = *(int *)((int)this + 0x20);
  iVar12 = (*(int *)(param_2 + 0x28) - iVar33) / (int)uVar29;
  iVar13 = (*(int *)(param_2 + 0x2c) - local_74) / (int)uVar29;
  iVar14 = (*(int *)(param_2 + 0x30) - local_80) / (int)uVar29;
  iVar15 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar29;
  iVar16 = (*(int *)(param_2 + 0x38) - local_7c) / (int)uVar29;
  iVar8 = *(int *)((int)this + 0x24);
  iVar9 = *(int *)((int)this + 0x2c);
  iVar10 = *(int *)((int)this + 0x28);
  pbVar17 = (byte *)((int)lVar41 + *(int *)this);
  iVar21 = *(int *)(param_1 + 0x18);
  iVar36 = *(int *)(param_1 + 0x1c);
  iVar30 = *(int *)(param_1 + 0x20);
  iVar18 = ((*(int *)(param_2 + 0x18) - iVar21) / (int)uVar29) * 8;
  iVar19 = ((*(int *)(param_2 + 0x1c) - iVar36) / (int)uVar29) * 8;
  pbVar20 = pbVar17 + (uVar29 & 0xfffffff8);
  iVar34 = ((*(int *)(param_2 + 0x20) - iVar30) / (int)uVar29) * 8;
  bVar28 = (byte)uVar6;
  iVar35 = iVar21 / (iVar30 >> 9) << 0x12;
  iVar39 = iVar36 / (iVar30 >> 9) << 0x12;
  while( true ) {
    if (pbVar17 == pbVar20) break;
    iVar21 = iVar21 + iVar18;
    iVar36 = iVar36 + iVar19;
    iVar30 = iVar30 + iVar34;
    iVar22 = (iVar21 / (iVar30 >> 9)) * 0x40000;
    iVar23 = (iVar36 / (iVar30 >> 9)) * 0x40000;
    iVar24 = iVar22 - iVar35 >> 3;
    iVar25 = iVar23 - iVar39 >> 3;
    bVar4 = *(byte *)(((iVar39 >> 0x14 & uVar40) << (bVar28 & 0x1f) | iVar35 >> 0x14 & uVar27) +
                     iVar5);
    local_70 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar17 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      local_94 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_8c = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_94 = (uint)*(byte *)((local_94 & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[1]);
      local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[2]);
      local_94 = (uint)*(byte *)(local_94 + iVar10);
      *pbVar17 = *(byte *)((uint)*(byte *)(local_8c + iVar9) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                          iVar7 + (uVar26 & 0xffff) * 0x20) + iVar8)
                           * 0x20 + local_94) * 0x20);
    }
    bVar4 = *(byte *)(((iVar39 + iVar25 >> 0x14 & uVar40) << (bVar28 & 0x1f) |
                      iVar35 + iVar24 >> 0x14 & uVar27) + iVar5);
    local_70 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar17[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      local_94 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 + iVar12 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_8c = (uint)(byte)(&DAT_00818f58)[(local_74 + iVar13 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 + iVar11 >> 0x10) * 0x20] +
               (local_80 + iVar14 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_94 = local_94 + (local_78 + iVar15 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_8c = local_8c + (local_7c + iVar16 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_94 = (uint)*(byte *)((local_94 & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[1]);
      local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[2]);
      local_94 = (uint)*(byte *)(local_94 + iVar10);
      pbVar17[1] = *(byte *)((uint)*(byte *)(local_8c + iVar9) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                            iVar7 + (uVar26 & 0xffff) * 0x20) +
                                            iVar8) * 0x20 + local_94) * 0x20);
    }
    iVar31 = iVar31 + iVar11 + iVar11;
    iVar33 = iVar33 + iVar12 + iVar12;
    local_74 = local_74 + iVar13 + iVar13;
    local_80 = local_80 + iVar14 + iVar14;
    local_78 = local_78 + iVar15 + iVar15;
    local_7c = local_7c + iVar16 + iVar16;
    iVar37 = iVar35 + iVar24 + iVar24;
    iVar35 = iVar39 + iVar25 + iVar25;
    bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar40) << (bVar28 & 0x1f) | iVar37 >> 0x14 & uVar27) +
                     iVar5);
    local_70 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar17[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      local_94 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_8c = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_20 = (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uVar26 & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)((uint)pbVar1[1] + iVar7 + (local_94 & 0xffff) * 0x20);
      local_8c = (uint)*(byte *)((uint)pbVar1[2] + iVar7 + (local_8c & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)(local_94 + iVar10);
      pbVar17[2] = *(byte *)((uint)*(byte *)(local_8c + iVar9) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_20 + iVar8) * 0x20 + local_94) * 0x20);
    }
    iVar31 = iVar31 + iVar11;
    iVar33 = iVar33 + iVar12;
    local_74 = local_74 + iVar13;
    local_80 = local_80 + iVar14;
    local_78 = local_78 + iVar15;
    local_7c = local_7c + iVar16;
    iVar37 = iVar37 + iVar24;
    iVar35 = iVar35 + iVar25;
    bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar40) << (bVar28 & 0x1f) | iVar37 >> 0x14 & uVar27) +
                     iVar5);
    local_70 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar17[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      local_94 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_8c = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_20 = (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uVar26 & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)((uint)pbVar1[1] + iVar7 + (local_94 & 0xffff) * 0x20);
      local_8c = (uint)*(byte *)((uint)pbVar1[2] + iVar7 + (local_8c & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)(local_94 + iVar10);
      pbVar17[3] = *(byte *)((uint)*(byte *)(local_8c + iVar9) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_20 + iVar8) * 0x20 + local_94) * 0x20);
    }
    iVar31 = iVar31 + iVar11;
    iVar33 = iVar33 + iVar12;
    local_74 = local_74 + iVar13;
    local_80 = local_80 + iVar14;
    local_78 = local_78 + iVar15;
    local_7c = local_7c + iVar16;
    iVar37 = iVar37 + iVar24;
    iVar35 = iVar35 + iVar25;
    bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar40) << (bVar28 & 0x1f) | iVar37 >> 0x14 & uVar27) +
                     iVar5);
    local_70 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar17[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      local_94 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_8c = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_20 = (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uVar26 & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)((uint)pbVar1[1] + iVar7 + (local_94 & 0xffff) * 0x20);
      local_8c = (uint)*(byte *)((uint)pbVar1[2] + iVar7 + (local_8c & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)(local_94 + iVar10);
      pbVar17[4] = *(byte *)((uint)*(byte *)(local_8c + iVar9) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_20 + iVar8) * 0x20 + local_94) * 0x20);
    }
    iVar31 = iVar31 + iVar11;
    iVar33 = iVar33 + iVar12;
    local_74 = local_74 + iVar13;
    local_80 = local_80 + iVar14;
    local_78 = local_78 + iVar15;
    local_7c = local_7c + iVar16;
    iVar37 = iVar37 + iVar24;
    iVar35 = iVar35 + iVar25;
    bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar40) << (bVar28 & 0x1f) | iVar37 >> 0x14 & uVar27) +
                     iVar5);
    local_70 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar17[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      local_94 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_8c = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_94 = (uint)*(byte *)((local_94 & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[1]);
      local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[2]);
      local_94 = (uint)*(byte *)(local_94 + iVar10);
      pbVar17[5] = *(byte *)((uint)*(byte *)(local_8c + iVar9) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                            iVar7 + (uVar26 & 0xffff) * 0x20) +
                                            iVar8) * 0x20 + local_94) * 0x20);
    }
    iVar31 = iVar31 + iVar11;
    iVar33 = iVar33 + iVar12;
    local_74 = local_74 + iVar13;
    local_80 = local_80 + iVar14;
    local_78 = local_78 + iVar15;
    local_7c = local_7c + iVar16;
    iVar37 = iVar37 + iVar24;
    iVar35 = iVar35 + iVar25;
    bVar4 = *(byte *)(((iVar35 >> 0x14 & uVar40) << (bVar28 & 0x1f) | iVar37 >> 0x14 & uVar27) +
                     iVar5);
    local_70 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar17[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      local_94 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)];
      local_8c = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_20 = (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uVar26 & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)((local_94 & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[1]);
      local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar7 + (uint)pbVar1[2]);
      local_94 = (uint)*(byte *)(local_94 + iVar10);
      pbVar17[6] = *(byte *)((uint)*(byte *)(local_8c + iVar9) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_20 + iVar8) * 0x20 + local_94) * 0x20);
    }
    iVar31 = iVar31 + iVar11;
    iVar33 = iVar33 + iVar12;
    local_74 = local_74 + iVar13;
    local_80 = local_80 + iVar14;
    local_78 = local_78 + iVar15;
    local_7c = local_7c + iVar16;
    bVar4 = *(byte *)(((iVar25 + iVar35 >> 0x14 & uVar40) << (bVar28 & 0x1f) |
                      iVar24 + iVar37 >> 0x14 & uVar27) + iVar5);
    local_70 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar17[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_70 * 4);
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar31 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      uVar38 = (uint)(byte)(&DAT_00818f58)
                           [(iVar33 >> 0x10) * 0x20 +
                            (uint)*(byte *)(DAT_00825364 + 1 + local_70 * 4)] + (local_78 >> 0x10);
      if (0x1f < (ushort)uVar38) {
        uVar38 = 0x1f;
      }
      uVar32 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar32) {
        uVar32 = 0x1f;
      }
      pbVar17[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uVar32 & 0xffff) * 0x20 +
                                                            iVar7 + (uint)pbVar1[2]) + iVar9) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                            iVar7 + (uVar26 & 0xffff) * 0x20) +
                                            iVar8) * 0x20 +
                            (uint)*(byte *)((uint)*(byte *)((uVar38 & 0xffff) * 0x20 +
                                                           iVar7 + (uint)pbVar1[1]) + iVar10)) *
                            0x20);
    }
    iVar31 = iVar31 + iVar11;
    local_74 = local_74 + iVar13;
    iVar33 = iVar33 + iVar12;
    local_80 = local_80 + iVar14;
    pbVar17 = pbVar17 + 8;
    local_78 = local_78 + iVar15;
    local_7c = local_7c + iVar16;
    iVar35 = iVar22;
    iVar39 = iVar23;
  }
  uVar29 = uVar29 & 7;
  if (uVar29 == 0) {
    return;
  }
  iVar30 = (int)(iVar30 + (iVar34 >> 3) * uVar29) >> 9;
  iVar21 = (((int)((iVar18 >> 3) * uVar29 + iVar21) / iVar30) * 0x40000 - iVar35) / (int)uVar29;
  iVar36 = (((int)((iVar19 >> 3) * uVar29 + iVar36) / iVar30) * 0x40000 - iVar39) / (int)uVar29;
  local_70 = iVar35;
  switch(uVar29) {
  case 1:
    goto LAB_005909a0;
  case 2:
    goto LAB_00590766;
  case 3:
    goto LAB_00590528;
  case 4:
    goto LAB_005902f3;
  case 5:
    goto LAB_005900be;
  case 6:
    break;
  case 7:
    bVar4 = *(byte *)(((iVar39 >> 0x14 & uVar40) << (bVar28 & 0x1f) | iVar35 >> 0x14 & uVar27) +
                     iVar5);
    local_94 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar17 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_94 * 4);
      local_70 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_94 * 4)];
      local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar29 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar29) {
        uVar29 = 0x1f;
      }
      local_70 = local_70 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_70) {
        local_70 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_60 = (uint)*(byte *)((uint)*pbVar20 + iVar7 + (uVar29 & 0xffff) * 0x20);
      local_70 = (uint)*(byte *)((uint)pbVar20[1] + iVar7 + (local_70 & 0xffff) * 0x20);
      local_84 = (uint)*(byte *)((uint)pbVar20[2] + iVar7 + (local_84 & 0xffff) * 0x20);
      local_70 = (uint)*(byte *)(local_70 + iVar10);
      *pbVar17 = *(byte *)((uint)*(byte *)(local_84 + iVar9) +
                          DAT_0081d358 +
                          ((uint)*(byte *)(local_60 + iVar8) * 0x20 + local_70) * 0x20);
    }
    iVar31 = iVar31 + iVar11;
    iVar33 = iVar33 + iVar12;
    local_74 = local_74 + iVar13;
    local_80 = local_80 + iVar14;
    local_78 = local_78 + iVar15;
    local_7c = local_7c + iVar16;
    iVar39 = iVar39 + iVar36;
    pbVar17 = pbVar17 + 1;
    local_70 = iVar21 + iVar35;
    break;
  default:
    goto switchD_0058fc3d_default;
  }
  bVar4 = *(byte *)(((iVar39 >> 0x14 & uVar40) << (bVar28 & 0x1f) | (int)local_70 >> 0x14 & uVar27)
                   + iVar5);
  local_94 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar17 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_94 * 4);
    local_90 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar29 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar29) {
      uVar29 = 0x1f;
    }
    local_90 = local_90 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_84 = local_84 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_60 = (uint)*(byte *)((uint)*pbVar20 + iVar7 + (uVar29 & 0xffff) * 0x20);
    local_90 = (uint)*(byte *)((uint)pbVar20[1] + iVar7 + (local_90 & 0xffff) * 0x20);
    local_84 = (uint)*(byte *)((uint)pbVar20[2] + iVar7 + (local_84 & 0xffff) * 0x20);
    local_90 = (uint)*(byte *)(local_90 + iVar10);
    *pbVar17 = *(byte *)((uint)*(byte *)(local_84 + iVar9) +
                        DAT_0081d358 + ((uint)*(byte *)(local_60 + iVar8) * 0x20 + local_90) * 0x20)
    ;
  }
  iVar31 = iVar31 + iVar11;
  iVar33 = iVar33 + iVar12;
  local_74 = local_74 + iVar13;
  local_80 = local_80 + iVar14;
  local_78 = local_78 + iVar15;
  local_7c = local_7c + iVar16;
  iVar39 = iVar39 + iVar36;
  pbVar17 = pbVar17 + 1;
  local_70 = local_70 + iVar21;
LAB_005900be:
  bVar4 = *(byte *)(((iVar39 >> 0x14 & uVar40) << (bVar28 & 0x1f) | (int)local_70 >> 0x14 & uVar27)
                   + iVar5);
  local_94 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar17 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_94 * 4);
    local_90 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar29 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar29) {
      uVar29 = 0x1f;
    }
    local_90 = local_90 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_84 = local_84 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_60 = (uint)*(byte *)((uint)*pbVar20 + iVar7 + (uVar29 & 0xffff) * 0x20);
    local_90 = (uint)*(byte *)((uint)pbVar20[1] + iVar7 + (local_90 & 0xffff) * 0x20);
    local_84 = (uint)*(byte *)((uint)pbVar20[2] + iVar7 + (local_84 & 0xffff) * 0x20);
    local_90 = (uint)*(byte *)(local_90 + iVar10);
    *pbVar17 = *(byte *)((uint)*(byte *)(local_84 + iVar9) +
                        DAT_0081d358 + ((uint)*(byte *)(local_60 + iVar8) * 0x20 + local_90) * 0x20)
    ;
  }
  iVar31 = iVar31 + iVar11;
  iVar33 = iVar33 + iVar12;
  local_74 = local_74 + iVar13;
  local_80 = local_80 + iVar14;
  local_78 = local_78 + iVar15;
  local_7c = local_7c + iVar16;
  iVar39 = iVar39 + iVar36;
  pbVar17 = pbVar17 + 1;
  local_70 = local_70 + iVar21;
LAB_005902f3:
  bVar4 = *(byte *)(((iVar39 >> 0x14 & uVar40) << (bVar28 & 0x1f) | (int)local_70 >> 0x14 & uVar27)
                   + iVar5);
  local_94 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar17 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_94 * 4);
    local_90 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar29 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar29) {
      uVar29 = 0x1f;
    }
    local_90 = local_90 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_84 = local_84 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_60 = (uint)*(byte *)((uint)*pbVar20 + iVar7 + (uVar29 & 0xffff) * 0x20);
    local_90 = (uint)*(byte *)((uint)pbVar20[1] + iVar7 + (local_90 & 0xffff) * 0x20);
    local_84 = (uint)*(byte *)((uint)pbVar20[2] + iVar7 + (local_84 & 0xffff) * 0x20);
    local_90 = (uint)*(byte *)(local_90 + iVar10);
    *pbVar17 = *(byte *)((uint)*(byte *)(local_84 + iVar9) +
                        DAT_0081d358 + ((uint)*(byte *)(local_60 + iVar8) * 0x20 + local_90) * 0x20)
    ;
  }
  iVar31 = iVar31 + iVar11;
  iVar33 = iVar33 + iVar12;
  local_74 = local_74 + iVar13;
  local_80 = local_80 + iVar14;
  local_78 = local_78 + iVar15;
  local_7c = local_7c + iVar16;
  iVar39 = iVar39 + iVar36;
  pbVar17 = pbVar17 + 1;
  local_70 = local_70 + iVar21;
LAB_00590528:
  bVar4 = *(byte *)(((iVar39 >> 0x14 & uVar40) << (bVar28 & 0x1f) | (int)local_70 >> 0x14 & uVar27)
                   + iVar5);
  local_94 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar17 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_94 * 4);
    local_90 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar29 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar29) {
      uVar29 = 0x1f;
    }
    local_90 = local_90 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_84 = local_84 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_90 = (uint)*(byte *)((local_90 & 0xffff) * 0x20 + iVar7 + (uint)pbVar20[1]);
    local_84 = (uint)*(byte *)((local_84 & 0xffff) * 0x20 + iVar7 + (uint)pbVar20[2]);
    local_90 = (uint)*(byte *)(local_90 + iVar10);
    *pbVar17 = *(byte *)((uint)*(byte *)(local_84 + iVar9) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar20 +
                                                        iVar7 + (uVar29 & 0xffff) * 0x20) + iVar8) *
                         0x20 + local_90) * 0x20);
  }
  iVar31 = iVar31 + iVar11;
  iVar33 = iVar33 + iVar12;
  local_74 = local_74 + iVar13;
  local_80 = local_80 + iVar14;
  local_78 = local_78 + iVar15;
  local_7c = local_7c + iVar16;
  iVar39 = iVar39 + iVar36;
  pbVar17 = pbVar17 + 1;
  local_70 = local_70 + iVar21;
LAB_00590766:
  bVar4 = *(byte *)(((iVar39 >> 0x14 & uVar40) << (bVar28 & 0x1f) | (int)local_70 >> 0x14 & uVar27)
                   + iVar5);
  local_94 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar17 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_94 * 4);
    local_90 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_84 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar29 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar29) {
      uVar29 = 0x1f;
    }
    local_90 = local_90 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_84 = local_84 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_90 = (uint)*(byte *)((local_90 & 0xffff) * 0x20 + iVar7 + (uint)pbVar20[1]);
    local_84 = (uint)*(byte *)((local_84 & 0xffff) * 0x20 + iVar7 + (uint)pbVar20[2]);
    local_90 = (uint)*(byte *)(local_90 + iVar10);
    *pbVar17 = *(byte *)((uint)*(byte *)(local_84 + iVar9) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar20 +
                                                        iVar7 + (uVar29 & 0xffff) * 0x20) + iVar8) *
                         0x20 + local_90) * 0x20);
  }
  iVar31 = iVar31 + iVar11;
  iVar33 = iVar33 + iVar12;
  local_74 = local_74 + iVar13;
  local_80 = local_80 + iVar14;
  local_78 = local_78 + iVar15;
  local_7c = local_7c + iVar16;
  iVar35 = local_70 + iVar21;
  iVar39 = iVar39 + iVar36;
  pbVar17 = pbVar17 + 1;
LAB_005909a0:
  bVar28 = *(byte *)(((iVar39 >> 0x14 & uVar40) << (bVar28 & 0x1f) | iVar35 >> 0x14 & uVar27) +
                    iVar5);
  local_94 = (uint)bVar28;
  if (bVar28 != bVar3) {
    pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar17 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_94 * 4);
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    uVar40 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)pbVar1[1]] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar40) {
      uVar40 = 0x1f;
    }
    uVar29 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar29) {
      uVar29 = 0x1f;
    }
    *pbVar17 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar20[2] +
                                                        iVar7 + (uVar29 & 0xffff) * 0x20) + iVar9) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar20 +
                                                        iVar7 + (uVar27 & 0xffff) * 0x20) + iVar8) *
                         0x20 + (uint)*(byte *)((uint)*(byte *)((uint)pbVar20[1] +
                                                               iVar7 + (uVar40 & 0xffff) * 0x20) +
                                               iVar10)) * 0x20);
  }
switchD_0058fc3d_default:
  return;
}


