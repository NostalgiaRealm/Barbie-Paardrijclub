
/* ==== FUN_00785a20 @ 00785a20 ==== 
 * signature: undefined __thiscall FUN_00785a20(void * this, int param_1, int param_2)
 * body: 00785a20-007864c9
 */

void __thiscall FUN_00785a20(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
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
  byte bVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  
  iVar2 = *(int *)((int)this + 0xc);
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar24 = __ftol();
  lVar25 = __ftol();
  uVar17 = (int)lVar25 - (int)lVar24;
  if (uVar17 != 0) {
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar14 = *(int *)(param_1 + 0x20);
    puVar20 = (uint *)(*(int *)this + (int)lVar24 * 4);
    iVar19 = *(int *)(param_1 + 0x18);
    iVar8 = ((*(int *)(param_2 + 0x18) - iVar19) / (int)uVar17) * 8;
    iVar9 = ((*(int *)(param_2 + 0x1c) - iVar16) / (int)uVar17) * 8;
    puVar1 = puVar20 + (uVar17 & 0xfffffff8);
    iVar21 = ((*(int *)(param_2 + 0x20) - iVar14) / (int)uVar17) * 8;
    bVar13 = (byte)uVar5;
    iVar18 = iVar19 / (iVar14 >> 9) << 0x12;
    iVar23 = iVar16 / (iVar14 >> 9) << 0x12;
    while( true ) {
      if (puVar20 == puVar1) break;
      iVar19 = iVar19 + iVar8;
      iVar16 = iVar16 + iVar9;
      iVar14 = iVar14 + iVar21;
      iVar10 = (iVar19 / (iVar14 >> 9)) * 0x40000;
      iVar11 = (iVar16 / (iVar14 >> 9)) * 0x40000;
      iVar15 = iVar11 - iVar23 >> 3;
      iVar12 = iVar10 - iVar18 >> 3;
      uVar6 = *puVar20;
      uVar7 = *(uint *)((iVar18 >> 0x12 & iVar3 << 2 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f))
                       + iVar2);
      *puVar20 = (((uVar6 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                 (uVar6 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                 (uVar6 & 0xff) + (uVar7 & 0xff) >> 1;
      iVar22 = iVar18 + iVar12 + iVar12;
      uVar6 = puVar20[1];
      uVar7 = *(uint *)((iVar18 + iVar12 >> 0x12 & iVar3 << 2 |
                        (iVar23 + iVar15 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar2);
      iVar18 = iVar23 + iVar15 + iVar15;
      puVar20[1] = (((uVar6 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar7 & 0xff) >> 1;
      uVar6 = puVar20[2];
      uVar7 = *(uint *)((iVar22 >> 0x12 & iVar3 << 2 | (iVar18 >> 0x14 & uVar4) << (bVar13 & 0x1f))
                       + iVar2);
      iVar22 = iVar22 + iVar12;
      iVar18 = iVar18 + iVar15;
      puVar20[2] = (((uVar6 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar7 & 0xff) >> 1;
      iVar23 = iVar22 + iVar12;
      uVar6 = puVar20[3];
      uVar7 = *(uint *)((iVar22 >> 0x12 & iVar3 << 2 | (iVar18 >> 0x14 & uVar4) << (bVar13 & 0x1f))
                       + iVar2);
      iVar18 = iVar18 + iVar15;
      puVar20[3] = (((uVar6 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar7 & 0xff) >> 1;
      uVar6 = puVar20[4];
      uVar7 = *(uint *)((iVar23 >> 0x12 & iVar3 << 2 | (iVar18 >> 0x14 & uVar4) << (bVar13 & 0x1f))
                       + iVar2);
      iVar23 = iVar23 + iVar12;
      iVar18 = iVar18 + iVar15;
      puVar20[4] = (((uVar6 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar7 & 0xff) >> 1;
      iVar22 = iVar23 + iVar12;
      uVar6 = puVar20[5];
      uVar7 = *(uint *)((iVar23 >> 0x12 & iVar3 << 2 | (iVar18 >> 0x14 & uVar4) << (bVar13 & 0x1f))
                       + iVar2);
      iVar18 = iVar18 + iVar15;
      puVar20[5] = (((uVar6 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar7 & 0xff) >> 1;
      uVar6 = puVar20[6];
      uVar7 = *(uint *)((iVar22 >> 0x12 & iVar3 << 2 | (iVar18 >> 0x14 & uVar4) << (bVar13 & 0x1f))
                       + iVar2);
      puVar20[6] = (((uVar6 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar7 & 0xff) >> 1;
      uVar6 = *(uint *)((iVar12 + iVar22 >> 0x12 & iVar3 * 4 |
                        (iVar15 + iVar18 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar2);
      uVar7 = puVar20[7];
      puVar20[7] = (((uVar7 >> 0x10) + (uVar6 >> 0x10) >> 1) << 8 |
                   (uVar7 >> 8 & 0xff) + (uVar6 >> 8 & 0xff) >> 1) << 8 |
                   (uVar7 & 0xff) + (uVar6 & 0xff) >> 1;
      puVar20 = puVar20 + 8;
      iVar18 = iVar10;
      iVar23 = iVar11;
    }
    uVar17 = uVar17 & 7;
    if (uVar17 != 0) {
      iVar21 = (int)(iVar14 + (iVar21 >> 3) * uVar17) >> 9;
      iVar14 = (((int)((iVar8 >> 3) * uVar17 + iVar19) / iVar21) * 0x40000 - iVar18) / (int)uVar17;
      iVar16 = (((int)((iVar9 >> 3) * uVar17 + iVar16) / iVar21) * 0x40000 - iVar23) / (int)uVar17;
      switch(uVar17) {
      case 7:
        uVar17 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)
                           ) + iVar2);
        uVar6 = *puVar20;
        iVar23 = iVar23 + iVar16;
        *puVar20 = (((uVar6 >> 0x10) + (uVar17 >> 0x10) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar17 >> 8 & 0xff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar17 & 0xff) >> 1;
        puVar20 = puVar20 + 1;
        iVar18 = iVar14 + iVar18;
      case 6:
        uVar17 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)
                           ) + iVar2);
        uVar6 = *puVar20;
        *puVar20 = (((uVar6 >> 0x10) + (uVar17 >> 0x10) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar17 >> 8 & 0xff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar17 & 0xff) >> 1;
        iVar18 = iVar18 + iVar14;
        iVar23 = iVar23 + iVar16;
        puVar20 = puVar20 + 1;
      case 5:
        uVar17 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)
                           ) + iVar2);
        uVar6 = *puVar20;
        *puVar20 = (((uVar6 >> 0x10) + (uVar17 >> 0x10) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar17 >> 8 & 0xff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar17 & 0xff) >> 1;
        iVar18 = iVar18 + iVar14;
        iVar23 = iVar23 + iVar16;
        puVar20 = puVar20 + 1;
      case 4:
        uVar17 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)
                           ) + iVar2);
        uVar6 = *puVar20;
        *puVar20 = (((uVar6 >> 0x10) + (uVar17 >> 0x10) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar17 >> 8 & 0xff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar17 & 0xff) >> 1;
        iVar18 = iVar18 + iVar14;
        iVar23 = iVar23 + iVar16;
        puVar20 = puVar20 + 1;
      case 3:
        uVar17 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)
                           ) + iVar2);
        uVar6 = *puVar20;
        *puVar20 = (((uVar6 >> 0x10) + (uVar17 >> 0x10) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar17 >> 8 & 0xff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar17 & 0xff) >> 1;
        iVar18 = iVar18 + iVar14;
        iVar23 = iVar23 + iVar16;
        puVar20 = puVar20 + 1;
      case 2:
        uVar17 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)
                           ) + iVar2);
        uVar6 = *puVar20;
        *puVar20 = (((uVar6 >> 0x10) + (uVar17 >> 0x10) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar17 >> 8 & 0xff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar17 & 0xff) >> 1;
        iVar18 = iVar18 + iVar14;
        iVar23 = iVar23 + iVar16;
        puVar20 = puVar20 + 1;
      case 1:
        uVar4 = *(uint *)((iVar18 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f))
                         + iVar2);
        uVar17 = *puVar20;
        *puVar20 = (((uVar17 >> 0x10) + (uVar4 >> 0x10) >> 1) << 8 |
                   (uVar17 >> 8 & 0xff) + (uVar4 >> 8 & 0xff) >> 1) << 8 |
                   (uVar17 & 0xff) + (uVar4 & 0xff) >> 1;
      }
    }
  }
  return;
}


