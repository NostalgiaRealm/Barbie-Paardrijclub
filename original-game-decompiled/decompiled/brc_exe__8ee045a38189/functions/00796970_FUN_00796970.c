
/* ==== FUN_00796970 @ 00796970 ==== 
 * signature: undefined __thiscall FUN_00796970(void * this, int param_1, int param_2)
 * body: 00796970-00797686
 */

void __thiscall FUN_00796970(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
  int iVar3;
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
  byte bVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar3 = *(int *)((int)this + 0xc);
  iVar4 = *(int *)((int)this + 0x10);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar25 = __ftol();
  lVar26 = __ftol();
  uVar23 = (int)lVar26 - (int)lVar25;
  if (uVar23 != 0) {
    sVar2 = *(short *)((int)this + 0x1c);
    local_28 = *(int *)(param_1 + 0x1c);
    iVar17 = *(int *)(param_1 + 0x20);
    local_2c = *(int *)(param_1 + 0x18);
    puVar19 = (uint *)(*(int *)this + (int)lVar25 * 4);
    iVar9 = ((*(int *)(param_2 + 0x18) - local_2c) / (int)uVar23) * 8;
    iVar10 = ((*(int *)(param_2 + 0x1c) - local_28) / (int)uVar23) * 8;
    iVar11 = ((*(int *)(param_2 + 0x20) - iVar17) / (int)uVar23) * 8;
    puVar1 = puVar19 + (uVar23 & 0xfffffff8);
    iVar20 = local_2c / (iVar17 >> 9) << 0x12;
    iVar12 = local_28 / (iVar17 >> 9) << 0x12;
    bVar16 = (byte)uVar6;
    if (puVar19 != puVar1) {
      iVar22 = (int)sVar2;
      iVar24 = 0x100 - iVar22;
      puVar18 = puVar19;
      iVar15 = iVar20;
      local_24 = iVar12;
      do {
        local_2c = local_2c + iVar9;
        local_28 = local_28 + iVar10;
        iVar17 = iVar17 + iVar11;
        iVar20 = (local_2c / (iVar17 >> 9)) * 0x40000;
        iVar12 = (local_28 / (iVar17 >> 9)) * 0x40000;
        iVar13 = iVar20 - iVar15 >> 3;
        iVar14 = iVar12 - local_24 >> 3;
        uVar7 = *(uint *)((iVar15 >> 0x12 & iVar4 << 2 |
                          (local_24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
        uVar8 = *puVar18;
        *puVar18 = (((uVar7 >> 0x10) * iVar24 + (uVar8 >> 0x10) * iVar22 >> 8 & 0xffff) << 8 |
                   (uVar8 >> 8 & 0xff) * iVar22 + (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) << 8 |
                   (uVar8 & 0xff) * iVar22 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff;
        uVar7 = *(uint *)((iVar15 + iVar13 >> 0x12 & iVar4 << 2 |
                          (local_24 + iVar14 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
        uVar8 = puVar18[1];
        iVar21 = iVar15 + iVar13 + iVar13;
        puVar18[1] = (((uVar7 >> 0x10) * iVar24 + (uVar8 >> 0x10) * iVar22 >> 8 & 0xffff) << 8 |
                     (uVar8 >> 8 & 0xff) * iVar22 + (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) << 8
                     | (uVar8 & 0xff) * iVar22 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff;
        iVar15 = local_24 + iVar14 + iVar14;
        uVar7 = *(uint *)((iVar21 >> 0x12 & iVar4 << 2 | (iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f)
                          ) + iVar3);
        uVar8 = puVar18[2];
        iVar21 = iVar21 + iVar13;
        puVar18[2] = (((uVar7 >> 0x10) * iVar24 + (uVar8 >> 0x10) * iVar22 >> 8 & 0xffff) << 8 |
                     (uVar8 >> 8 & 0xff) * iVar22 + (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) << 8
                     | (uVar8 & 0xff) * iVar22 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff;
        iVar15 = iVar15 + iVar14;
        uVar7 = *(uint *)((iVar21 >> 0x12 & iVar4 << 2 | (iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f)
                          ) + iVar3);
        uVar8 = puVar18[3];
        iVar21 = iVar21 + iVar13;
        iVar15 = iVar15 + iVar14;
        puVar18[3] = (((uVar7 >> 0x10) * iVar24 + (uVar8 >> 0x10) * iVar22 >> 8 & 0xffff) << 8 |
                     (uVar8 >> 8 & 0xff) * iVar22 + (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) << 8
                     | (uVar8 & 0xff) * iVar22 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff;
        uVar7 = *(uint *)((iVar21 >> 0x12 & iVar4 << 2 | (iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f)
                          ) + iVar3);
        uVar8 = puVar18[4];
        iVar21 = iVar21 + iVar13;
        puVar18[4] = (((uVar7 >> 0x10) * iVar24 + (uVar8 >> 0x10) * iVar22 >> 8 & 0xffff) << 8 |
                     (uVar8 >> 8 & 0xff) * iVar22 + (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) << 8
                     | (uVar8 & 0xff) * iVar22 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff;
        iVar15 = iVar15 + iVar14;
        uVar7 = *(uint *)((iVar21 >> 0x12 & iVar4 << 2 | (iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f)
                          ) + iVar3);
        uVar8 = puVar18[5];
        iVar21 = iVar21 + iVar13;
        puVar18[5] = (((uVar7 >> 0x10) * iVar24 + (uVar8 >> 0x10) * iVar22 >> 8 & 0xffff) << 8 |
                     (uVar8 >> 8 & 0xff) * iVar22 + (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) << 8
                     | (uVar8 & 0xff) * iVar22 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff;
        iVar15 = iVar15 + iVar14;
        uVar7 = *(uint *)((iVar21 >> 0x12 & iVar4 << 2 | (iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f)
                          ) + iVar3);
        uVar8 = puVar18[6];
        puVar18[6] = (((uVar7 >> 0x10) * iVar24 + (uVar8 >> 0x10) * iVar22 >> 8 & 0xffff) << 8 |
                     (uVar8 >> 8 & 0xff) * iVar22 + (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) << 8
                     | (uVar8 & 0xff) * iVar22 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff;
        puVar19 = puVar18 + 8;
        uVar7 = *(uint *)((iVar13 + iVar21 >> 0x12 & iVar4 * 4 |
                          (iVar14 + iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
        uVar8 = puVar18[7];
        puVar18[7] = (((uVar7 >> 0x10) * iVar24 + (uVar8 >> 0x10) * iVar22 >> 8 & 0xffff) << 8 |
                     (uVar8 >> 8 & 0xff) * iVar22 + (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) << 8
                     | (uVar8 & 0xff) * iVar22 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff;
        puVar18 = puVar19;
        iVar15 = iVar20;
        local_24 = iVar12;
      } while (puVar19 != puVar1);
    }
    uVar23 = uVar23 & 7;
    if (uVar23 != 0) {
      iVar11 = (int)(iVar17 + (iVar11 >> 3) * uVar23) >> 9;
      iVar17 = (((int)((iVar9 >> 3) * uVar23 + local_2c) / iVar11) * 0x40000 - iVar20) / (int)uVar23
      ;
      iVar9 = (((int)((iVar10 >> 3) * uVar23 + local_28) / iVar11) * 0x40000 - iVar12) / (int)uVar23
      ;
      switch(uVar23) {
      case 7:
        iVar11 = (int)sVar2;
        iVar10 = 0x100 - iVar11;
        uVar23 = *(uint *)((iVar20 >> 0x12 & iVar4 << 2 |
                           (iVar12 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
        uVar7 = *puVar19;
        *puVar19 = (((uVar23 >> 0x10) * iVar10 + (uVar7 >> 0x10) * iVar11 >> 8 & 0xffff) << 8 |
                   (uVar7 >> 8 & 0xff) * iVar11 + (uVar23 >> 8 & 0xff) * iVar10 >> 8 & 0xffff) << 8
                   | (uVar7 & 0xff) * iVar11 + (uVar23 & 0xff) * iVar10 >> 8 & 0xffff;
        iVar20 = iVar20 + iVar17;
        puVar19 = puVar19 + 1;
        iVar12 = iVar9 + iVar12;
      case 6:
        uVar23 = *puVar19;
        uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 | (iVar12 >> 0x14 & uVar5) << (bVar16 & 0x1f))
                         + iVar3);
        iVar10 = 0x100 - sVar2;
        iVar20 = iVar20 + iVar17;
        iVar12 = iVar12 + iVar9;
        *puVar19 = (((uVar23 >> 0x10) * (int)sVar2 + (uVar7 >> 0x10) * iVar10 >> 8 & 0xffff) << 8 |
                   (uVar23 >> 8 & 0xff) * (int)sVar2 + (uVar7 >> 8 & 0xff) * iVar10 >> 8 & 0xffff)
                   << 8 | (uVar23 & 0xff) * (int)sVar2 + (uVar7 & 0xff) * iVar10 >> 8 & 0xffff;
        puVar19 = puVar19 + 1;
      case 5:
        uVar23 = *puVar19;
        uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 | (iVar12 >> 0x14 & uVar5) << (bVar16 & 0x1f))
                         + iVar3);
        iVar10 = 0x100 - sVar2;
        iVar20 = iVar20 + iVar17;
        iVar12 = iVar12 + iVar9;
        *puVar19 = (((uVar23 >> 0x10) * (int)sVar2 + (uVar7 >> 0x10) * iVar10 >> 8 & 0xffff) << 8 |
                   (uVar23 >> 8 & 0xff) * (int)sVar2 + (uVar7 >> 8 & 0xff) * iVar10 >> 8 & 0xffff)
                   << 8 | (uVar23 & 0xff) * (int)sVar2 + (uVar7 & 0xff) * iVar10 >> 8 & 0xffff;
        puVar19 = puVar19 + 1;
      case 4:
        uVar23 = *puVar19;
        uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 | (iVar12 >> 0x14 & uVar5) << (bVar16 & 0x1f))
                         + iVar3);
        iVar10 = 0x100 - sVar2;
        iVar20 = iVar20 + iVar17;
        iVar12 = iVar12 + iVar9;
        *puVar19 = (((uVar23 >> 0x10) * (int)sVar2 + (uVar7 >> 0x10) * iVar10 >> 8 & 0xffff) << 8 |
                   (uVar23 >> 8 & 0xff) * (int)sVar2 + (uVar7 >> 8 & 0xff) * iVar10 >> 8 & 0xffff)
                   << 8 | (uVar23 & 0xff) * (int)sVar2 + (uVar7 & 0xff) * iVar10 >> 8 & 0xffff;
        puVar19 = puVar19 + 1;
      case 3:
        uVar23 = *puVar19;
        uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 | (iVar12 >> 0x14 & uVar5) << (bVar16 & 0x1f))
                         + iVar3);
        iVar10 = 0x100 - sVar2;
        iVar20 = iVar20 + iVar17;
        iVar12 = iVar12 + iVar9;
        *puVar19 = (((uVar23 >> 0x10) * (int)sVar2 + (uVar7 >> 0x10) * iVar10 >> 8 & 0xffff) << 8 |
                   (uVar23 >> 8 & 0xff) * (int)sVar2 + (uVar7 >> 8 & 0xff) * iVar10 >> 8 & 0xffff)
                   << 8 | (uVar23 & 0xff) * (int)sVar2 + (uVar7 & 0xff) * iVar10 >> 8 & 0xffff;
        puVar19 = puVar19 + 1;
      case 2:
        uVar23 = *puVar19;
        uVar7 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 | (iVar12 >> 0x14 & uVar5) << (bVar16 & 0x1f))
                         + iVar3);
        iVar10 = 0x100 - sVar2;
        iVar20 = iVar20 + iVar17;
        iVar12 = iVar12 + iVar9;
        *puVar19 = (((uVar23 >> 0x10) * (int)sVar2 + (uVar7 >> 0x10) * iVar10 >> 8 & 0xffff) << 8 |
                   (uVar23 >> 8 & 0xff) * (int)sVar2 + (uVar7 >> 8 & 0xff) * iVar10 >> 8 & 0xffff)
                   << 8 | (uVar23 & 0xff) * (int)sVar2 + (uVar7 & 0xff) * iVar10 >> 8 & 0xffff;
        puVar19 = puVar19 + 1;
      case 1:
        iVar17 = (int)sVar2;
        iVar9 = 0x100 - iVar17;
        uVar5 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 | (iVar12 >> 0x14 & uVar5) << (bVar16 & 0x1f))
                         + iVar3);
        uVar23 = *puVar19;
        *puVar19 = (((uVar23 >> 0x10) * iVar17 + (uVar5 >> 0x10) * iVar9 >> 8 & 0xffff) << 8 |
                   (uVar23 >> 8 & 0xff) * iVar17 + (uVar5 >> 8 & 0xff) * iVar9 >> 8 & 0xffff) << 8 |
                   (uVar23 & 0xff) * (int)sVar2 + (uVar5 & 0xff) * iVar9 >> 8 & 0xffff;
      }
    }
  }
  return;
}


