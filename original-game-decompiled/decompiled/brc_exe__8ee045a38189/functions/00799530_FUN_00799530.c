
/* ==== FUN_00799530 @ 00799530 ==== 
 * signature: undefined __thiscall FUN_00799530(void * this, int param_1, int param_2)
 * body: 00799530-0079a63d
 */

void __thiscall FUN_00799530(void *this,int param_1,int param_2)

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
  uint *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  uint local_4c;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar23 = *(int *)((int)this + 0xc);
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar24 = __ftol();
  lVar25 = __ftol();
  uVar21 = (int)lVar25 - (int)lVar24;
  if (uVar21 != 0) {
    sVar2 = *(short *)((int)this + 0x22);
    local_4c = (uint)*(ushort *)((int)this + 0x1c);
    local_2c = *(int *)(param_1 + 0x1c);
    local_3c = (uint)*(ushort *)((int)this + 0x1e);
    iVar16 = *(int *)(param_1 + 0x20);
    local_38 = (uint)*(ushort *)((int)this + 0x20);
    local_30 = *(int *)(param_1 + 0x18);
    puVar17 = (uint *)(*(int *)this + (int)lVar24 * 4);
    iVar8 = ((*(int *)(param_2 + 0x18) - local_30) / (int)uVar21) * 8;
    iVar9 = ((*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar21) * 8;
    iVar10 = ((*(int *)(param_2 + 0x20) - iVar16) / (int)uVar21) * 8;
    puVar1 = puVar17 + (uVar21 & 0xfffffff8);
    iVar18 = local_30 / (iVar16 >> 9) << 0x12;
    iVar11 = local_2c / (iVar16 >> 9) << 0x12;
    bVar15 = (byte)uVar5;
    if (puVar17 != puVar1) {
      iVar20 = (int)sVar2;
      iVar22 = 0x100 - iVar20;
      iVar14 = iVar18;
      local_34 = iVar11;
      do {
        local_30 = local_30 + iVar8;
        local_2c = local_2c + iVar9;
        iVar16 = iVar16 + iVar10;
        iVar18 = (local_30 / (iVar16 >> 9)) * 0x40000;
        iVar11 = (local_2c / (iVar16 >> 9)) * 0x40000;
        iVar12 = iVar18 - iVar14 >> 3;
        iVar13 = iVar11 - local_34 >> 3;
        uVar6 = *(uint *)((iVar3 * 4 & iVar14 >> 0x12 |
                          (local_34 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar23);
        uVar7 = *puVar17;
        *puVar17 = ((((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar22 +
                     (uVar7 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                   ((int)((uVar6 >> 8 & 0xff) * local_3c) >> 8) * iVar22 +
                   (uVar7 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8 |
                   ((int)((uVar6 & 0xff) * local_38) >> 8) * iVar22 + (uVar7 & 0xff) * iVar20 >> 8 &
                   0xffff;
        uVar6 = *(uint *)((iVar3 << 2 & iVar14 + iVar12 >> 0x12 |
                          (local_34 + iVar13 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar23);
        uVar7 = puVar17[1];
        iVar19 = iVar14 + iVar12 + iVar12;
        puVar17[1] = ((((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar22 +
                       (uVar7 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 >> 8 & 0xff) * local_3c) >> 8) * iVar22 +
                     (uVar7 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 & 0xff) * local_38) >> 8) * iVar22 + (uVar7 & 0xff) * iVar20 >> 8
                     & 0xffff;
        iVar14 = local_34 + iVar13 + iVar13;
        uVar6 = *(uint *)((iVar3 << 2 & iVar19 >> 0x12 | (iVar14 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                          ) + iVar23);
        uVar7 = puVar17[2];
        iVar19 = iVar19 + iVar12;
        puVar17[2] = ((((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar22 +
                       (uVar7 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 >> 8 & 0xff) * local_3c) >> 8) * iVar22 +
                     (uVar7 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 & 0xff) * local_38) >> 8) * iVar22 + (uVar7 & 0xff) * iVar20 >> 8
                     & 0xffff;
        iVar14 = iVar14 + iVar13;
        uVar6 = *(uint *)((iVar3 << 2 & iVar19 >> 0x12 | (iVar14 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                          ) + iVar23);
        uVar7 = puVar17[3];
        iVar19 = iVar19 + iVar12;
        puVar17[3] = ((((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar22 +
                       (uVar7 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 >> 8 & 0xff) * local_3c) >> 8) * iVar22 +
                     (uVar7 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 & 0xff) * local_38) >> 8) * iVar22 + (uVar7 & 0xff) * iVar20 >> 8
                     & 0xffff;
        iVar14 = iVar14 + iVar13;
        uVar6 = *(uint *)((iVar3 << 2 & iVar19 >> 0x12 | (iVar14 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                          ) + iVar23);
        uVar7 = puVar17[4];
        iVar19 = iVar19 + iVar12;
        puVar17[4] = ((((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar22 +
                       (uVar7 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 >> 8 & 0xff) * local_3c) >> 8) * iVar22 +
                     (uVar7 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 & 0xff) * local_38) >> 8) * iVar22 + (uVar7 & 0xff) * iVar20 >> 8
                     & 0xffff;
        iVar14 = iVar14 + iVar13;
        uVar6 = *(uint *)((iVar3 << 2 & iVar19 >> 0x12 | (iVar14 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                          ) + iVar23);
        uVar7 = puVar17[5];
        iVar19 = iVar19 + iVar12;
        puVar17[5] = ((((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar22 +
                       (uVar7 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 >> 8 & 0xff) * local_3c) >> 8) * iVar22 +
                     (uVar7 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 & 0xff) * local_38) >> 8) * iVar22 + (uVar7 & 0xff) * iVar20 >> 8
                     & 0xffff;
        iVar14 = iVar14 + iVar13;
        uVar6 = *(uint *)((iVar3 << 2 & iVar19 >> 0x12 | (iVar14 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                          ) + iVar23);
        uVar7 = puVar17[6];
        puVar17[6] = ((((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar22 +
                       (uVar7 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 >> 8 & 0xff) * local_3c) >> 8) * iVar22 +
                     (uVar7 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 & 0xff) * local_38) >> 8) * iVar22 + (uVar7 & 0xff) * iVar20 >> 8
                     & 0xffff;
        uVar6 = *(uint *)((iVar12 + iVar19 >> 0x12 & iVar3 * 4 |
                          (iVar13 + iVar14 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar23);
        uVar7 = puVar17[7];
        puVar17[7] = ((((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar22 +
                       (uVar7 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 >> 8 & 0xff) * local_3c) >> 8) * iVar22 +
                     (uVar7 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8 |
                     ((int)((uVar6 & 0xff) * local_38) >> 8) * iVar22 + (uVar7 & 0xff) * iVar20 >> 8
                     & 0xffff;
        puVar17 = puVar17 + 8;
        iVar14 = iVar18;
        local_34 = iVar11;
      } while (puVar17 != puVar1);
    }
    uVar21 = uVar21 & 7;
    if (uVar21 != 0) {
      iVar10 = (int)(iVar16 + (iVar10 >> 3) * uVar21) >> 9;
      iVar16 = (((int)((iVar8 >> 3) * uVar21 + local_30) / iVar10) * 0x40000 - iVar18) / (int)uVar21
      ;
      iVar8 = (((int)((iVar9 >> 3) * uVar21 + local_2c) / iVar10) * 0x40000 - iVar11) / (int)uVar21;
      switch(uVar21) {
      case 7:
        uVar21 = *puVar17;
        uVar6 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar11 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                         + iVar23);
        iVar9 = (int)sVar2;
        iVar10 = 0x100 - iVar9;
        iVar18 = iVar18 + iVar16;
        *puVar17 = ((((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar10 +
                     (uVar21 >> 0x10) * iVar9 >> 8 & 0xffff) << 8 |
                   ((int)((uVar6 >> 8 & 0xff) * local_3c) >> 8) * iVar10 +
                   (uVar21 >> 8 & 0xff) * iVar9 >> 8 & 0xffff) << 8 |
                   ((int)((uVar6 & 0xff) * local_38) >> 8) * iVar10 + (uVar21 & 0xff) * iVar9 >> 8 &
                   0xffff;
        puVar17 = puVar17 + 1;
        iVar11 = iVar8 + iVar11;
      case 6:
        uVar21 = *puVar17;
        uVar6 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar11 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                         + iVar23);
        iVar9 = 0x100 - sVar2;
        iVar18 = iVar18 + iVar16;
        *puVar17 = ((CONCAT22(sVar2 >> 0xf,(short)((uVar6 >> 0x10) * local_4c >> 8) * (short)iVar9)
                     + (uVar21 >> 0x10) * (int)sVar2 >> 8 & 0xffff) << 8 |
                   ((int)((uVar6 >> 8 & 0xff) * local_3c) >> 8) * iVar9 +
                   (uVar21 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) << 8 |
                   ((int)((uVar6 & 0xff) * local_38) >> 8) * iVar9 + (uVar21 & 0xff) * (int)sVar2 >>
                   8 & 0xffff;
        iVar11 = iVar11 + iVar8;
        puVar17 = puVar17 + 1;
      case 5:
        uVar21 = *puVar17;
        uVar6 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar11 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                         + iVar23);
        iVar9 = (int)sVar2;
        iVar10 = 0x100 - iVar9;
        iVar18 = iVar18 + iVar16;
        *puVar17 = (((uVar21 >> 0x10) * iVar9 +
                     ((int)((uVar6 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar10 >> 8 & 0xffff) << 8
                   | ((int)((uVar6 >> 8 & 0xff) * local_3c) >> 8) * iVar10 +
                     (uVar21 >> 8 & 0xff) * iVar9 >> 8 & 0xffff) << 8 |
                   ((int)((uVar6 & 0xff) * local_38) >> 8) * iVar10 + (uVar21 & 0xff) * iVar9 >> 8 &
                   0xffff;
        iVar11 = iVar11 + iVar8;
        puVar17 = puVar17 + 1;
      case 4:
        uVar21 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar11 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                           ) + iVar23);
        uVar6 = *puVar17;
        iVar9 = (int)sVar2;
        iVar10 = 0x100 - iVar9;
        iVar18 = iVar18 + iVar16;
        *puVar17 = (((uVar6 >> 0x10) * iVar9 +
                     ((int)((uVar21 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar10 >> 8 & 0xffff) <<
                    8 | ((int)((uVar21 >> 8 & 0xff) * local_3c) >> 8) * iVar10 +
                        (uVar6 >> 8 & 0xff) * iVar9 >> 8 & 0xffff) << 8 |
                   ((int)((uVar21 & 0xff) * local_38) >> 8) * iVar10 + (uVar6 & 0xff) * iVar9 >> 8 &
                   0xffff;
        iVar11 = iVar11 + iVar8;
        puVar17 = puVar17 + 1;
      case 3:
        uVar21 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar11 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                           ) + iVar23);
        uVar6 = *puVar17;
        iVar9 = (int)sVar2;
        iVar10 = 0x100 - iVar9;
        iVar18 = iVar18 + iVar16;
        *puVar17 = (((uVar6 >> 0x10) * iVar9 +
                     ((int)((uVar21 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar10 >> 8 & 0xffff) <<
                    8 | ((int)((uVar21 >> 8 & 0xff) * local_3c) >> 8) * iVar10 +
                        (uVar6 >> 8 & 0xff) * iVar9 >> 8 & 0xffff) << 8 |
                   ((int)((uVar21 & 0xff) * local_38) >> 8) * iVar10 + (uVar6 & 0xff) * iVar9 >> 8 &
                   0xffff;
        iVar11 = iVar11 + iVar8;
        puVar17 = puVar17 + 1;
      case 2:
        uVar21 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar11 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                           ) + iVar23);
        uVar6 = *puVar17;
        iVar9 = (int)sVar2;
        iVar10 = 0x100 - iVar9;
        iVar18 = iVar18 + iVar16;
        *puVar17 = (((uVar6 >> 0x10) * iVar9 +
                     ((int)((uVar21 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar10 >> 8 & 0xffff) <<
                    8 | ((int)((uVar21 >> 8 & 0xff) * local_3c) >> 8) * iVar10 +
                        (uVar6 >> 8 & 0xff) * iVar9 >> 8 & 0xffff) << 8 |
                   ((int)((uVar21 & 0xff) * local_38) >> 8) * iVar10 + (uVar6 & 0xff) * iVar9 >> 8 &
                   0xffff;
        iVar11 = iVar11 + iVar8;
        puVar17 = puVar17 + 1;
      case 1:
        uVar4 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar11 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                         + iVar23);
        uVar21 = *puVar17;
        iVar23 = 0x100 - sVar2;
        *puVar17 = (((uVar21 >> 0x10) * (int)sVar2 +
                     ((int)((uVar4 >> 0x10) * local_4c) >> 8 & 0xffffU) * iVar23 >> 8 & 0xffff) << 8
                   | ((int)((uVar4 >> 8 & 0xff) * local_3c) >> 8) * iVar23 +
                     (uVar21 >> 8 & 0xff) * (int)sVar2 >> 8 & 0xffff) << 8 |
                   ((int)((uVar4 & 0xff) * local_38) >> 8) * iVar23 + (uVar21 & 0xff) * (int)sVar2
                   >> 8 & 0xffff;
      }
    }
  }
  return;
}


