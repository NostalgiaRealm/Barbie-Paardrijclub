
/* ==== FUN_0057cc20 @ 0057cc20 ==== 
 * signature: undefined __thiscall FUN_0057cc20(void * this, int param_1, int param_2)
 * body: 0057cc20-0057eb88
 */

void __thiscall FUN_0057cc20(void *this,int param_1,int param_2)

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
  byte *pbVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  byte bVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  longlong lVar40;
  longlong lVar41;
  uint local_90;
  uint local_8c;
  uint local_88;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  uint local_6c;
  uint local_68;
  uint local_24;
  uint local_10;
  
  iVar5 = *(int *)((int)this + 0x10);
  uVar26 = *(uint *)((int)this + 0x14);
  uVar37 = *(uint *)((int)this + 0x18);
  uVar6 = *(undefined4 *)((int)this + 0x1c);
  lVar40 = __ftol();
  lVar41 = __ftol();
  uVar28 = (int)lVar41 - (int)lVar40;
  if (uVar28 == 0) {
    return;
  }
  iVar30 = *(int *)(param_1 + 0x28);
  bVar3 = *(byte *)((int)this + 0xc);
  iVar33 = *(int *)(param_1 + 0x24);
  local_80 = *(int *)(param_1 + 0x30);
  iVar32 = *(int *)(param_1 + 0x2c);
  local_7c = *(int *)(param_1 + 0x38);
  local_78 = *(int *)(param_1 + 0x34);
  iVar10 = (*(int *)(param_2 + 0x24) - iVar33) / (int)uVar28;
  iVar11 = (*(int *)(param_2 + 0x28) - iVar30) / (int)uVar28;
  iVar12 = (*(int *)(param_2 + 0x2c) - iVar32) / (int)uVar28;
  iVar13 = (*(int *)(param_2 + 0x30) - local_80) / (int)uVar28;
  iVar14 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar28;
  iVar15 = (*(int *)(param_2 + 0x38) - local_7c) / (int)uVar28;
  iVar7 = *(int *)((int)this + 0x20);
  iVar8 = *(int *)((int)this + 0x28);
  iVar9 = *(int *)((int)this + 0x24);
  pbVar16 = (byte *)((int)lVar40 + *(int *)this);
  iVar20 = *(int *)(param_1 + 0x18);
  iVar35 = *(int *)(param_1 + 0x1c);
  iVar29 = *(int *)(param_1 + 0x20);
  iVar17 = ((*(int *)(param_2 + 0x18) - iVar20) / (int)uVar28) * 8;
  iVar18 = ((*(int *)(param_2 + 0x1c) - iVar35) / (int)uVar28) * 8;
  pbVar19 = pbVar16 + (uVar28 & 0xfffffff8);
  iVar34 = ((*(int *)(param_2 + 0x20) - iVar29) / (int)uVar28) * 8;
  bVar27 = (byte)uVar6;
  iVar38 = iVar20 / (iVar29 >> 9) << 0x12;
  iVar36 = iVar35 / (iVar29 >> 9) << 0x12;
  while( true ) {
    if (pbVar16 == pbVar19) break;
    iVar20 = iVar20 + iVar17;
    iVar35 = iVar35 + iVar18;
    iVar29 = iVar29 + iVar34;
    iVar21 = (iVar20 / (iVar29 >> 9)) * 0x40000;
    iVar22 = (iVar35 / (iVar29 >> 9)) * 0x40000;
    iVar23 = iVar21 - iVar38 >> 3;
    iVar24 = iVar22 - iVar36 >> 3;
    bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar37) << (bVar27 & 0x1f) | iVar38 >> 0x14 & uVar26) +
                     iVar5);
    local_74 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_74 * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_74 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_78 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_88 = local_88 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar9);
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      *pbVar16 = *(byte *)(((int)(pbVar1[2] + local_88) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar25 & 0xffff) + iVar7)) >> 1)
                           * 0x20 + ((int)(pbVar1[1] + local_8c) >> 1)) * 0x20);
    }
    bVar4 = *(byte *)(((iVar36 + iVar24 >> 0x14 & uVar37) << (bVar27 & 0x1f) |
                      iVar38 + iVar23 >> 0x14 & uVar26) + iVar5);
    local_74 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar16[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_74 * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 + iVar11 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_74 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar32 + iVar12 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 + iVar10 >> 0x10) * 0x20] +
               (local_80 + iVar13 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_78 + iVar14 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_88 = local_88 + (local_7c + iVar15 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar9);
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      pbVar16[1] = *(byte *)(((int)(pbVar1[2] + local_88) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar25 & 0xffff) + iVar7)) >> 1
                             ) * 0x20 + ((int)(pbVar1[1] + local_8c) >> 1)) * 0x20);
    }
    iVar30 = iVar30 + iVar11 + iVar11;
    iVar33 = iVar33 + iVar10 + iVar10;
    iVar32 = iVar32 + iVar12 + iVar12;
    local_80 = local_80 + iVar13 + iVar13;
    local_78 = local_78 + iVar14 + iVar14;
    local_7c = local_7c + iVar15 + iVar15;
    iVar36 = iVar36 + iVar24 + iVar24;
    iVar38 = iVar38 + iVar23 + iVar23;
    bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar37) << (bVar27 & 0x1f) | iVar38 >> 0x14 & uVar26) +
                     iVar5);
    local_74 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar16[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_74 * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_74 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_78 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_88 = local_88 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar9);
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      pbVar16[2] = *(byte *)(((int)(pbVar1[2] + local_88) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar25 & 0xffff) + iVar7)) >> 1
                             ) * 0x20 + ((int)(pbVar1[1] + local_8c) >> 1)) * 0x20);
    }
    iVar30 = iVar30 + iVar11;
    iVar33 = iVar33 + iVar10;
    iVar32 = iVar32 + iVar12;
    local_80 = local_80 + iVar13;
    local_78 = local_78 + iVar14;
    local_7c = local_7c + iVar15;
    iVar36 = iVar36 + iVar24;
    iVar38 = iVar38 + iVar23;
    bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar37) << (bVar27 & 0x1f) | iVar38 >> 0x14 & uVar26) +
                     iVar5);
    local_74 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar16[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_74 * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_74 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_78 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_88 = local_88 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar9);
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      pbVar16[3] = *(byte *)(((int)(pbVar1[2] + local_88) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar25 & 0xffff) + iVar7)) >> 1
                             ) * 0x20 + ((int)(pbVar1[1] + local_8c) >> 1)) * 0x20);
    }
    iVar30 = iVar30 + iVar11;
    iVar33 = iVar33 + iVar10;
    iVar32 = iVar32 + iVar12;
    local_80 = local_80 + iVar13;
    local_78 = local_78 + iVar14;
    local_7c = local_7c + iVar15;
    iVar36 = iVar36 + iVar24;
    iVar38 = iVar38 + iVar23;
    bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar37) << (bVar27 & 0x1f) | iVar38 >> 0x14 & uVar26) +
                     iVar5);
    local_74 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar16[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_74 * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_74 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_78 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_88 = local_88 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar9);
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      pbVar16[4] = *(byte *)(((int)(pbVar1[2] + local_88) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar25 & 0xffff) + iVar7)) >> 1
                             ) * 0x20 + ((int)(pbVar1[1] + local_8c) >> 1)) * 0x20);
    }
    iVar30 = iVar30 + iVar11;
    iVar33 = iVar33 + iVar10;
    iVar32 = iVar32 + iVar12;
    local_80 = local_80 + iVar13;
    local_78 = local_78 + iVar14;
    local_7c = local_7c + iVar15;
    iVar36 = iVar36 + iVar24;
    iVar38 = iVar38 + iVar23;
    bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar37) << (bVar27 & 0x1f) | iVar38 >> 0x14 & uVar26) +
                     iVar5);
    local_74 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar16[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_74 * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_74 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_78 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_88 = local_88 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar9);
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      pbVar16[5] = *(byte *)(((int)(pbVar1[2] + local_88) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar25 & 0xffff) + iVar7)) >> 1
                             ) * 0x20 + ((int)(pbVar1[1] + local_8c) >> 1)) * 0x20);
    }
    iVar30 = iVar30 + iVar11;
    iVar33 = iVar33 + iVar10;
    iVar32 = iVar32 + iVar12;
    local_80 = local_80 + iVar13;
    local_78 = local_78 + iVar14;
    local_7c = local_7c + iVar15;
    iVar36 = iVar36 + iVar24;
    iVar38 = iVar38 + iVar23;
    bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar37) << (bVar27 & 0x1f) | iVar38 >> 0x14 & uVar26) +
                     iVar5);
    local_74 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar16[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_74 * 4);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_74 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_8c = local_8c + (local_78 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_88 = local_88 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_10 = (uint)*(byte *)((uVar25 & 0xffff) + iVar7);
      local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar9);
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      pbVar16[6] = *(byte *)(((int)(pbVar1[2] + local_88) >> 1) +
                            DAT_0081d358 +
                            (((int)(*pbVar1 + local_10) >> 1) * 0x20 +
                            ((int)(pbVar1[1] + local_8c) >> 1)) * 0x20);
    }
    iVar30 = iVar30 + iVar11;
    iVar33 = iVar33 + iVar10;
    iVar32 = iVar32 + iVar12;
    local_80 = local_80 + iVar13;
    local_78 = local_78 + iVar14;
    local_7c = local_7c + iVar15;
    bVar4 = *(byte *)(((iVar24 + iVar36 >> 0x14 & uVar37) << (bVar27 & 0x1f) |
                      iVar23 + iVar38 >> 0x14 & uVar26) + iVar5);
    local_74 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar16[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_74 * 4);
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      uVar39 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar2[1]] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar39) {
        uVar39 = 0x1f;
      }
      uVar31 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar31) {
        uVar31 = 0x1f;
      }
      local_68 = (uint)*(byte *)((uVar31 & 0xffff) + iVar8);
      pbVar16[7] = *(byte *)(((int)(pbVar1[2] + local_68) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar25 & 0xffff) + iVar7)) >> 1
                             ) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)*(byte *)((uVar39 & 0xffff) + iVar9)) >>
                            1)) * 0x20);
    }
    iVar30 = iVar30 + iVar11;
    iVar33 = iVar33 + iVar10;
    iVar32 = iVar32 + iVar12;
    local_80 = local_80 + iVar13;
    local_78 = local_78 + iVar14;
    pbVar16 = pbVar16 + 8;
    local_7c = local_7c + iVar15;
    iVar38 = iVar21;
    iVar36 = iVar22;
  }
  uVar28 = uVar28 & 7;
  if (uVar28 == 0) {
    return;
  }
  iVar29 = (int)(iVar29 + (iVar34 >> 3) * uVar28) >> 9;
  iVar20 = (((int)((iVar17 >> 3) * uVar28 + iVar20) / iVar29) * 0x40000 - iVar38) / (int)uVar28;
  iVar35 = (((int)((iVar18 >> 3) * uVar28 + iVar35) / iVar29) * 0x40000 - iVar36) / (int)uVar28;
  local_88 = iVar36;
  switch(uVar28) {
  case 1:
    goto LAB_0057ea3c;
  case 2:
    goto LAB_0057e858;
  case 3:
    goto LAB_0057e65e;
  case 4:
    goto LAB_0057e464;
  case 5:
    goto LAB_0057e26a;
  case 6:
    break;
  case 7:
    bVar4 = *(byte *)(((iVar36 >> 0x14 & uVar37) << (bVar27 & 0x1f) | iVar38 >> 0x14 & uVar26) +
                     iVar5);
    local_8c = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
      local_74 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_8c * 4)];
      local_6c = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
               (local_80 >> 0x10);
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      local_74 = local_74 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_74) {
        local_74 = 0x1f;
      }
      local_6c = local_6c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_24 = (uint)*(byte *)((uVar28 & 0xffff) + iVar7);
      local_74 = (uint)*(byte *)((local_74 & 0xffff) + iVar9);
      local_6c = (uint)*(byte *)((local_6c & 0xffff) + iVar8);
      *pbVar16 = *(byte *)(((int)(pbVar19[2] + local_6c) >> 1) +
                          DAT_0081d358 +
                          (((int)(*pbVar19 + local_24) >> 1) * 0x20 +
                          ((int)(pbVar19[1] + local_74) >> 1)) * 0x20);
    }
    iVar33 = iVar33 + iVar10;
    iVar30 = iVar30 + iVar11;
    iVar32 = iVar32 + iVar12;
    local_80 = local_80 + iVar13;
    local_78 = local_78 + iVar14;
    local_7c = local_7c + iVar15;
    iVar38 = iVar20 + iVar38;
    pbVar16 = pbVar16 + 1;
    local_88 = iVar35 + iVar36;
    break;
  default:
    goto switchD_0057de54_default;
  }
  bVar4 = *(byte *)((((int)local_88 >> 0x14 & uVar37) << (bVar27 & 0x1f) | iVar38 >> 0x14 & uVar26)
                   + iVar5);
  local_8c = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
    local_90 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_90 = local_90 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_6c = local_6c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_24 = (uint)*(byte *)((uVar28 & 0xffff) + iVar7);
    local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar9);
    local_6c = (uint)*(byte *)((local_6c & 0xffff) + iVar8);
    *pbVar16 = *(byte *)(((int)(pbVar19[2] + local_6c) >> 1) +
                        DAT_0081d358 +
                        (((int)(*pbVar19 + local_24) >> 1) * 0x20 +
                        ((int)(pbVar19[1] + local_90) >> 1)) * 0x20);
  }
  iVar33 = iVar33 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar32 = iVar32 + iVar12;
  local_80 = local_80 + iVar13;
  local_78 = local_78 + iVar14;
  local_7c = local_7c + iVar15;
  iVar38 = iVar38 + iVar20;
  pbVar16 = pbVar16 + 1;
  local_88 = local_88 + iVar35;
