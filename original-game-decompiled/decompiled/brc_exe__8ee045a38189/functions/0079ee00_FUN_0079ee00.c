
/* ==== FUN_0079ee00 @ 0079ee00 ==== 
 * signature: undefined __thiscall FUN_0079ee00(void * this, int param_1, int param_2)
 * body: 0079ee00-007a01a0
 */

void __thiscall FUN_0079ee00(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint *puVar23;
  uint *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar28 = *(int *)((int)this + 0xc);
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar21 = (int)lVar30 - (int)lVar29;
  if (uVar21 != 0) {
    sVar2 = *(short *)((int)this + 0x1c);
    local_3c = (uint)*(ushort *)((int)this + 0x20);
    local_40 = (uint)*(ushort *)((int)this + 0x1e);
    local_28 = *(int *)(param_1 + 0x1c);
    local_38 = (uint)*(ushort *)((int)this + 0x22);
    local_2c = *(int *)(param_1 + 0x18);
    puVar24 = (uint *)(*(int *)this + (int)lVar29 * 4);
    iVar16 = *(int *)(param_1 + 0x20);
    local_34 = (uint)*(ushort *)((int)this + 0x24);
    iVar8 = ((*(int *)(param_2 + 0x18) - local_2c) / (int)uVar21) * 8;
    iVar9 = ((*(int *)(param_2 + 0x1c) - local_28) / (int)uVar21) * 8;
    puVar1 = puVar24 + (uVar21 & 0xfffffff8);
    iVar25 = ((*(int *)(param_2 + 0x20) - iVar16) / (int)uVar21) * 8;
    local_30 = local_2c / (iVar16 >> 9) << 0x12;
    iVar10 = local_28 / (iVar16 >> 9) << 0x12;
    bVar15 = (byte)uVar5;
    if (puVar24 != puVar1) {
      iVar18 = local_3c * local_40;
      iVar19 = local_38 * local_40;
      iVar26 = (int)sVar2;
      iVar27 = 0x100 - iVar26;
      iVar22 = 0x100 - local_40;
      iVar20 = local_34 * local_40;
      puVar23 = puVar24;
      local_24 = iVar10;
      do {
        local_2c = local_2c + iVar8;
        local_28 = local_28 + iVar9;
        iVar16 = iVar16 + iVar25;
        iVar11 = (local_2c / (iVar16 >> 9)) * 0x40000;
        iVar10 = (local_28 / (iVar16 >> 9)) * 0x40000;
        iVar12 = iVar11 - local_30 >> 3;
        iVar13 = iVar10 - local_24 >> 3;
        uVar6 = *puVar23;
        uVar7 = *(uint *)((iVar3 << 2 & local_30 >> 0x12 |
                          (local_24 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar28);
        *puVar23 = (((int)(((uVar6 >> 0x10) * iVar26 + (uVar7 >> 0x10) * iVar27 >> 8 & 0xffff) *
                           iVar22 + iVar18) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar6 >> 8 & 0xff) * iVar26 + (uVar7 >> 8 & 0xff) * iVar27 >> 8 & 0xffff)
                         * iVar22 + iVar19) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar6 & 0xff) * iVar26 + (uVar7 & 0xff) * iVar27 >> 8 & 0xffff) * iVar22
                        + iVar20) >> 8 & 0xffffU;
        uVar6 = *(uint *)((iVar3 << 2 & local_30 + iVar12 >> 0x12 |
                          (local_24 + iVar13 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar28);
        uVar7 = puVar23[1];
        puVar23[1] = (((int)(((uVar7 >> 0x10) * iVar26 + (uVar6 >> 0x10) * iVar27 >> 8 & 0xffff) *
                             iVar22 + iVar18) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar26 + (uVar6 >> 8 & 0xff) * iVar27 >> 8 &
                           0xffff) * iVar22 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * iVar26 + (uVar6 & 0xff) * iVar27 >> 8 & 0xffff) *
                           iVar22 + iVar20) >> 8 & 0xffffU;
        iVar14 = local_30 + iVar12 + iVar12;
        iVar17 = local_24 + iVar13 + iVar13;
        uVar6 = *(uint *)((iVar3 << 2 & iVar14 >> 0x12 | (iVar17 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                          ) + iVar28);
        uVar7 = puVar23[2];
        puVar23[2] = (((int)(((uVar7 >> 0x10) * iVar26 + (uVar6 >> 0x10) * iVar27 >> 8 & 0xffff) *
                             iVar22 + iVar18) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar26 + (uVar6 >> 8 & 0xff) * iVar27 >> 8 &
                           0xffff) * iVar22 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * iVar26 + (uVar6 & 0xff) * iVar27 >> 8 & 0xffff) *
                           iVar22 + iVar20) >> 8 & 0xffffU;
        iVar14 = iVar14 + iVar12;
        iVar17 = iVar17 + iVar13;
        uVar6 = *(uint *)((iVar3 << 2 & iVar14 >> 0x12 | (iVar17 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                          ) + iVar28);
        uVar7 = puVar23[3];
        puVar23[3] = (((int)(((uVar7 >> 0x10) * iVar26 + (uVar6 >> 0x10) * iVar27 >> 8 & 0xffff) *
                             iVar22 + iVar18) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar26 + (uVar6 >> 8 & 0xff) * iVar27 >> 8 &
                           0xffff) * iVar22 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * iVar26 + (uVar6 & 0xff) * iVar27 >> 8 & 0xffff) *
                           iVar22 + iVar20) >> 8 & 0xffffU;
        iVar14 = iVar14 + iVar12;
        iVar17 = iVar17 + iVar13;
        uVar6 = *(uint *)((iVar3 << 2 & iVar14 >> 0x12 | (iVar17 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                          ) + iVar28);
        uVar7 = puVar23[4];
        puVar23[4] = (((int)(((uVar7 >> 0x10) * iVar26 + (uVar6 >> 0x10) * iVar27 >> 8 & 0xffff) *
                             iVar22 + iVar18) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar26 + (uVar6 >> 8 & 0xff) * iVar27 >> 8 &
                           0xffff) * iVar22 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * iVar26 + (uVar6 & 0xff) * iVar27 >> 8 & 0xffff) *
                           iVar22 + iVar20) >> 8 & 0xffffU;
        iVar14 = iVar14 + iVar12;
        iVar17 = iVar17 + iVar13;
        uVar6 = *(uint *)((iVar3 << 2 & iVar14 >> 0x12 | (iVar17 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                          ) + iVar28);
        uVar7 = puVar23[5];
        puVar23[5] = (((int)(((uVar7 >> 0x10) * iVar26 + (uVar6 >> 0x10) * iVar27 >> 8 & 0xffff) *
                             iVar22 + iVar18) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar26 + (uVar6 >> 8 & 0xff) * iVar27 >> 8 &
                           0xffff) * iVar22 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * iVar26 + (uVar6 & 0xff) * iVar27 >> 8 & 0xffff) *
                           iVar22 + iVar20) >> 8 & 0xffffU;
        iVar14 = iVar14 + iVar12;
        iVar17 = iVar17 + iVar13;
        uVar6 = *(uint *)((iVar3 << 2 & iVar14 >> 0x12 | (iVar17 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                          ) + iVar28);
        uVar7 = puVar23[6];
        puVar23[6] = (((int)(((uVar7 >> 0x10) * iVar26 + (uVar6 >> 0x10) * iVar27 >> 8 & 0xffff) *
                             iVar22 + iVar18) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar26 + (uVar6 >> 8 & 0xff) * iVar27 >> 8 &
                           0xffff) * iVar22 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * iVar26 + (uVar6 & 0xff) * iVar27 >> 8 & 0xffff) *
                           iVar22 + iVar20) >> 8 & 0xffffU;
        uVar6 = *(uint *)((iVar12 + iVar14 >> 0x12 & iVar3 * 4 |
                          (iVar13 + iVar17 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar28);
        uVar7 = puVar23[7];
        puVar24 = puVar23 + 8;
        puVar23[7] = (((int)(((uVar7 >> 0x10) * iVar26 + (uVar6 >> 0x10) * iVar27 >> 8 & 0xffff) *
                             iVar22 + iVar18) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 >> 8 & 0xff) * iVar26 + (uVar6 >> 8 & 0xff) * iVar27 >> 8 &
                           0xffff) * iVar22 + iVar19) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar7 & 0xff) * iVar26 + (uVar6 & 0xff) * iVar27 >> 8 & 0xffff) *
                           iVar22 + iVar20) >> 8 & 0xffffU;
        puVar23 = puVar24;
        local_30 = iVar11;
        local_24 = iVar10;
      } while (puVar24 != puVar1);
    }
    uVar21 = uVar21 & 7;
    if (uVar21 != 0) {
      iVar25 = (int)(iVar16 + (iVar25 >> 3) * uVar21) >> 9;
      iVar16 = (((int)((iVar8 >> 3) * uVar21 + local_2c) / iVar25) * 0x40000 - local_30) /
               (int)uVar21;
      iVar8 = (((int)((iVar9 >> 3) * uVar21 + local_28) / iVar25) * 0x40000 - iVar10) / (int)uVar21;
      switch(uVar21) {
      case 7:
        iVar9 = (int)sVar2;
        uVar21 = *puVar24;
        iVar25 = 0x100 - iVar9;
        uVar6 = *(uint *)((local_30 >> 0x12 & iVar3 << 2 |
                          (iVar10 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar28);
        iVar18 = 0x100 - local_40;
        *puVar24 = (((int)(((uVar21 >> 0x10) * iVar9 + (uVar6 >> 0x10) * iVar25 >> 8 & 0xffff) *
                           iVar18 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 >> 8 & 0xff) * iVar9 + (uVar6 >> 8 & 0xff) * iVar25 >> 8 & 0xffff)
                         * iVar18 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar25 >> 8 & 0xffff) *
                         iVar18 + local_34 * local_40) >> 8 & 0xffffU;
        local_30 = iVar16 + local_30;
        iVar10 = iVar8 + iVar10;
        puVar24 = puVar24 + 1;
      case 6:
        uVar21 = *(uint *)((iVar3 * 4 & local_30 >> 0x12 |
                           (iVar10 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar28);
        uVar6 = *puVar24;
        iVar9 = (int)sVar2;
        iVar25 = 0x100 - iVar9;
        iVar18 = 0x100 - local_40;
        *puVar24 = (((int)(((uVar21 >> 0x10) * iVar25 + (uVar6 >> 0x10) * iVar9 >> 8 & 0xffff) *
                           iVar18 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar6 >> 8 & 0xff) * iVar9 + (uVar21 >> 8 & 0xff) * iVar25 >> 8 & 0xffff)
                         * iVar18 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar6 & 0xff) * (int)sVar2 + (uVar21 & 0xff) * iVar25 >> 8 & 0xffff) *
                         iVar18 + local_34 * local_40) >> 8 & 0xffffU;
        local_30 = local_30 + iVar16;
        iVar10 = iVar10 + iVar8;
        puVar24 = puVar24 + 1;
      case 5:
        uVar21 = *(uint *)((iVar3 * 4 & local_30 >> 0x12 |
                           (iVar10 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar28);
        uVar6 = *puVar24;
        iVar9 = (int)sVar2;
        iVar25 = 0x100 - iVar9;
        iVar18 = 0x100 - local_40;
        *puVar24 = (((int)(((uVar21 >> 0x10) * iVar25 + (uVar6 >> 0x10) * iVar9 >> 8 & 0xffff) *
                           iVar18 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar6 >> 8 & 0xff) * iVar9 + (uVar21 >> 8 & 0xff) * iVar25 >> 8 & 0xffff)
                         * iVar18 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar6 & 0xff) * (int)sVar2 + (uVar21 & 0xff) * iVar25 >> 8 & 0xffff) *
                         iVar18 + local_34 * local_40) >> 8 & 0xffffU;
        local_30 = local_30 + iVar16;
        iVar10 = iVar10 + iVar8;
        puVar24 = puVar24 + 1;
      case 4:
        uVar21 = *(uint *)((iVar3 * 4 & local_30 >> 0x12 |
                           (iVar10 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar28);
        uVar6 = *puVar24;
        iVar9 = (int)sVar2;
        iVar25 = 0x100 - iVar9;
        iVar18 = 0x100 - local_40;
        *puVar24 = (((int)(((uVar21 >> 0x10) * iVar25 + (uVar6 >> 0x10) * iVar9 >> 8 & 0xffff) *
                           iVar18 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar6 >> 8 & 0xff) * iVar9 + (uVar21 >> 8 & 0xff) * iVar25 >> 8 & 0xffff)
                         * iVar18 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar6 & 0xff) * (int)sVar2 + (uVar21 & 0xff) * iVar25 >> 8 & 0xffff) *
                         iVar18 + local_34 * local_40) >> 8 & 0xffffU;
        local_30 = local_30 + iVar16;
        iVar10 = iVar10 + iVar8;
        puVar24 = puVar24 + 1;
      case 3:
        uVar21 = *(uint *)((iVar3 * 4 & local_30 >> 0x12 |
                           (iVar10 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar28);
        uVar6 = *puVar24;
        iVar9 = (int)sVar2;
        iVar25 = 0x100 - iVar9;
        iVar18 = 0x100 - local_40;
        *puVar24 = (((int)(((uVar21 >> 0x10) * iVar25 + (uVar6 >> 0x10) * iVar9 >> 8 & 0xffff) *
                           iVar18 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar6 >> 8 & 0xff) * iVar9 + (uVar21 >> 8 & 0xff) * iVar25 >> 8 & 0xffff)
                         * iVar18 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar6 & 0xff) * (int)sVar2 + (uVar21 & 0xff) * iVar25 >> 8 & 0xffff) *
                         iVar18 + local_34 * local_40) >> 8 & 0xffffU;
        local_30 = local_30 + iVar16;
        iVar10 = iVar10 + iVar8;
        puVar24 = puVar24 + 1;
      case 2:
        uVar21 = *(uint *)((iVar3 * 4 & local_30 >> 0x12 |
                           (iVar10 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar28);
        uVar6 = *puVar24;
        iVar9 = (int)sVar2;
        iVar25 = 0x100 - iVar9;
        iVar18 = 0x100 - local_40;
        *puVar24 = (((int)(((uVar21 >> 0x10) * iVar25 + (uVar6 >> 0x10) * iVar9 >> 8 & 0xffff) *
                           iVar18 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar6 >> 8 & 0xff) * iVar9 + (uVar21 >> 8 & 0xff) * iVar25 >> 8 & 0xffff)
                         * iVar18 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar6 & 0xff) * (int)sVar2 + (uVar21 & 0xff) * iVar25 >> 8 & 0xffff) *
                         iVar18 + local_34 * local_40) >> 8 & 0xffffU;
        local_30 = local_30 + iVar16;
        iVar10 = iVar10 + iVar8;
        puVar24 = puVar24 + 1;
      case 1:
        iVar16 = (int)sVar2;
        iVar8 = 0x100 - iVar16;
        uVar4 = *(uint *)((iVar3 * 4 & local_30 >> 0x12 |
                          (iVar10 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar28);
        uVar21 = *puVar24;
        iVar28 = 0x100 - local_40;
        *puVar24 = (((int)(((uVar4 >> 0x10) * iVar8 + (uVar21 >> 0x10) * iVar16 >> 8 & 0xffff) *
                           iVar28 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 >> 8 & 0xff) * iVar16 + (uVar4 >> 8 & 0xff) * iVar8 >> 8 & 0xffff)
                         * iVar28 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 & 0xff) * (int)sVar2 + (uVar4 & 0xff) * iVar8 >> 8 & 0xffff) *
                         iVar28 + local_34 * local_40) >> 8 & 0xffffU;
      }
    }
  }
  return;
}


