
/* ==== FUN_007b82c0 @ 007b82c0 ==== 
 * signature: undefined __thiscall FUN_007b82c0(void * this, int param_1, int param_2)
 * body: 007b82c0-007b8e06
 */

void __thiscall FUN_007b82c0(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  
  iVar2 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0x14);
  uVar4 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar24 = __ftol();
  lVar25 = __ftol();
  uVar21 = (int)lVar25 - (int)lVar24;
  if (uVar21 != 0) {
    uVar6 = *(uint *)((int)this + 0xc);
    iVar22 = *(int *)(param_1 + 0x1c);
    puVar20 = (uint *)(*(int *)this + (int)lVar24 * 4);
    iVar17 = *(int *)(param_1 + 0x18);
    iVar19 = *(int *)(param_1 + 0x20);
    iVar9 = ((*(int *)(param_2 + 0x18) - iVar17) / (int)uVar21) * 8;
    iVar10 = ((*(int *)(param_2 + 0x1c) - iVar22) / (int)uVar21) * 8;
    iVar15 = ((*(int *)(param_2 + 0x20) - iVar19) / (int)uVar21) * 8;
    puVar1 = puVar20 + (uVar21 & 0xfffffff8);
    bVar14 = (byte)uVar5;
    param_1 = iVar17 / (iVar19 >> 9) << 0x12;
    iVar18 = iVar22 / (iVar19 >> 9) << 0x12;
    while( true ) {
      if (puVar20 == puVar1) break;
      iVar17 = iVar17 + iVar9;
      iVar19 = iVar19 + iVar15;
      iVar22 = iVar22 + iVar10;
      iVar11 = (iVar17 / (iVar19 >> 9)) * 0x40000;
      iVar12 = (iVar22 / (iVar19 >> 9)) * 0x40000;
      iVar16 = iVar12 - iVar18 >> 3;
      iVar13 = iVar11 - param_1 >> 3;
      uVar7 = *(uint *)((iVar3 * 4 & param_1 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                       + iVar2);
      if (uVar7 != uVar6) {
        uVar8 = *puVar20;
        *puVar20 = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      }
      uVar7 = *(uint *)((iVar3 << 2 & param_1 + iVar13 >> 0x12 |
                        (iVar18 + iVar16 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
      if (uVar7 != uVar6) {
        uVar8 = puVar20[1];
        puVar20[1] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                     (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                     (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      }
      iVar23 = param_1 + iVar13 + iVar13;
      iVar18 = iVar18 + iVar16 + iVar16;
      uVar7 = *(uint *)((iVar3 << 2 & iVar23 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                       + iVar2);
      if (uVar7 != uVar6) {
        uVar8 = puVar20[2];
        puVar20[2] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                     (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                     (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      }
      iVar23 = iVar23 + iVar13;
      iVar18 = iVar18 + iVar16;
      uVar7 = *(uint *)((iVar3 << 2 & iVar23 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                       + iVar2);
      if (uVar7 != uVar6) {
        uVar8 = puVar20[3];
        puVar20[3] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                     (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                     (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      }
      iVar23 = iVar23 + iVar13;
      iVar18 = iVar18 + iVar16;
      uVar7 = *(uint *)((iVar3 << 2 & iVar23 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                       + iVar2);
      if (uVar7 != uVar6) {
        uVar8 = puVar20[4];
        puVar20[4] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                     (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                     (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      }
      iVar23 = iVar23 + iVar13;
      iVar18 = iVar18 + iVar16;
      uVar7 = *(uint *)((iVar3 << 2 & iVar23 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                       + iVar2);
      if (uVar7 != uVar6) {
        uVar8 = puVar20[5];
        puVar20[5] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                     (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                     (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      }
      iVar23 = iVar23 + iVar13;
      iVar18 = iVar18 + iVar16;
      uVar7 = *(uint *)((iVar3 << 2 & iVar23 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                       + iVar2);
      if (uVar7 != uVar6) {
        uVar8 = puVar20[6];
        puVar20[6] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                     (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                     (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      }
      uVar7 = *(uint *)((iVar13 + iVar23 >> 0x12 & iVar3 * 4 |
                        (iVar16 + iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
      if (uVar7 != uVar6) {
        uVar8 = puVar20[7];
        puVar20[7] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                     (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                     (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      }
      puVar20 = puVar20 + 8;
      param_1 = iVar11;
      iVar18 = iVar12;
    }
    uVar21 = uVar21 & 7;
    if (uVar21 != 0) {
      iVar19 = (int)(iVar19 + (iVar15 >> 3) * uVar21) >> 9;
      iVar17 = (((int)((iVar9 >> 3) * uVar21 + iVar17) / iVar19) * 0x40000 - param_1) / (int)uVar21;
      iVar22 = (((int)((iVar10 >> 3) * uVar21 + iVar22) / iVar19) * 0x40000 - iVar18) / (int)uVar21;
      switch(uVar21) {
      case 7:
        uVar21 = *(uint *)((iVar3 * 4 & param_1 >> 0x12 |
                           (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
        if (uVar21 != uVar6) {
          uVar7 = *puVar20;
          *puVar20 = (((uVar7 >> 0x10) + (uVar21 >> 0x10) >> 1) << 8 |
                     (uVar7 >> 8 & 0xff) + (uVar21 >> 8 & 0xff) >> 1) << 8 |
                     (uVar7 & 0xff) + (uVar21 & 0xff) >> 1;
        }
        param_1 = iVar17 + param_1;
        iVar18 = iVar18 + iVar22;
        puVar20 = puVar20 + 1;
      case 6:
        uVar21 = *(uint *)((iVar3 * 4 & param_1 >> 0x12 |
                           (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
        if (uVar21 != uVar6) {
          uVar7 = *puVar20;
          *puVar20 = (((uVar7 >> 0x10) + (uVar21 >> 0x10) >> 1) << 8 |
                     (uVar7 >> 8 & 0xff) + (uVar21 >> 8 & 0xff) >> 1) << 8 |
                     (uVar7 & 0xff) + (uVar21 & 0xff) >> 1;
        }
        param_1 = param_1 + iVar17;
        iVar18 = iVar18 + iVar22;
        puVar20 = puVar20 + 1;
      case 5:
        uVar21 = *(uint *)((iVar3 * 4 & param_1 >> 0x12 |
                           (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
        if (uVar21 != uVar6) {
          uVar7 = *puVar20;
          *puVar20 = (((uVar7 >> 0x10) + (uVar21 >> 0x10) >> 1) << 8 |
                     (uVar7 >> 8 & 0xff) + (uVar21 >> 8 & 0xff) >> 1) << 8 |
                     (uVar7 & 0xff) + (uVar21 & 0xff) >> 1;
        }
        param_1 = param_1 + iVar17;
        iVar18 = iVar18 + iVar22;
        puVar20 = puVar20 + 1;
      case 4:
        uVar21 = *(uint *)((iVar3 * 4 & param_1 >> 0x12 |
                           (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
        if (uVar21 != uVar6) {
          uVar7 = *puVar20;
          *puVar20 = (((uVar7 >> 0x10) + (uVar21 >> 0x10) >> 1) << 8 |
                     (uVar7 >> 8 & 0xff) + (uVar21 >> 8 & 0xff) >> 1) << 8 |
                     (uVar7 & 0xff) + (uVar21 & 0xff) >> 1;
        }
        param_1 = param_1 + iVar17;
        iVar18 = iVar18 + iVar22;
        puVar20 = puVar20 + 1;
      case 3:
        uVar21 = *(uint *)((iVar3 * 4 & param_1 >> 0x12 |
                           (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
        if (uVar21 != uVar6) {
          uVar7 = *puVar20;
          *puVar20 = (((uVar7 >> 0x10) + (uVar21 >> 0x10) >> 1) << 8 |
                     (uVar7 >> 8 & 0xff) + (uVar21 >> 8 & 0xff) >> 1) << 8 |
                     (uVar7 & 0xff) + (uVar21 & 0xff) >> 1;
        }
        param_1 = param_1 + iVar17;
        iVar18 = iVar18 + iVar22;
        puVar20 = puVar20 + 1;
      case 2:
        uVar21 = *(uint *)((iVar3 * 4 & param_1 >> 0x12 |
                           (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
        if (uVar21 != uVar6) {
          uVar7 = *puVar20;
          *puVar20 = (((uVar7 >> 0x10) + (uVar21 >> 0x10) >> 1) << 8 |
                     (uVar7 >> 8 & 0xff) + (uVar21 >> 8 & 0xff) >> 1) << 8 |
                     (uVar7 & 0xff) + (uVar21 & 0xff) >> 1;
        }
        param_1 = param_1 + iVar17;
        iVar18 = iVar18 + iVar22;
        puVar20 = puVar20 + 1;
      case 1:
        uVar4 = *(uint *)((iVar3 * 4 & param_1 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)
                          ) + iVar2);
        if (uVar4 != uVar6) {
          uVar21 = *puVar20;
          *puVar20 = (((uVar21 >> 0x10) + (uVar4 >> 0x10) >> 1) << 8 |
                     (uVar21 >> 8 & 0xff) + (uVar4 >> 8 & 0xff) >> 1) << 8 |
                     (uVar21 & 0xff) + (uVar4 & 0xff) >> 1;
        }
      }
    }
  }
  return;
}