LAB_0057e26a:
  bVar4 = *(byte *)((((int)local_88 >> 0x14 & uVar37) << (bVar27 & 0x1f) | iVar38 >> 0x14 & uVar26)
                   + iVar5);
  local_8c = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
    local_90 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_90 = local_90 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_6c = local_6c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_24 = (uint)*(byte *)((uVar28 & 0xffff) + iVar7);
    local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar9);
    local_6c = (uint)*(byte *)((local_6c & 0xffff) + iVar8);
    *pbVar16 = *(byte *)(((int)(pbVar19[2] + local_6c) >> 1) +
                        DAT_0081d358 +
                        (((int)(*pbVar19 + local_24) >> 1) * 0x20 +
                        ((int)(pbVar19[1] + local_90) >> 1)) * 0x20);
  }
  iVar33 = iVar33 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar32 = iVar32 + iVar12;
  local_80 = local_80 + iVar13;
  local_78 = local_78 + iVar14;
  local_7c = local_7c + iVar15;
  iVar38 = iVar38 + iVar20;
  pbVar16 = pbVar16 + 1;
  local_88 = local_88 + iVar35;
LAB_0057e464:
  bVar4 = *(byte *)((((int)local_88 >> 0x14 & uVar37) << (bVar27 & 0x1f) | iVar38 >> 0x14 & uVar26)
                   + iVar5);
  local_8c = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
    local_90 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_90 = local_90 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_6c = local_6c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_24 = (uint)*(byte *)((uVar28 & 0xffff) + iVar7);
    local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar9);
    local_6c = (uint)*(byte *)((local_6c & 0xffff) + iVar8);
    *pbVar16 = *(byte *)(((int)(pbVar19[2] + local_6c) >> 1) +
                        DAT_0081d358 +
                        (((int)(*pbVar19 + local_24) >> 1) * 0x20 +
                        ((int)(pbVar19[1] + local_90) >> 1)) * 0x20);
  }
  iVar33 = iVar33 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar32 = iVar32 + iVar12;
  local_80 = local_80 + iVar13;
  local_78 = local_78 + iVar14;
  local_7c = local_7c + iVar15;
  iVar38 = iVar38 + iVar20;
  pbVar16 = pbVar16 + 1;
  local_88 = local_88 + iVar35;
