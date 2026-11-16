
/* ==== FUN_007ca350 @ 007ca350 ==== 
 * signature: undefined __thiscall FUN_007ca350(void * this, int param_1, int param_2)
 * body: 007ca350-007cb1cc
 */

void __thiscall FUN_007ca350(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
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
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint *puVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  int local_50;
  
  iVar23 = *(int *)((int)this + 0x10);
  iVar24 = *(int *)((int)this + 0x14);
  uVar3 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar19 = (int)lVar28 - (int)lVar27;
  if (uVar19 != 0) {
    uVar5 = *(uint *)((int)this + 0xc);
    sVar2 = *(short *)((int)this + 0x20);
    iVar17 = *(int *)(param_1 + 0x18);
    puVar25 = (uint *)(*(int *)this + (int)lVar27 * 4);
    iVar10 = *(int *)(param_1 + 0x1c);
    iVar16 = *(int *)(param_1 + 0x20);
    iVar8 = ((*(int *)(param_2 + 0x18) - iVar17) / (int)uVar19) * 8;
    iVar9 = ((*(int *)(param_2 + 0x1c) - iVar10) / (int)uVar19) * 8;
    puVar1 = puVar25 + (uVar19 & 0xfffffff8);
    iVar26 = ((*(int *)(param_2 + 0x20) - iVar16) / (int)uVar19) * 8;
    bVar15 = (byte)uVar4;
    local_50 = iVar17 / (iVar16 >> 9) << 0x12;
    iVar21 = iVar10 / (iVar16 >> 9) << 0x12;
    while( true ) {
      if (puVar25 == puVar1) break;
      iVar17 = iVar17 + iVar8;
      iVar10 = iVar10 + iVar9;
      iVar16 = iVar16 + iVar26;
      iVar11 = (iVar17 / (iVar16 >> 9)) * 0x40000;
      iVar12 = (iVar10 / (iVar16 >> 9)) * 0x40000;
      iVar13 = iVar11 - local_50 >> 3;
      iVar14 = iVar12 - iVar21 >> 3;
      uVar6 = *(uint *)((iVar24 * 4 & local_50 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f)
                        ) + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = *puVar25;
        iVar18 = (int)sVar2;
        iVar20 = 0x100 - iVar18;
        *puVar25 = (((uVar6 >> 0x10) * iVar20 + (uVar7 >> 0x10) * iVar18 >> 8 & 0xffff) << 8 |
                   (uVar7 >> 8 & 0xff) * iVar18 + (uVar6 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8 |
                   (uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar20 >> 8 & 0xffff;
      }
      uVar6 = *(uint *)((iVar24 * 4 & local_50 + iVar13 >> 0x12 |
                        (iVar21 + iVar14 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar25[1];
        iVar18 = (int)sVar2;
        iVar20 = 0x100 - iVar18;
        puVar25[1] = (((uVar6 >> 0x10) * iVar20 + (uVar7 >> 0x10) * iVar18 >> 8 & 0xffff) << 8 |
                     (uVar7 >> 8 & 0xff) * iVar18 + (uVar6 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8
                     | (uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar20 >> 8 & 0xffff;
      }
      iVar18 = local_50 + iVar13 + iVar13;
      iVar21 = iVar21 + iVar14 + iVar14;
      uVar6 = *(uint *)((iVar24 * 4 & iVar18 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar25[2];
        iVar20 = (int)sVar2;
        iVar22 = 0x100 - iVar20;
        puVar25[2] = (((uVar6 >> 0x10) * iVar22 + (uVar7 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                     (uVar7 >> 8 & 0xff) * iVar20 + (uVar6 >> 8 & 0xff) * iVar22 >> 8 & 0xffff) << 8
                     | (uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar22 >> 8 & 0xffff;
      }
      iVar18 = iVar18 + iVar13;
      iVar21 = iVar21 + iVar14;
      uVar6 = *(uint *)((iVar24 * 4 & iVar18 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar25[3];
        iVar22 = (int)sVar2;
        iVar20 = 0x100 - iVar22;
        puVar25[3] = (((uVar7 >> 0x10) * iVar22 + (uVar6 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                     (uVar7 >> 8 & 0xff) * iVar22 + (uVar6 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8
                     | (uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar20 >> 8 & 0xffff;
      }
      iVar18 = iVar18 + iVar13;
      iVar21 = iVar21 + iVar14;
      uVar6 = *(uint *)((iVar24 * 4 & iVar18 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar25[4];
        iVar22 = (int)sVar2;
        iVar20 = 0x100 - iVar22;
        puVar25[4] = (((uVar7 >> 0x10) * iVar22 + (uVar6 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                     (uVar7 >> 8 & 0xff) * iVar22 + (uVar6 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8
                     | (uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar20 >> 8 & 0xffff;
      }
      iVar18 = iVar18 + iVar13;
      iVar21 = iVar21 + iVar14;
      uVar6 = *(uint *)((iVar24 * 4 & iVar18 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar25[5];
        iVar22 = (int)sVar2;
        iVar20 = 0x100 - iVar22;
        puVar25[5] = (((uVar7 >> 0x10) * iVar22 + (uVar6 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                     (uVar7 >> 8 & 0xff) * iVar22 + (uVar6 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8
                     | (uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar20 >> 8 & 0xffff;
      }
      iVar18 = iVar18 + iVar13;
      iVar21 = iVar21 + iVar14;
      uVar6 = *(uint *)((iVar24 * 4 & iVar18 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                       + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar25[6];
        iVar22 = (int)sVar2;
        iVar20 = 0x100 - iVar22;
        puVar25[6] = (((uVar7 >> 0x10) * iVar22 + (uVar6 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                     (uVar7 >> 8 & 0xff) * iVar22 + (uVar6 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8
                     | (uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar20 >> 8 & 0xffff;
      }
      uVar6 = *(uint *)((iVar13 + iVar18 >> 0x12 & iVar24 * 4 |
                        (iVar14 + iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
      if (uVar6 != uVar5) {
        uVar7 = puVar25[7];
        iVar13 = (int)sVar2;
        iVar21 = 0x100 - iVar13;
        puVar25[7] = (((uVar7 >> 0x10) * iVar13 + (uVar6 >> 0x10) * iVar21 >> 8 & 0xffff) << 8 |
                     (uVar7 >> 8 & 0xff) * iVar13 + (uVar6 >> 8 & 0xff) * iVar21 >> 8 & 0xffff) << 8
                     | (uVar7 & 0xff) * (int)sVar2 + (uVar6 & 0xff) * iVar21 >> 8 & 0xffff;
      }
      puVar25 = puVar25 + 8;
      local_50 = iVar11;
      iVar21 = iVar12;
    }
    uVar19 = uVar19 & 7;
    if (uVar19 != 0) {
      iVar16 = (int)(iVar16 + (iVar26 >> 3) * uVar19) >> 9;
      iVar17 = (((int)((iVar8 >> 3) * uVar19 + iVar17) / iVar16) * 0x40000 - local_50) / (int)uVar19
      ;
      iVar10 = (((int)((iVar9 >> 3) * uVar19 + iVar10) / iVar16) * 0x40000 - iVar21) / (int)uVar19;
      switch(uVar19) {
      case 7:
        uVar19 = *(uint *)((iVar24 * 4 & local_50 >> 0x12 |
                           (iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar19 != uVar5) {
          uVar6 = *puVar25;
          iVar8 = (int)sVar2;
          iVar16 = 0x100 - iVar8;
          *puVar25 = (((uVar6 >> 0x10) * iVar8 + (uVar19 >> 0x10) * iVar16 >> 8 & 0xffff) << 8 |
                     (uVar6 >> 8 & 0xff) * iVar8 + (uVar19 >> 8 & 0xff) * iVar16 >> 8 & 0xffff) << 8
                     | (uVar6 & 0xff) * (int)sVar2 + (uVar19 & 0xff) * iVar16 >> 8 & 0xffff;
        }
        local_50 = iVar17 + local_50;
        iVar21 = iVar10 + iVar21;
        puVar25 = puVar25 + 1;
      case 6:
        uVar19 = *(uint *)((iVar24 * 4 & local_50 >> 0x12 |
                           (iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar19 != uVar5) {
          uVar6 = *puVar25;
          iVar8 = (int)sVar2;
          iVar16 = 0x100 - iVar8;
          *puVar25 = (((uVar6 >> 0x10) * iVar8 + (uVar19 >> 0x10) * iVar16 >> 8 & 0xffff) << 8 |
                     (uVar6 >> 8 & 0xff) * iVar8 + (uVar19 >> 8 & 0xff) * iVar16 >> 8 & 0xffff) << 8
                     | (uVar6 & 0xff) * (int)sVar2 + (uVar19 & 0xff) * iVar16 >> 8 & 0xffff;
        }
        local_50 = local_50 + iVar17;
        iVar21 = iVar21 + iVar10;
        puVar25 = puVar25 + 1;
      case 5:
        uVar19 = *(uint *)((iVar24 * 4 & local_50 >> 0x12 |
                           (iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar19 != uVar5) {
          uVar6 = *puVar25;
          iVar8 = (int)sVar2;
          iVar16 = 0x100 - iVar8;
          *puVar25 = (((uVar6 >> 0x10) * iVar8 + (uVar19 >> 0x10) * iVar16 >> 8 & 0xffff) << 8 |
                     (uVar6 >> 8 & 0xff) * iVar8 + (uVar19 >> 8 & 0xff) * iVar16 >> 8 & 0xffff) << 8
                     | (uVar6 & 0xff) * (int)sVar2 + (uVar19 & 0xff) * iVar16 >> 8 & 0xffff;
        }
        local_50 = local_50 + iVar17;
        iVar21 = iVar21 + iVar10;
        puVar25 = puVar25 + 1;
      case 4:
        uVar19 = *(uint *)((iVar24 * 4 & local_50 >> 0x12 |
                           (iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar19 != uVar5) {
          uVar6 = *puVar25;
          iVar8 = (int)sVar2;
          iVar16 = 0x100 - iVar8;
          *puVar25 = (((uVar6 >> 0x10) * iVar8 + (uVar19 >> 0x10) * iVar16 >> 8 & 0xffff) << 8 |
                     (uVar6 >> 8 & 0xff) * iVar8 + (uVar19 >> 8 & 0xff) * iVar16 >> 8 & 0xffff) << 8
                     | (uVar6 & 0xff) * (int)sVar2 + (uVar19 & 0xff) * iVar16 >> 8 & 0xffff;
        }
        local_50 = local_50 + iVar17;
        iVar21 = iVar21 + iVar10;
        puVar25 = puVar25 + 1;
      case 3:
        uVar19 = *(uint *)((iVar24 * 4 & local_50 >> 0x12 |
                           (iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar19 != uVar5) {
          uVar6 = *puVar25;
          iVar8 = (int)sVar2;
          iVar16 = 0x100 - iVar8;
          *puVar25 = (((uVar6 >> 0x10) * iVar8 + (uVar19 >> 0x10) * iVar16 >> 8 & 0xffff) << 8 |
                     (uVar6 >> 8 & 0xff) * iVar8 + (uVar19 >> 8 & 0xff) * iVar16 >> 8 & 0xffff) << 8
                     | (uVar6 & 0xff) * (int)sVar2 + (uVar19 & 0xff) * iVar16 >> 8 & 0xffff;
        }
        local_50 = local_50 + iVar17;
        iVar21 = iVar21 + iVar10;
        puVar25 = puVar25 + 1;
      case 2:
        uVar19 = *(uint *)((iVar24 * 4 & local_50 >> 0x12 |
                           (iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar19 != uVar5) {
          uVar6 = *puVar25;
          iVar8 = (int)sVar2;
          iVar16 = 0x100 - iVar8;
          *puVar25 = (((uVar6 >> 0x10) * iVar8 + (uVar19 >> 0x10) * iVar16 >> 8 & 0xffff) << 8 |
                     (uVar6 >> 8 & 0xff) * iVar8 + (uVar19 >> 8 & 0xff) * iVar16 >> 8 & 0xffff) << 8
                     | (uVar6 & 0xff) * (int)sVar2 + (uVar19 & 0xff) * iVar16 >> 8 & 0xffff;
        }
        local_50 = local_50 + iVar17;
        iVar21 = iVar21 + iVar10;
        puVar25 = puVar25 + 1;
      case 1:
        uVar3 = *(uint *)((iVar24 << 2 & local_50 >> 0x12 |
                          (iVar21 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar3 != uVar5) {
          uVar19 = *puVar25;
          iVar23 = (int)sVar2;
          iVar24 = 0x100 - iVar23;
          *puVar25 = (((uVar19 >> 0x10) * iVar23 + (uVar3 >> 0x10) * iVar24 >> 8 & 0xffff) << 8 |
                     (uVar19 >> 8 & 0xff) * iVar23 + (uVar3 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) <<
                     8 | (uVar19 & 0xff) * iVar23 + (uVar3 & 0xff) * iVar24 >> 8 & 0xffff;
        }
      }
    }
  }
  return;
}


