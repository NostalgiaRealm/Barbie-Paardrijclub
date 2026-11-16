
/* ==== FUN_00574430 @ 00574430 ==== 
 * signature: undefined __thiscall FUN_00574430(void * this, int param_1, int param_2)
 * body: 00574430-0057607e
 */

void __thiscall FUN_00574430(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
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
  int iVar22;
  uint uVar23;
  byte bVar24;
  byte *pbVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  longlong lVar35;
  longlong lVar36;
  byte *local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  uint local_68;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_18;
  
  uVar23 = *(uint *)((int)this + 0x14);
  iVar5 = *(int *)((int)this + 0x10);
  uVar30 = *(uint *)((int)this + 0x18);
  uVar6 = *(undefined4 *)((int)this + 0x1c);
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar7 = (int)lVar36 - (int)lVar35;
  if (uVar7 != 0) {
    bVar3 = *(byte *)((int)this + 0xc);
    iVar33 = *(int *)(param_1 + 0x24);
    iVar34 = *(int *)(param_1 + 0x28);
    iVar32 = *(int *)(param_1 + 0x2c);
    iVar31 = *(int *)(param_1 + 0x30);
    local_78 = *(int *)(param_1 + 0x34);
    local_74 = *(int *)(param_1 + 0x38);
    iVar8 = (*(int *)(param_2 + 0x24) - iVar33) / (int)uVar7;
    iVar9 = (*(int *)(param_2 + 0x28) - iVar34) / (int)uVar7;
    iVar10 = (*(int *)(param_2 + 0x2c) - iVar32) / (int)uVar7;
    iVar11 = (*(int *)(param_2 + 0x30) - iVar31) / (int)uVar7;
    iVar12 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar7;
    iVar13 = (*(int *)(param_2 + 0x38) - local_74) / (int)uVar7;
    local_7c = (byte *)(*(int *)this + (int)lVar35);
    iVar17 = *(int *)(param_1 + 0x18);
    iVar26 = *(int *)(param_1 + 0x1c);
    iVar27 = *(int *)(param_1 + 0x20);
    iVar14 = ((*(int *)(param_2 + 0x18) - iVar17) / (int)uVar7) * 8;
    iVar15 = ((*(int *)(param_2 + 0x1c) - iVar26) / (int)uVar7) * 8;
    pbVar25 = local_7c + (uVar7 & 0xfffffff8);
    iVar16 = ((*(int *)(param_2 + 0x20) - iVar27) / (int)uVar7) * 8;
    bVar24 = (byte)uVar6;
    local_70 = iVar17 / (iVar27 >> 9) << 0x12;
    local_6c = iVar26 / (iVar27 >> 9) << 0x12;
    while( true ) {
      if (local_7c == pbVar25) break;
      iVar17 = iVar17 + iVar14;
      iVar26 = iVar26 + iVar15;
      iVar27 = iVar27 + iVar16;
      iVar18 = (iVar17 / (iVar27 >> 9)) * 0x40000;
      iVar19 = (iVar26 / (iVar27 >> 9)) * 0x40000;
      iVar20 = iVar18 - local_70 >> 3;
      iVar21 = iVar19 - local_6c >> 3;
      bVar4 = *(byte *)(((local_6c >> 0x14 & uVar30) << (bVar24 & 0x1f) | local_70 >> 0x14 & uVar23)
                       + iVar5);
      local_68 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)*local_7c * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
        local_2c = (uint)(byte)(&DAT_00818f58)
                               [(iVar34 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
        uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar28) {
          uVar28 = 0x1f;
        }
        local_2c = local_2c + (local_78 >> 0x10);
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_18 = local_18 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        *local_7c = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                             DAT_0081d358 +
                             (((int)((uint)*pbVar1 + (uVar28 & 0xffff)) >> 1) * 0x20 +
                             ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      }
      bVar4 = *(byte *)(((local_6c + iVar21 >> 0x14 & uVar30) << (bVar24 & 0x1f) |
                        local_70 + iVar20 >> 0x14 & uVar23) + iVar5);
      local_68 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)local_7c[1] * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
        local_2c = (uint)(byte)(&DAT_00818f58)[(iVar34 + iVar9 >> 0x10) * 0x20 + (uint)pbVar2[1]];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 + iVar10 >> 0x10) * 0x20 + (uint)pbVar2[2]];
        uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 + iVar8 >> 0x10) * 0x20] +
                 (iVar31 + iVar11 >> 0x10);
        if (0x1f < (ushort)uVar28) {
          uVar28 = 0x1f;
        }
        local_2c = local_2c + (local_78 + iVar12 >> 0x10);
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_18 = local_18 + (local_74 + iVar13 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        local_7c[1] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                               DAT_0081d358 +
                               (((int)((uint)*pbVar1 + (uVar28 & 0xffff)) >> 1) * 0x20 +
                               ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      }
      iVar34 = iVar34 + iVar9 + iVar9;
      iVar32 = iVar32 + iVar10 + iVar10;
      iVar33 = iVar33 + iVar8 + iVar8;
      local_78 = local_78 + iVar12 + iVar12;
      iVar31 = iVar31 + iVar11 + iVar11;
      local_74 = local_74 + iVar13 + iVar13;
      iVar22 = local_70 + iVar20 + iVar20;
      iVar29 = local_6c + iVar21 + iVar21;
      bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar30) << (bVar24 & 0x1f) | iVar22 >> 0x14 & uVar23) +
                       iVar5);
      local_68 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)local_7c[2] * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
        local_2c = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar2[1]];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
        uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar28) {
          uVar28 = 0x1f;
        }
        local_2c = local_2c + (local_78 >> 0x10);
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_18 = local_18 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        local_7c[2] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                               DAT_0081d358 +
                               (((int)((uint)*pbVar1 + (uVar28 & 0xffff)) >> 1) * 0x20 +
                               ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      }
      iVar34 = iVar34 + iVar9;
      iVar32 = iVar32 + iVar10;
      iVar33 = iVar33 + iVar8;
      local_78 = local_78 + iVar12;
      iVar31 = iVar31 + iVar11;
      local_74 = local_74 + iVar13;
      iVar22 = iVar22 + iVar20;
      iVar29 = iVar29 + iVar21;
      bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar30) << (bVar24 & 0x1f) | iVar22 >> 0x14 & uVar23) +
                       iVar5);
      local_68 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)local_7c[3] * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
        local_2c = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar2[1]];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
        uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar28) {
          uVar28 = 0x1f;
        }
        local_2c = local_2c + (local_78 >> 0x10);
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_18 = local_18 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        local_7c[3] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                               DAT_0081d358 +
                               (((int)((uint)*pbVar1 + (uVar28 & 0xffff)) >> 1) * 0x20 +
                               ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      }
      iVar34 = iVar34 + iVar9;
      iVar32 = iVar32 + iVar10;
      iVar33 = iVar33 + iVar8;
      local_78 = local_78 + iVar12;
      iVar31 = iVar31 + iVar11;
      local_74 = local_74 + iVar13;
      iVar22 = iVar22 + iVar20;
      iVar29 = iVar29 + iVar21;
      bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar30) << (bVar24 & 0x1f) | iVar22 >> 0x14 & uVar23) +
                       iVar5);
      local_68 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)local_7c[4] * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
        local_2c = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar2[1]];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
        uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar28) {
          uVar28 = 0x1f;
        }
        local_2c = local_2c + (local_78 >> 0x10);
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_18 = local_18 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        local_7c[4] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                               DAT_0081d358 +
                               (((int)((uVar28 & 0xffff) + (uint)*pbVar1) >> 1) * 0x20 +
                               ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      }
      iVar34 = iVar34 + iVar9;
      iVar32 = iVar32 + iVar10;
      iVar33 = iVar33 + iVar8;
      local_78 = local_78 + iVar12;
      iVar31 = iVar31 + iVar11;
      local_74 = local_74 + iVar13;
      iVar22 = iVar22 + iVar20;
      iVar29 = iVar29 + iVar21;
      bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar30) << (bVar24 & 0x1f) | iVar22 >> 0x14 & uVar23) +
                       iVar5);
      local_68 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)local_7c[5] * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
        local_2c = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar2[1]];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
        uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar28) {
          uVar28 = 0x1f;
        }
        local_2c = local_2c + (local_78 >> 0x10);
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_18 = local_18 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        local_7c[5] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                               DAT_0081d358 +
                               (((int)((uVar28 & 0xffff) + (uint)*pbVar1) >> 1) * 0x20 +
                               ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      }
      iVar34 = iVar34 + iVar9;
      iVar32 = iVar32 + iVar10;
      iVar33 = iVar33 + iVar8;
      local_78 = local_78 + iVar12;
      iVar31 = iVar31 + iVar11;
      local_74 = local_74 + iVar13;
      iVar22 = iVar22 + iVar20;
      iVar29 = iVar29 + iVar21;
      bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar30) << (bVar24 & 0x1f) | iVar22 >> 0x14 & uVar23) +
                       iVar5);
      local_68 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)local_7c[6] * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
        local_2c = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + (uint)pbVar2[1]];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
        uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar28) {
          uVar28 = 0x1f;
        }
        local_2c = local_2c + (local_78 >> 0x10);
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_18 = local_18 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        local_7c[6] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                               DAT_0081d358 +
                               (((int)((uVar28 & 0xffff) + (uint)*pbVar1) >> 1) * 0x20 +
                               ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      }
      iVar34 = iVar34 + iVar9;
      iVar32 = iVar32 + iVar10;
      iVar33 = iVar33 + iVar8;
      local_78 = local_78 + iVar12;
      iVar31 = iVar31 + iVar11;
      local_74 = local_74 + iVar13;
      bVar4 = *(byte *)(((iVar21 + iVar29 >> 0x14 & uVar30) << (bVar24 & 0x1f) |
                        iVar20 + iVar22 >> 0x14 & uVar23) + iVar5);
      local_68 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)local_7c[7] * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
        local_2c = (uint)(byte)(&DAT_00818f58)
                               [(iVar34 >> 0x10) * 0x20 +
                                (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar2[2]];
        uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar28) {
          uVar28 = 0x1f;
        }
        local_2c = local_2c + (local_78 >> 0x10);
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_18 = local_18 + (local_74 >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        local_7c[7] = *(byte *)(((int)((uint)pbVar1[2] + (local_18 & 0xffff)) >> 1) +
                               DAT_0081d358 +
                               (((int)((uVar28 & 0xffff) + (uint)*pbVar1) >> 1) * 0x20 +
                               ((int)((uint)pbVar1[1] + (local_2c & 0xffff)) >> 1)) * 0x20);
      }
      iVar34 = iVar34 + iVar9;
      iVar32 = iVar32 + iVar10;
      iVar33 = iVar33 + iVar8;
      local_78 = local_78 + iVar12;
      iVar31 = iVar31 + iVar11;
      local_74 = local_74 + iVar13;
      local_7c = local_7c + 8;
      local_70 = iVar18;
      local_6c = iVar19;
    }
    uVar7 = uVar7 & 7;
    if (uVar7 != 0) {
      iVar27 = (int)(iVar27 + (iVar16 >> 3) * uVar7) >> 9;
      iVar17 = (((int)((iVar14 >> 3) * uVar7 + iVar17) / iVar27) * 0x40000 - local_70) / (int)uVar7;
      iVar26 = (((int)((iVar15 >> 3) * uVar7 + iVar26) / iVar27) * 0x40000 - local_6c) / (int)uVar7;
      switch(uVar7) {
      case 1:
        break;
      case 7:
        bVar4 = *(byte *)(((local_6c >> 0x14 & uVar30) << (bVar24 & 0x1f) |
                          local_70 >> 0x14 & uVar23) + iVar5);
        local_68 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*local_7c * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
          local_28 = (uint)(byte)(&DAT_00818f58)
                                 [(iVar34 >> 0x10) * 0x20 +
                                  (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
          local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
          uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
                  (iVar31 >> 0x10);
          if (0x1f < (ushort)uVar7) {
            uVar7 = 0x1f;
          }
          local_28 = local_28 + (local_78 >> 0x10);
          if (0x1f < (ushort)local_28) {
            local_28 = 0x1f;
          }
          local_18 = local_18 + (local_74 >> 0x10);
          if (0x1f < (ushort)local_18) {
            local_18 = 0x1f;
          }
          *local_7c = *(byte *)(((int)((uint)pbVar25[2] + (local_18 & 0xffff)) >> 1) +
                               DAT_0081d358 +
                               (((int)((uVar7 & 0xffff) + (uint)*pbVar25) >> 1) * 0x20 +
                               ((int)((uint)pbVar25[1] + (local_28 & 0xffff)) >> 1)) * 0x20);
        }
        iVar34 = iVar34 + iVar9;
        iVar32 = iVar32 + iVar10;
        iVar33 = iVar33 + iVar8;
        local_78 = local_78 + iVar12;
        iVar31 = iVar31 + iVar11;
        local_74 = local_74 + iVar13;
        local_70 = iVar17 + local_70;
        local_6c = iVar26 + local_6c;
        local_7c = local_7c + 1;
      case 6:
        bVar4 = *(byte *)(((local_6c >> 0x14 & uVar30) << (bVar24 & 0x1f) |
                          local_70 >> 0x14 & uVar23) + iVar5);
        local_68 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*local_7c * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
          local_24 = (uint)(byte)(&DAT_00818f58)
                                 [(iVar34 >> 0x10) * 0x20 +
                                  (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
          local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
          uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
                  (iVar31 >> 0x10);
          if (0x1f < (ushort)uVar7) {
            uVar7 = 0x1f;
          }
          local_24 = local_24 + (local_78 >> 0x10);
          if (0x1f < (ushort)local_24) {
            local_24 = 0x1f;
          }
          local_18 = local_18 + (local_74 >> 0x10);
          if (0x1f < (ushort)local_18) {
            local_18 = 0x1f;
          }
          *local_7c = *(byte *)(((int)((uint)pbVar25[2] + (local_18 & 0xffff)) >> 1) +
                               DAT_0081d358 +
                               (((int)((uVar7 & 0xffff) + (uint)*pbVar25) >> 1) * 0x20 +
                               ((int)((uint)pbVar25[1] + (local_24 & 0xffff)) >> 1)) * 0x20);
        }
        iVar34 = iVar34 + iVar9;
        iVar32 = iVar32 + iVar10;
        iVar33 = iVar33 + iVar8;
        local_78 = local_78 + iVar12;
        iVar31 = iVar31 + iVar11;
        local_74 = local_74 + iVar13;
        local_70 = local_70 + iVar17;
        local_6c = local_6c + iVar26;
        local_7c = local_7c + 1;
      case 5:
        bVar4 = *(byte *)(((local_6c >> 0x14 & uVar30) << (bVar24 & 0x1f) |
                          local_70 >> 0x14 & uVar23) + iVar5);
        local_68 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*local_7c * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
          local_24 = (uint)(byte)(&DAT_00818f58)
                                 [(iVar34 >> 0x10) * 0x20 +
                                  (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
          local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
          uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
                  (iVar31 >> 0x10);
          if (0x1f < (ushort)uVar7) {
            uVar7 = 0x1f;
          }
          local_24 = local_24 + (local_78 >> 0x10);
          if (0x1f < (ushort)local_24) {
            local_24 = 0x1f;
          }
          local_18 = local_18 + (local_74 >> 0x10);
          if (0x1f < (ushort)local_18) {
            local_18 = 0x1f;
          }
          *local_7c = *(byte *)(((int)((uint)pbVar25[2] + (local_18 & 0xffff)) >> 1) +
                               DAT_0081d358 +
                               (((int)((uVar7 & 0xffff) + (uint)*pbVar25) >> 1) * 0x20 +
                               ((int)((uint)pbVar25[1] + (local_24 & 0xffff)) >> 1)) * 0x20);
        }
        iVar34 = iVar34 + iVar9;
        iVar32 = iVar32 + iVar10;
        iVar33 = iVar33 + iVar8;
        local_78 = local_78 + iVar12;
        iVar31 = iVar31 + iVar11;
        local_74 = local_74 + iVar13;
        local_70 = local_70 + iVar17;
        local_6c = local_6c + iVar26;
        local_7c = local_7c + 1;
      case 4:
        bVar4 = *(byte *)(((local_6c >> 0x14 & uVar30) << (bVar24 & 0x1f) |
                          local_70 >> 0x14 & uVar23) + iVar5);
        local_68 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*local_7c * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
          local_24 = (uint)(byte)(&DAT_00818f58)
                                 [(iVar34 >> 0x10) * 0x20 +
                                  (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
          local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
          uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
                  (iVar31 >> 0x10);
          if (0x1f < (ushort)uVar7) {
            uVar7 = 0x1f;
          }
          local_24 = local_24 + (local_78 >> 0x10);
          if (0x1f < (ushort)local_24) {
            local_24 = 0x1f;
          }
          local_18 = local_18 + (local_74 >> 0x10);
          if (0x1f < (ushort)local_18) {
            local_18 = 0x1f;
          }
          *local_7c = *(byte *)(((int)((uint)pbVar25[2] + (local_18 & 0xffff)) >> 1) +
                               DAT_0081d358 +
                               (((int)((uVar7 & 0xffff) + (uint)*pbVar25) >> 1) * 0x20 +
                               ((int)((uint)pbVar25[1] + (local_24 & 0xffff)) >> 1)) * 0x20);
        }
        iVar34 = iVar34 + iVar9;
        iVar32 = iVar32 + iVar10;
        iVar33 = iVar33 + iVar8;
        local_78 = local_78 + iVar12;
        iVar31 = iVar31 + iVar11;
        local_74 = local_74 + iVar13;
        local_70 = local_70 + iVar17;
        local_6c = local_6c + iVar26;
        local_7c = local_7c + 1;
      case 3:
        bVar4 = *(byte *)(((local_6c >> 0x14 & uVar30) << (bVar24 & 0x1f) |
                          local_70 >> 0x14 & uVar23) + iVar5);
        local_68 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*local_7c * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
          local_24 = (uint)(byte)(&DAT_00818f58)
                                 [(iVar34 >> 0x10) * 0x20 +
                                  (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
          local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
          uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
                  (iVar31 >> 0x10);
          if (0x1f < (ushort)uVar7) {
            uVar7 = 0x1f;
          }
          local_24 = local_24 + (local_78 >> 0x10);
          if (0x1f < (ushort)local_24) {
            local_24 = 0x1f;
          }
          local_18 = local_18 + (local_74 >> 0x10);
          if (0x1f < (ushort)local_18) {
            local_18 = 0x1f;
          }
          *local_7c = *(byte *)(((int)((uint)pbVar25[2] + (local_18 & 0xffff)) >> 1) +
                               DAT_0081d358 +
                               (((int)((uVar7 & 0xffff) + (uint)*pbVar25) >> 1) * 0x20 +
                               ((int)((uint)pbVar25[1] + (local_24 & 0xffff)) >> 1)) * 0x20);
        }
        iVar34 = iVar34 + iVar9;
        iVar32 = iVar32 + iVar10;
        iVar33 = iVar33 + iVar8;
        local_78 = local_78 + iVar12;
        iVar31 = iVar31 + iVar11;
        local_74 = local_74 + iVar13;
        local_70 = local_70 + iVar17;
        local_6c = local_6c + iVar26;
        local_7c = local_7c + 1;
      case 2:
        bVar4 = *(byte *)(((local_6c >> 0x14 & uVar30) << (bVar24 & 0x1f) |
                          local_70 >> 0x14 & uVar23) + iVar5);
        local_68 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*local_7c * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
          local_24 = (uint)(byte)(&DAT_00818f58)
                                 [(iVar34 >> 0x10) * 0x20 +
                                  (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
          local_18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]];
          uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
                  (iVar31 >> 0x10);
          if (0x1f < (ushort)uVar7) {
            uVar7 = 0x1f;
          }
          local_24 = local_24 + (local_78 >> 0x10);
          if (0x1f < (ushort)local_24) {
            local_24 = 0x1f;
          }
          local_18 = local_18 + (local_74 >> 0x10);
          if (0x1f < (ushort)local_18) {
            local_18 = 0x1f;
          }
          *local_7c = *(byte *)(((int)((uint)pbVar25[2] + (local_18 & 0xffff)) >> 1) +
                               DAT_0081d358 +
                               (((int)((uVar7 & 0xffff) + (uint)*pbVar25) >> 1) * 0x20 +
                               ((int)((uint)pbVar25[1] + (local_24 & 0xffff)) >> 1)) * 0x20);
        }
        iVar34 = iVar34 + iVar9;
        iVar32 = iVar32 + iVar10;
        iVar33 = iVar33 + iVar8;
        local_78 = local_78 + iVar12;
        iVar31 = iVar31 + iVar11;
        local_74 = local_74 + iVar13;
        local_70 = local_70 + iVar17;
        local_6c = local_6c + iVar26;
        local_7c = local_7c + 1;
        break;
      default:
        goto switchD_00575498_default;
      }
      bVar24 = *(byte *)(((local_6c >> 0x14 & uVar30) << (bVar24 & 0x1f) | local_70 >> 0x14 & uVar23
                         ) + iVar5);
      local_68 = (uint)bVar24;
      if (bVar24 != bVar3) {
        pbVar25 = (byte *)(DAT_00825364 + (uint)*local_7c * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
        uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar1 + (iVar33 >> 0x10) * 0x20] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)uVar23) {
          uVar23 = 0x1f;
        }
        uVar30 = (uint)(byte)(&DAT_00818f58)
                             [(iVar34 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)] + (local_78 >> 0x10)
        ;
        if (0x1f < (ushort)uVar30) {
          uVar30 = 0x1f;
        }
        uVar7 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)pbVar1[2]] +
                (local_74 >> 0x10);
        if (0x1f < (ushort)uVar7) {
          uVar7 = 0x1f;
        }
        *local_7c = *(byte *)(((int)((uint)pbVar25[2] + (uVar7 & 0xffff)) >> 1) +
                             DAT_0081d358 +
                             (((int)((uVar23 & 0xffff) + (uint)*pbVar25) >> 1) * 0x20 +
                             ((int)((uint)pbVar25[1] + (uVar30 & 0xffff)) >> 1)) * 0x20);
      }
    }
  }
switchD_00575498_default:
  return;
}