LAB_0057e65e:
  bVar4 = *(byte *)((((int)local_88 >> 0x14 & uVar37) << (bVar27 & 0x1f) | iVar38 >> 0x14 & uVar26)
                   + iVar5);
  local_8c = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
    local_90 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_90 = local_90 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_6c = local_6c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_24 = (uint)*(byte *)((uVar28 & 0xffff) + iVar7);
    local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar9);
    local_6c = (uint)*(byte *)((local_6c & 0xffff) + iVar8);
    *pbVar16 = *(byte *)(((int)(pbVar19[2] + local_6c) >> 1) +
                        DAT_0081d358 +
                        (((int)(*pbVar19 + local_24) >> 1) * 0x20 +
                        ((int)(pbVar19[1] + local_90) >> 1)) * 0x20);
  }
  iVar33 = iVar33 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar32 = iVar32 + iVar12;
  local_80 = local_80 + iVar13;
  local_78 = local_78 + iVar14;
  local_7c = local_7c + iVar15;
  iVar38 = iVar38 + iVar20;
  pbVar16 = pbVar16 + 1;
  local_88 = local_88 + iVar35;
LAB_0057e858:
  bVar4 = *(byte *)((((int)local_88 >> 0x14 & uVar37) << (bVar27 & 0x1f) | iVar38 >> 0x14 & uVar26)
                   + iVar5);
  local_8c = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
    local_90 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[1]];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
    uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_90 = local_90 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_6c = local_6c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_24 = (uint)*(byte *)((uVar28 & 0xffff) + iVar7);
    local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar9);
    local_6c = (uint)*(byte *)((local_6c & 0xffff) + iVar8);
    *pbVar16 = *(byte *)(((int)(pbVar19[2] + local_6c) >> 1) +
                        DAT_0081d358 +
                        (((int)(*pbVar19 + local_24) >> 1) * 0x20 +
                        ((int)(pbVar19[1] + local_90) >> 1)) * 0x20);
  }
  iVar33 = iVar33 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar32 = iVar32 + iVar12;
  local_80 = local_80 + iVar13;
  local_78 = local_78 + iVar14;
  local_7c = local_7c + iVar15;
  iVar38 = iVar38 + iVar20;
  iVar36 = local_88 + iVar35;
  pbVar16 = pbVar16 + 1;
LAB_0057ea3c:
  bVar27 = *(byte *)(((iVar36 >> 0x14 & uVar37) << (bVar27 & 0x1f) | iVar38 >> 0x14 & uVar26) +
                    iVar5);
  local_8c = (uint)bVar27;
  if (bVar27 != bVar3) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_8c * 4);
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    uVar37 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[1]] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar37) {
      uVar37 = 0x1f;
    }
    uVar28 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    *pbVar16 = *(byte *)(((int)((uint)pbVar19[2] + (uint)*(byte *)((uVar28 & 0xffff) + iVar8)) >> 1)
                        + DAT_0081d358 +
                          (((int)((uint)*pbVar19 + (uint)*(byte *)((uVar26 & 0xffff) + iVar7)) >> 1)
                           * 0x20 + ((int)((uint)pbVar19[1] +
                                          (uint)*(byte *)((uVar37 & 0xffff) + iVar9)) >> 1)) * 0x20)
    ;
  }
switchD_0057de54_default:
  return;
}


