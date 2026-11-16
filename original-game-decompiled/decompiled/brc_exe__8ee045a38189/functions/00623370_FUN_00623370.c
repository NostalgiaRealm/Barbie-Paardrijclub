
/* ==== FUN_00623370 @ 00623370 ==== 
 * signature: undefined __thiscall FUN_00623370(void * this, int param_1, int param_2)
 * body: 00623370-00623ca5
 */

void __thiscall FUN_00623370(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  ushort *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  
  iVar4 = *(int *)((int)this + 0x10);
  iVar5 = *(int *)((int)this + 0x14);
  uVar6 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar24 = (int)lVar27 - (int)lVar26;
  if (uVar24 == 0) {
    return;
  }
  uVar2 = *(ushort *)((int)this + 0xc);
  iVar8 = *(int *)((int)this + 0x20);
  iVar9 = *(int *)((int)this + 0x24);
  iVar10 = *(int *)((int)this + 0x28);
  puVar19 = (ushort *)(*(int *)this + (int)lVar26 * 2);
  iVar20 = *(int *)(param_1 + 0x18);
  iVar17 = *(int *)(param_1 + 0x20);
  iVar21 = *(int *)(param_1 + 0x1c);
  iVar11 = ((*(int *)(param_2 + 0x18) - iVar20) / (int)uVar24) * 8;
  iVar12 = ((*(int *)(param_2 + 0x1c) - iVar21) / (int)uVar24) * 8;
  iVar22 = ((*(int *)(param_2 + 0x20) - iVar17) / (int)uVar24) * 8;
  puVar1 = puVar19 + (uVar24 & 0xfffffff8);
  bVar16 = (byte)uVar7;
  iVar23 = iVar20 / (iVar17 >> 9) << 0x12;
  iVar25 = iVar21 / (iVar17 >> 9) << 0x12;
  while( true ) {
    if (puVar19 == puVar1) break;
    iVar20 = iVar20 + iVar11;
    iVar21 = iVar21 + iVar12;
    iVar17 = iVar17 + iVar22;
    iVar13 = (iVar20 / (iVar17 >> 9)) * 0x40000;
    iVar14 = (iVar21 / (iVar17 >> 9)) * 0x40000;
    iVar15 = iVar13 - iVar23 >> 3;
    iVar18 = iVar14 - iVar25 >> 3;
    uVar3 = *(ushort *)
             ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *puVar19 = ((ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                 (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5) << 6 |
                 (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
    }
    uVar3 = *(ushort *)
             ((iVar23 + iVar15 >> 0x13 & iVar5 * 2 |
              (iVar25 + iVar18 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar19[1] = ((ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
    }
    iVar23 = iVar23 + iVar15 + iVar15;
    iVar25 = iVar25 + iVar18 + iVar18;
    uVar3 = *(ushort *)
             ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar19[2] = ((ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
    }
    iVar23 = iVar23 + iVar15;
    iVar25 = iVar25 + iVar18;
    uVar3 = *(ushort *)
             ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar19[3] = ((ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
    }
    iVar23 = iVar23 + iVar15;
    iVar25 = iVar25 + iVar18;
    uVar3 = *(ushort *)
             ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar19[4] = ((ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
    }
    iVar23 = iVar23 + iVar15;
    iVar25 = iVar25 + iVar18;
    uVar3 = *(ushort *)
             ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar19[5] = ((ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
    }
    iVar23 = iVar23 + iVar15;
    iVar25 = iVar25 + iVar18;
    uVar3 = *(ushort *)
             ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar19[6] = ((ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
    }
    uVar3 = *(ushort *)
             ((iVar15 + iVar23 >> 0x13 & iVar5 * 2 |
              (iVar18 + iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar19[7] = ((ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
    }
    puVar19 = puVar19 + 8;
    iVar23 = iVar13;
    iVar25 = iVar14;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar17 = (int)(iVar17 + (iVar22 >> 3) * uVar24) >> 9;
  iVar20 = (((int)((iVar11 >> 3) * uVar24 + iVar20) / iVar17) * 0x40000 - iVar23) / (int)uVar24;
  iVar17 = (((int)((iVar12 >> 3) * uVar24 + iVar21) / iVar17) * 0x40000 - iVar25) / (int)uVar24;
  switch(uVar24) {
  case 1:
    goto LAB_00623c32;
  case 2:
    goto LAB_00623bb1;
  case 3:
    goto LAB_00623b30;
  case 4:
    goto LAB_00623aaf;
  case 5:
    goto LAB_00623a2e;
  case 6:
    break;
  case 7:
    uVar3 = *(ushort *)
             ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
    if (uVar3 == uVar2) {
      iVar23 = iVar23 + iVar20;
      iVar25 = iVar25 + iVar17;
      puVar19 = puVar19 + 1;
    }
    else {
      iVar23 = iVar23 + iVar20;
      *puVar19 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                 (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
                 (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
      iVar25 = iVar25 + iVar17;
      puVar19 = puVar19 + 1;
    }
    break;
  default:
    goto switchD_0062390e_default;
  }
  uVar3 = *(ushort *)
           ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar19 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
               (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
               (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
  }
  iVar23 = iVar23 + iVar20;
  iVar25 = iVar25 + iVar17;
  puVar19 = puVar19 + 1;
LAB_00623a2e:
  uVar3 = *(ushort *)
           ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar19 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
               (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
               (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
  }
  iVar23 = iVar23 + iVar20;
  iVar25 = iVar25 + iVar17;
  puVar19 = puVar19 + 1;
LAB_00623aaf:
  uVar3 = *(ushort *)
           ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar19 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
               (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
               (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
  }
  iVar23 = iVar23 + iVar20;
  iVar25 = iVar25 + iVar17;
  puVar19 = puVar19 + 1;
LAB_00623b30:
  uVar3 = *(ushort *)
           ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar19 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
               (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
               (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
  }
  iVar23 = iVar23 + iVar20;
  iVar25 = iVar25 + iVar17;
  puVar19 = puVar19 + 1;
LAB_00623bb1:
  uVar3 = *(ushort *)
           ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar19 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
               (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
               (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
  }
  iVar23 = iVar23 + iVar20;
  iVar25 = iVar25 + iVar17;
  puVar19 = puVar19 + 1;
LAB_00623c32:
  uVar3 = *(ushort *)
           ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar19 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
               (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
               (ushort)*(byte *)((uVar3 & 0x1f) + iVar10);
  }
switchD_0062390e_default:
  return;
}


