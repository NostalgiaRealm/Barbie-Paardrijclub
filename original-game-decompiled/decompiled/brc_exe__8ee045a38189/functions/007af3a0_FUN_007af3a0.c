
/* ==== FUN_007af3a0 @ 007af3a0 ==== 
 * signature: undefined __thiscall FUN_007af3a0(void * this, int param_1, int param_2)
 * body: 007af3a0-007b0384
 */

void __thiscall FUN_007af3a0(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  uint local_54;
  int local_50;
  int local_4c;
  uint local_30;
  
  iVar21 = *(int *)((int)this + 0x10);
  iVar4 = *(int *)((int)this + 0x14);
  uVar5 = *(uint *)((int)this + 0x18);
  uVar6 = *(undefined4 *)((int)this + 0x1c);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar24 = (int)lVar28 - (int)lVar27;
  if (uVar24 == 0) {
    return;
  }
  uVar7 = *(uint *)((int)this + 0xc);
  uVar2 = *(ushort *)((int)this + 0x20);
  uVar22 = (uint)uVar2;
  local_30 = (uint)*(ushort *)((int)this + 0x22);
  local_54 = (uint)*(ushort *)((int)this + 0x24);
  uVar3 = *(ushort *)((int)this + 0x26);
  iVar12 = *(int *)(param_1 + 0x18);
  puVar23 = (uint *)(*(int *)this + (int)lVar27 * 4);
  iVar25 = *(int *)(param_1 + 0x1c);
  iVar18 = *(int *)(param_1 + 0x20);
  iVar9 = ((*(int *)(param_2 + 0x18) - iVar12) / (int)uVar24) * 8;
  iVar10 = ((*(int *)(param_2 + 0x1c) - iVar25) / (int)uVar24) * 8;
  iVar11 = ((*(int *)(param_2 + 0x20) - iVar18) / (int)uVar24) * 8;
  puVar1 = puVar23 + (uVar24 & 0xfffffff8);
  bVar17 = (byte)uVar6;
  local_4c = iVar12 / (iVar18 >> 9) << 0x12;
  local_50 = iVar25 / (iVar18 >> 9) << 0x12;
  while( true ) {
    if (puVar23 == puVar1) break;
    iVar12 = iVar12 + iVar9;
    iVar18 = iVar18 + iVar11;
    iVar25 = iVar25 + iVar10;
    iVar13 = (iVar12 / (iVar18 >> 9)) * 0x40000;
    iVar14 = (iVar25 / (iVar18 >> 9)) * 0x40000;
    iVar15 = iVar13 - local_4c >> 3;
    iVar16 = iVar14 - local_50 >> 3;
    uVar8 = *(uint *)((iVar4 * 4 & local_4c >> 0x12 | (local_50 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                     + iVar21);
    if (uVar8 != uVar7) {
      iVar19 = 0x100 - uVar22;
      *puVar23 = (((int)((uVar8 >> 0x10) * iVar19 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
                 (int)((uVar8 >> 8 & 0xff) * iVar19 + local_54 * uVar22) >> 8 & 0xffffU) << 8 |
                 (int)((uVar8 & 0xff) * iVar19 + uVar3 * uVar22) >> 8 & 0xffffU;
    }
    uVar8 = *(uint *)((iVar4 * 4 & local_4c + iVar15 >> 0x12 |
                      (local_50 + iVar16 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar21);
    if (uVar8 != uVar7) {
      iVar19 = 0x100 - uVar22;
      puVar23[1] = (((int)((uVar8 >> 0x10) * iVar19 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * iVar19 + local_54 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 & 0xff) * iVar19 + uVar3 * uVar22) >> 8 & 0xffffU;
    }
    iVar26 = local_4c + iVar15 + iVar15;
    iVar19 = local_50 + iVar16 + iVar16;
    uVar8 = *(uint *)((iVar4 * 4 & iVar26 >> 0x12 | (iVar19 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                     iVar21);
    if (uVar8 != uVar7) {
      iVar20 = 0x100 - uVar22;
      puVar23[2] = (((int)((uVar8 >> 0x10) * iVar20 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * iVar20 + local_54 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 & 0xff) * iVar20 + uVar3 * uVar22) >> 8 & 0xffffU;
    }
    iVar26 = iVar26 + iVar15;
    iVar19 = iVar19 + iVar16;
    uVar8 = *(uint *)((iVar4 * 4 & iVar26 >> 0x12 | (iVar19 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                     iVar21);
    if (uVar8 != uVar7) {
      iVar20 = 0x100 - uVar22;
      puVar23[3] = (((int)((uVar8 >> 0x10) * iVar20 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * iVar20 + local_54 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 & 0xff) * iVar20 + uVar3 * uVar22) >> 8 & 0xffffU;
    }
    iVar26 = iVar26 + iVar15;
    iVar19 = iVar19 + iVar16;
    uVar8 = *(uint *)((iVar4 * 4 & iVar26 >> 0x12 | (iVar19 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                     iVar21);
    if (uVar8 != uVar7) {
      iVar20 = 0x100 - uVar22;
      puVar23[4] = (((int)((uVar8 >> 0x10) * iVar20 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * iVar20 + local_54 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 & 0xff) * iVar20 + uVar3 * uVar22) >> 8 & 0xffffU;
    }
    iVar26 = iVar26 + iVar15;
    iVar19 = iVar19 + iVar16;
    uVar8 = *(uint *)((iVar4 * 4 & iVar26 >> 0x12 | (iVar19 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                     iVar21);
    if (uVar8 != uVar7) {
      iVar20 = 0x100 - uVar22;
      puVar23[5] = (((int)((uVar8 >> 0x10) * iVar20 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * iVar20 + local_54 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 & 0xff) * iVar20 + uVar3 * uVar22) >> 8 & 0xffffU;
    }
    iVar26 = iVar26 + iVar15;
    iVar19 = iVar19 + iVar16;
    uVar8 = *(uint *)((iVar4 * 4 & iVar26 >> 0x12 | (iVar19 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                     iVar21);
    if (uVar8 != uVar7) {
      iVar20 = 0x100 - uVar22;
      puVar23[6] = (((int)((uVar8 >> 0x10) * iVar20 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * iVar20 + local_54 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 & 0xff) * iVar20 + uVar3 * uVar22) >> 8 & 0xffffU;
    }
    uVar8 = *(uint *)((iVar15 + iVar26 >> 0x12 & iVar4 * 4 |
                      (iVar16 + iVar19 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar21);
    if (uVar8 != uVar7) {
      iVar15 = 0x100 - uVar22;
      puVar23[7] = (((int)((uVar8 >> 0x10) * iVar15 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * iVar15 + local_54 * uVar22) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 & 0xff) * iVar15 + uVar3 * uVar22) >> 8 & 0xffffU;
    }
    puVar23 = puVar23 + 8;
    local_4c = iVar13;
    local_50 = iVar14;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar18 = (int)(iVar18 + (iVar11 >> 3) * uVar24) >> 9;
  iVar12 = (((int)((iVar9 >> 3) * uVar24 + iVar12) / iVar18) * 0x40000 - local_4c) / (int)uVar24;
  iVar25 = (((int)((iVar10 >> 3) * uVar24 + iVar25) / iVar18) * 0x40000 - local_50) / (int)uVar24;
  switch(uVar24) {
  case 1:
    goto LAB_007b02c1;
  case 2:
    goto LAB_007b01b7;
  case 3:
    goto LAB_007b00ad;
  case 4:
    goto LAB_007affa3;
  case 5:
    goto LAB_007afe99;
  case 6:
    break;
  case 7:
    uVar24 = *(uint *)((local_4c >> 0x12 & iVar4 * 4 | (local_50 >> 0x14 & uVar5) << (bVar17 & 0x1f)
                       ) + iVar21);
    if (uVar24 != uVar7) {
      iVar9 = 0x100 - uVar22;
      iVar18 = (uVar24 >> 8 & 0xff) * iVar9;
      *puVar23 = (((int)((uVar24 >> 0x10) * iVar9 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
                 (int)(local_54 * uVar22 + iVar18) >> 8 & 0xffffU) << 8 |
                 (int)(CONCAT22((short)((uint)iVar18 >> 0x10),uVar3 * uVar2) +
                      (uVar24 & 0xff) * iVar9) >> 8 & 0xffffU;
    }
    local_4c = iVar12 + local_4c;
    local_50 = iVar25 + local_50;
    puVar23 = puVar23 + 1;
    break;
  default:
    goto switchD_007afc62_default;
  }
  uVar24 = *(uint *)((iVar4 * 4 & local_4c >> 0x12 | (local_50 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                    + iVar21);
  if (uVar24 != uVar7) {
    iVar18 = 0x100 - uVar22;
    *puVar23 = (((int)((uVar24 >> 0x10) * iVar18 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
               (int)(local_54 * uVar22 + (uVar24 >> 8 & 0xff) * iVar18) >> 8 & 0xffffU) << 8 |
               (int)((uint)(ushort)(uVar3 * uVar2) + (uVar24 & 0xff) * iVar18) >> 8 & 0xffffU;
  }
  local_4c = local_4c + iVar12;
  local_50 = local_50 + iVar25;
  puVar23 = puVar23 + 1;
LAB_007afe99:
  uVar24 = *(uint *)((iVar4 * 4 & local_4c >> 0x12 | (local_50 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                    + iVar21);
  if (uVar24 != uVar7) {
    iVar18 = 0x100 - uVar22;
    *puVar23 = (((int)((uVar24 >> 0x10) * iVar18 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
               (int)(local_54 * uVar22 + (uVar24 >> 8 & 0xff) * iVar18) >> 8 & 0xffffU) << 8 |
               (int)((uint)(ushort)(uVar3 * uVar2) + (uVar24 & 0xff) * iVar18) >> 8 & 0xffffU;
  }
  local_4c = local_4c + iVar12;
  local_50 = local_50 + iVar25;
  puVar23 = puVar23 + 1;
LAB_007affa3:
  uVar24 = *(uint *)((iVar4 * 4 & local_4c >> 0x12 | (local_50 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                    + iVar21);
  if (uVar24 != uVar7) {
    iVar18 = 0x100 - uVar22;
    *puVar23 = (((int)((uVar24 >> 0x10) * iVar18 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
               (int)(local_54 * uVar22 + (uVar24 >> 8 & 0xff) * iVar18) >> 8 & 0xffffU) << 8 |
               (int)((uint)(ushort)(uVar3 * uVar2) + (uVar24 & 0xff) * iVar18) >> 8 & 0xffffU;
  }
  local_4c = local_4c + iVar12;
  local_50 = local_50 + iVar25;
  puVar23 = puVar23 + 1;
LAB_007b00ad:
  uVar24 = *(uint *)((iVar4 * 4 & local_4c >> 0x12 | (local_50 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                    + iVar21);
  if (uVar24 != uVar7) {
    iVar18 = 0x100 - uVar22;
    *puVar23 = (((int)((uVar24 >> 0x10) * iVar18 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
               (int)(local_54 * uVar22 + (uVar24 >> 8 & 0xff) * iVar18) >> 8 & 0xffffU) << 8 |
               (int)((uint)(ushort)(uVar3 * uVar2) + (uVar24 & 0xff) * iVar18) >> 8 & 0xffffU;
  }
  local_4c = local_4c + iVar12;
  local_50 = local_50 + iVar25;
  puVar23 = puVar23 + 1;
LAB_007b01b7:
  uVar24 = *(uint *)((iVar4 * 4 & local_4c >> 0x12 | (local_50 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                    + iVar21);
  if (uVar24 != uVar7) {
    iVar18 = 0x100 - uVar22;
    *puVar23 = (((int)((uVar24 >> 0x10) * iVar18 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
               (int)(local_54 * uVar22 + (uVar24 >> 8 & 0xff) * iVar18) >> 8 & 0xffffU) << 8 |
               (int)((uint)(ushort)(uVar3 * uVar2) + (uVar24 & 0xff) * iVar18) >> 8 & 0xffffU;
  }
  local_4c = local_4c + iVar12;
  local_50 = local_50 + iVar25;
  puVar23 = puVar23 + 1;
LAB_007b02c1:
  uVar5 = *(uint *)((iVar4 << 2 & local_4c >> 0x12 | (local_50 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                   + iVar21);
  if (uVar5 != uVar7) {
    iVar21 = 0x100 - uVar22;
    *puVar23 = (((int)((uVar5 >> 0x10) * iVar21 + local_30 * uVar22) >> 8 & 0xffffU) << 8 |
               (int)(local_54 * uVar22 + (uVar5 >> 8 & 0xff) * iVar21) >> 8 & 0xffffU) << 8 |
               (int)(uVar3 * uVar22 + (uVar5 & 0xff) * iVar21) >> 8 & 0xffffU;
  }
switchD_007afc62_default:
  return;
}


