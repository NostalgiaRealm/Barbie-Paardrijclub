
/* ==== FUN_004c8d80 @ 004c8d80 ==== 
 * signature: undefined __thiscall FUN_004c8d80(void * this, int param_1, int param_2)
 * body: 004c8d80-004c9a5c
 */

void __thiscall FUN_004c8d80(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined1 *puVar26;
  ushort *puVar27;
  int iVar28;
  longlong lVar29;
  int local_58;
  int local_2c;
  int local_20;
  
  iVar3 = *(int *)((int)this + 0x18);
  uVar19 = *(uint *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar29 = __ftol();
  iVar28 = (int)lVar29;
  lVar29 = __ftol();
  uVar24 = (int)lVar29 - iVar28;
  if (uVar24 != 0) {
    iVar6 = *(int *)((int)this + 0x2c);
    iVar7 = *(int *)((int)this + 0x28);
    puVar26 = (undefined1 *)(iVar28 + *(int *)this);
    local_2c = *(int *)(param_1 + 0x1c);
    local_20 = *(int *)(param_1 + 0x18);
    iVar8 = *(int *)((int)this + 0x30);
    iVar10 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar24;
    iVar21 = *(int *)(param_1 + 0x20);
    param_1 = *(int *)(param_1 + 0x24);
    iVar11 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar24;
    iVar12 = (*(int *)(param_2 + 0x20) - iVar21) / (int)uVar24;
    iVar13 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar24;
    puVar27 = (ushort *)(*(int *)((int)this + 0x10) + iVar28 * 2);
    puVar1 = puVar27 + uVar24;
    if (puVar27 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar27) break;
        param_1 = param_1 + iVar13;
        local_20 = local_20 + iVar10;
        local_2c = local_2c + iVar11;
        puVar27 = puVar27 + 1;
        iVar21 = iVar21 + iVar12;
        uVar24 = uVar24 - 1;
        puVar26 = puVar26 + 1;
      } while (puVar27 != puVar1);
      if (puVar27 != puVar1) {
        iVar12 = iVar12 * 8;
        puVar14 = puVar26 + (uVar24 & 0xfffffff8);
        iVar10 = iVar10 * 8;
        iVar11 = iVar11 * 8;
        bVar20 = (byte)uVar5;
        local_58 = local_20 / (iVar21 >> 9) << 0x12;
        iVar28 = local_2c / (iVar21 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)param_1 >> 0x10);
          if (puVar26 == puVar14) break;
          local_20 = local_20 + iVar10;
          local_2c = local_2c + iVar11;
          iVar21 = iVar21 + iVar12;
          iVar15 = (local_20 / (iVar21 >> 9)) * 0x40000;
          iVar22 = iVar15 - local_58 >> 3;
          iVar16 = (local_2c / (iVar21 >> 9)) * 0x40000;
          iVar17 = iVar16 - iVar28 >> 3;
          if (uVar9 < *puVar27) {
            uVar23 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                     local_58 >> 0x14 & uVar19) + iVar3);
            iVar18 = DAT_00825364 + uVar23 * 4;
            *puVar26 = *(undefined1 *)
                        ((uint)*(byte *)((uint)*(byte *)(iVar18 + 2) + iVar8) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar23 * 4) + iVar7) * 0x20
                        + (uint)*(byte *)((uint)*(byte *)(iVar18 + 1) + iVar6)) * 0x20);
            *puVar27 = uVar9;
          }
          uVar9 = (ushort)((uint)(param_1 + iVar13) >> 0x10);
          if (uVar9 < puVar27[1]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar28 + iVar17 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                             local_58 + iVar22 >> 0x14 & uVar19) + iVar3) * 4);
            puVar26[1] = *(undefined1 *)
                          ((uint)*(byte *)((uint)pbVar2[2] + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*pbVar2 + iVar7) * 0x20 +
                          (uint)*(byte *)((uint)pbVar2[1] + iVar6)) * 0x20);
            puVar27[1] = uVar9;
          }
          iVar25 = local_58 + iVar22 + iVar22;
          iVar18 = param_1 + iVar13 + iVar13;
          iVar28 = iVar28 + iVar17 + iVar17;
          uVar9 = (ushort)((uint)iVar18 >> 0x10);
          if (uVar9 < puVar27[2]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar28 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                             iVar25 >> 0x14 & uVar19) + iVar3) * 4);
            puVar26[2] = *(undefined1 *)
                          ((uint)*(byte *)((uint)pbVar2[2] + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*pbVar2 + iVar7) * 0x20 +
                          (uint)*(byte *)((uint)pbVar2[1] + iVar6)) * 0x20);
            puVar27[2] = uVar9;
          }
          iVar25 = iVar25 + iVar22;
          iVar18 = iVar18 + iVar13;
          iVar28 = iVar28 + iVar17;
          uVar9 = (ushort)((uint)iVar18 >> 0x10);
          if (uVar9 < puVar27[3]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar28 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                             iVar25 >> 0x14 & uVar19) + iVar3) * 4);
            puVar26[3] = *(undefined1 *)
                          ((uint)*(byte *)((uint)pbVar2[2] + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*pbVar2 + iVar7) * 0x20 +
                          (uint)*(byte *)((uint)pbVar2[1] + iVar6)) * 0x20);
            puVar27[3] = uVar9;
          }
          iVar25 = iVar25 + iVar22;
          iVar18 = iVar18 + iVar13;
          iVar28 = iVar28 + iVar17;
          uVar9 = (ushort)((uint)iVar18 >> 0x10);
          if (uVar9 < puVar27[4]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar28 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                             iVar25 >> 0x14 & uVar19) + iVar3) * 4);
            puVar26[4] = *(undefined1 *)
                          ((uint)*(byte *)((uint)pbVar2[2] + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*pbVar2 + iVar7) * 0x20 +
                          (uint)*(byte *)((uint)pbVar2[1] + iVar6)) * 0x20);
            puVar27[4] = uVar9;
          }
          iVar25 = iVar25 + iVar22;
          iVar18 = iVar18 + iVar13;
          iVar28 = iVar28 + iVar17;
          uVar9 = (ushort)((uint)iVar18 >> 0x10);
          if (uVar9 < puVar27[5]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar28 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                             iVar25 >> 0x14 & uVar19) + iVar3) * 4);
            puVar26[5] = *(undefined1 *)
                          ((uint)*(byte *)((uint)pbVar2[2] + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*pbVar2 + iVar7) * 0x20 +
                          (uint)*(byte *)((uint)pbVar2[1] + iVar6)) * 0x20);
            puVar27[5] = uVar9;
          }
          iVar25 = iVar25 + iVar22;
          iVar18 = iVar18 + iVar13;
          iVar28 = iVar28 + iVar17;
          uVar9 = (ushort)((uint)iVar18 >> 0x10);
          if (uVar9 < puVar27[6]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar28 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                             iVar25 >> 0x14 & uVar19) + iVar3) * 4);
            puVar26[6] = *(undefined1 *)
                          ((uint)*(byte *)((uint)pbVar2[2] + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*pbVar2 + iVar7) * 0x20 +
                          (uint)*(byte *)((uint)pbVar2[1] + iVar6)) * 0x20);
            puVar27[6] = uVar9;
          }
          iVar18 = iVar18 + iVar13;
          uVar9 = (ushort)((uint)iVar18 >> 0x10);
          if (uVar9 < puVar27[7]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar28 + iVar17 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                             iVar25 + iVar22 >> 0x14 & uVar19) + iVar3) * 4);
            puVar26[7] = *(undefined1 *)
                          ((uint)*(byte *)((uint)pbVar2[2] + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*pbVar2 + iVar7) * 0x20 +
                          (uint)*(byte *)((uint)pbVar2[1] + iVar6)) * 0x20);
            puVar27[7] = uVar9;
          }
          puVar26 = puVar26 + 8;
          param_1 = iVar18 + iVar13;
          puVar27 = puVar27 + 8;
          local_58 = iVar15;
          iVar28 = iVar16;
        }
        uVar24 = uVar24 & 7;
        if (uVar24 != 0) {
          iVar12 = (int)(iVar21 + (iVar12 >> 3) * uVar24) >> 9;
          iVar21 = (((int)((iVar10 >> 3) * uVar24 + local_20) / iVar12) * 0x40000 - local_58) /
                   (int)uVar24;
          iVar10 = (((int)((iVar11 >> 3) * uVar24 + local_2c) / iVar12) * 0x40000 - iVar28) /
                   (int)uVar24;
          switch(uVar24) {
          case 7:
            if (uVar9 < *puVar27) {
              uVar24 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                       local_58 >> 0x14 & uVar19) + iVar3);
              iVar11 = DAT_00825364 + uVar24 * 4;
              *puVar26 = *(undefined1 *)
                          ((uint)*(byte *)((uint)*(byte *)(iVar11 + 2) + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar24 * 4) + iVar7) *
                           0x20 + (uint)*(byte *)((uint)*(byte *)(iVar11 + 1) + iVar6)) * 0x20);
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            local_58 = iVar21 + local_58;
            puVar27 = puVar27 + 1;
            iVar28 = iVar10 + iVar28;
            puVar26 = puVar26 + 1;
          case 6:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar24 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                       local_58 >> 0x14 & uVar19) + iVar3);
              pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
              *puVar26 = *(undefined1 *)
                          ((uint)*(byte *)((uint)pbVar2[2] + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + iVar6) +
                          (uint)*(byte *)((uint)*pbVar2 + iVar7) * 0x20) * 0x20);
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            local_58 = local_58 + iVar21;
            iVar28 = iVar28 + iVar10;
            puVar26 = puVar26 + 1;
          case 5:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar24 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                       local_58 >> 0x14 & uVar19) + iVar3);
              pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
              *puVar26 = *(undefined1 *)
                          ((uint)*(byte *)((uint)pbVar2[2] + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + iVar6) +
                          (uint)*(byte *)((uint)*pbVar2 + iVar7) * 0x20) * 0x20);
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            local_58 = local_58 + iVar21;
            iVar28 = iVar28 + iVar10;
            puVar26 = puVar26 + 1;
          case 4:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar24 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                       local_58 >> 0x14 & uVar19) + iVar3);
              pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
              *puVar26 = *(undefined1 *)
                          ((uint)*(byte *)((uint)pbVar2[2] + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + iVar6) +
                          (uint)*(byte *)((uint)*pbVar2 + iVar7) * 0x20) * 0x20);
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            local_58 = local_58 + iVar21;
            iVar28 = iVar28 + iVar10;
            puVar26 = puVar26 + 1;
          case 3:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar24 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                       local_58 >> 0x14 & uVar19) + iVar3);
              pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
              *puVar26 = *(undefined1 *)
                          ((uint)*(byte *)((uint)pbVar2[2] + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + iVar6) +
                          (uint)*(byte *)((uint)*pbVar2 + iVar7) * 0x20) * 0x20);
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            local_58 = local_58 + iVar21;
            iVar28 = iVar28 + iVar10;
            puVar26 = puVar26 + 1;
          case 2:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar24 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                       local_58 >> 0x14 & uVar19) + iVar3);
              pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
              *puVar26 = *(undefined1 *)
                          ((uint)*(byte *)((uint)pbVar2[2] + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + iVar6) +
                          (uint)*(byte *)((uint)*pbVar2 + iVar7) * 0x20) * 0x20);
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            local_58 = local_58 + iVar21;
            iVar28 = iVar28 + iVar10;
            puVar26 = puVar26 + 1;
          case 1:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar19 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar4) << (bVar20 & 0x1f) |
                                       local_58 >> 0x14 & uVar19) + iVar3);
              pbVar2 = (byte *)(DAT_00825364 + uVar19 * 4);
              *puVar26 = *(undefined1 *)
                          ((uint)*(byte *)((uint)pbVar2[2] + iVar8) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar19 * 4) + iVar6) +
                          (uint)*(byte *)((uint)*pbVar2 + iVar7) * 0x20) * 0x20);
              *puVar27 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


