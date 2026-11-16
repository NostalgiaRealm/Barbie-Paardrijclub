
/* ==== FUN_0078d1b0 @ 0078d1b0 ==== 
 * signature: undefined __thiscall FUN_0078d1b0(void * this, int param_1, int param_2)
 * body: 0078d1b0-0078e27a
 */

void __thiscall FUN_0078d1b0(void *this,int param_1,int param_2)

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
  byte bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint *puVar24;
  longlong lVar25;
  longlong lVar26;
  uint local_4c;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  
  iVar16 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)((int)this + 0x14);
  uVar4 = *(undefined4 *)((int)this + 0x18);
  lVar25 = __ftol();
  lVar26 = __ftol();
  uVar19 = (int)lVar26 - (int)lVar25;
  if (uVar19 == 0) {
    return;
  }
  local_40 = (uint)*(ushort *)((int)this + 0x1c);
  local_3c = (uint)*(ushort *)((int)this + 0x20);
  local_4c = (uint)*(ushort *)((int)this + 0x1e);
  puVar24 = (uint *)(*(int *)this + (int)lVar25 * 4);
  local_34 = *(int *)(param_1 + 0x1c);
  local_38 = (uint)*(ushort *)((int)this + 0x22);
  local_30 = *(int *)(param_1 + 0x18);
  iVar12 = *(int *)(param_1 + 0x20);
  iVar7 = ((*(int *)(param_2 + 0x18) - local_30) / (int)uVar19) * 8;
  iVar8 = ((*(int *)(param_2 + 0x1c) - local_34) / (int)uVar19) * 8;
  puVar1 = puVar24 + (uVar19 & 0xfffffff8);
  iVar22 = ((*(int *)(param_2 + 0x20) - iVar12) / (int)uVar19) * 8;
  iVar17 = local_30 / (iVar12 >> 9) << 0x12;
  iVar20 = local_34 / (iVar12 >> 9) << 0x12;
  bVar11 = (byte)uVar4;
  if (puVar24 != puVar1) {
    iVar13 = local_4c * local_40;
    iVar14 = local_3c * local_40;
    iVar23 = 0x100 - local_40;
    iVar15 = local_38 * local_40;
    iVar18 = iVar17;
    iVar21 = iVar20;
    do {
      local_30 = local_30 + iVar7;
      local_34 = local_34 + iVar8;
      iVar12 = iVar12 + iVar22;
      iVar17 = (local_30 / (iVar12 >> 9)) * 0x40000;
      iVar20 = (local_34 / (iVar12 >> 9)) * 0x40000;
      iVar9 = iVar17 - iVar18 >> 3;
      iVar10 = iVar20 - iVar21 >> 3;
      uVar5 = *puVar24;
      uVar6 = *(uint *)((iVar18 >> 0x12 & iVar2 * 4 | (iVar21 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                       iVar16);
      *puVar24 = (((uVar5 >> 0x10) + ((int)((uVar6 >> 0x10) * iVar23 + iVar13) >> 8 & 0xffffU) >> 1)
                  << 8 | (uVar5 >> 8 & 0xff) +
                         ((int)((uVar6 >> 8 & 0xff) * iVar23 + iVar14) >> 8 & 0xffffU) >> 1) << 8 |
                 (uVar5 & 0xff) + ((int)((uVar6 & 0xff) * iVar23 + iVar15) >> 8 & 0xffffU) >> 1;
      uVar5 = puVar24[1];
      uVar6 = *(uint *)((iVar18 + iVar9 >> 0x12 & iVar2 * 4 |
                        (iVar21 + iVar10 >> 0x14 & uVar3) << (bVar11 & 0x1f)) + iVar16);
      puVar24[1] = (((uVar5 >> 0x10) + ((int)((uVar6 >> 0x10) * iVar23 + iVar13) >> 8 & 0xffffU) >>
                    1) << 8 |
                   (uVar5 >> 8 & 0xff) +
                   ((int)((uVar6 >> 8 & 0xff) * iVar23 + iVar14) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar5 & 0xff) + ((int)((uVar6 & 0xff) * iVar23 + iVar15) >> 8 & 0xffffU) >> 1;
      iVar18 = iVar18 + iVar9 + iVar9;
      iVar21 = iVar21 + iVar10 + iVar10;
      uVar5 = puVar24[2];
      uVar6 = *(uint *)((iVar18 >> 0x12 & iVar2 * 4 | (iVar21 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                       iVar16);
      puVar24[2] = (((uVar5 >> 0x10) + ((int)((uVar6 >> 0x10) * iVar23 + iVar13) >> 8 & 0xffffU) >>
                    1) << 8 |
                   (uVar5 >> 8 & 0xff) +
                   ((int)((uVar6 >> 8 & 0xff) * iVar23 + iVar14) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar5 & 0xff) + ((int)((uVar6 & 0xff) * iVar23 + iVar15) >> 8 & 0xffffU) >> 1;
      iVar18 = iVar18 + iVar9;
      iVar21 = iVar21 + iVar10;
      uVar5 = puVar24[3];
      uVar6 = *(uint *)((iVar18 >> 0x12 & iVar2 * 4 | (iVar21 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                       iVar16);
      puVar24[3] = (((uVar5 >> 0x10) + ((int)((uVar6 >> 0x10) * iVar23 + iVar13) >> 8 & 0xffffU) >>
                    1) << 8 |
                   (uVar5 >> 8 & 0xff) +
                   ((int)((uVar6 >> 8 & 0xff) * iVar23 + iVar14) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar5 & 0xff) + ((int)((uVar6 & 0xff) * iVar23 + iVar15) >> 8 & 0xffffU) >> 1;
      iVar18 = iVar18 + iVar9;
      iVar21 = iVar21 + iVar10;
      uVar5 = puVar24[4];
      uVar6 = *(uint *)((iVar18 >> 0x12 & iVar2 * 4 | (iVar21 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                       iVar16);
      puVar24[4] = (((uVar5 >> 0x10) + ((int)((uVar6 >> 0x10) * iVar23 + iVar13) >> 8 & 0xffffU) >>
                    1) << 8 |
                   (uVar5 >> 8 & 0xff) +
                   ((int)((uVar6 >> 8 & 0xff) * iVar23 + iVar14) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar5 & 0xff) + ((int)((uVar6 & 0xff) * iVar23 + iVar15) >> 8 & 0xffffU) >> 1;
      iVar18 = iVar18 + iVar9;
      iVar21 = iVar21 + iVar10;
      uVar5 = puVar24[5];
      uVar6 = *(uint *)((iVar18 >> 0x12 & iVar2 * 4 | (iVar21 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                       iVar16);
      puVar24[5] = (((uVar5 >> 0x10) + ((int)((uVar6 >> 0x10) * iVar23 + iVar13) >> 8 & 0xffffU) >>
                    1) << 8 |
                   (uVar5 >> 8 & 0xff) +
                   ((int)((uVar6 >> 8 & 0xff) * iVar23 + iVar14) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar5 & 0xff) + ((int)((uVar6 & 0xff) * iVar23 + iVar15) >> 8 & 0xffffU) >> 1;
      iVar18 = iVar18 + iVar9;
      iVar21 = iVar21 + iVar10;
      uVar5 = puVar24[6];
      uVar6 = *(uint *)((iVar18 >> 0x12 & iVar2 * 4 | (iVar21 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                       iVar16);
      puVar24[6] = (((uVar5 >> 0x10) + ((int)((uVar6 >> 0x10) * iVar23 + iVar13) >> 8 & 0xffffU) >>
                    1) << 8 |
                   (uVar5 >> 8 & 0xff) +
                   ((int)((uVar6 >> 8 & 0xff) * iVar23 + iVar14) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar5 & 0xff) + ((int)((uVar6 & 0xff) * iVar23 + iVar15) >> 8 & 0xffffU) >> 1;
      uVar5 = puVar24[7];
      uVar6 = *(uint *)((iVar9 + iVar18 >> 0x12 & iVar2 * 4 |
                        (iVar10 + iVar21 >> 0x14 & uVar3) << (bVar11 & 0x1f)) + iVar16);
      puVar24[7] = (((uVar5 >> 0x10) + ((int)((uVar6 >> 0x10) * iVar23 + iVar13) >> 8 & 0xffffU) >>
                    1) << 8 |
                   (uVar5 >> 8 & 0xff) +
                   ((int)((uVar6 >> 8 & 0xff) * iVar23 + iVar14) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar5 & 0xff) + ((int)((uVar6 & 0xff) * iVar23 + iVar15) >> 8 & 0xffffU) >> 1;
      puVar24 = puVar24 + 8;
      iVar18 = iVar17;
      iVar21 = iVar20;
    } while (puVar24 != puVar1);
  }
  uVar19 = uVar19 & 7;
  if (uVar19 == 0) {
    return;
  }
  iVar22 = (int)(iVar12 + (iVar22 >> 3) * uVar19) >> 9;
  iVar12 = (((int)((iVar7 >> 3) * uVar19 + local_30) / iVar22) * 0x40000 - iVar17) / (int)uVar19;
  iVar7 = (((int)((iVar8 >> 3) * uVar19 + local_34) / iVar22) * 0x40000 - iVar20) / (int)uVar19;
  switch(uVar19) {
  case 1:
    goto LAB_0078e18e;
  case 2:
    goto LAB_0078e06d;
  case 3:
    goto LAB_0078df54;
  case 4:
    goto LAB_0078de3b;
  case 5:
    goto LAB_0078dd22;
  case 6:
    break;
  case 7:
    uVar19 = *(uint *)((iVar17 >> 0x12 & iVar2 * 4 | (iVar20 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                      iVar16);
    uVar5 = *puVar24;
    iVar8 = 0x100 - local_40;
    *puVar24 = (((uVar5 >> 0x10) +
                 ((int)((uVar19 >> 0x10) * iVar8 + local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
               (uVar5 >> 8 & 0xff) +
               ((int)((uVar19 >> 8 & 0xff) * iVar8 + local_3c * local_40) >> 8 & 0xffffU) >> 1) << 8
               | (uVar5 & 0xff) +
                 ((int)((uVar19 & 0xff) * iVar8 + local_38 * local_40) >> 8 & 0xffffU) >> 1;
    iVar17 = iVar17 + iVar12;
    iVar20 = iVar20 + iVar7;
    puVar24 = puVar24 + 1;
    break;
  default:
    goto switchD_0078daeb_default;
  }
  uVar19 = *(uint *)((iVar17 >> 0x12 & iVar2 * 4 | (iVar20 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                    iVar16);
  uVar5 = *puVar24;
  iVar8 = 0x100 - local_40;
  iVar17 = iVar17 + iVar12;
  iVar20 = iVar20 + iVar7;
  *puVar24 = (((uVar5 >> 0x10) +
               ((int)((uVar19 >> 0x10) * iVar8 + local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar5 >> 8 & 0xff) +
             ((int)((uVar19 >> 8 & 0xff) * iVar8 + local_3c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar5 & 0xff) + ((int)((uVar19 & 0xff) * iVar8 + local_38 * local_40) >> 8 & 0xffffU)
             >> 1;
  puVar24 = puVar24 + 1;
LAB_0078dd22:
  uVar19 = *puVar24;
  uVar5 = *(uint *)((iVar17 >> 0x12 & iVar2 * 4 | (iVar20 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                   iVar16);
  iVar8 = 0x100 - local_40;
  iVar17 = iVar17 + iVar12;
  iVar20 = iVar20 + iVar7;
  *puVar24 = (((uVar19 >> 0x10) +
               ((int)((uVar5 >> 0x10) * iVar8 + local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar19 >> 8 & 0xff) +
             ((int)((uVar5 >> 8 & 0xff) * iVar8 + local_3c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar19 & 0xff) + ((int)((uVar5 & 0xff) * iVar8 + local_38 * local_40) >> 8 & 0xffffU)
             >> 1;
  puVar24 = puVar24 + 1;
LAB_0078de3b:
  uVar19 = *puVar24;
  uVar5 = *(uint *)((iVar17 >> 0x12 & iVar2 * 4 | (iVar20 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                   iVar16);
  iVar8 = 0x100 - local_40;
  iVar17 = iVar17 + iVar12;
  iVar20 = iVar20 + iVar7;
  *puVar24 = (((uVar19 >> 0x10) +
               ((int)((uVar5 >> 0x10) * iVar8 + local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar19 >> 8 & 0xff) +
             ((int)((uVar5 >> 8 & 0xff) * iVar8 + local_3c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar19 & 0xff) + ((int)((uVar5 & 0xff) * iVar8 + local_38 * local_40) >> 8 & 0xffffU)
             >> 1;
  puVar24 = puVar24 + 1;
LAB_0078df54:
  uVar19 = *puVar24;
  uVar5 = *(uint *)((iVar17 >> 0x12 & iVar2 * 4 | (iVar20 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                   iVar16);
  iVar8 = 0x100 - local_40;
  iVar17 = iVar17 + iVar12;
  iVar20 = iVar20 + iVar7;
  *puVar24 = (((uVar19 >> 0x10) +
               ((int)((uVar5 >> 0x10) * iVar8 + local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar19 >> 8 & 0xff) +
             ((int)((uVar5 >> 8 & 0xff) * iVar8 + local_3c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar19 & 0xff) + ((int)((uVar5 & 0xff) * iVar8 + local_38 * local_40) >> 8 & 0xffffU)
             >> 1;
  puVar24 = puVar24 + 1;
LAB_0078e06d:
  uVar19 = *puVar24;
  uVar5 = *(uint *)((iVar17 >> 0x12 & iVar2 * 4 | (iVar20 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                   iVar16);
  iVar8 = 0x100 - local_40;
  iVar17 = iVar17 + iVar12;
  iVar20 = iVar20 + iVar7;
  *puVar24 = (((uVar19 >> 0x10) +
               ((int)((uVar5 >> 0x10) * iVar8 + local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar19 >> 8 & 0xff) +
             ((int)((uVar5 >> 8 & 0xff) * iVar8 + local_3c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar19 & 0xff) + ((int)((uVar5 & 0xff) * iVar8 + local_38 * local_40) >> 8 & 0xffffU)
             >> 1;
  puVar24 = puVar24 + 1;
LAB_0078e18e:
  uVar19 = *puVar24;
  uVar3 = *(uint *)((iVar17 >> 0x12 & iVar2 * 4 | (iVar20 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                   iVar16);
  iVar16 = 0x100 - local_40;
  *puVar24 = (((uVar19 >> 0x10) +
               ((int)((uVar3 >> 0x10) * iVar16 + local_4c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar19 >> 8 & 0xff) +
             ((int)((uVar3 >> 8 & 0xff) * iVar16 + local_3c * local_40) >> 8 & 0xffffU) >> 1) << 8 |
             (uVar19 & 0xff) + ((int)((uVar3 & 0xff) * iVar16 + local_38 * local_40) >> 8 & 0xffffU)
             >> 1;
switchD_0078daeb_default:
  return;
}


