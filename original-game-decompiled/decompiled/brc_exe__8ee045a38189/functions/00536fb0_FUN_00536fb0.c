
/* ==== FUN_00536fb0 @ 00536fb0 ==== 
 * signature: undefined __thiscall FUN_00536fb0(void * this, uint param_1, uint param_2)
 * body: 00536fb0-0053863f
 */

void __thiscall FUN_00536fb0(void *this,uint param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  longlong lVar34;
  longlong lVar35;
  int local_6c;
  int local_68;
  undefined1 *local_64;
  uint local_30;
  uint local_18;
  uint local_4;
  
  uVar23 = *(uint *)((int)this + 0x10);
  iVar2 = *(int *)((int)this + 0xc);
  uVar33 = *(uint *)((int)this + 0x14);
  uVar3 = *(undefined4 *)((int)this + 0x18);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar4 = (int)lVar35 - (int)lVar34;
  if (uVar4 != 0) {
    iVar31 = *(int *)(param_1 + 0x24);
    iVar32 = *(int *)(param_1 + 0x28);
    iVar29 = *(int *)(param_1 + 0x2c);
    iVar30 = *(int *)(param_1 + 0x30);
    local_6c = *(int *)(param_1 + 0x34);
    local_68 = *(int *)(param_1 + 0x38);
    iVar5 = (*(int *)(param_2 + 0x24) - iVar31) / (int)uVar4;
    iVar6 = (*(int *)(param_2 + 0x28) - iVar32) / (int)uVar4;
    iVar7 = (*(int *)(param_2 + 0x2c) - iVar29) / (int)uVar4;
    iVar8 = (*(int *)(param_2 + 0x30) - iVar30) / (int)uVar4;
    iVar9 = (*(int *)(param_2 + 0x34) - local_6c) / (int)uVar4;
    iVar10 = (*(int *)(param_2 + 0x38) - local_68) / (int)uVar4;
    puVar11 = (undefined1 *)(*(int *)this + (int)lVar34);
    iVar15 = *(int *)(param_1 + 0x18);
    iVar25 = *(int *)(param_1 + 0x1c);
    iVar26 = *(int *)(param_1 + 0x20);
    iVar12 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar4) * 8;
    iVar13 = ((*(int *)(param_2 + 0x1c) - iVar25) / (int)uVar4) * 8;
    iVar14 = ((*(int *)(param_2 + 0x20) - iVar26) / (int)uVar4) * 8;
    bVar24 = (byte)uVar3;
    local_64 = puVar11;
    uVar22 = iVar15 / (iVar26 >> 9) << 0x12;
    uVar28 = iVar25 / (iVar26 >> 9) << 0x12;
    while( true ) {
      if (local_64 == puVar11 + (uVar4 & 0xfffffff8)) break;
      iVar15 = iVar15 + iVar12;
      iVar25 = iVar25 + iVar13;
      iVar26 = iVar26 + iVar14;
      uVar16 = (iVar15 / (iVar26 >> 9)) * 0x40000;
      uVar17 = (iVar25 / (iVar26 >> 9)) * 0x40000;
      iVar18 = (int)(uVar16 - uVar22) >> 3;
      iVar19 = (int)(uVar17 - uVar28) >> 3;
      uVar20 = (uint)*(byte *)((((int)uVar28 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                               (int)uVar22 >> 0x14 & uVar23) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_18 = (uint)(byte)(&DAT_00818f58)
                             [(iVar32 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
               (iVar30 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_18 = local_18 + (local_6c >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      local_4 = local_4 + (local_68 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      *local_64 = *(undefined1 *)
                   ((local_4 & 0xffff) +
                   DAT_0081d358 + ((uVar20 & 0xffff) * 0x20 + (local_18 & 0xffff)) * 0x20);
      uVar20 = (uint)*(byte *)((((int)(uVar28 + iVar19) >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                               (int)(uVar22 + iVar18) >> 0x14 & uVar23) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_18 = (uint)(byte)(&DAT_00818f58)
                             [(iVar32 + iVar6 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(iVar29 + iVar7 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 + iVar5 >> 0x10) * 0x20] +
               (iVar30 + iVar8 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_18 = local_18 + (local_6c + iVar9 >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      local_4 = local_4 + (local_68 + iVar10 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      local_64[1] = *(undefined1 *)
                     ((local_4 & 0xffff) +
                     DAT_0081d358 + ((uVar20 & 0xffff) * 0x20 + (local_18 & 0xffff)) * 0x20);
      iVar32 = iVar32 + iVar6 + iVar6;
      iVar29 = iVar29 + iVar7 + iVar7;
      iVar31 = iVar31 + iVar5 + iVar5;
      local_6c = local_6c + iVar9 + iVar9;
      iVar30 = iVar30 + iVar8 + iVar8;
      local_68 = local_68 + iVar10 + iVar10;
      iVar21 = uVar22 + iVar18 + iVar18;
      iVar27 = uVar28 + iVar19 + iVar19;
      uVar22 = (uint)*(byte *)(((iVar27 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                               iVar21 >> 0x14 & uVar23) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_18 = (uint)(byte)(&DAT_00818f58)
                             [(iVar32 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
               (iVar30 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_18 = local_18 + (local_6c >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      local_4 = local_4 + (local_68 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      local_64[2] = *(undefined1 *)
                     ((local_4 & 0xffff) +
                     DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_18 & 0xffff)) * 0x20);
      iVar32 = iVar32 + iVar6;
      iVar29 = iVar29 + iVar7;
      iVar31 = iVar31 + iVar5;
      local_6c = local_6c + iVar9;
      iVar30 = iVar30 + iVar8;
      local_68 = local_68 + iVar10;
      iVar21 = iVar21 + iVar18;
      iVar27 = iVar27 + iVar19;
      uVar22 = (uint)*(byte *)(((iVar27 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                               iVar21 >> 0x14 & uVar23) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_18 = (uint)(byte)(&DAT_00818f58)
                             [(iVar32 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
               (iVar30 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_18 = local_18 + (local_6c >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      local_4 = local_4 + (local_68 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      local_64[3] = *(undefined1 *)
                     ((local_4 & 0xffff) +
                     DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_18 & 0xffff)) * 0x20);
      iVar32 = iVar32 + iVar6;
      iVar29 = iVar29 + iVar7;
      iVar31 = iVar31 + iVar5;
      local_6c = local_6c + iVar9;
      iVar30 = iVar30 + iVar8;
      local_68 = local_68 + iVar10;
      iVar21 = iVar21 + iVar18;
      iVar27 = iVar27 + iVar19;
      uVar22 = (uint)*(byte *)(((iVar27 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                               iVar21 >> 0x14 & uVar23) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_18 = (uint)(byte)(&DAT_00818f58)
                             [(iVar32 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
               (iVar30 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_18 = local_18 + (local_6c >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      local_4 = local_4 + (local_68 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      local_64[4] = *(undefined1 *)
                     ((local_4 & 0xffff) +
                     DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_18 & 0xffff)) * 0x20);
      iVar32 = iVar32 + iVar6;
      iVar29 = iVar29 + iVar7;
      iVar31 = iVar31 + iVar5;
      local_6c = local_6c + iVar9;
      iVar30 = iVar30 + iVar8;
      local_68 = local_68 + iVar10;
      iVar21 = iVar21 + iVar18;
      iVar27 = iVar27 + iVar19;
      uVar22 = (uint)*(byte *)(((iVar27 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                               iVar21 >> 0x14 & uVar23) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_18 = (uint)(byte)(&DAT_00818f58)
                             [(iVar32 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
               (iVar30 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_18 = local_18 + (local_6c >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      local_4 = local_4 + (local_68 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      local_64[5] = *(undefined1 *)
                     ((local_4 & 0xffff) +
                     DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_18 & 0xffff)) * 0x20);
      iVar32 = iVar32 + iVar6;
      iVar29 = iVar29 + iVar7;
      iVar31 = iVar31 + iVar5;
      local_6c = local_6c + iVar9;
      iVar30 = iVar30 + iVar8;
      local_68 = local_68 + iVar10;
      iVar21 = iVar21 + iVar18;
      iVar27 = iVar27 + iVar19;
      uVar22 = (uint)*(byte *)(((iVar27 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                               iVar21 >> 0x14 & uVar23) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_18 = (uint)(byte)(&DAT_00818f58)
                             [(iVar32 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
      local_4 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
               (iVar30 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_18 = local_18 + (local_6c >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      local_4 = local_4 + (local_68 >> 0x10);
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      local_64[6] = *(undefined1 *)
                     ((local_4 & 0xffff) +
                     DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (local_18 & 0xffff)) * 0x20);
      iVar32 = iVar32 + iVar6;
      iVar29 = iVar29 + iVar7;
      iVar31 = iVar31 + iVar5;
      local_6c = local_6c + iVar9;
      iVar30 = iVar30 + iVar8;
      local_68 = local_68 + iVar10;
      pbVar1 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 + iVar27 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                                       iVar18 + iVar21 >> 0x14 & uVar23) + iVar2) * 4);
      param_2 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[1]];
      param_1 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
               (iVar30 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      param_2 = param_2 + (local_6c >> 0x10);
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar28 = param_1 + (local_68 >> 0x10);
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      local_64[7] = *(undefined1 *)
                     ((uVar28 & 0xffff) +
                     DAT_0081d358 + ((uVar22 & 0xffff) * 0x20 + (param_2 & 0xffff)) * 0x20);
      iVar31 = iVar31 + iVar5;
      iVar32 = iVar32 + iVar6;
      iVar29 = iVar29 + iVar7;
      iVar30 = iVar30 + iVar8;
      local_6c = local_6c + iVar9;
      local_68 = local_68 + iVar10;
      local_64 = local_64 + 8;
      uVar22 = uVar16;
      uVar28 = uVar17;
    }
    uVar4 = uVar4 & 7;
    if (uVar4 != 0) {
      iVar26 = (int)(iVar26 + (iVar14 >> 3) * uVar4) >> 9;
      iVar15 = (int)(((int)((iVar12 >> 3) * uVar4 + iVar15) / iVar26) * 0x40000 - uVar22) /
               (int)uVar4;
      iVar25 = (int)(((int)((iVar13 >> 3) * uVar4 + iVar25) / iVar26) * 0x40000 - uVar28) /
               (int)uVar4;
      param_1 = uVar28;
      param_2 = uVar22;
      switch(uVar4) {
      case 1:
        break;
      case 7:
        local_30 = (uint)*(byte *)((((int)uVar28 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                                   (int)uVar22 >> 0x14 & uVar23) + iVar2);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        param_2 = (uint)(byte)(&DAT_00818f58)
                              [(iVar32 >> 0x10) * 0x20 +
                               (uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4)];
        param_1 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar4 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
                (iVar30 >> 0x10);
        if (0x1f < (ushort)uVar4) {
          uVar4 = 0x1f;
        }
        param_2 = param_2 + (local_6c >> 0x10);
        if (0x1f < (ushort)param_2) {
          param_2 = 0x1f;
        }
        uVar16 = param_1 + (local_68 >> 0x10);
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        *local_64 = *(undefined1 *)
                     ((uVar16 & 0xffff) +
                     DAT_0081d358 + ((uVar4 & 0xffff) * 0x20 + (param_2 & 0xffff)) * 0x20);
        iVar31 = iVar31 + iVar5;
        iVar32 = iVar32 + iVar6;
        iVar29 = iVar29 + iVar7;
        iVar30 = iVar30 + iVar8;
        local_6c = local_6c + iVar9;
        local_68 = local_68 + iVar10;
        param_2 = iVar15 + uVar22;
        param_1 = iVar25 + uVar28;
        local_64 = local_64 + 1;
      case 6:
        local_30 = (uint)*(byte *)((((int)param_1 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                                   (int)param_2 >> 0x14 & uVar23) + iVar2);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[1]];
        local_4 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar4 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
                (iVar30 >> 0x10);
        if (0x1f < (ushort)uVar4) {
          uVar4 = 0x1f;
        }
        local_18 = local_18 + (local_6c >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        local_4 = local_4 + (local_68 >> 0x10);
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        *local_64 = *(undefined1 *)
                     ((local_4 & 0xffff) +
                     DAT_0081d358 + ((uVar4 & 0xffff) * 0x20 + (local_18 & 0xffff)) * 0x20);
        iVar31 = iVar31 + iVar5;
        iVar32 = iVar32 + iVar6;
        iVar29 = iVar29 + iVar7;
        iVar30 = iVar30 + iVar8;
        local_6c = local_6c + iVar9;
        local_68 = local_68 + iVar10;
        param_2 = param_2 + iVar15;
        param_1 = param_1 + iVar25;
        local_64 = local_64 + 1;
      case 5:
        local_30 = (uint)*(byte *)((((int)param_1 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                                   (int)param_2 >> 0x14 & uVar23) + iVar2);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[1]];
        local_4 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar4 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
                (iVar30 >> 0x10);
        if (0x1f < (ushort)uVar4) {
          uVar4 = 0x1f;
        }
        local_18 = local_18 + (local_6c >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        local_4 = local_4 + (local_68 >> 0x10);
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        *local_64 = *(undefined1 *)
                     ((local_4 & 0xffff) +
                     DAT_0081d358 + ((uVar4 & 0xffff) * 0x20 + (local_18 & 0xffff)) * 0x20);
        iVar31 = iVar31 + iVar5;
        iVar32 = iVar32 + iVar6;
        iVar29 = iVar29 + iVar7;
        iVar30 = iVar30 + iVar8;
        local_6c = local_6c + iVar9;
        local_68 = local_68 + iVar10;
        param_2 = param_2 + iVar15;
        param_1 = param_1 + iVar25;
        local_64 = local_64 + 1;
      case 4:
        local_30 = (uint)*(byte *)((((int)param_1 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                                   (int)param_2 >> 0x14 & uVar23) + iVar2);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[1]];
        local_4 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar4 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
                (iVar30 >> 0x10);
        if (0x1f < (ushort)uVar4) {
          uVar4 = 0x1f;
        }
        local_18 = local_18 + (local_6c >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        local_4 = local_4 + (local_68 >> 0x10);
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        *local_64 = *(undefined1 *)
                     ((local_4 & 0xffff) +
                     DAT_0081d358 + ((uVar4 & 0xffff) * 0x20 + (local_18 & 0xffff)) * 0x20);
        iVar31 = iVar31 + iVar5;
        iVar32 = iVar32 + iVar6;
        iVar29 = iVar29 + iVar7;
        iVar30 = iVar30 + iVar8;
        local_6c = local_6c + iVar9;
        local_68 = local_68 + iVar10;
        param_2 = param_2 + iVar15;
        param_1 = param_1 + iVar25;
        local_64 = local_64 + 1;
      case 3:
        local_30 = (uint)*(byte *)((((int)param_1 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                                   (int)param_2 >> 0x14 & uVar23) + iVar2);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[1]];
        local_4 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar4 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
                (iVar30 >> 0x10);
        if (0x1f < (ushort)uVar4) {
          uVar4 = 0x1f;
        }
        local_18 = local_18 + (local_6c >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        local_4 = local_4 + (local_68 >> 0x10);
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        *local_64 = *(undefined1 *)
                     ((local_4 & 0xffff) +
                     DAT_0081d358 + ((uVar4 & 0xffff) * 0x20 + (local_18 & 0xffff)) * 0x20);
        iVar31 = iVar31 + iVar5;
        iVar32 = iVar32 + iVar6;
        iVar29 = iVar29 + iVar7;
        iVar30 = iVar30 + iVar8;
        local_6c = local_6c + iVar9;
        local_68 = local_68 + iVar10;
        param_2 = param_2 + iVar15;
        param_1 = param_1 + iVar25;
        local_64 = local_64 + 1;
      case 2:
        local_30 = (uint)*(byte *)((((int)param_1 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                                   (int)param_2 >> 0x14 & uVar23) + iVar2);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[1]];
        local_4 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]];
        uVar4 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
                (iVar30 >> 0x10);
        if (0x1f < (ushort)uVar4) {
          uVar4 = 0x1f;
        }
        local_18 = local_18 + (local_6c >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        local_4 = local_4 + (local_68 >> 0x10);
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        *local_64 = *(undefined1 *)
                     ((local_4 & 0xffff) +
                     DAT_0081d358 + ((uVar4 & 0xffff) * 0x20 + (local_18 & 0xffff)) * 0x20);
        iVar32 = iVar32 + iVar6;
        iVar29 = iVar29 + iVar7;
        iVar31 = iVar31 + iVar5;
        local_6c = local_6c + iVar9;
        iVar30 = iVar30 + iVar8;
        local_68 = local_68 + iVar10;
        uVar22 = param_2 + iVar15;
        uVar28 = param_1 + iVar25;
        local_64 = local_64 + 1;
        break;
      default:
        goto switchD_00537cd5_default;
      }
      local_30 = (uint)*(byte *)((((int)uVar28 >> 0x14 & uVar33) << (bVar24 & 0x1f) |
                                 (int)uVar22 >> 0x14 & uVar23) + iVar2);
      pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar31 >> 0x10) * 0x20] +
               (iVar30 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      uVar33 = (uint)(byte)(&DAT_00818f58)
                           [(iVar32 >> 0x10) * 0x20 +
                            (uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4)] + (local_6c >> 0x10);
      if (0x1f < (ushort)uVar33) {
        uVar33 = 0x1f;
      }
      uVar4 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
              (local_68 >> 0x10);
      if (0x1f < (ushort)uVar4) {
        uVar4 = 0x1f;
      }
      *local_64 = *(undefined1 *)
                   ((uVar4 & 0xffff) +
                   DAT_0081d358 + ((uVar23 & 0xffff) * 0x20 + (uVar33 & 0xffff)) * 0x20);
    }
  }
switchD_00537cd5_default:
  return;
}


