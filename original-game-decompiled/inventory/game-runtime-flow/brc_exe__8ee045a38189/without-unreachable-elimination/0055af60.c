/* Supplemental reconstructed pseudocode for FUN_0055af60 at 0055af60.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[0055af60, 0055bebd]]
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0055af60(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  byte bVar21;
  byte *pbVar22;
  uint uVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  byte *local_1c;
  byte *local_18;
  byte *local_14;
  int local_10;
  int local_c;
  void *local_8;
  byte *local_4;
  
  uVar20 = *(uint *)((int)this + 0x10);
  iVar4 = *(int *)((int)this + 0xc);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  local_8 = this;
  lVar25 = __ftol();
  local_c = (int)lVar25;
  lVar26 = __ftol();
  local_20 = (int)lVar26 - (int)lVar25;
  if (local_20 != 0) {
    iVar7 = *(int *)((int)this + 0x1c);
    iVar8 = *(int *)((int)this + 0x20);
    iVar9 = *(int *)((int)this + 0x28);
    iVar10 = *(int *)((int)this + 0x24);
    iVar11 = *(int *)((int)this + 0x34);
    iVar12 = *(int *)((int)this + 0x2c);
    iVar13 = *(int *)((int)this + 0x30);
    pbVar14 = (byte *)(local_c + *(int *)this);
    local_2c = *(int *)(param_1 + 0x1c);
    local_24 = *(int *)(param_1 + 0x18);
    pbVar22 = *(byte **)(param_1 + 0x20);
    local_10 = ((*(int *)(param_2 + 0x18) - local_24) / (int)local_20) * 8;
    local_c = ((*(int *)(param_2 + 0x1c) - local_2c) / (int)local_20) * 8;
    local_18 = pbVar14 + (local_20 & 0xfffffff8);
    local_1c = (byte *)(((*(int *)(param_2 + 0x20) - (int)pbVar22) / (int)local_20) * 8);
    bVar21 = (byte)uVar6;
    iVar24 = local_24 / ((int)pbVar22 >> 9) << 0x12;
    iVar19 = local_2c / ((int)pbVar22 >> 9) << 0x12;
    while( true ) {
      if (pbVar14 == local_18) break;
      local_24 = local_24 + local_10;
      pbVar22 = pbVar22 + (int)local_1c;
      local_2c = local_2c + local_c;
      iVar15 = (local_24 / ((int)pbVar22 >> 9)) * 0x40000;
      iVar16 = (local_2c / ((int)pbVar22 >> 9)) * 0x40000;
      iVar17 = iVar15 - iVar24 >> 3;
      iVar18 = iVar16 - iVar19 >> 3;
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar21 & 0x1f) |
                                       iVar24 >> 0x14 & uVar20) + iVar4) * 4);
      *pbVar14 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                          iVar9 + (uint)*(byte *)((uint)pbVar2[2] +
                                                                                 iVar10) * 0x20) +
                                          iVar11) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                          iVar9 + (uint)*(byte *)((uint)pbVar2[1] +
                                                                                 iVar8) * 0x20) +
                                          iVar13) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                         iVar9 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                iVar7) * 0x20) +
                                         iVar12) * 0x20) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 + iVar18 >> 0x14 & uVar5) << (bVar21 & 0x1f) |
                                       iVar24 + iVar17 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar14[1] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                   + iVar10) * 0x20)
                                            + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                   + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar9 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                  iVar7) * 0x20) +
                                           iVar12) * 0x20) * 0x20);
      iVar19 = iVar19 + iVar18 + iVar18;
      iVar24 = iVar24 + iVar17 + iVar17;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar21 & 0x1f) |
                                       iVar24 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar14[2] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                   + iVar10) * 0x20)
                                            + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                   + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar9 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                  iVar7) * 0x20) +
                                           iVar12) * 0x20) * 0x20);
      iVar19 = iVar19 + iVar18;
      iVar24 = iVar24 + iVar17;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar21 & 0x1f) |
                                       iVar24 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar14[3] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                   + iVar10) * 0x20)
                                            + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                   + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar9 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                  iVar7) * 0x20) +
                                           iVar12) * 0x20) * 0x20);
      iVar19 = iVar19 + iVar18;
      iVar24 = iVar24 + iVar17;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar21 & 0x1f) |
                                       iVar24 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar14[4] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                   + iVar10) * 0x20)
                                            + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                   + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar9 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                  iVar7) * 0x20) +
                                           iVar12) * 0x20) * 0x20);
      iVar19 = iVar19 + iVar18;
      iVar24 = iVar24 + iVar17;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar21 & 0x1f) |
                                       iVar24 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar14[5] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                   + iVar10) * 0x20)
                                            + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                   + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar9 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                  iVar7) * 0x20) +
                                           iVar12) * 0x20) * 0x20);
      iVar19 = iVar19 + iVar18;
      iVar24 = iVar24 + iVar17;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar21 & 0x1f) |
                                       iVar24 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar14[6] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                   + iVar10) * 0x20)
                                            + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                   + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar9 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                  iVar7) * 0x20) +
                                           iVar12) * 0x20) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar14[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 + iVar18 >> 0x14 & uVar5) << (bVar21 & 0x1f) |
                                       iVar17 + iVar24 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar14[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                   + iVar10) * 0x20)
                                            + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                   + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar9 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                  iVar7) * 0x20) +
                                           iVar12) * 0x20) * 0x20);
      pbVar14 = pbVar14 + 8;
      iVar24 = iVar15;
      iVar19 = iVar16;
      local_14 = pbVar22;
    }
    local_20 = local_20 & 7;
    if (local_20 != 0) {
      local_4 = (byte *)((int)(pbVar22 + ((int)local_1c >> 3) * local_20) >> 9);
      local_38 = (((int)((local_10 >> 3) * local_20 + local_24) / (int)local_4) * 0x40000 - iVar24)
                 / (int)local_20;
      local_34 = (((int)((local_c >> 3) * local_20 + local_2c) / (int)local_4) * 0x40000 - iVar19) /
                 (int)local_20;
      param_1 = iVar24;
      local_3c = iVar11;
      local_30 = iVar24;
      local_28 = iVar19;
      switch(local_20) {
      case 1:
        break;
      case 7:
        bVar3 = *(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar21 & 0x1f) | iVar24 >> 0x14 & uVar20) +
                         iVar4);
        local_3c._1_3_ = (undefined3)((uint)iVar11 >> 8);
        local_3c = CONCAT31(local_3c._1_3_,bVar3);
        pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        *pbVar14 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar22[2] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar1[2]
                                                                                   + iVar10) * 0x20)
                                            + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar22[1] +
                                                            iVar9 + (uint)*(byte *)((uint)*(byte *)(
                                                  DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar8) *
                                                  0x20) + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar22 +
                                                           iVar9 + (uint)*(byte *)((uint)*pbVar1 +
                                                                                  iVar7) * 0x20) +
                                           iVar12) * 0x20) * 0x20);
        param_1 = local_38 + iVar24;
        pbVar14 = pbVar14 + 1;
        iVar19 = local_34 + iVar19;
      case 6:
        bVar3 = *(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar21 & 0x1f) | param_1 >> 0x14 & uVar20) +
                         iVar4);
        local_3c = CONCAT31(local_3c._1_3_,bVar3);
        pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        *pbVar14 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar22[2] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar1[2]
                                                                                   + iVar10) * 0x20)
                                            + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar22[1] +
                                                            iVar9 + (uint)*(byte *)((uint)*(byte *)(
                                                  DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar8) *
                                                  0x20) + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar22 +
                                                           iVar9 + (uint)*(byte *)((uint)*pbVar1 +
                                                                                  iVar7) * 0x20) +
                                           iVar12) * 0x20) * 0x20);
        param_1 = param_1 + local_38;
        iVar19 = iVar19 + local_34;
        pbVar14 = pbVar14 + 1;
      case 5:
        bVar3 = *(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar21 & 0x1f) | param_1 >> 0x14 & uVar20) +
                         iVar4);
        local_3c = CONCAT31(local_3c._1_3_,bVar3);
        pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        *pbVar14 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar22[2] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar1[2]
                                                                                   + iVar10) * 0x20)
                                            + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar22[1] +
                                                            iVar9 + (uint)*(byte *)((uint)*(byte *)(
                                                  DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar8) *
                                                  0x20) + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar22 +
                                                           iVar9 + (uint)*(byte *)((uint)*pbVar1 +
                                                                                  iVar7) * 0x20) +
                                           iVar12) * 0x20) * 0x20);
        param_1 = param_1 + local_38;
        iVar19 = iVar19 + local_34;
        pbVar14 = pbVar14 + 1;
      case 4:
        bVar3 = *(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar21 & 0x1f) | param_1 >> 0x14 & uVar20) +
                         iVar4);
        local_3c = CONCAT31(local_3c._1_3_,bVar3);
        pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        *pbVar14 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar22[2] +
                                                            iVar9 + (uint)*(byte *)((uint)pbVar1[2]
                                                                                   + iVar10) * 0x20)
                                            + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar22[1] +
                                                            iVar9 + (uint)*(byte *)((uint)*(byte *)(
                                                  DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar8) *
                                                  0x20) + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar22 +
                                                           iVar9 + (uint)*(byte *)((uint)*pbVar1 +
                                                                                  iVar7) * 0x20) +
                                           iVar12) * 0x20) * 0x20);
        param_1 = param_1 + local_38;
        iVar19 = iVar19 + local_34;
        pbVar14 = pbVar14 + 1;
      case 3:
        bVar3 = *(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar21 & 0x1f) | param_1 >> 0x14 & uVar20) +
                         iVar4);
        local_3c = CONCAT31(local_3c._1_3_,bVar3);
        local_1c = (byte *)(DAT_00825364 + (uint)*pbVar14 * 4);
        local_4 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        *pbVar14 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)local_1c[2] +
                                                            iVar9 + (uint)*(byte *)((uint)local_4[2]
                                                                                   + iVar10) * 0x20)
                                            + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)local_1c[1] +
                                                            iVar9 + (uint)*(byte *)((uint)*(byte *)(
                                                  DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar8) *
                                                  0x20) + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*local_1c +
                                                           iVar9 + (uint)*(byte *)((uint)*local_4 +
                                                                                  iVar7) * 0x20) +
                                           iVar12) * 0x20) * 0x20);
        param_1 = param_1 + local_38;
        iVar19 = iVar19 + local_34;
        pbVar14 = pbVar14 + 1;
      case 2:
        uVar23 = (iVar19 >> 0x14 & uVar5) << (bVar21 & 0x1f) | param_1 >> 0x14 & uVar20;
        local_3c = CONCAT31(local_3c._1_3_,*(undefined1 *)(uVar23 + iVar4));
        FUN_0055bee0((byte *)&local_3c,iVar7,iVar8,iVar10,CONCAT31((int3)(uVar23 >> 8),*pbVar14),
                     iVar9,iVar12,iVar13,iVar11);
        *pbVar14 = (byte)local_3c;
        iVar19 = iVar19 + local_34;
        iVar24 = param_1 + local_38;
        pbVar14 = pbVar14 + 1;
        break;
      default:
        goto switchD_0055b8d4_default;
      }
      uVar20 = iVar24 >> 0x14 & uVar20;
      local_3c = CONCAT31(local_3c._1_3_,
                          *(undefined1 *)
                           (((iVar19 >> 0x14 & uVar5) << (bVar21 & 0x1f) | uVar20) + iVar4));
      FUN_0055bee0((byte *)&local_3c,iVar7,iVar8,iVar10,CONCAT31((int3)(uVar20 >> 8),*pbVar14),iVar9
                   ,iVar12,iVar13,iVar11);
      *pbVar14 = (byte)local_3c;
    }
  }
switchD_0055b8d4_default:
  return;
}

