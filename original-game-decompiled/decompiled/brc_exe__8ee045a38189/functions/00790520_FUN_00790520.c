
/* ==== FUN_00790520 @ 00790520 ==== 
 * signature: undefined __thiscall FUN_00790520(void * this, int param_1, int param_2)
 * body: 00790520-00791b25
 */

void __thiscall FUN_00790520(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint *puVar24;
  uint *puVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_60;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  
  iVar21 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)((int)this + 0x14);
  uVar4 = *(undefined4 *)((int)this + 0x18);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar22 = (int)lVar27 - (int)lVar26;
  if (uVar22 == 0) {
    return;
  }
  local_48 = (uint)*(ushort *)((int)this + 0x1e);
  local_60 = (uint)*(ushort *)((int)this + 0x1c);
  local_40 = (uint)*(ushort *)((int)this + 0x22);
  local_44 = (uint)*(ushort *)((int)this + 0x20);
  local_3c = (uint)*(ushort *)((int)this + 0x26);
  local_4c = (uint)*(ushort *)((int)this + 0x24);
  puVar25 = (uint *)(*(int *)this + (int)lVar26 * 4);
  local_34 = *(int *)(param_1 + 0x1c);
  local_30 = *(int *)(param_1 + 0x18);
  local_38 = (uint)*(ushort *)((int)this + 0x28);
  iVar13 = *(int *)(param_1 + 0x20);
  iVar7 = ((*(int *)(param_2 + 0x18) - local_30) / (int)uVar22) * 8;
  iVar8 = ((*(int *)(param_2 + 0x1c) - local_34) / (int)uVar22) * 8;
  iVar9 = ((*(int *)(param_2 + 0x20) - iVar13) / (int)uVar22) * 8;
  puVar1 = puVar25 + (uVar22 & 0xfffffff8);
  iVar17 = local_30 / (iVar13 >> 9) << 0x12;
  iVar19 = local_34 / (iVar13 >> 9) << 0x12;
  bVar12 = (byte)uVar4;
  if (puVar25 != puVar1) {
    iVar14 = local_4c * local_40;
    iVar23 = 0x100 - local_40;
    iVar15 = local_3c * local_40;
    iVar16 = local_38 * local_40;
    iVar18 = iVar17;
    iVar20 = iVar19;
    puVar24 = puVar25;
    do {
      local_30 = local_30 + iVar7;
      local_34 = local_34 + iVar8;
      iVar13 = iVar13 + iVar9;
      iVar17 = (local_30 / (iVar13 >> 9)) * 0x40000;
      iVar19 = (local_34 / (iVar13 >> 9)) * 0x40000;
      iVar10 = iVar17 - iVar18 >> 3;
      iVar11 = iVar19 - iVar20 >> 3;
      uVar5 = *(uint *)((iVar2 * 4 & iVar18 >> 0x12 | (iVar20 >> 0x14 & uVar3) << (bVar12 & 0x1f)) +
                       iVar21);
      uVar6 = *puVar24;
      *puVar24 = (((uVar6 >> 0x10) +
                   ((int)(((int)((uVar5 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar23 + iVar14) >> 8
                   & 0xffffU) >> 1) << 8 |
                 (uVar6 >> 8 & 0xff) +
                 (((int)((uVar5 >> 8 & 0xff) * local_48) >> 8) * iVar23 + iVar15 >> 8 & 0xffffU) >>
                 1) << 8 | (uVar6 & 0xff) +
                           (((int)((uVar5 & 0xff) * local_44) >> 8) * iVar23 + iVar16 >> 8 & 0xffffU
                           ) >> 1;
      uVar5 = *(uint *)((iVar2 * 4 & iVar18 + iVar10 >> 0x12 |
                        (iVar20 + iVar11 >> 0x14 & uVar3) << (bVar12 & 0x1f)) + iVar21);
      uVar6 = puVar24[1];
      iVar20 = iVar20 + iVar11 + iVar11;
      iVar18 = iVar18 + iVar10 + iVar10;
      puVar24[1] = (((uVar6 >> 0x10) +
                     ((int)(((int)((uVar5 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar23 + iVar14) >>
                      8 & 0xffffU) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) +
                   (((int)((uVar5 >> 8 & 0xff) * local_48) >> 8) * iVar23 + iVar15 >> 8 & 0xffffU)
                   >> 1) << 8 |
                   (uVar6 & 0xff) +
                   (((int)((uVar5 & 0xff) * local_44) >> 8) * iVar23 + iVar16 >> 8 & 0xffffU) >> 1;
      uVar5 = *(uint *)((iVar2 * 4 & iVar18 >> 0x12 | (iVar20 >> 0x14 & uVar3) << (bVar12 & 0x1f)) +
                       iVar21);
      uVar6 = puVar24[2];
      iVar20 = iVar20 + iVar11;
      iVar18 = iVar18 + iVar10;
      puVar24[2] = (((uVar6 >> 0x10) +
                     ((int)(((int)((uVar5 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar23 + iVar14) >>
                      8 & 0xffffU) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) +
                   (((int)((uVar5 >> 8 & 0xff) * local_48) >> 8) * iVar23 + iVar15 >> 8 & 0xffffU)
                   >> 1) << 8 |
                   (uVar6 & 0xff) +
                   (((int)((uVar5 & 0xff) * local_44) >> 8) * iVar23 + iVar16 >> 8 & 0xffffU) >> 1;
      uVar5 = *(uint *)((iVar2 * 4 & iVar18 >> 0x12 | (iVar20 >> 0x14 & uVar3) << (bVar12 & 0x1f)) +
                       iVar21);
      uVar6 = puVar24[3];
      iVar20 = iVar20 + iVar11;
      iVar18 = iVar18 + iVar10;
      puVar24[3] = (((uVar6 >> 0x10) +
                     ((int)(((int)((uVar5 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar23 + iVar14) >>
                      8 & 0xffffU) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) +
                   (((int)((uVar5 >> 8 & 0xff) * local_48) >> 8) * iVar23 + iVar15 >> 8 & 0xffffU)
                   >> 1) << 8 |
                   (uVar6 & 0xff) +
                   (((int)((uVar5 & 0xff) * local_44) >> 8) * iVar23 + iVar16 >> 8 & 0xffffU) >> 1;
      uVar5 = *(uint *)((iVar2 * 4 & iVar18 >> 0x12 | (iVar20 >> 0x14 & uVar3) << (bVar12 & 0x1f)) +
                       iVar21);
      uVar6 = puVar24[4];
      iVar18 = iVar18 + iVar10;
      iVar20 = iVar20 + iVar11;
      puVar24[4] = (((uVar6 >> 0x10) +
                     ((int)(((int)((uVar5 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar23 + iVar14) >>
                      8 & 0xffffU) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) +
                   (((int)((uVar5 >> 8 & 0xff) * local_48) >> 8) * iVar23 + iVar15 >> 8 & 0xffffU)
                   >> 1) << 8 |
                   (uVar6 & 0xff) +
                   (((int)((uVar5 & 0xff) * local_44) >> 8) * iVar23 + iVar16 >> 8 & 0xffffU) >> 1;
      uVar5 = *(uint *)((iVar2 * 4 & iVar18 >> 0x12 | (iVar20 >> 0x14 & uVar3) << (bVar12 & 0x1f)) +
                       iVar21);
      uVar6 = puVar24[5];
      iVar18 = iVar18 + iVar10;
      iVar20 = iVar20 + iVar11;
      puVar24[5] = (((uVar6 >> 0x10) +
                     ((int)(((int)((uVar5 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar23 + iVar14) >>
                      8 & 0xffffU) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) +
                   (((int)((uVar5 >> 8 & 0xff) * local_48) >> 8) * iVar23 + iVar15 >> 8 & 0xffffU)
                   >> 1) << 8 |
                   (uVar6 & 0xff) +
                   (((int)((uVar5 & 0xff) * local_44) >> 8) * iVar23 + iVar16 >> 8 & 0xffffU) >> 1;
      uVar5 = *(uint *)((iVar2 * 4 & iVar18 >> 0x12 | (iVar20 >> 0x14 & uVar3) << (bVar12 & 0x1f)) +
                       iVar21);
      uVar6 = puVar24[6];
      puVar24[6] = (((uVar6 >> 0x10) +
                     ((int)(((int)((uVar5 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar23 + iVar14) >>
                      8 & 0xffffU) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) +
                   (((int)((uVar5 >> 8 & 0xff) * local_48) >> 8) * iVar23 + iVar15 >> 8 & 0xffffU)
                   >> 1) << 8 |
                   (uVar6 & 0xff) +
                   (((int)((uVar5 & 0xff) * local_44) >> 8) * iVar23 + iVar16 >> 8 & 0xffffU) >> 1;
      puVar25 = puVar24 + 8;
      uVar5 = puVar24[7];
      uVar6 = *(uint *)((iVar10 + iVar18 >> 0x12 & iVar2 * 4 |
                        (iVar11 + iVar20 >> 0x14 & uVar3) << (bVar12 & 0x1f)) + iVar21);
      puVar24[7] = (((uVar5 >> 0x10) +
                     ((int)(((int)((uVar6 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar23 + iVar14) >>
                      8 & 0xffffU) >> 1) << 8 |
                   (uVar5 >> 8 & 0xff) +
                   (((int)((uVar6 >> 8 & 0xff) * local_48) >> 8) * iVar23 + iVar15 >> 8 & 0xffffU)
                   >> 1) << 8 |
                   (uVar5 & 0xff) +
                   (((int)((uVar6 & 0xff) * local_44) >> 8) * iVar23 + iVar16 >> 8 & 0xffffU) >> 1;
      iVar18 = iVar17;
      iVar20 = iVar19;
      puVar24 = puVar25;
    } while (puVar25 != puVar1);
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar9 = (int)(iVar13 + (iVar9 >> 3) * uVar22) >> 9;
  iVar13 = (((int)((iVar7 >> 3) * uVar22 + local_30) / iVar9) * 0x40000 - iVar17) / (int)uVar22;
  iVar7 = (((int)((iVar8 >> 3) * uVar22 + local_34) / iVar9) * 0x40000 - iVar19) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_007919f3;
  case 2:
    goto LAB_0079184d;
  case 3:
    goto LAB_007916af;
  case 4:
    goto LAB_00791511;
  case 5:
    goto LAB_00791373;
  case 6:
    break;
  case 7:
    uVar22 = *puVar25;
    uVar5 = *(uint *)((iVar2 * 4 & iVar17 >> 0x12 | (iVar19 >> 0x14 & uVar3) << (bVar12 & 0x1f)) +
                     iVar21);
    iVar8 = 0x100 - local_40;
    iVar19 = iVar19 + iVar7;
    *puVar25 = (((uVar22 >> 0x10) +
                 ((int)((uint)(ushort)((short)((uVar5 >> 0x10) * local_60 >> 8) * (short)iVar8) +
                       local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
               (uVar22 >> 8 & 0xff) +
               ((int)(((int)((uVar5 >> 8 & 0xff) * local_48) >> 8) * iVar8 + local_3c * local_40) >>
                8 & 0xffffU) >> 1) << 8 |
               (uVar22 & 0xff) +
               ((int)(((int)((uVar5 & 0xff) * local_44) >> 8) * iVar8 + local_38 * local_40) >> 8 &
               0xffffU) >> 1;
    iVar17 = iVar17 + iVar13;
    puVar25 = puVar25 + 1;
    break;
  default:
    goto switchD_00791021_default;
  }
  uVar22 = *(uint *)((iVar2 << 2 & iVar17 >> 0x12 | (iVar19 >> 0x14 & uVar3) << (bVar12 & 0x1f)) +
                    iVar21);
  uVar5 = *puVar25;
  iVar8 = 0x100 - local_40;
  iVar19 = iVar19 + iVar7;
  *puVar25 = (((uVar5 >> 0x10) +
               ((int)(((int)((uVar22 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar8 +
                     local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar5 >> 8 & 0xff) +
             ((int)(((int)((uVar22 >> 8 & 0xff) * local_48) >> 8) * iVar8 + local_3c * local_40) >>
              8 & 0xffffU) >> 1) << 8 |
             (uVar5 & 0xff) +
             ((int)(((int)((uVar22 & 0xff) * local_44) >> 8) * iVar8 + local_38 * local_40) >> 8 &
             0xffffU) >> 1;
  iVar17 = iVar17 + iVar13;
  puVar25 = puVar25 + 1;
LAB_00791373:
  uVar22 = *(uint *)((iVar2 << 2 & iVar17 >> 0x12 | (iVar19 >> 0x14 & uVar3) << (bVar12 & 0x1f)) +
                    iVar21);
  uVar5 = *puVar25;
  iVar8 = 0x100 - local_40;
  iVar19 = iVar19 + iVar7;
  *puVar25 = (((uVar5 >> 0x10) +
               ((int)(((int)((uVar22 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar8 +
                     local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar5 >> 8 & 0xff) +
             ((int)(((int)((uVar22 >> 8 & 0xff) * local_48) >> 8) * iVar8 + local_3c * local_40) >>
              8 & 0xffffU) >> 1) << 8 |
             (uVar5 & 0xff) +
             ((int)(((int)((uVar22 & 0xff) * local_44) >> 8) * iVar8 + local_38 * local_40) >> 8 &
             0xffffU) >> 1;
  iVar17 = iVar17 + iVar13;
  puVar25 = puVar25 + 1;
LAB_00791511:
  uVar22 = *(uint *)((iVar2 << 2 & iVar17 >> 0x12 | (iVar19 >> 0x14 & uVar3) << (bVar12 & 0x1f)) +
                    iVar21);
  uVar5 = *puVar25;
  iVar8 = 0x100 - local_40;
  iVar19 = iVar19 + iVar7;
  *puVar25 = (((uVar5 >> 0x10) +
               ((int)(((int)((uVar22 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar8 +
                     local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar5 >> 8 & 0xff) +
             ((int)(((int)((uVar22 >> 8 & 0xff) * local_48) >> 8) * iVar8 + local_3c * local_40) >>
              8 & 0xffffU) >> 1) << 8 |
             (uVar5 & 0xff) +
             ((int)(((int)((uVar22 & 0xff) * local_44) >> 8) * iVar8 + local_38 * local_40) >> 8 &
             0xffffU) >> 1;
  iVar17 = iVar17 + iVar13;
  puVar25 = puVar25 + 1;
LAB_007916af:
  uVar22 = *(uint *)((iVar2 << 2 & iVar17 >> 0x12 | (iVar19 >> 0x14 & uVar3) << (bVar12 & 0x1f)) +
                    iVar21);
  uVar5 = *puVar25;
  iVar8 = 0x100 - local_40;
  iVar19 = iVar19 + iVar7;
  *puVar25 = (((uVar5 >> 0x10) +
               ((int)(((int)((uVar22 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar8 +
                     local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar5 >> 8 & 0xff) +
             ((int)(((int)((uVar22 >> 8 & 0xff) * local_48) >> 8) * iVar8 + local_3c * local_40) >>
              8 & 0xffffU) >> 1) << 8 |
             (uVar5 & 0xff) +
             ((int)(((int)((uVar22 & 0xff) * local_44) >> 8) * iVar8 + local_38 * local_40) >> 8 &
             0xffffU) >> 1;
  iVar17 = iVar17 + iVar13;
  puVar25 = puVar25 + 1;
LAB_0079184d:
  uVar22 = *(uint *)((iVar2 << 2 & iVar17 >> 0x12 | (iVar19 >> 0x14 & uVar3) << (bVar12 & 0x1f)) +
                    iVar21);
  uVar5 = *puVar25;
  iVar8 = 0x100 - local_40;
  iVar19 = iVar19 + iVar7;
  *puVar25 = (((uVar5 >> 0x10) +
               ((int)(((int)((uVar22 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar8 +
                     local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar5 >> 8 & 0xff) +
             ((int)(((int)((uVar22 >> 8 & 0xff) * local_48) >> 8) * iVar8 + local_3c * local_40) >>
              8 & 0xffffU) >> 1) << 8 |
             (uVar5 & 0xff) +
             ((int)(((int)((uVar22 & 0xff) * local_44) >> 8) * iVar8 + local_38 * local_40) >> 8 &
             0xffffU) >> 1;
  iVar17 = iVar17 + iVar13;
  puVar25 = puVar25 + 1;
LAB_007919f3:
  uVar22 = *puVar25;
  uVar3 = *(uint *)((iVar2 << 2 & iVar17 >> 0x12 | (iVar19 >> 0x14 & uVar3) << (bVar12 & 0x1f)) +
                   iVar21);
  iVar21 = 0x100 - local_40;
  *puVar25 = (((uVar22 >> 0x10) +
               ((int)(((int)((uVar3 >> 0x10) * local_60) >> 8 & 0xffffU) * iVar21 +
                     local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar22 >> 8 & 0xff) +
             ((int)(((int)((uVar3 >> 8 & 0xff) * local_48) >> 8) * iVar21 + local_3c * local_40) >>
              8 & 0xffffU) >> 1) << 8 |
             (uVar22 & 0xff) +
             ((int)(((int)((uVar3 & 0xff) * local_44) >> 8) * iVar21 + local_38 * local_40) >> 8 &
             0xffffU) >> 1;
switchD_00791021_default:
  return;
}


