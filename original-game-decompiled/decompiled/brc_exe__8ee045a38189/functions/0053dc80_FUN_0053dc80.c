
/* ==== FUN_0053dc80 @ 0053dc80 ==== 
 * signature: undefined __thiscall FUN_0053dc80(void * this, int param_1, int param_2)
 * body: 0053dc80-0053f625
 */

void __thiscall FUN_0053dc80(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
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
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  byte bVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined1 *puVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  longlong lVar35;
  longlong lVar36;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined1 *local_70;
  uint local_30;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_14;
  
  uVar24 = *(uint *)((int)this + 0x10);
  iVar2 = *(int *)((int)this + 0xc);
  uVar34 = *(uint *)((int)this + 0x14);
  uVar3 = *(undefined4 *)((int)this + 0x18);
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar7 = (int)lVar36 - (int)lVar35;
  if (uVar7 != 0) {
    iVar32 = *(int *)(param_1 + 0x24);
    iVar33 = *(int *)(param_1 + 0x28);
    iVar30 = *(int *)(param_1 + 0x2c);
    iVar31 = *(int *)(param_1 + 0x30);
    local_80 = *(int *)(param_1 + 0x34);
    local_7c = *(int *)(param_1 + 0x38);
    iVar8 = (*(int *)(param_2 + 0x24) - iVar32) / (int)uVar7;
    iVar9 = (*(int *)(param_2 + 0x28) - iVar33) / (int)uVar7;
    iVar10 = (*(int *)(param_2 + 0x2c) - iVar30) / (int)uVar7;
    iVar11 = (*(int *)(param_2 + 0x30) - iVar31) / (int)uVar7;
    iVar12 = (*(int *)(param_2 + 0x34) - local_80) / (int)uVar7;
    iVar13 = (*(int *)(param_2 + 0x38) - local_7c) / (int)uVar7;
    iVar4 = *(int *)((int)this + 0x1c);
    iVar5 = *(int *)((int)this + 0x20);
    iVar6 = *(int *)((int)this + 0x24);
    puVar29 = (undefined1 *)((int)lVar35 + *(int *)this);
    iVar17 = *(int *)(param_1 + 0x18);
    iVar26 = *(int *)(param_1 + 0x1c);
    iVar27 = *(int *)(param_1 + 0x20);
    iVar14 = ((*(int *)(param_2 + 0x18) - iVar17) / (int)uVar7) * 8;
    iVar15 = ((*(int *)(param_2 + 0x1c) - iVar26) / (int)uVar7) * 8;
    iVar16 = ((*(int *)(param_2 + 0x20) - iVar27) / (int)uVar7) * 8;
    bVar25 = (byte)uVar3;
    local_70 = puVar29;
    local_78 = iVar17 / (iVar27 >> 9) << 0x12;
    local_74 = iVar26 / (iVar27 >> 9) << 0x12;
    while( true ) {
      if (local_70 == puVar29 + (uVar7 & 0xfffffff8)) break;
      iVar17 = iVar17 + iVar14;
      iVar26 = iVar26 + iVar15;
      iVar27 = iVar27 + iVar16;
      iVar18 = (iVar17 / (iVar27 >> 9)) * 0x40000;
      iVar19 = (iVar26 / (iVar27 >> 9)) * 0x40000;
      iVar20 = iVar18 - local_78 >> 3;
      iVar21 = iVar19 - local_74 >> 3;
      uVar22 = (uint)*(byte *)(((local_74 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                               local_78 >> 0x14 & uVar24) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_28 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      local_28 = (uint)*(byte *)((local_28 & 0xffff) + iVar5);
      *local_70 = *(undefined1 *)
                   ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                   DAT_0081d358 +
                   ((uint)*(byte *)((uVar22 & 0xffff) + iVar4) * 0x20 + local_28) * 0x20);
      uVar22 = (uint)*(byte *)(((local_74 + iVar21 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                               local_78 + iVar20 >> 0x14 & uVar24) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_28 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 + iVar9 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 + iVar10 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 + iVar8 >> 0x10) * 0x20] +
               (iVar31 + iVar11 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_28 = local_28 + (local_80 + iVar12 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c + iVar13 >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      local_28 = (uint)*(byte *)((local_28 & 0xffff) + iVar5);
      local_70[1] = *(undefined1 *)
                     ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar22 & 0xffff) + iVar4) * 0x20 + local_28) * 0x20);
      iVar33 = iVar33 + iVar9 + iVar9;
      iVar30 = iVar30 + iVar10 + iVar10;
      iVar32 = iVar32 + iVar8 + iVar8;
      local_80 = local_80 + iVar12 + iVar12;
      iVar31 = iVar31 + iVar11 + iVar11;
      local_7c = local_7c + iVar13 + iVar13;
      iVar23 = local_78 + iVar20 + iVar20;
      iVar28 = local_74 + iVar21 + iVar21;
      uVar22 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                               iVar23 >> 0x14 & uVar24) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_28 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      local_28 = (uint)*(byte *)((local_28 & 0xffff) + iVar5);
      local_70[2] = *(undefined1 *)
                     ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar22 & 0xffff) + iVar4) * 0x20 + local_28) * 0x20);
      iVar33 = iVar33 + iVar9;
      iVar30 = iVar30 + iVar10;
      iVar32 = iVar32 + iVar8;
      local_80 = local_80 + iVar12;
      iVar31 = iVar31 + iVar11;
      local_7c = local_7c + iVar13;
      iVar23 = iVar23 + iVar20;
      iVar28 = iVar28 + iVar21;
      uVar22 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                               iVar23 >> 0x14 & uVar24) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_28 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      local_28 = (uint)*(byte *)((local_28 & 0xffff) + iVar5);
      local_70[3] = *(undefined1 *)
                     ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar22 & 0xffff) + iVar4) * 0x20 + local_28) * 0x20);
      iVar33 = iVar33 + iVar9;
      iVar30 = iVar30 + iVar10;
      iVar32 = iVar32 + iVar8;
      local_80 = local_80 + iVar12;
      iVar31 = iVar31 + iVar11;
      local_7c = local_7c + iVar13;
      iVar23 = iVar23 + iVar20;
      iVar28 = iVar28 + iVar21;
      uVar22 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                               iVar23 >> 0x14 & uVar24) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_28 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      local_28 = (uint)*(byte *)((local_28 & 0xffff) + iVar5);
      local_70[4] = *(undefined1 *)
                     ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar22 & 0xffff) + iVar4) * 0x20 + local_28) * 0x20);
      iVar33 = iVar33 + iVar9;
      iVar30 = iVar30 + iVar10;
      iVar32 = iVar32 + iVar8;
      local_80 = local_80 + iVar12;
      iVar31 = iVar31 + iVar11;
      local_7c = local_7c + iVar13;
      iVar23 = iVar23 + iVar20;
      iVar28 = iVar28 + iVar21;
      uVar22 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                               iVar23 >> 0x14 & uVar24) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_28 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      local_28 = (uint)*(byte *)((local_28 & 0xffff) + iVar5);
      local_70[5] = *(undefined1 *)
                     ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar22 & 0xffff) + iVar4) * 0x20 + local_28) * 0x20);
      iVar33 = iVar33 + iVar9;
      iVar30 = iVar30 + iVar10;
      iVar32 = iVar32 + iVar8;
      local_80 = local_80 + iVar12;
      iVar31 = iVar31 + iVar11;
      local_7c = local_7c + iVar13;
      iVar23 = iVar23 + iVar20;
      iVar28 = iVar28 + iVar21;
      uVar22 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                               iVar23 >> 0x14 & uVar24) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_28 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      local_28 = (uint)*(byte *)((local_28 & 0xffff) + iVar5);
      local_70[6] = *(undefined1 *)
                     ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar22 & 0xffff) + iVar4) * 0x20 + local_28) * 0x20);
      iVar33 = iVar33 + iVar9;
      iVar30 = iVar30 + iVar10;
      iVar32 = iVar32 + iVar8;
      local_80 = local_80 + iVar12;
      iVar31 = iVar31 + iVar11;
      local_7c = local_7c + iVar13;
      uVar22 = (uint)*(byte *)(((iVar21 + iVar28 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                               iVar20 + iVar23 >> 0x14 & uVar24) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_28 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      local_28 = (uint)*(byte *)((local_28 & 0xffff) + iVar5);
      local_70[7] = *(undefined1 *)
                     ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar22 & 0xffff) + iVar4) * 0x20 + local_28) * 0x20);
      iVar32 = iVar32 + iVar8;
      iVar33 = iVar33 + iVar9;
      iVar30 = iVar30 + iVar10;
      iVar31 = iVar31 + iVar11;
      local_80 = local_80 + iVar12;
      local_7c = local_7c + iVar13;
      local_70 = local_70 + 8;
      local_78 = iVar18;
      local_74 = iVar19;
    }
    uVar7 = uVar7 & 7;
    if (uVar7 != 0) {
      iVar27 = (int)(iVar27 + (iVar16 >> 3) * uVar7) >> 9;
      iVar17 = (((int)((iVar14 >> 3) * uVar7 + iVar17) / iVar27) * 0x40000 - local_78) / (int)uVar7;
      iVar26 = (((int)((iVar15 >> 3) * uVar7 + iVar26) / iVar27) * 0x40000 - local_74) / (int)uVar7;
      switch(uVar7) {
      case 1:
        break;
      case 7:
        local_30 = (uint)*(byte *)(((local_74 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                                   local_78 >> 0x14 & uVar24) + iVar2);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        local_24 = (uint)(byte)(&DAT_00818f58)
                               [(iVar33 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4)];
        local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar7) {
          uVar7 = 0x1f;
        }
        local_24 = local_24 + (local_80 >> 0x10);
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_14 = local_14 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_14) {
          local_14 = 0x1f;
        }
        local_24 = (uint)*(byte *)((local_24 & 0xffff) + iVar5);
        *local_70 = *(undefined1 *)
                     ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar7 & 0xffff) + iVar4) * 0x20 + local_24) * 0x20);
        iVar32 = iVar32 + iVar8;
        iVar33 = iVar33 + iVar9;
        iVar30 = iVar30 + iVar10;
        iVar31 = iVar31 + iVar11;
        local_80 = local_80 + iVar12;
        local_7c = local_7c + iVar13;
        local_78 = iVar17 + local_78;
        local_74 = iVar26 + local_74;
        local_70 = local_70 + 1;
      case 6:
        local_30 = (uint)*(byte *)(((local_74 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                                   local_78 >> 0x14 & uVar24) + iVar2);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        local_20 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)pbVar1[1]];
        local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar7) {
          uVar7 = 0x1f;
        }
        local_20 = local_20 + (local_80 >> 0x10);
        if (0x1f < (ushort)local_20) {
          local_20 = 0x1f;
        }
        local_14 = local_14 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_14) {
          local_14 = 0x1f;
        }
        local_20 = (uint)*(byte *)((local_20 & 0xffff) + iVar5);
        *local_70 = *(undefined1 *)
                     ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar7 & 0xffff) + iVar4) * 0x20 + local_20) * 0x20);
        iVar32 = iVar32 + iVar8;
        iVar33 = iVar33 + iVar9;
        iVar30 = iVar30 + iVar10;
        iVar31 = iVar31 + iVar11;
        local_80 = local_80 + iVar12;
        local_7c = local_7c + iVar13;
        local_78 = local_78 + iVar17;
        local_74 = local_74 + iVar26;
        local_70 = local_70 + 1;
      case 5:
        local_30 = (uint)*(byte *)(((local_74 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                                   local_78 >> 0x14 & uVar24) + iVar2);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        local_20 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)pbVar1[1]];
        local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar7) {
          uVar7 = 0x1f;
        }
        local_20 = local_20 + (local_80 >> 0x10);
        if (0x1f < (ushort)local_20) {
          local_20 = 0x1f;
        }
        local_14 = local_14 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_14) {
          local_14 = 0x1f;
        }
        local_20 = (uint)*(byte *)((local_20 & 0xffff) + iVar5);
        *local_70 = *(undefined1 *)
                     ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar7 & 0xffff) + iVar4) * 0x20 + local_20) * 0x20);
        iVar32 = iVar32 + iVar8;
        iVar33 = iVar33 + iVar9;
        iVar30 = iVar30 + iVar10;
        iVar31 = iVar31 + iVar11;
        local_80 = local_80 + iVar12;
        local_7c = local_7c + iVar13;
        local_78 = local_78 + iVar17;
        local_74 = local_74 + iVar26;
        local_70 = local_70 + 1;
      case 4:
        local_30 = (uint)*(byte *)(((local_74 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                                   local_78 >> 0x14 & uVar24) + iVar2);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        local_20 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)pbVar1[1]];
        local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar7) {
          uVar7 = 0x1f;
        }
        local_20 = local_20 + (local_80 >> 0x10);
        if (0x1f < (ushort)local_20) {
          local_20 = 0x1f;
        }
        local_14 = local_14 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_14) {
          local_14 = 0x1f;
        }
        local_20 = (uint)*(byte *)((local_20 & 0xffff) + iVar5);
        *local_70 = *(undefined1 *)
                     ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar7 & 0xffff) + iVar4) * 0x20 + local_20) * 0x20);
        iVar32 = iVar32 + iVar8;
        iVar33 = iVar33 + iVar9;
        iVar30 = iVar30 + iVar10;
        iVar31 = iVar31 + iVar11;
        local_80 = local_80 + iVar12;
        local_7c = local_7c + iVar13;
        local_78 = local_78 + iVar17;
        local_74 = local_74 + iVar26;
        local_70 = local_70 + 1;
      case 3:
        local_30 = (uint)*(byte *)(((local_74 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                                   local_78 >> 0x14 & uVar24) + iVar2);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        local_20 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)pbVar1[1]];
        local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar7) {
          uVar7 = 0x1f;
        }
        local_20 = local_20 + (local_80 >> 0x10);
        if (0x1f < (ushort)local_20) {
          local_20 = 0x1f;
        }
        local_14 = local_14 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_14) {
          local_14 = 0x1f;
        }
        local_20 = (uint)*(byte *)((local_20 & 0xffff) + iVar5);
        *local_70 = *(undefined1 *)
                     ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar7 & 0xffff) + iVar4) * 0x20 + local_20) * 0x20);
        iVar32 = iVar32 + iVar8;
        iVar33 = iVar33 + iVar9;
        iVar30 = iVar30 + iVar10;
        iVar31 = iVar31 + iVar11;
        local_80 = local_80 + iVar12;
        local_7c = local_7c + iVar13;
        local_78 = local_78 + iVar17;
        local_74 = local_74 + iVar26;
        local_70 = local_70 + 1;
      case 2:
        local_30 = (uint)*(byte *)(((local_74 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                                   local_78 >> 0x14 & uVar24) + iVar2);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        local_20 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)pbVar1[1]];
        local_14 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
                (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar7) {
          uVar7 = 0x1f;
        }
        local_20 = local_20 + (local_80 >> 0x10);
        if (0x1f < (ushort)local_20) {
          local_20 = 0x1f;
        }
        local_14 = local_14 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_14) {
          local_14 = 0x1f;
        }
        local_20 = (uint)*(byte *)((local_20 & 0xffff) + iVar5);
        *local_70 = *(undefined1 *)
                     ((uint)*(byte *)((local_14 & 0xffff) + iVar6) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uVar7 & 0xffff) + iVar4) * 0x20 + local_20) * 0x20);
        iVar33 = iVar33 + iVar9;
        iVar30 = iVar30 + iVar10;
        iVar32 = iVar32 + iVar8;
        local_80 = local_80 + iVar12;
        iVar31 = iVar31 + iVar11;
        local_7c = local_7c + iVar13;
        local_78 = local_78 + iVar17;
        local_74 = local_74 + iVar26;
        local_70 = local_70 + 1;
        break;
      default:
        goto switchD_0053eb81_default;
      }
      local_30 = (uint)*(byte *)(((local_74 >> 0x14 & uVar34) << (bVar25 & 0x1f) |
                                 local_78 >> 0x14 & uVar24) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar32 >> 0x10) * 0x20] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      uVar34 = (uint)(byte)(&DAT_00818f58)
                           [(iVar33 >> 0x10) * 0x20 +
                            (uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4)] + (local_80 >> 0x10);
      if (0x1f < (ushort)uVar34) {
        uVar34 = 0x1f;
      }
      uVar7 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
              (local_7c >> 0x10);
      if (0x1f < (ushort)uVar7) {
        uVar7 = 0x1f;
      }
      *local_70 = *(undefined1 *)
                   ((uint)*(byte *)((uVar7 & 0xffff) + iVar6) +
                   DAT_0081d358 +
                   ((uint)*(byte *)((uVar24 & 0xffff) + iVar4) * 0x20 +
                   (uint)*(byte *)((uVar34 & 0xffff) + iVar5)) * 0x20);
    }
  }
switchD_0053eb81_default:
  return;
}


