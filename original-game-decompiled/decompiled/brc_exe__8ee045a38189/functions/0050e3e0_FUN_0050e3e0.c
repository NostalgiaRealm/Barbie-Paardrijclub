
/* ==== FUN_0050e3e0 @ 0050e3e0 ==== 
 * signature: undefined __thiscall FUN_0050e3e0(void * this, int param_1, int param_2)
 * body: 0050e3e0-0050f778
 */

void __thiscall FUN_0050e3e0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  byte *pbVar30;
  ushort *puVar31;
  longlong lVar32;
  uint local_60;
  int local_34;
  int local_28;
  
  uVar7 = *(uint *)((int)this + 0x20);
  iVar8 = *(int *)((int)this + 0x1c);
  uVar9 = *(uint *)((int)this + 0x24);
  uVar10 = *(undefined4 *)((int)this + 0x28);
  lVar32 = __ftol();
  iVar29 = (int)lVar32;
  lVar32 = __ftol();
  uVar27 = (int)lVar32 - iVar29;
  if (uVar27 != 0) {
    bVar5 = *(byte *)((int)this + 0x18);
    iVar11 = *(int *)((int)this + 0x30);
    iVar12 = *(int *)((int)this + 0x34);
    pbVar30 = (byte *)(iVar29 + *(int *)this);
    iVar13 = *(int *)((int)this + 0x2c);
    local_34 = *(int *)(param_1 + 0x1c);
    local_28 = *(int *)(param_1 + 0x18);
    iVar24 = *(int *)(param_1 + 0x20);
    iVar15 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar27;
    iVar16 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar27;
    iVar17 = (*(int *)(param_2 + 0x20) - iVar24) / (int)uVar27;
    param_1 = *(int *)(param_1 + 0x24);
    iVar18 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar27;
    puVar31 = (ushort *)(*(int *)((int)this + 0x10) + iVar29 * 2);
    puVar1 = puVar31 + uVar27;
    if (puVar31 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar31) break;
        param_1 = param_1 + iVar18;
        local_28 = local_28 + iVar15;
        local_34 = local_34 + iVar16;
        puVar31 = puVar31 + 1;
        iVar24 = iVar24 + iVar17;
        uVar27 = uVar27 - 1;
        pbVar30 = pbVar30 + 1;
      } while (puVar31 != puVar1);
      if (puVar31 != puVar1) {
        iVar15 = iVar15 * 8;
        iVar16 = iVar16 * 8;
        pbVar28 = pbVar30 + (uVar27 & 0xfffffff8);
        iVar17 = iVar17 * 8;
        bVar23 = (byte)uVar10;
        param_2 = local_28 / (iVar24 >> 9) << 0x12;
        iVar29 = local_34 / (iVar24 >> 9) << 0x12;
        while( true ) {
          uVar14 = (ushort)((uint)param_1 >> 0x10);
          if (pbVar30 == pbVar28) break;
          local_28 = local_28 + iVar15;
          local_34 = local_34 + iVar16;
          iVar24 = iVar24 + iVar17;
          iVar19 = (local_28 / (iVar24 >> 9)) * 0x40000;
          iVar25 = iVar19 - param_2 >> 3;
          iVar20 = (local_34 / (iVar24 >> 9)) * 0x40000;
          iVar21 = iVar20 - iVar29 >> 3;
          if ((uVar14 < *puVar31) &&
             (bVar6 = *(byte *)(((iVar29 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                param_2 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
             bVar6 != bVar5)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
            iVar22 = DAT_00825364 + local_60 * 4;
            *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar22 + 2) + iVar12) +
                                       (uint)pbVar2[2]) >> 1) +
                                DAT_0081d358 +
                                (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_60 * 4)
                                                       + iVar13) + (uint)*pbVar2) >> 1) * 0x20 +
                                ((int)((uint)*(byte *)((uint)*(byte *)(iVar22 + 1) + iVar11) +
                                      (uint)pbVar2[1]) >> 1)) * 0x20);
            *puVar31 = uVar14;
          }
          uVar14 = (ushort)((uint)(param_1 + iVar18) >> 0x10);
          if ((uVar14 < puVar31[1]) &&
             (bVar6 = *(byte *)(((iVar29 + iVar21 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                param_2 + iVar25 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
             bVar6 != bVar5)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[1] * 4);
            iVar22 = DAT_00825364 + local_60 * 4;
            pbVar30[1] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar22 + 2) + iVar12) +
                                         (uint)pbVar2[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                         local_60 * 4) + iVar13) +
                                         (uint)*pbVar2) >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)*(byte *)(iVar22 + 1) + iVar11) +
                                        (uint)pbVar2[1]) >> 1)) * 0x20);
            puVar31[1] = uVar14;
          }
          iVar22 = param_1 + iVar18 + iVar18;
          iVar26 = param_2 + iVar25 + iVar25;
          iVar29 = iVar29 + iVar21 + iVar21;
          uVar14 = (ushort)((uint)iVar22 >> 0x10);
          if ((uVar14 < puVar31[2]) &&
             (bVar6 = *(byte *)(((iVar29 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                iVar26 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
             bVar6 != bVar5)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[2] * 4);
            iVar3 = DAT_00825364 + local_60 * 4;
            pbVar30[2] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) + iVar12) +
                                         (uint)pbVar2[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                         local_60 * 4) + iVar13) +
                                         (uint)*pbVar2) >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) + iVar11) +
                                        (uint)pbVar2[1]) >> 1)) * 0x20);
            puVar31[2] = uVar14;
          }
          iVar22 = iVar22 + iVar18;
          iVar26 = iVar26 + iVar25;
          iVar29 = iVar29 + iVar21;
          uVar14 = (ushort)((uint)iVar22 >> 0x10);
          if ((uVar14 < puVar31[3]) &&
             (bVar6 = *(byte *)(((iVar29 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                iVar26 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
             bVar6 != bVar5)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[3] * 4);
            iVar3 = DAT_00825364 + local_60 * 4;
            pbVar30[3] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) + iVar12) +
                                         (uint)pbVar2[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                         local_60 * 4) + iVar13) +
                                         (uint)*pbVar2) >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) + iVar11) +
                                        (uint)pbVar2[1]) >> 1)) * 0x20);
            puVar31[3] = uVar14;
          }
          iVar22 = iVar22 + iVar18;
          iVar26 = iVar26 + iVar25;
          iVar29 = iVar29 + iVar21;
          uVar14 = (ushort)((uint)iVar22 >> 0x10);
          if ((uVar14 < puVar31[4]) &&
             (bVar6 = *(byte *)(((iVar29 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                iVar26 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
             bVar6 != bVar5)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[4] * 4);
            iVar3 = DAT_00825364 + local_60 * 4;
            pbVar30[4] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) + iVar12) +
                                         (uint)pbVar2[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                         local_60 * 4) + iVar13) +
                                         (uint)*pbVar2) >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) + iVar11) +
                                        (uint)pbVar2[1]) >> 1)) * 0x20);
            puVar31[4] = uVar14;
          }
          iVar22 = iVar22 + iVar18;
          iVar26 = iVar26 + iVar25;
          iVar29 = iVar29 + iVar21;
          uVar14 = (ushort)((uint)iVar22 >> 0x10);
          if ((uVar14 < puVar31[5]) &&
             (bVar6 = *(byte *)(((iVar29 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                iVar26 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
             bVar6 != bVar5)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[5] * 4);
            iVar3 = DAT_00825364 + local_60 * 4;
            pbVar30[5] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) + iVar12) +
                                         (uint)pbVar2[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                         local_60 * 4) + iVar13) +
                                         (uint)*pbVar2) >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) + iVar11) +
                                        (uint)pbVar2[1]) >> 1)) * 0x20);
            puVar31[5] = uVar14;
          }
          iVar22 = iVar22 + iVar18;
          iVar26 = iVar26 + iVar25;
          iVar29 = iVar29 + iVar21;
          uVar14 = (ushort)((uint)iVar22 >> 0x10);
          if ((uVar14 < puVar31[6]) &&
             (bVar6 = *(byte *)(((iVar29 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                iVar26 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
             bVar6 != bVar5)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[6] * 4);
            iVar3 = DAT_00825364 + local_60 * 4;
            pbVar30[6] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) + iVar12) +
                                         (uint)pbVar2[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                         local_60 * 4) + iVar13) +
                                         (uint)*pbVar2) >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) + iVar11) +
                                        (uint)pbVar2[1]) >> 1)) * 0x20);
            puVar31[6] = uVar14;
          }
          iVar22 = iVar22 + iVar18;
          uVar14 = (ushort)((uint)iVar22 >> 0x10);
          if ((uVar14 < puVar31[7]) &&
             (bVar6 = *(byte *)(((iVar29 + iVar21 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                iVar26 + iVar25 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
             bVar6 != bVar5)) {
            pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
            pbVar4 = (byte *)(DAT_00825364 + (uint)pbVar30[7] * 4);
            pbVar30[7] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar12) +
                                         (uint)pbVar4[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*pbVar2 + iVar13) + (uint)*pbVar4)
                                   >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar11) + (uint)pbVar4[1]
                                        ) >> 1)) * 0x20);
            puVar31[7] = uVar14;
          }
          param_1 = iVar22 + iVar18;
          pbVar30 = pbVar30 + 8;
          puVar31 = puVar31 + 8;
          param_2 = iVar19;
          iVar29 = iVar20;
        }
        uVar27 = uVar27 & 7;
        if (uVar27 != 0) {
          iVar17 = (int)(iVar24 + (iVar17 >> 3) * uVar27) >> 9;
          iVar24 = (((int)((iVar15 >> 3) * uVar27 + local_28) / iVar17) * 0x40000 - param_2) /
                   (int)uVar27;
          iVar15 = (((int)((iVar16 >> 3) * uVar27 + local_34) / iVar17) * 0x40000 - iVar29) /
                   (int)uVar27;
          switch(uVar27) {
          case 7:
            if ((uVar14 < *puVar31) &&
               (bVar6 = *(byte *)(((iVar29 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                  param_2 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
               bVar6 != bVar5)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar12) +
                                         (uint)pbVar28[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*pbVar2 + iVar13) + (uint)*pbVar28)
                                   >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar11) +
                                        (uint)pbVar28[1]) >> 1)) * 0x20);
              *puVar31 = uVar14;
            }
            param_1 = param_1 + iVar18;
            param_2 = iVar24 + param_2;
            puVar31 = puVar31 + 1;
            iVar29 = iVar15 + iVar29;
            pbVar30 = pbVar30 + 1;
          case 6:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar14 < *puVar31) &&
               (bVar6 = *(byte *)(((iVar29 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                  param_2 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
               bVar6 != bVar5)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar12) +
                                         (uint)pbVar28[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*pbVar2 + iVar13) + (uint)*pbVar28)
                                   >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar11) +
                                        (uint)pbVar28[1]) >> 1)) * 0x20);
              *puVar31 = uVar14;
            }
            param_1 = param_1 + iVar18;
            param_2 = param_2 + iVar24;
            iVar29 = iVar29 + iVar15;
            puVar31 = puVar31 + 1;
            pbVar30 = pbVar30 + 1;
          case 5:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar14 < *puVar31) &&
               (bVar6 = *(byte *)(((iVar29 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                  param_2 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
               bVar6 != bVar5)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar12) +
                                         (uint)pbVar28[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*pbVar2 + iVar13) + (uint)*pbVar28)
                                   >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar11) +
                                        (uint)pbVar28[1]) >> 1)) * 0x20);
              *puVar31 = uVar14;
            }
            param_1 = param_1 + iVar18;
            param_2 = param_2 + iVar24;
            iVar29 = iVar29 + iVar15;
            puVar31 = puVar31 + 1;
            pbVar30 = pbVar30 + 1;
          case 4:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar14 < *puVar31) &&
               (bVar6 = *(byte *)(((iVar29 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                  param_2 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
               bVar6 != bVar5)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar12) +
                                         (uint)pbVar28[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*pbVar2 + iVar13) + (uint)*pbVar28)
                                   >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar11) +
                                        (uint)pbVar28[1]) >> 1)) * 0x20);
              *puVar31 = uVar14;
            }
            param_1 = param_1 + iVar18;
            param_2 = param_2 + iVar24;
            iVar29 = iVar29 + iVar15;
            puVar31 = puVar31 + 1;
            pbVar30 = pbVar30 + 1;
          case 3:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar14 < *puVar31) &&
               (bVar6 = *(byte *)(((iVar29 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                  param_2 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
               bVar6 != bVar5)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar12) +
                                         (uint)pbVar28[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*pbVar2 + iVar13) + (uint)*pbVar28)
                                   >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar11) +
                                        (uint)pbVar28[1]) >> 1)) * 0x20);
              *puVar31 = uVar14;
            }
            param_1 = param_1 + iVar18;
            param_2 = param_2 + iVar24;
            iVar29 = iVar29 + iVar15;
            puVar31 = puVar31 + 1;
            pbVar30 = pbVar30 + 1;
          case 2:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar14 < *puVar31) &&
               (bVar6 = *(byte *)(((iVar29 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                  param_2 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar6,
               bVar6 != bVar5)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar12) +
                                         (uint)pbVar28[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*pbVar2 + iVar13) + (uint)*pbVar28)
                                   >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar11) +
                                        (uint)pbVar28[1]) >> 1)) * 0x20);
              *puVar31 = uVar14;
            }
            param_1 = param_1 + iVar18;
            param_2 = param_2 + iVar24;
            puVar31 = puVar31 + 1;
            iVar29 = iVar29 + iVar15;
            pbVar30 = pbVar30 + 1;
          case 1:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar14 < *puVar31) &&
               (bVar23 = *(byte *)(((iVar29 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                   param_2 >> 0x14 & uVar7) + iVar8), local_60 = (uint)bVar23,
               bVar23 != bVar5)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar12) +
                                         (uint)pbVar28[2]) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*pbVar2 + iVar13) + (uint)*pbVar28)
                                   >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar11) +
                                        (uint)pbVar28[1]) >> 1)) * 0x20);
              *puVar31 = uVar14;
            }
          }
        }
      }
    }
  }
  return;
}


