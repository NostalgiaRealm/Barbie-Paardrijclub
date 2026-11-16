
/* ==== FUN_007bfe40 @ 007bfe40 ==== 
 * signature: undefined __thiscall FUN_007bfe40(void * this, int param_1, int param_2)
 * body: 007bfe40-007c1253
 */

void __thiscall FUN_007bfe40(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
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
  uint uVar23;
  int iVar24;
  int iVar25;
  uint *puVar26;
  uint uVar27;
  longlong lVar28;
  longlong lVar29;
  uint local_44;
  
  iVar25 = *(int *)((int)this + 0x14);
  iVar2 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar28 = __ftol();
  lVar29 = __ftol();
  uVar8 = (int)lVar29 - (int)lVar28;
  if (uVar8 != 0) {
    uVar5 = *(uint *)((int)this + 0xc);
    uVar23 = (uint)*(ushort *)((int)this + 0x20);
    uVar22 = (uint)*(ushort *)((int)this + 0x22);
    uVar27 = (uint)*(ushort *)((int)this + 0x24);
    local_44 = (uint)*(ushort *)((int)this + 0x26);
    puVar26 = (uint *)(*(int *)this + (int)lVar28 * 4);
    iVar20 = *(int *)(param_1 + 0x1c);
    iVar12 = *(int *)(param_1 + 0x18);
    iVar18 = *(int *)(param_1 + 0x20);
    iVar9 = ((*(int *)(param_2 + 0x18) - iVar12) / (int)uVar8) * 8;
    iVar10 = ((*(int *)(param_2 + 0x1c) - iVar20) / (int)uVar8) * 8;
    puVar1 = puVar26 + (uVar8 & 0xfffffff8);
    iVar11 = ((*(int *)(param_2 + 0x20) - iVar18) / (int)uVar8) * 8;
    bVar17 = (byte)uVar4;
    param_2 = iVar12 / (iVar18 >> 9) << 0x12;
    param_1 = iVar20 / (iVar18 >> 9) << 0x12;
    while( true ) {
      if (puVar26 == puVar1) break;
      iVar12 = iVar12 + iVar9;
      iVar20 = iVar20 + iVar10;
      iVar18 = iVar18 + iVar11;
      iVar13 = (iVar12 / (iVar18 >> 9)) * 0x40000;
      iVar14 = (iVar20 / (iVar18 >> 9)) * 0x40000;
      iVar15 = iVar13 - param_2 >> 3;
      iVar16 = iVar14 - param_1 >> 3;
      uVar6 = *(uint *)((param_2 >> 0x12 & iVar25 << 2 |
                        (param_1 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar2);
      if (uVar6 != uVar5) {
        uVar7 = *puVar26;
        iVar24 = 0x100 - uVar23;
        *puVar26 = (((uVar7 >> 0x10) +
                     ((int)((uVar6 >> 0x10) * iVar24 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar7 >> 8 & 0xff) +
                   ((int)(uVar27 * uVar23 + (uVar6 >> 8 & 0xff) * iVar24) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar7 & 0xff) +
                     ((int)(local_44 * uVar23 + (uVar6 & 0xff) * iVar24) >> 8 & 0xffffU) >> 1;
      }
      uVar6 = *(uint *)((param_2 + iVar15 >> 0x12 & iVar25 << 2 |
                        (param_1 + iVar16 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar2);
      if (uVar6 != uVar5) {
        iVar24 = 0x100 - uVar23;
        uVar7 = puVar26[1];
        puVar26[1] = (((uVar7 >> 0x10) +
                       ((int)((uVar6 >> 0x10) * iVar24 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                     | (uVar7 >> 8 & 0xff) +
                       ((int)(uVar27 * uVar23 + (uVar6 >> 8 & 0xff) * iVar24) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar7 & 0xff) +
                            ((int)(local_44 * uVar23 + (uVar6 & 0xff) * iVar24) >> 8 & 0xffffU) >> 1
        ;
      }
      iVar24 = param_2 + iVar15 + iVar15;
      iVar19 = param_1 + iVar16 + iVar16;
      uVar6 = *(uint *)((iVar24 >> 0x12 & iVar25 << 2 | (iVar19 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        iVar21 = 0x100 - uVar23;
        uVar7 = puVar26[2];
        puVar26[2] = (((uVar7 >> 0x10) +
                       ((int)((uVar6 >> 0x10) * iVar21 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                     | (uVar7 >> 8 & 0xff) +
                       ((int)(uVar27 * uVar23 + (uVar6 >> 8 & 0xff) * iVar21) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar7 & 0xff) +
                            ((int)(local_44 * uVar23 + (uVar6 & 0xff) * iVar21) >> 8 & 0xffffU) >> 1
        ;
      }
      iVar24 = iVar24 + iVar15;
      iVar19 = iVar19 + iVar16;
      uVar6 = *(uint *)((iVar24 >> 0x12 & iVar25 << 2 | (iVar19 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        iVar21 = 0x100 - uVar23;
        uVar7 = puVar26[3];
        puVar26[3] = (((uVar7 >> 0x10) +
                       ((int)((uVar6 >> 0x10) * iVar21 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                     | (uVar7 >> 8 & 0xff) +
                       ((int)(uVar27 * uVar23 + (uVar6 >> 8 & 0xff) * iVar21) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar7 & 0xff) +
                            ((int)(local_44 * uVar23 + (uVar6 & 0xff) * iVar21) >> 8 & 0xffffU) >> 1
        ;
      }
      iVar24 = iVar24 + iVar15;
      iVar19 = iVar19 + iVar16;
      uVar6 = *(uint *)((iVar24 >> 0x12 & iVar25 << 2 | (iVar19 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        iVar21 = 0x100 - uVar23;
        uVar7 = puVar26[4];
        puVar26[4] = (((uVar7 >> 0x10) +
                       ((int)((uVar6 >> 0x10) * iVar21 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                     | (uVar7 >> 8 & 0xff) +
                       ((int)(uVar27 * uVar23 + (uVar6 >> 8 & 0xff) * iVar21) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar7 & 0xff) +
                            ((int)(local_44 * uVar23 + (uVar6 & 0xff) * iVar21) >> 8 & 0xffffU) >> 1
        ;
      }
      iVar24 = iVar24 + iVar15;
      iVar19 = iVar19 + iVar16;
      uVar6 = *(uint *)((iVar24 >> 0x12 & iVar25 << 2 | (iVar19 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        iVar21 = 0x100 - uVar23;
        uVar7 = puVar26[5];
        puVar26[5] = (((uVar7 >> 0x10) +
                       ((int)((uVar6 >> 0x10) * iVar21 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                     | (uVar7 >> 8 & 0xff) +
                       ((int)(uVar27 * uVar23 + (uVar6 >> 8 & 0xff) * iVar21) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar7 & 0xff) +
                            ((int)(local_44 * uVar23 + (uVar6 & 0xff) * iVar21) >> 8 & 0xffffU) >> 1
        ;
      }
      iVar24 = iVar24 + iVar15;
      iVar19 = iVar19 + iVar16;
      uVar6 = *(uint *)((iVar24 >> 0x12 & iVar25 << 2 | (iVar19 >> 0x14 & uVar3) << (bVar17 & 0x1f))
                       + iVar2);
      if (uVar6 != uVar5) {
        iVar21 = 0x100 - uVar23;
        uVar7 = puVar26[6];
        puVar26[6] = (((uVar7 >> 0x10) +
                       ((int)((uVar6 >> 0x10) * iVar21 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                     | (uVar7 >> 8 & 0xff) +
                       ((int)(uVar27 * uVar23 + (uVar6 >> 8 & 0xff) * iVar21) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar7 & 0xff) +
                            ((int)(local_44 * uVar23 + (uVar6 & 0xff) * iVar21) >> 8 & 0xffffU) >> 1
        ;
      }
      uVar6 = *(uint *)((iVar15 + iVar24 >> 0x12 & iVar25 * 4 |
                        (iVar19 + iVar16 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar2);
      if (uVar6 != uVar5) {
        iVar15 = 0x100 - uVar23;
        uVar7 = puVar26[7];
        puVar26[7] = (((uVar7 >> 0x10) +
                       ((int)((uVar6 >> 0x10) * iVar15 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                     | (uVar7 >> 8 & 0xff) +
                       ((int)(uVar27 * uVar23 + (uVar6 >> 8 & 0xff) * iVar15) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar7 & 0xff) +
                            ((int)(local_44 * uVar23 + (uVar6 & 0xff) * iVar15) >> 8 & 0xffffU) >> 1
        ;
      }
      puVar26 = puVar26 + 8;
      param_2 = iVar13;
      param_1 = iVar14;
    }
    uVar8 = uVar8 & 7;
    if (uVar8 != 0) {
      iVar18 = (int)(iVar18 + (iVar11 >> 3) * uVar8) >> 9;
      iVar12 = (((int)((iVar9 >> 3) * uVar8 + iVar12) / iVar18) * 0x40000 - param_2) / (int)uVar8;
      iVar20 = (((int)((iVar10 >> 3) * uVar8 + iVar20) / iVar18) * 0x40000 - param_1) / (int)uVar8;
      switch(uVar8) {
      case 1:
        break;
      case 7:
        uVar8 = *(uint *)((param_2 >> 0x12 & iVar25 << 2 |
                          (param_1 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar2);
        if (uVar8 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - uVar23;
          *puVar26 = (((uVar6 >> 0x10) +
                       ((int)((uVar8 >> 0x10) * iVar18 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                     | (uVar6 >> 8 & 0xff) +
                       ((int)((uVar8 >> 8 & 0xff) * iVar18 + uVar27 * uVar23) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar6 & 0xff) +
                            ((int)((uVar8 & 0xff) * iVar18 + local_44 * uVar23) >> 8 & 0xffffU) >> 1
          ;
        }
        param_2 = iVar12 + param_2;
        param_1 = iVar20 + param_1;
        puVar26 = puVar26 + 1;
      case 6:
        uVar8 = *(uint *)((param_2 >> 0x12 & iVar25 * 4 |
                          (param_1 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar2);
        if (uVar8 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - uVar23;
          *puVar26 = (((uVar6 >> 0x10) +
                       ((int)((uVar8 >> 0x10) * iVar18 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                     | (uVar6 >> 8 & 0xff) +
                       ((int)((uVar8 >> 8 & 0xff) * iVar18 + uVar27 * uVar23) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar6 & 0xff) +
                            ((int)((uVar8 & 0xff) * iVar18 + local_44 * uVar23) >> 8 & 0xffffU) >> 1
          ;
        }
        param_2 = param_2 + iVar12;
        param_1 = param_1 + iVar20;
        puVar26 = puVar26 + 1;
      case 5:
        uVar8 = *(uint *)((param_2 >> 0x12 & iVar25 * 4 |
                          (param_1 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar2);
        if (uVar8 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - uVar23;
          *puVar26 = (((uVar6 >> 0x10) +
                       ((int)((uVar8 >> 0x10) * iVar18 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                     | (uVar6 >> 8 & 0xff) +
                       ((int)((uVar8 >> 8 & 0xff) * iVar18 + uVar27 * uVar23) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar6 & 0xff) +
                            ((int)((uVar8 & 0xff) * iVar18 + local_44 * uVar23) >> 8 & 0xffffU) >> 1
          ;
        }
        param_2 = param_2 + iVar12;
        param_1 = param_1 + iVar20;
        puVar26 = puVar26 + 1;
      case 4:
        uVar8 = *(uint *)((param_2 >> 0x12 & iVar25 * 4 |
                          (param_1 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar2);
        if (uVar8 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - uVar23;
          *puVar26 = (((uVar6 >> 0x10) +
                       ((int)((uVar8 >> 0x10) * iVar18 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                     | (uVar6 >> 8 & 0xff) +
                       ((int)((uVar8 >> 8 & 0xff) * iVar18 + uVar27 * uVar23) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar6 & 0xff) +
                            ((int)((uVar8 & 0xff) * iVar18 + local_44 * uVar23) >> 8 & 0xffffU) >> 1
          ;
        }
        param_2 = param_2 + iVar12;
        param_1 = param_1 + iVar20;
        puVar26 = puVar26 + 1;
      case 3:
        uVar8 = *(uint *)((param_2 >> 0x12 & iVar25 * 4 |
                          (param_1 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar2);
        if (uVar8 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - uVar23;
          *puVar26 = (((uVar6 >> 0x10) +
                       ((int)((uVar8 >> 0x10) * iVar18 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                     | (uVar6 >> 8 & 0xff) +
                       ((int)((uVar8 >> 8 & 0xff) * iVar18 + uVar27 * uVar23) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar6 & 0xff) +
                            ((int)((uVar8 & 0xff) * iVar18 + local_44 * uVar23) >> 8 & 0xffffU) >> 1
          ;
        }
        param_2 = param_2 + iVar12;
        param_1 = param_1 + iVar20;
        puVar26 = puVar26 + 1;
      case 2:
        uVar8 = *(uint *)((param_2 >> 0x12 & iVar25 * 4 |
                          (param_1 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar2);
        if (uVar8 != uVar5) {
          uVar6 = *puVar26;
          iVar18 = 0x100 - uVar23;
          *puVar26 = (((uVar6 >> 0x10) +
                       ((int)((uVar8 >> 0x10) * iVar18 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                     | (uVar6 >> 8 & 0xff) +
                       ((int)((uVar8 >> 8 & 0xff) * iVar18 + uVar27 * uVar23) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar6 & 0xff) +
                            ((int)((uVar8 & 0xff) * iVar18 + local_44 * uVar23) >> 8 & 0xffffU) >> 1
          ;
        }
        param_2 = param_2 + iVar12;
        param_1 = param_1 + iVar20;
        puVar26 = puVar26 + 1;
        break;
      default:
        goto switchD_007c0947_default;
      }
      uVar3 = *(uint *)((param_2 >> 0x12 & iVar25 << 2 |
                        (param_1 >> 0x14 & uVar3) << (bVar17 & 0x1f)) + iVar2);
      if (uVar3 != uVar5) {
        uVar8 = *puVar26;
        iVar25 = 0x100 - uVar23;
        *puVar26 = (((uVar8 >> 0x10) +
                     ((int)((uVar3 >> 0x10) * iVar25 + uVar22 * uVar23) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) +
                   ((int)((uVar3 >> 8 & 0xff) * iVar25 + uVar27 * uVar23) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar8 & 0xff) +
                     ((int)((uVar3 & 0xff) * iVar25 + local_44 * uVar23) >> 8 & 0xffffU) >> 1;
      }
    }
  }
switchD_007c0947_default:
  return;
}


