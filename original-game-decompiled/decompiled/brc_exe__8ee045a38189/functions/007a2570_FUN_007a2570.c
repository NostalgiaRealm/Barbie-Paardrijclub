
/* ==== FUN_007a2570 @ 007a2570 ==== 
 * signature: undefined __thiscall FUN_007a2570(void * this, int param_1, int param_2)
 * body: 007a2570-007a3c2b
 */

void __thiscall FUN_007a2570(void *this,int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  byte bVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  short sVar30;
  int iVar31;
  uint *puVar32;
  uint *puVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  longlong lVar37;
  longlong lVar38;
  int local_88;
  uint local_58;
  uint local_54;
  uint local_4c;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_34;
  int local_24;
  int local_20;
  int local_1c;
  void *local_14;
  int local_10;
  int local_c;
  int local_8;
  uint *local_4;
  
  iVar9 = *(int *)((int)this + 0xc);
  iVar10 = *(int *)((int)this + 0x10);
  uVar11 = *(uint *)((int)this + 0x14);
  uVar12 = *(undefined4 *)((int)this + 0x18);
  local_14 = this;
  lVar37 = __ftol();
  lVar38 = __ftol();
  uVar35 = (int)lVar38 - (int)lVar37;
  if (uVar35 != 0) {
    uVar1 = *(ushort *)((int)this + 0x1e);
    sVar2 = *(short *)((int)this + 0x22);
    uVar3 = *(ushort *)((int)this + 0x1c);
    local_3c = CONCAT22(local_3c._2_2_,uVar1);
    uVar4 = *(ushort *)((int)this + 0x26);
    uVar5 = *(ushort *)((int)this + 0x20);
    local_54 = CONCAT22(local_54._2_2_,uVar3);
    uVar6 = *(ushort *)((int)this + 0x24);
    local_58 = CONCAT22(local_58._2_2_,uVar4);
    local_34 = CONCAT22(local_34._2_2_,uVar5);
    uVar7 = *(ushort *)((int)this + 0x28);
    local_44 = CONCAT22(local_44._2_2_,uVar6);
    uVar8 = *(ushort *)((int)this + 0x2a);
    local_4c = CONCAT22(local_4c._2_2_,uVar7);
    local_88 = *(int *)(param_1 + 0x18);
    local_40 = CONCAT22(local_40._2_2_,uVar8);
    local_1c = *(int *)(param_1 + 0x1c);
    puVar33 = (uint *)(*(int *)this + (int)lVar37 * 4);
    iVar25 = *(int *)(param_1 + 0x20);
    local_10 = ((*(int *)(param_2 + 0x18) - local_88) / (int)uVar35) * 8;
    iVar18 = ((*(int *)(param_2 + 0x1c) - local_1c) / (int)uVar35) * 8;
    local_4 = puVar33 + (uVar35 & 0xfffffff8);
    local_c = ((*(int *)(param_2 + 0x20) - iVar25) / (int)uVar35) * 8;
    local_24 = local_88 / (iVar25 >> 9) << 0x12;
    iVar19 = local_1c / (iVar25 >> 9) << 0x12;
    bVar24 = (byte)uVar12;
    if (puVar33 != local_4) {
      uVar15 = (uint)uVar3;
      uVar16 = (uint)uVar1;
      uVar17 = (uint)uVar5;
      uVar13 = (uint)uVar6;
      iVar27 = uVar4 * uVar13;
      iVar31 = 0x100 - uVar13;
      iVar28 = uVar7 * uVar13;
      iVar34 = (int)sVar2;
      iVar36 = 0x100 - iVar34;
      iVar29 = uVar8 * uVar13;
      puVar32 = puVar33;
      local_20 = iVar19;
      do {
        local_88 = local_88 + local_10;
        local_1c = local_1c + iVar18;
        iVar25 = iVar25 + local_c;
        iVar20 = (local_88 / (iVar25 >> 9)) * 0x40000;
        iVar19 = (local_1c / (iVar25 >> 9)) * 0x40000;
        iVar21 = iVar20 - local_24 >> 3;
        iVar22 = iVar19 - local_20 >> 3;
        uVar13 = *puVar32;
        uVar14 = *(uint *)((local_24 >> 0x12 & iVar10 << 2 |
                           (local_20 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
        *puVar32 = (((int)(((uVar13 >> 0x10) * iVar34 +
                            ((int)((uVar14 >> 0x10) * uVar15) >> 8 & 0xffffU) * iVar36 >> 8 & 0xffff
                           ) * iVar31 + iVar27) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar13 >> 8 & 0xff) * iVar34 +
                          ((int)((uVar14 >> 8 & 0xff) * uVar16) >> 8) * iVar36 >> 8 & 0xffff) *
                         iVar31 + iVar28) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar13 & 0xff) * iVar34 + ((int)((uVar14 & 0xff) * uVar17) >> 8) * iVar36
                          >> 8 & 0xffff) * iVar31 + iVar29) >> 8 & 0xffffU;
        uVar13 = puVar32[1];
        uVar14 = *(uint *)((local_24 + iVar21 >> 0x12 & iVar10 << 2 |
                           (local_20 + iVar22 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
        puVar32[1] = (((int)((((int)((uVar14 >> 0x10) * uVar15) >> 8 & 0xffffU) * iVar36 +
                              (uVar13 >> 0x10) * iVar34 >> 8 & 0xffff) * iVar31 + iVar27) >> 8 &
                      0xffffU) << 8 |
                     (int)(((uVar13 >> 8 & 0xff) * iVar34 +
                            ((int)((uVar14 >> 8 & 0xff) * uVar16) >> 8) * iVar36 >> 8 & 0xffff) *
                           iVar31 + iVar28) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar14 & 0xff) * uVar17) >> 8) * iVar36 +
                            (uVar13 & 0xff) * iVar34 >> 8 & 0xffff) * iVar31 + iVar29) >> 8 &
                     0xffffU;
        iVar23 = local_24 + iVar21 + iVar21;
        iVar26 = local_20 + iVar22 + iVar22;
        uVar13 = puVar32[2];
        uVar14 = *(uint *)((iVar23 >> 0x12 & iVar10 << 2 |
                           (iVar26 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
        puVar32[2] = (((int)((((int)((uVar14 >> 0x10) * uVar15) >> 8 & 0xffffU) * iVar36 +
                              (uVar13 >> 0x10) * iVar34 >> 8 & 0xffff) * iVar31 + iVar27) >> 8 &
                      0xffffU) << 8 |
                     (int)(((uVar13 >> 8 & 0xff) * iVar34 +
                            ((int)((uVar14 >> 8 & 0xff) * uVar16) >> 8) * iVar36 >> 8 & 0xffff) *
                           iVar31 + iVar28) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar14 & 0xff) * uVar17) >> 8) * iVar36 +
                            (uVar13 & 0xff) * iVar34 >> 8 & 0xffff) * iVar31 + iVar29) >> 8 &
                     0xffffU;
        iVar23 = iVar23 + iVar21;
        iVar26 = iVar26 + iVar22;
        uVar13 = puVar32[3];
        uVar14 = *(uint *)((iVar23 >> 0x12 & iVar10 << 2 |
                           (iVar26 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
        puVar32[3] = (((int)((((int)((uVar14 >> 0x10) * uVar15) >> 8 & 0xffffU) * iVar36 +
                              (uVar13 >> 0x10) * iVar34 >> 8 & 0xffff) * iVar31 + iVar27) >> 8 &
                      0xffffU) << 8 |
                     (int)(((uVar13 >> 8 & 0xff) * iVar34 +
                            ((int)((uVar14 >> 8 & 0xff) * uVar16) >> 8) * iVar36 >> 8 & 0xffff) *
                           iVar31 + iVar28) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar14 & 0xff) * uVar17) >> 8) * iVar36 +
                            (uVar13 & 0xff) * iVar34 >> 8 & 0xffff) * iVar31 + iVar29) >> 8 &
                     0xffffU;
        iVar23 = iVar23 + iVar21;
        iVar26 = iVar26 + iVar22;
        uVar13 = puVar32[4];
        uVar14 = *(uint *)((iVar23 >> 0x12 & iVar10 << 2 |
                           (iVar26 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
        puVar32[4] = (((int)((((int)((uVar14 >> 0x10) * uVar15) >> 8 & 0xffffU) * iVar36 +
                              (uVar13 >> 0x10) * iVar34 >> 8 & 0xffff) * iVar31 + iVar27) >> 8 &
                      0xffffU) << 8 |
                     (int)(((uVar13 >> 8 & 0xff) * iVar34 +
                            ((int)((uVar14 >> 8 & 0xff) * uVar16) >> 8) * iVar36 >> 8 & 0xffff) *
                           iVar31 + iVar28) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar14 & 0xff) * uVar17) >> 8) * iVar36 +
                            (uVar13 & 0xff) * iVar34 >> 8 & 0xffff) * iVar31 + iVar29) >> 8 &
                     0xffffU;
        iVar23 = iVar23 + iVar21;
        iVar26 = iVar26 + iVar22;
        uVar13 = puVar32[5];
        uVar14 = *(uint *)((iVar23 >> 0x12 & iVar10 << 2 |
                           (iVar26 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
        puVar32[5] = (((int)((((int)((uVar14 >> 0x10) * uVar15) >> 8 & 0xffffU) * iVar36 +
                              (uVar13 >> 0x10) * iVar34 >> 8 & 0xffff) * iVar31 + iVar27) >> 8 &
                      0xffffU) << 8 |
                     (int)(((uVar13 >> 8 & 0xff) * iVar34 +
                            ((int)((uVar14 >> 8 & 0xff) * uVar16) >> 8) * iVar36 >> 8 & 0xffff) *
                           iVar31 + iVar28) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar14 & 0xff) * uVar17) >> 8) * iVar36 +
                            (uVar13 & 0xff) * iVar34 >> 8 & 0xffff) * iVar31 + iVar29) >> 8 &
                     0xffffU;
        iVar23 = iVar23 + iVar21;
        iVar26 = iVar26 + iVar22;
        uVar13 = puVar32[6];
        uVar14 = *(uint *)((iVar23 >> 0x12 & iVar10 << 2 |
                           (iVar26 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
        puVar32[6] = (((int)((((int)((uVar14 >> 0x10) * uVar15) >> 8 & 0xffffU) * iVar36 +
                              (uVar13 >> 0x10) * iVar34 >> 8 & 0xffff) * iVar31 + iVar27) >> 8 &
                      0xffffU) << 8 |
                     (int)(((uVar13 >> 8 & 0xff) * iVar34 +
                            ((int)((uVar14 >> 8 & 0xff) * uVar16) >> 8) * iVar36 >> 8 & 0xffff) *
                           iVar31 + iVar28) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar14 & 0xff) * uVar17) >> 8) * iVar36 +
                            (uVar13 & 0xff) * iVar34 >> 8 & 0xffff) * iVar31 + iVar29) >> 8 &
                     0xffffU;
        uVar13 = *(uint *)((iVar21 + iVar23 >> 0x12 & iVar10 * 4 |
                           (iVar26 + iVar22 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
        uVar14 = puVar32[7];
        puVar33 = puVar32 + 8;
        puVar32[7] = (((int)((((int)((uVar13 >> 0x10) * uVar15) >> 8 & 0xffffU) * iVar36 +
                              (uVar14 >> 0x10) * iVar34 >> 8 & 0xffff) * iVar31 + iVar27) >> 8 &
                      0xffffU) << 8 |
                     (int)(((uVar14 >> 8 & 0xff) * iVar34 +
                            ((int)((uVar13 >> 8 & 0xff) * uVar16) >> 8) * iVar36 >> 8 & 0xffff) *
                           iVar31 + iVar28) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar13 & 0xff) * uVar17) >> 8) * iVar36 +
                            (uVar14 & 0xff) * iVar34 >> 8 & 0xffff) * iVar31 + iVar29) >> 8 &
                     0xffffU;
        puVar32 = puVar33;
        local_24 = iVar20;
        local_20 = iVar19;
        local_8 = iVar25;
      } while (puVar33 != local_4);
    }
    uVar35 = uVar35 & 7;
    if (uVar35 != 0) {
      iVar27 = (int)(iVar25 + (local_c >> 3) * uVar35) >> 9;
      iVar25 = (((int)((local_10 >> 3) * uVar35 + local_88) / iVar27) * 0x40000 - local_24) /
               (int)uVar35;
      iVar18 = (((int)((iVar18 >> 3) * uVar35 + local_1c) / iVar27) * 0x40000 - iVar19) /
               (int)uVar35;
      if (uVar35 - 1 < 7) {
        sVar30 = sVar2 >> 0xf;
        switch(uVar35) {
        case 7:
          uVar35 = *puVar33;
          uVar15 = *(uint *)((local_24 >> 0x12 & iVar10 * 4 |
                             (iVar19 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
          iVar27 = (int)sVar2;
          iVar29 = 0x100 - iVar27;
          uVar16 = (uint)uVar6;
          iVar28 = 0x100 - uVar16;
          *puVar33 = (((int)((((int)((uVar15 >> 0x10) * (uint)uVar3) >> 8 & 0xffffU) * iVar29 +
                              (uVar35 >> 0x10) * iVar27 >> 8 & 0xffff) * iVar28 + uVar4 * uVar16) >>
                       8 & 0xffffU) << 8 |
                     (int)(((uVar35 >> 8 & 0xff) * iVar27 +
                            ((int)((uVar15 >> 8 & 0xff) * (uint)uVar1) >> 8) * iVar29 >> 8 & 0xffff)
                           * iVar28 + uVar7 * uVar16) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar15 & 0xff) * (uint)uVar5) >> 8) * iVar29 +
                            (uVar35 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar28 + uVar8 * uVar16)
                     >> 8 & 0xffffU;
          local_24 = iVar25 + local_24;
          puVar33 = puVar33 + 1;
          iVar19 = iVar18 + iVar19;
        case 6:
          uVar35 = *puVar33;
          uVar15 = *(uint *)((local_24 >> 0x12 & iVar10 * 4 |
                             (iVar19 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
          iVar27 = 0x100 - sVar2;
          uVar16 = (uint)uVar6;
          iVar28 = 0x100 - uVar16;
          iVar19 = iVar19 + iVar18;
          *puVar33 = (((int)((CONCAT22(sVar30,(short)((uVar15 >> 0x10) * (uint)uVar3 >> 8) *
                                              (short)iVar27) + (uVar35 >> 0x10) * (int)sVar2 >> 8 &
                             0xffff) * iVar28 + uVar4 * uVar16) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar35 >> 8 & 0xff) * (int)sVar2 +
                            ((int)((uVar15 >> 8 & 0xff) * (uint)uVar1) >> 8) * iVar27 >> 8 & 0xffff)
                           * iVar28 + uVar7 * uVar16) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar15 & 0xff) * (uint)uVar5) >> 8) * iVar27 +
                            (uVar35 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar28 + uVar8 * uVar16)
                     >> 8 & 0xffffU;
          local_24 = local_24 + iVar25;
          puVar33 = puVar33 + 1;
        case 5:
          uVar35 = *(uint *)((local_24 >> 0x12 & iVar10 * 4 |
                             (iVar19 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
          uVar15 = *puVar33;
          iVar27 = 0x100 - sVar2;
          uVar16 = (uint)uVar6;
          iVar28 = 0x100 - uVar16;
          iVar19 = iVar19 + iVar18;
          *puVar33 = (((int)((CONCAT22(sVar30,(short)((uVar35 >> 0x10) * (uint)uVar3 >> 8) *
                                              (short)iVar27) + (uVar15 >> 0x10) * (int)sVar2 >> 8 &
                             0xffff) * iVar28 + uVar4 * uVar16) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar15 >> 8 & 0xff) * (int)sVar2 +
                            ((int)((uVar35 >> 8 & 0xff) * (uint)uVar1) >> 8) * iVar27 >> 8 & 0xffff)
                           * iVar28 + uVar7 * uVar16) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar35 & 0xff) * (uint)uVar5) >> 8) * iVar27 +
                            (uVar15 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar28 + uVar8 * uVar16)
                     >> 8 & 0xffffU;
          local_24 = local_24 + iVar25;
          puVar33 = puVar33 + 1;
        case 4:
          uVar35 = *(uint *)((local_24 >> 0x12 & iVar10 * 4 |
                             (iVar19 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
          uVar15 = *puVar33;
          iVar27 = 0x100 - sVar2;
          uVar16 = (uint)uVar6;
          iVar28 = 0x100 - uVar16;
          iVar19 = iVar19 + iVar18;
          *puVar33 = (((int)((CONCAT22(sVar30,(short)((uVar35 >> 0x10) * (uint)uVar3 >> 8) *
                                              (short)iVar27) + (uVar15 >> 0x10) * (int)sVar2 >> 8 &
                             0xffff) * iVar28 + uVar4 * uVar16) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar15 >> 8 & 0xff) * (int)sVar2 +
                            ((int)((uVar35 >> 8 & 0xff) * (uint)uVar1) >> 8) * iVar27 >> 8 & 0xffff)
                           * iVar28 + uVar7 * uVar16) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar35 & 0xff) * (uint)uVar5) >> 8) * iVar27 +
                            (uVar15 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar28 + uVar8 * uVar16)
                     >> 8 & 0xffffU;
          local_24 = local_24 + iVar25;
          puVar33 = puVar33 + 1;
        case 3:
          uVar35 = *(uint *)((local_24 >> 0x12 & iVar10 * 4 |
                             (iVar19 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
          uVar15 = *puVar33;
          iVar27 = 0x100 - sVar2;
          uVar16 = (uint)uVar6;
          iVar28 = 0x100 - uVar16;
          iVar19 = iVar19 + iVar18;
          *puVar33 = (((int)((CONCAT22(sVar30,(short)((uVar35 >> 0x10) * (uint)uVar3 >> 8) *
                                              (short)iVar27) + (uVar15 >> 0x10) * (int)sVar2 >> 8 &
                             0xffff) * iVar28 + uVar4 * uVar16) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar15 >> 8 & 0xff) * (int)sVar2 +
                            ((int)((uVar35 >> 8 & 0xff) * (uint)uVar1) >> 8) * iVar27 >> 8 & 0xffff)
                           * iVar28 + uVar7 * uVar16) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar35 & 0xff) * (uint)uVar5) >> 8) * iVar27 +
                            (uVar15 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar28 + uVar8 * uVar16)
                     >> 8 & 0xffffU;
          local_24 = local_24 + iVar25;
          puVar33 = puVar33 + 1;
        case 2:
          uVar35 = *(uint *)((local_24 >> 0x12 & iVar10 * 4 |
                             (iVar19 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
          uVar15 = *puVar33;
          iVar27 = 0x100 - sVar2;
          uVar16 = (uint)uVar6;
          iVar28 = 0x100 - uVar16;
          iVar19 = iVar19 + iVar18;
          *puVar33 = (((int)((CONCAT22(sVar30,(short)((uVar35 >> 0x10) * (uint)uVar3 >> 8) *
                                              (short)iVar27) + (uVar15 >> 0x10) * (int)sVar2 >> 8 &
                             0xffff) * iVar28 + uVar4 * uVar16) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar15 >> 8 & 0xff) * (int)sVar2 +
                            ((int)((uVar35 >> 8 & 0xff) * (uint)uVar1) >> 8) * iVar27 >> 8 & 0xffff)
                           * iVar28 + uVar7 * uVar16) >> 8 & 0xffffU) << 8 |
                     (int)((((int)((uVar35 & 0xff) * (uint)uVar5) >> 8) * iVar27 +
                            (uVar15 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar28 + uVar8 * uVar16)
                     >> 8 & 0xffffU;
          local_24 = local_24 + iVar25;
          puVar33 = puVar33 + 1;
        case 1:
          local_14 = *(void **)((local_24 >> 0x12 & iVar10 * 4 |
                                (iVar19 >> 0x14 & uVar11) << (bVar24 & 0x1f)) + iVar9);
          FUN_007a3c50((uint *)&local_14,local_54,local_3c,local_34,*puVar33,sVar2,local_44,local_58
                       ,local_4c,local_40);
          *puVar33 = (uint)local_14;
        }
      }
    }
  }
  return;
}


