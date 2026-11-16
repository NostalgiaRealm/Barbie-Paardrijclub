
/* ==== FUN_006dcf20 @ 006dcf20 ==== 
 * signature: undefined __thiscall FUN_006dcf20(void * this, int param_1, int param_2)
 * body: 006dcf20-006dda39
 */

void __thiscall FUN_006dcf20(void *this,int param_1,int param_2)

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
  int iVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  ushort *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  
  iVar4 = *(int *)((int)this + 0x10);
  iVar5 = *(int *)((int)this + 0x14);
  uVar6 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar20 = (int)lVar30 - (int)lVar29;
  if (uVar20 == 0) {
    return;
  }
  iVar8 = *(int *)((int)this + 0x20);
  uVar2 = *(ushort *)((int)this + 0xc);
  iVar9 = *(int *)((int)this + 0x28);
  iVar10 = *(int *)((int)this + 0x24);
  iVar11 = *(int *)((int)this + 0x30);
  iVar12 = *(int *)((int)this + 0x2c);
  iVar13 = *(int *)((int)this + 0x34);
  iVar23 = *(int *)(param_1 + 0x18);
  puVar24 = (ushort *)(*(int *)this + (int)lVar29 * 2);
  iVar21 = *(int *)(param_1 + 0x1c);
  iVar25 = *(int *)(param_1 + 0x20);
  iVar14 = ((*(int *)(param_2 + 0x18) - iVar23) / (int)uVar20) * 8;
  iVar15 = ((*(int *)(param_2 + 0x1c) - iVar21) / (int)uVar20) * 8;
  puVar1 = puVar24 + (uVar20 & 0xfffffff8);
  iVar26 = ((*(int *)(param_2 + 0x20) - iVar25) / (int)uVar20) * 8;
  bVar19 = (byte)uVar7;
  iVar27 = iVar23 / (iVar25 >> 9) << 0x12;
  iVar28 = iVar21 / (iVar25 >> 9) << 0x12;
  while( true ) {
    if (puVar24 == puVar1) break;
    iVar23 = iVar23 + iVar14;
    iVar21 = iVar21 + iVar15;
    iVar25 = iVar25 + iVar26;
    iVar16 = (iVar23 / (iVar25 >> 9)) * 0x40000;
    iVar17 = (iVar21 / (iVar25 >> 9)) * 0x40000;
    iVar22 = iVar17 - iVar28 >> 3;
    iVar18 = iVar16 - iVar27 >> 3;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *puVar24 = ((ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11) |
                 (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5) << 5
                 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
    }
    uVar3 = *(ushort *)
             ((iVar27 + iVar18 >> 0x13 & iVar5 * 2 |
              (iVar28 + iVar22 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar24[1] = ((ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5) <<
                   5 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
    }
    iVar27 = iVar27 + iVar18 + iVar18;
    iVar28 = iVar28 + iVar22 + iVar22;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar24[2] = ((ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5) <<
                   5 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
    }
    iVar27 = iVar27 + iVar18;
    iVar28 = iVar28 + iVar22;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar24[3] = ((ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5) <<
                   5 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
    }
    iVar27 = iVar27 + iVar18;
    iVar28 = iVar28 + iVar22;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar24[4] = ((ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5) <<
                   5 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
    }
    iVar27 = iVar27 + iVar18;
    iVar28 = iVar28 + iVar22;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar24[5] = ((ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5) <<
                   5 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
    }
    iVar27 = iVar27 + iVar18;
    iVar28 = iVar28 + iVar22;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar24[6] = ((ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5) <<
                   5 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
    }
    uVar3 = *(ushort *)
             ((iVar18 + iVar27 >> 0x13 & iVar5 * 2 |
              (iVar22 + iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar24[7] = ((ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5) <<
                   5 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
    }
    puVar24 = puVar24 + 8;
    iVar27 = iVar16;
    iVar28 = iVar17;
  }
  uVar20 = uVar20 & 7;
  if (uVar20 == 0) {
    return;
  }
  iVar25 = (int)(iVar25 + (iVar26 >> 3) * uVar20) >> 9;
  iVar23 = (((int)((iVar14 >> 3) * uVar20 + iVar23) / iVar25) * 0x40000 - iVar27) / (int)uVar20;
  iVar21 = (((int)((iVar15 >> 3) * uVar20 + iVar21) / iVar25) * 0x40000 - iVar28) / (int)uVar20;
  switch(uVar20) {
  case 1:
    goto LAB_006dd9ac;
  case 2:
    goto LAB_006dd908;
  case 3:
    goto LAB_006dd864;
  case 4:
    goto LAB_006dd7c0;
  case 5:
    goto LAB_006dd71c;
  case 6:
    break;
  case 7:
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11)) << 5
                 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
    }
    iVar28 = iVar28 + iVar21;
    iVar27 = iVar23 + iVar27;
    puVar24 = puVar24 + 1;
    break;
  default:
    goto switchD_006dd5cc_default;
  }
  uVar3 = *(ushort *)
           ((iVar27 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5 |
               (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11)) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
  }
  iVar27 = iVar27 + iVar23;
  iVar28 = iVar28 + iVar21;
  puVar24 = puVar24 + 1;
LAB_006dd71c:
  uVar3 = *(ushort *)
           ((iVar27 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5 |
               (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11)) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
  }
  iVar27 = iVar27 + iVar23;
  iVar28 = iVar28 + iVar21;
  puVar24 = puVar24 + 1;
LAB_006dd7c0:
  uVar3 = *(ushort *)
           ((iVar27 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5 |
               (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11)) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
  }
  iVar27 = iVar27 + iVar23;
  iVar28 = iVar28 + iVar21;
  puVar24 = puVar24 + 1;
LAB_006dd864:
  uVar3 = *(ushort *)
           ((iVar27 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5 |
               (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11)) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
  }
  iVar27 = iVar27 + iVar23;
  iVar28 = iVar28 + iVar21;
  puVar24 = puVar24 + 1;
LAB_006dd908:
  uVar3 = *(ushort *)
           ((iVar27 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5 |
               (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11)) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
  }
  iVar27 = iVar27 + iVar23;
  iVar28 = iVar28 + iVar21;
  puVar24 = puVar24 + 1;
LAB_006dd9ac:
  uVar3 = *(ushort *)
           ((iVar27 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) + iVar8) + iVar12) << 5 |
               (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x3e0) >> 5) + iVar10) + iVar11)) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9) + iVar13);
  }
switchD_006dd5cc_default:
  return;
}


