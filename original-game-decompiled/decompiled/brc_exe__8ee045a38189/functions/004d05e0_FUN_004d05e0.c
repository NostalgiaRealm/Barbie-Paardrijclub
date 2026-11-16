
/* ==== FUN_004d05e0 @ 004d05e0 ==== 
 * signature: undefined __thiscall FUN_004d05e0(void * this, int param_1, int param_2)
 * body: 004d05e0-004d1466
 */

void __thiscall FUN_004d05e0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  undefined1 *puVar29;
  int iVar30;
  ushort *puVar31;
  longlong lVar32;
  int local_64;
  int local_2c;
  int local_20;
  
  iVar3 = *(int *)((int)this + 0x18);
  uVar4 = *(uint *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar32 = __ftol();
  iVar30 = (int)lVar32;
  lVar32 = __ftol();
  uVar27 = (int)lVar32 - iVar30;
  if (uVar27 != 0) {
    iVar7 = *(int *)((int)this + 0x2c);
    iVar8 = *(int *)((int)this + 0x28);
    iVar9 = *(int *)((int)this + 0x38);
    puVar29 = (undefined1 *)(iVar30 + *(int *)this);
    local_2c = *(int *)(param_1 + 0x1c);
    iVar10 = *(int *)((int)this + 0x34);
    local_20 = *(int *)(param_1 + 0x18);
    iVar11 = *(int *)((int)this + 0x30);
    iVar14 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar27;
    iVar12 = *(int *)((int)this + 0x3c);
    iVar24 = *(int *)(param_1 + 0x20);
    param_1 = *(int *)(param_1 + 0x24);
    iVar15 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar27;
    iVar16 = (*(int *)(param_2 + 0x20) - iVar24) / (int)uVar27;
    iVar17 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar27;
    puVar31 = (ushort *)(*(int *)((int)this + 0x10) + iVar30 * 2);
    puVar1 = puVar31 + uVar27;
    if (puVar31 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar31) break;
        puVar31 = puVar31 + 1;
        param_1 = param_1 + iVar17;
        local_20 = local_20 + iVar14;
        local_2c = local_2c + iVar15;
        iVar24 = iVar24 + iVar16;
        uVar27 = uVar27 - 1;
        puVar29 = puVar29 + 1;
      } while (puVar31 != puVar1);
      if (puVar31 != puVar1) {
        iVar16 = iVar16 * 8;
        puVar18 = puVar29 + (uVar27 & 0xfffffff8);
        iVar14 = iVar14 * 8;
        iVar15 = iVar15 * 8;
        bVar23 = (byte)uVar6;
        local_64 = local_20 / (iVar24 >> 9) << 0x12;
        iVar30 = local_2c / (iVar24 >> 9) << 0x12;
        while( true ) {
          uVar13 = (ushort)((uint)param_1 >> 0x10);
          if (puVar29 == puVar18) break;
          local_20 = local_20 + iVar14;
          local_2c = local_2c + iVar15;
          iVar24 = iVar24 + iVar16;
          iVar19 = (local_20 / (iVar24 >> 9)) * 0x40000;
          iVar25 = iVar19 - local_64 >> 3;
          iVar20 = (local_2c / (iVar24 >> 9)) * 0x40000;
          iVar21 = iVar20 - iVar30 >> 3;
          if (uVar13 < *puVar31) {
            uVar26 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                     local_64 >> 0x14 & uVar4) + iVar3);
            iVar22 = DAT_00825364 + uVar26 * 4;
            *puVar29 = *(undefined1 *)
                        ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar22 + 2) + iVar11) +
                                        iVar12) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar26 * 4)
                                                        + iVar8) + iVar10) * 0x20 +
                        (uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar22 + 1) + iVar7) + iVar9
                                       )) * 0x20);
            *puVar31 = uVar13;
          }
          uVar13 = (ushort)((uint)(param_1 + iVar17) >> 0x10);
          if (uVar13 < puVar31[1]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar30 + iVar21 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                             local_64 + iVar25 >> 0x14 & uVar4) + iVar3) * 4);
            puVar29[1] = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20 +
                          (uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9)) * 0x20)
            ;
            puVar31[1] = uVar13;
          }
          iVar28 = local_64 + iVar25 + iVar25;
          iVar22 = param_1 + iVar17 + iVar17;
          iVar30 = iVar30 + iVar21 + iVar21;
          uVar13 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar13 < puVar31[2]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar30 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                             iVar28 >> 0x14 & uVar4) + iVar3) * 4);
            puVar29[2] = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20 +
                          (uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9)) * 0x20)
            ;
            puVar31[2] = uVar13;
          }
          iVar28 = iVar28 + iVar25;
          iVar22 = iVar22 + iVar17;
          iVar30 = iVar30 + iVar21;
          uVar13 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar13 < puVar31[3]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar30 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                             iVar28 >> 0x14 & uVar4) + iVar3) * 4);
            puVar29[3] = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20 +
                          (uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9)) * 0x20)
            ;
            puVar31[3] = uVar13;
          }
          iVar28 = iVar28 + iVar25;
          iVar22 = iVar22 + iVar17;
          iVar30 = iVar30 + iVar21;
          uVar13 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar13 < puVar31[4]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar30 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                             iVar28 >> 0x14 & uVar4) + iVar3) * 4);
            puVar29[4] = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20) *
                          0x20);
            puVar31[4] = uVar13;
          }
          iVar28 = iVar28 + iVar25;
          iVar22 = iVar22 + iVar17;
          iVar30 = iVar30 + iVar21;
          uVar13 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar13 < puVar31[5]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar30 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                             iVar28 >> 0x14 & uVar4) + iVar3) * 4);
            puVar29[5] = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20) *
                          0x20);
            puVar31[5] = uVar13;
          }
          iVar28 = iVar28 + iVar25;
          iVar22 = iVar22 + iVar17;
          iVar30 = iVar30 + iVar21;
          uVar13 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar13 < puVar31[6]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar30 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                             iVar28 >> 0x14 & uVar4) + iVar3) * 4);
            puVar29[6] = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20) *
                          0x20);
            puVar31[6] = uVar13;
          }
          iVar22 = iVar22 + iVar17;
          uVar13 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar13 < puVar31[7]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar30 + iVar21 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                             iVar28 + iVar25 >> 0x14 & uVar4) + iVar3) * 4);
            puVar29[7] = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20) *
                          0x20);
            puVar31[7] = uVar13;
          }
          puVar29 = puVar29 + 8;
          param_1 = iVar22 + iVar17;
          puVar31 = puVar31 + 8;
          local_64 = iVar19;
          iVar30 = iVar20;
        }
        uVar27 = uVar27 & 7;
        if (uVar27 != 0) {
          iVar16 = (int)(iVar24 + (iVar16 >> 3) * uVar27) >> 9;
          iVar24 = (((int)((iVar14 >> 3) * uVar27 + local_20) / iVar16) * 0x40000 - local_64) /
                   (int)uVar27;
          iVar14 = (((int)((iVar15 >> 3) * uVar27 + local_2c) / iVar16) * 0x40000 - iVar30) /
                   (int)uVar27;
          switch(uVar27) {
          case 7:
            if (uVar13 < *puVar31) {
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                               local_64 >> 0x14 & uVar4) + iVar3) * 4);
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20) *
                          0x20);
              *puVar31 = uVar13;
            }
            param_1 = param_1 + iVar17;
            local_64 = iVar24 + local_64;
            puVar31 = puVar31 + 1;
            iVar30 = iVar14 + iVar30;
            puVar29 = puVar29 + 1;
          case 6:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar31) {
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                               local_64 >> 0x14 & uVar4) + iVar3) * 4);
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20) *
                          0x20);
              *puVar31 = uVar13;
            }
            param_1 = param_1 + iVar17;
            puVar31 = puVar31 + 1;
            local_64 = local_64 + iVar24;
            iVar30 = iVar30 + iVar14;
            puVar29 = puVar29 + 1;
          case 5:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar31) {
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                               local_64 >> 0x14 & uVar4) + iVar3) * 4);
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20) *
                          0x20);
              *puVar31 = uVar13;
            }
            param_1 = param_1 + iVar17;
            puVar31 = puVar31 + 1;
            local_64 = local_64 + iVar24;
            iVar30 = iVar30 + iVar14;
            puVar29 = puVar29 + 1;
          case 4:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar31) {
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                               local_64 >> 0x14 & uVar4) + iVar3) * 4);
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20) *
                          0x20);
              *puVar31 = uVar13;
            }
            param_1 = param_1 + iVar17;
            puVar31 = puVar31 + 1;
            local_64 = local_64 + iVar24;
            iVar30 = iVar30 + iVar14;
            puVar29 = puVar29 + 1;
          case 3:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar31) {
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                               local_64 >> 0x14 & uVar4) + iVar3) * 4);
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20) *
                          0x20);
              *puVar31 = uVar13;
            }
            param_1 = param_1 + iVar17;
            puVar31 = puVar31 + 1;
            local_64 = local_64 + iVar24;
            iVar30 = iVar30 + iVar14;
            puVar29 = puVar29 + 1;
          case 2:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar31) {
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                               local_64 >> 0x14 & uVar4) + iVar3) * 4);
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20) *
                          0x20);
              *puVar31 = uVar13;
            }
            param_1 = param_1 + iVar17;
            puVar31 = puVar31 + 1;
            local_64 = local_64 + iVar24;
            iVar30 = iVar30 + iVar14;
            puVar29 = puVar29 + 1;
          case 1:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar31) {
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar5) << (bVar23 & 0x1f) |
                                               local_64 >> 0x14 & uVar4) + iVar3) * 4);
              *puVar29 = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar9) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar10) * 0x20) *
                          0x20);
              *puVar31 = uVar13;
            }
          }
        }
      }
    }
  }
  return;
}


