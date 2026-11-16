
/* ==== FUN_0052bae0 @ 0052bae0 ==== 
 * signature: undefined __thiscall FUN_0052bae0(void * this, int param_1, int param_2)
 * body: 0052bae0-0052d1aa
 */

void __thiscall FUN_0052bae0(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort *puVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  byte bVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  ushort *puVar31;
  byte *pbVar32;
  longlong lVar33;
  int local_78;
  int local_74;
  int local_70;
  uint local_68;
  int local_2c;
  int local_28;
  int local_24;
  
  uVar6 = *(uint *)((int)this + 0x20);
  iVar7 = *(int *)((int)this + 0x1c);
  uVar8 = *(uint *)((int)this + 0x24);
  uVar9 = *(undefined4 *)((int)this + 0x28);
  lVar33 = __ftol();
  iVar22 = (int)lVar33;
  lVar33 = __ftol();
  uVar27 = (int)lVar33 - iVar22;
  if (uVar27 != 0) {
    bVar4 = *(byte *)((int)this + 0x18);
    iVar10 = *(int *)((int)this + 0x30);
    iVar11 = *(int *)((int)this + 0x34);
    iVar12 = *(int *)((int)this + 0x40);
    iVar13 = *(int *)((int)this + 0x3c);
    iVar14 = *(int *)((int)this + 0x44);
    pbVar32 = (byte *)(iVar22 + *(int *)this);
    iVar15 = *(int *)((int)this + 0x38);
    local_24 = *(int *)(param_1 + 0x18);
    iVar16 = *(int *)((int)this + 0x2c);
    local_2c = *(int *)(param_1 + 0x1c);
    local_28 = *(int *)(param_1 + 0x20);
    iVar18 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar27;
    iVar19 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar27;
    iVar20 = (*(int *)(param_2 + 0x20) - local_28) / (int)uVar27;
    local_78 = *(int *)(param_1 + 0x24);
    iVar21 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar27;
    puVar31 = (ushort *)(*(int *)((int)this + 0x10) + iVar22 * 2);
    puVar3 = puVar31 + uVar27;
    if (puVar31 != puVar3) {
      do {
        if ((ushort)((uint)local_78 >> 0x10) < *puVar31) break;
        local_78 = local_78 + iVar21;
        local_24 = local_24 + iVar18;
        local_2c = local_2c + iVar19;
        local_28 = local_28 + iVar20;
        puVar31 = puVar31 + 1;
        uVar27 = uVar27 - 1;
        pbVar32 = pbVar32 + 1;
      } while (puVar31 != puVar3);
      if (puVar31 != puVar3) {
        iVar18 = iVar18 * 8;
        iVar19 = iVar19 * 8;
        pbVar28 = pbVar32 + (uVar27 & 0xfffffff8);
        iVar20 = iVar20 * 8;
        bVar26 = (byte)uVar9;
        local_70 = local_24 / (local_28 >> 9) << 0x12;
        local_74 = local_2c / (local_28 >> 9) << 0x12;
        while( true ) {
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if (pbVar32 == pbVar28) break;
          local_24 = local_24 + iVar18;
          local_2c = local_2c + iVar19;
          local_28 = local_28 + iVar20;
          iVar22 = (local_24 / (local_28 >> 9)) * 0x40000;
          iVar23 = (local_2c / (local_28 >> 9)) * 0x40000;
          iVar24 = iVar22 - local_70 >> 3;
          iVar29 = iVar23 - local_74 >> 3;
          if ((uVar17 < *puVar31) &&
             (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                local_70 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            *pbVar32 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                iVar15 + (uint)*(byte *)((uint)
                                                  pbVar2[2] + iVar11) * 0x20) + iVar14) +
                                DAT_0081d358 +
                                ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                               iVar15 + (uint)*(byte *)((uint)*
                                                  pbVar2 + iVar16) * 0x20) + iVar13) * 0x20) * 0x20)
            ;
            *puVar31 = uVar17;
          }
          uVar17 = (ushort)((uint)(local_78 + iVar21) >> 0x10);
          if ((uVar17 < puVar31[1]) &&
             (bVar5 = *(byte *)(((local_74 + iVar29 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                local_70 + iVar24 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[1] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            pbVar32[1] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar2[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar15 + (uint)*(byte *)((uint)*
                                                  pbVar2 + iVar16) * 0x20) + iVar13) * 0x20) * 0x20)
            ;
            puVar31[1] = uVar17;
          }
          local_78 = local_78 + iVar21 + iVar21;
          iVar30 = local_70 + iVar24 + iVar24;
          iVar25 = local_74 + iVar29 + iVar29;
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if ((uVar17 < puVar31[2]) &&
             (bVar5 = *(byte *)(((iVar25 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                iVar30 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[2] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            pbVar32[2] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar2[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar15 + (uint)*(byte *)((uint)*
                                                  pbVar2 + iVar16) * 0x20) + iVar13) * 0x20) * 0x20)
            ;
            puVar31[2] = uVar17;
          }
          local_78 = local_78 + iVar21;
          iVar30 = iVar30 + iVar24;
          iVar25 = iVar25 + iVar29;
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if ((uVar17 < puVar31[3]) &&
             (bVar5 = *(byte *)(((iVar25 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                iVar30 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[3] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            pbVar32[3] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar2[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar15 + (uint)*(byte *)((uint)*
                                                  pbVar2 + iVar16) * 0x20) + iVar13) * 0x20) * 0x20)
            ;
            puVar31[3] = uVar17;
          }
          local_78 = local_78 + iVar21;
          iVar30 = iVar30 + iVar24;
          iVar25 = iVar25 + iVar29;
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if ((uVar17 < puVar31[4]) &&
             (bVar5 = *(byte *)(((iVar25 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                iVar30 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[4] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            pbVar32[4] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar2[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar15 + (uint)*(byte *)((uint)*
                                                  pbVar2 + iVar16) * 0x20) + iVar13) * 0x20) * 0x20)
            ;
            puVar31[4] = uVar17;
          }
          local_78 = local_78 + iVar21;
          iVar30 = iVar30 + iVar24;
          iVar25 = iVar25 + iVar29;
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if ((uVar17 < puVar31[5]) &&
             (bVar5 = *(byte *)(((iVar25 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                iVar30 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[5] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            pbVar32[5] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar2[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar15 + (uint)*(byte *)((uint)*
                                                  pbVar2 + iVar16) * 0x20) + iVar13) * 0x20) * 0x20)
            ;
            puVar31[5] = uVar17;
          }
          local_78 = local_78 + iVar21;
          iVar30 = iVar30 + iVar24;
          iVar25 = iVar25 + iVar29;
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if ((uVar17 < puVar31[6]) &&
             (bVar5 = *(byte *)(((iVar25 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                iVar30 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[6] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            pbVar32[6] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar2[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar15 + (uint)*(byte *)((uint)*
                                                  pbVar2 + iVar16) * 0x20) + iVar13) * 0x20) * 0x20)
            ;
            puVar31[6] = uVar17;
          }
          local_78 = local_78 + iVar21;
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if ((uVar17 < puVar31[7]) &&
             (bVar5 = *(byte *)(((iVar25 + iVar29 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                iVar30 + iVar24 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[7] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            pbVar32[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar2[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar15 + (uint)*(byte *)((uint)*
                                                  pbVar2 + iVar16) * 0x20) + iVar13) * 0x20) * 0x20)
            ;
            puVar31[7] = uVar17;
          }
          local_78 = local_78 + iVar21;
          pbVar32 = pbVar32 + 8;
          puVar31 = puVar31 + 8;
          local_70 = iVar22;
          local_74 = iVar23;
        }
        uVar27 = uVar27 & 7;
        if (uVar27 != 0) {
          iVar20 = (int)(local_28 + (iVar20 >> 3) * uVar27) >> 9;
          iVar22 = (((int)((iVar18 >> 3) * uVar27 + local_24) / iVar20) * 0x40000 - local_70) /
                   (int)uVar27;
          iVar18 = (((int)((iVar19 >> 3) * uVar27 + local_2c) / iVar20) * 0x40000 - local_74) /
                   (int)uVar27;
          switch(uVar27) {
          case 7:
            if ((uVar17 < *puVar31) &&
               (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                  local_70 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              *pbVar32 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar1[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                                 iVar15 + (uint)*(byte *)((uint)*
                                                  pbVar1 + iVar16) * 0x20) + iVar13) * 0x20) * 0x20)
              ;
              *puVar31 = uVar17;
            }
            local_78 = local_78 + iVar21;
            puVar31 = puVar31 + 1;
            local_70 = iVar22 + local_70;
            local_74 = iVar18 + local_74;
            pbVar32 = pbVar32 + 1;
          case 6:
            uVar17 = (ushort)((uint)local_78 >> 0x10);
            if ((uVar17 < *puVar31) &&
               (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                  local_70 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              *pbVar32 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar1[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                                 iVar15 + (uint)*(byte *)((uint)*
                                                  pbVar1 + iVar16) * 0x20) + iVar13) * 0x20) * 0x20)
              ;
              *puVar31 = uVar17;
            }
            local_78 = local_78 + iVar21;
            puVar31 = puVar31 + 1;
            local_70 = local_70 + iVar22;
            local_74 = local_74 + iVar18;
            pbVar32 = pbVar32 + 1;
          case 5:
            uVar17 = (ushort)((uint)local_78 >> 0x10);
            if ((uVar17 < *puVar31) &&
               (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                  local_70 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              *pbVar32 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar1[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                                 iVar15 + (uint)*(byte *)((uint)*
                                                  pbVar1 + iVar16) * 0x20) + iVar13) * 0x20) * 0x20)
              ;
              *puVar31 = uVar17;
            }
            local_78 = local_78 + iVar21;
            puVar31 = puVar31 + 1;
            local_70 = local_70 + iVar22;
            local_74 = local_74 + iVar18;
            pbVar32 = pbVar32 + 1;
          case 4:
            uVar17 = (ushort)((uint)local_78 >> 0x10);
            if ((uVar17 < *puVar31) &&
               (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                  local_70 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              *pbVar32 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar1[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                                 iVar15 + (uint)*(byte *)((uint)*
                                                  pbVar1 + iVar16) * 0x20) + iVar13) * 0x20) * 0x20)
              ;
              *puVar31 = uVar17;
            }
            local_78 = local_78 + iVar21;
            puVar31 = puVar31 + 1;
            local_70 = local_70 + iVar22;
            local_74 = local_74 + iVar18;
            pbVar32 = pbVar32 + 1;
          case 3:
            uVar17 = (ushort)((uint)local_78 >> 0x10);
            if ((uVar17 < *puVar31) &&
               (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                  local_70 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              *pbVar32 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar1[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar16 + (uint)*
                                                  pbVar1) * 0x20 + iVar15 + (uint)*pbVar28) + iVar13
                                                 ) * 0x20) * 0x20);
              *puVar31 = uVar17;
            }
            local_78 = local_78 + iVar21;
            puVar31 = puVar31 + 1;
            local_70 = local_70 + iVar22;
            local_74 = local_74 + iVar18;
            pbVar32 = pbVar32 + 1;
          case 2:
            uVar17 = (ushort)((uint)local_78 >> 0x10);
            if ((uVar17 < *puVar31) &&
               (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                  local_70 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              *pbVar32 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar1[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar16 + (uint)*
                                                  pbVar1) * 0x20 + iVar15 + (uint)*pbVar28) + iVar13
                                                 ) * 0x20) * 0x20);
              *puVar31 = uVar17;
            }
            local_78 = local_78 + iVar21;
            puVar31 = puVar31 + 1;
            local_70 = local_70 + iVar22;
            local_74 = local_74 + iVar18;
            pbVar32 = pbVar32 + 1;
          case 1:
            uVar17 = (ushort)((uint)local_78 >> 0x10);
            if ((uVar17 < *puVar31) &&
               (bVar26 = *(byte *)(((local_74 >> 0x14 & uVar8) << (bVar26 & 0x1f) |
                                   local_70 >> 0x14 & uVar6) + iVar7), local_68 = (uint)bVar26,
               bVar26 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              *pbVar32 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                                  iVar15 + (uint)*(byte *)((uint)
                                                  pbVar1[2] + iVar11) * 0x20) + iVar14) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                                  iVar15 + (uint)*(byte *)((uint)*(
                                                  byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar10)
                                                  * 0x20) + iVar12) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar16 + (uint)*
                                                  pbVar1) * 0x20 + iVar15 + (uint)*pbVar28) + iVar13
                                                 ) * 0x20) * 0x20);
              *puVar31 = uVar17;
            }
          }
        }
      }
    }
  }
  return;
}


