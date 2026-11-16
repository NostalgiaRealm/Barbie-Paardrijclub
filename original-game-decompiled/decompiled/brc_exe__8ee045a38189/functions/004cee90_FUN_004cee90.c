
/* ==== FUN_004cee90 @ 004cee90 ==== 
 * signature: undefined __thiscall FUN_004cee90(void * this, int param_1, int param_2)
 * body: 004cee90-004cff49
 */

void __thiscall FUN_004cee90(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  byte bVar22;
  uint uVar23;
  undefined1 *puVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  ushort *puVar28;
  undefined1 *puVar29;
  ushort uVar30;
  int iVar31;
  ushort uVar32;
  int iVar33;
  longlong lVar34;
  int local_2c;
  int local_28;
  int local_20;
  
  iVar6 = *(int *)((int)this + 0x18);
  uVar21 = *(uint *)((int)this + 0x1c);
  uVar7 = *(uint *)((int)this + 0x20);
  uVar8 = *(undefined4 *)((int)this + 0x24);
  lVar34 = __ftol();
  iVar27 = (int)lVar34;
  lVar34 = __ftol();
  uVar23 = (int)lVar34 - iVar27;
  if (uVar23 != 0) {
    sVar3 = *(short *)((int)this + 0x2a);
    sVar4 = *(short *)((int)this + 0x28);
    iVar9 = *(int *)((int)this + 0x30);
    sVar5 = *(short *)((int)this + 0x2c);
    iVar10 = *(int *)((int)this + 0x38);
    iVar11 = *(int *)((int)this + 0x34);
    local_20 = *(int *)(param_1 + 0x18);
    puVar29 = (undefined1 *)(*(int *)this + iVar27);
    local_2c = *(int *)(param_1 + 0x1c);
    local_28 = *(int *)(param_1 + 0x20);
    param_1 = *(int *)(param_1 + 0x24);
    iVar14 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar23;
    iVar15 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar23;
    iVar16 = (*(int *)(param_2 + 0x20) - local_28) / (int)uVar23;
    iVar17 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar23;
    puVar28 = (ushort *)(*(int *)((int)this + 0x10) + iVar27 * 2);
    puVar1 = puVar28 + uVar23;
    if (puVar28 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar28) break;
        param_1 = param_1 + iVar17;
        local_20 = local_20 + iVar14;
        local_2c = local_2c + iVar15;
        puVar28 = puVar28 + 1;
        local_28 = local_28 + iVar16;
        uVar23 = uVar23 - 1;
        puVar29 = puVar29 + 1;
      } while (puVar28 != puVar1);
      if (puVar28 != puVar1) {
        iVar15 = iVar15 * 8;
        iVar14 = iVar14 * 8;
        puVar24 = puVar29 + (uVar23 & 0xfffffff8);
        iVar16 = iVar16 * 8;
        bVar22 = (byte)uVar8;
        iVar27 = local_20 / (local_28 >> 9) << 0x12;
        iVar31 = local_2c / (local_28 >> 9) << 0x12;
        while( true ) {
          uVar12 = (ushort)((uint)param_1 >> 0x10);
          if (puVar29 == puVar24) break;
          local_20 = local_20 + iVar14;
          local_2c = local_2c + iVar15;
          local_28 = local_28 + iVar16;
          iVar18 = (local_20 / (local_28 >> 9)) * 0x40000;
          iVar19 = (local_2c / (local_28 >> 9)) * 0x40000;
          iVar20 = iVar18 - iVar27 >> 3;
          iVar25 = iVar19 - iVar31 >> 3;
          if (uVar12 < *puVar28) {
            uVar26 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                     iVar27 >> 0x14 & uVar21) + iVar6);
            pbVar2 = (byte *)(DAT_00825364 + uVar26 * 4);
            uVar13 = (ushort)*pbVar2 + sVar4;
            if (0x1f < uVar13) {
              uVar13 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar26 * 4) + sVar3;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar5;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            *puVar29 = *(undefined1 *)
                        ((uint)*(byte *)((uint)uVar30 + iVar10) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)uVar13 + iVar9) * 0x20 +
                        (uint)*(byte *)((uint)uVar32 + iVar11)) * 0x20);
            *puVar28 = uVar12;
          }
          uVar12 = (ushort)((uint)(param_1 + iVar17) >> 0x10);
          if (uVar12 < puVar28[1]) {
            uVar26 = (uint)*(byte *)(((iVar31 + iVar25 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                     iVar27 + iVar20 >> 0x14 & uVar21) + iVar6);
            pbVar2 = (byte *)(DAT_00825364 + uVar26 * 4);
            uVar13 = (ushort)*pbVar2 + sVar4;
            if (0x1f < uVar13) {
              uVar13 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar26 * 4) + sVar3;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar5;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            puVar29[1] = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar13 + iVar9) * 0x20 +
                          (uint)*(byte *)((uint)uVar32 + iVar11)) * 0x20);
            puVar28[1] = uVar12;
          }
          iVar33 = iVar27 + iVar20 + iVar20;
          iVar27 = param_1 + iVar17 + iVar17;
          iVar31 = iVar31 + iVar25 + iVar25;
          uVar12 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar12 < puVar28[2]) {
            uVar26 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                     iVar33 >> 0x14 & uVar21) + iVar6);
            pbVar2 = (byte *)(DAT_00825364 + uVar26 * 4);
            uVar13 = (ushort)*pbVar2 + sVar4;
            if (0x1f < uVar13) {
              uVar13 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar26 * 4) + sVar3;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar5;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            puVar29[2] = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar13 + iVar9) * 0x20 +
                          (uint)*(byte *)((uint)uVar32 + iVar11)) * 0x20);
            puVar28[2] = uVar12;
          }
          iVar33 = iVar33 + iVar20;
          iVar27 = iVar27 + iVar17;
          iVar31 = iVar31 + iVar25;
          uVar12 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar12 < puVar28[3]) {
            uVar26 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                     iVar33 >> 0x14 & uVar21) + iVar6);
            pbVar2 = (byte *)(DAT_00825364 + uVar26 * 4);
            uVar13 = (ushort)*pbVar2 + sVar4;
            if (0x1f < uVar13) {
              uVar13 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar26 * 4) + sVar3;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar5;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            puVar29[3] = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar13 + iVar9) * 0x20 +
                          (uint)*(byte *)((uint)uVar32 + iVar11)) * 0x20);
            puVar28[3] = uVar12;
          }
          iVar33 = iVar33 + iVar20;
          iVar27 = iVar27 + iVar17;
          iVar31 = iVar31 + iVar25;
          uVar12 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar12 < puVar28[4]) {
            uVar26 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                     iVar33 >> 0x14 & uVar21) + iVar6);
            pbVar2 = (byte *)(DAT_00825364 + uVar26 * 4);
            uVar13 = (ushort)*pbVar2 + sVar4;
            if (0x1f < uVar13) {
              uVar13 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar26 * 4) + sVar3;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar5;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            puVar29[4] = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar13 + iVar9) * 0x20 +
                          (uint)*(byte *)((uint)uVar32 + iVar11)) * 0x20);
            puVar28[4] = uVar12;
          }
          iVar33 = iVar33 + iVar20;
          iVar27 = iVar27 + iVar17;
          iVar31 = iVar31 + iVar25;
          uVar12 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar12 < puVar28[5]) {
            uVar26 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                     iVar33 >> 0x14 & uVar21) + iVar6);
            pbVar2 = (byte *)(DAT_00825364 + uVar26 * 4);
            uVar13 = (ushort)*pbVar2 + sVar4;
            if (0x1f < uVar13) {
              uVar13 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar26 * 4) + sVar3;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar5;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            puVar29[5] = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar32 + iVar11) +
                          (uint)*(byte *)((uint)uVar13 + iVar9) * 0x20) * 0x20);
            puVar28[5] = uVar12;
          }
          iVar33 = iVar33 + iVar20;
          iVar27 = iVar27 + iVar17;
          iVar31 = iVar31 + iVar25;
          uVar12 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar12 < puVar28[6]) {
            uVar26 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                     iVar33 >> 0x14 & uVar21) + iVar6);
            pbVar2 = (byte *)(DAT_00825364 + uVar26 * 4);
            uVar13 = (ushort)*pbVar2 + sVar4;
            if (0x1f < uVar13) {
              uVar13 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar26 * 4) + sVar3;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar5;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            puVar29[6] = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar32 + iVar11) +
                          (uint)*(byte *)((uint)uVar13 + iVar9) * 0x20) * 0x20);
            puVar28[6] = uVar12;
          }
          iVar27 = iVar27 + iVar17;
          uVar12 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar12 < puVar28[7]) {
            uVar26 = (uint)*(byte *)(((iVar31 + iVar25 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                     iVar33 + iVar20 >> 0x14 & uVar21) + iVar6);
            uVar13 = (ushort)*(byte *)(DAT_00825364 + uVar26 * 4) + sVar4;
            if (0x1f < uVar13) {
              uVar13 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar26 * 4) + sVar3;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar30 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar26 * 4) + sVar5;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            puVar29[7] = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar32 + iVar11) +
                          (uint)*(byte *)((uint)uVar13 + iVar9) * 0x20) * 0x20);
            puVar28[7] = uVar12;
          }
          param_1 = iVar27 + iVar17;
          puVar29 = puVar29 + 8;
          puVar28 = puVar28 + 8;
          iVar27 = iVar18;
          iVar31 = iVar19;
        }
        uVar23 = uVar23 & 7;
        if (uVar23 != 0) {
          iVar16 = (int)(local_28 + (iVar16 >> 3) * uVar23) >> 9;
          iVar14 = (((int)((iVar14 >> 3) * uVar23 + local_20) / iVar16) * 0x40000 - iVar27) /
                   (int)uVar23;
          iVar16 = (((int)((iVar15 >> 3) * uVar23 + local_2c) / iVar16) * 0x40000 - iVar31) /
                   (int)uVar23;
          switch(uVar23) {
          case 7:
            if (uVar12 < *puVar28) {
              uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar27 >> 0x14 & uVar21) + iVar6);
              uVar13 = (ushort)*(byte *)(DAT_00825364 + uVar23 * 4) + sVar4;
              if (0x1f < uVar13) {
                uVar13 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar3;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar30 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar23 * 4) + sVar5;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar32 + iVar11) +
                          (uint)*(byte *)((uint)uVar13 + iVar9) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
            param_1 = param_1 + iVar17;
            puVar28 = puVar28 + 1;
            puVar29 = puVar29 + 1;
            iVar27 = iVar14 + iVar27;
            iVar31 = iVar16 + iVar31;
          case 6:
            uVar12 = (ushort)((uint)param_1 >> 0x10);
            if (uVar12 < *puVar28) {
              uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar27 >> 0x14 & uVar21) + iVar6);
              pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
              uVar13 = (ushort)*pbVar2 + sVar4;
              if (0x1f < uVar13) {
                uVar13 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar3;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar30 = (ushort)pbVar2[2] + sVar5;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar32 + iVar11) +
                          (uint)*(byte *)((uint)uVar13 + iVar9) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
            param_1 = param_1 + iVar17;
            iVar27 = iVar27 + iVar14;
            puVar28 = puVar28 + 1;
            iVar31 = iVar31 + iVar16;
            puVar29 = puVar29 + 1;
          case 5:
            uVar12 = (ushort)((uint)param_1 >> 0x10);
            if (uVar12 < *puVar28) {
              uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar27 >> 0x14 & uVar21) + iVar6);
              pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
              uVar13 = (ushort)*pbVar2 + sVar4;
              if (0x1f < uVar13) {
                uVar13 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar3;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar30 = (ushort)pbVar2[2] + sVar5;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar32 + iVar11) +
                          (uint)*(byte *)((uint)uVar13 + iVar9) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
            param_1 = param_1 + iVar17;
            iVar27 = iVar27 + iVar14;
            puVar28 = puVar28 + 1;
            iVar31 = iVar31 + iVar16;
            puVar29 = puVar29 + 1;
          case 4:
            uVar12 = (ushort)((uint)param_1 >> 0x10);
            if (uVar12 < *puVar28) {
              uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar27 >> 0x14 & uVar21) + iVar6);
              pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
              uVar13 = (ushort)*pbVar2 + sVar4;
              if (0x1f < uVar13) {
                uVar13 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar3;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar30 = (ushort)pbVar2[2] + sVar5;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar32 + iVar11) +
                          (uint)*(byte *)((uint)uVar13 + iVar9) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
            param_1 = param_1 + iVar17;
            iVar27 = iVar27 + iVar14;
            puVar28 = puVar28 + 1;
            iVar31 = iVar31 + iVar16;
            puVar29 = puVar29 + 1;
          case 3:
            uVar12 = (ushort)((uint)param_1 >> 0x10);
            if (uVar12 < *puVar28) {
              uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar27 >> 0x14 & uVar21) + iVar6);
              pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
              uVar13 = (ushort)*pbVar2 + sVar4;
              if (0x1f < uVar13) {
                uVar13 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar3;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar30 = (ushort)pbVar2[2] + sVar5;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar32 + iVar11) +
                          (uint)*(byte *)((uint)uVar13 + iVar9) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
            param_1 = param_1 + iVar17;
            iVar27 = iVar27 + iVar14;
            puVar28 = puVar28 + 1;
            iVar31 = iVar31 + iVar16;
            puVar29 = puVar29 + 1;
          case 2:
            uVar12 = (ushort)((uint)param_1 >> 0x10);
            if (uVar12 < *puVar28) {
              uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar27 >> 0x14 & uVar21) + iVar6);
              pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
              uVar13 = (ushort)*pbVar2 + sVar4;
              if (0x1f < uVar13) {
                uVar13 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar3;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar30 = (ushort)pbVar2[2] + sVar5;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar32 + iVar11) +
                          (uint)*(byte *)((uint)uVar13 + iVar9) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
            param_1 = param_1 + iVar17;
            puVar28 = puVar28 + 1;
            iVar27 = iVar27 + iVar14;
            iVar31 = iVar31 + iVar16;
            puVar29 = puVar29 + 1;
          case 1:
            uVar12 = (ushort)((uint)param_1 >> 0x10);
            if (uVar12 < *puVar28) {
              uVar21 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar27 >> 0x14 & uVar21) + iVar6);
              uVar13 = (ushort)*(byte *)(DAT_00825364 + uVar21 * 4) + sVar4;
              if (0x1f < uVar13) {
                uVar13 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar21 * 4) + sVar3;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar30 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar21 * 4) + sVar5;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)uVar30 + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar32 + iVar11) +
                          (uint)*(byte *)((uint)uVar13 + iVar9) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
          }
        }
      }
    }
  }
  return;
}


