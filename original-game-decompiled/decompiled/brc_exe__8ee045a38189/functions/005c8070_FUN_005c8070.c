
/* ==== FUN_005c8070 @ 005c8070 ==== 
 * signature: undefined __thiscall FUN_005c8070(void * this, ushort * param_1, int param_2)
 * body: 005c8070-005c8cef
 */

void __thiscall FUN_005c8070(void *this,ushort *param_1,int param_2)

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
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  ushort *puVar25;
  ushort *puVar26;
  int iVar27;
  longlong lVar28;
  longlong lVar29;
  int local_28;
  int local_1c;
  
  iVar4 = *(int *)((int)this + 0x1c);
  iVar5 = *(int *)((int)this + 0x20);
  uVar6 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar28 = __ftol();
  lVar29 = __ftol();
  uVar22 = (int)lVar29 - (int)lVar28;
  if (uVar22 == 0) {
    return;
  }
  iVar8 = *(int *)((int)this + 0x2c);
  uVar2 = *(ushort *)((int)this + 0x18);
  iVar23 = (int)lVar28 * 2;
  puVar26 = (ushort *)(*(int *)this + iVar23);
  local_28 = *(int *)(param_1 + 0xe);
  iVar9 = *(int *)((int)this + 0x34);
  local_1c = *(int *)(param_1 + 0xc);
  iVar10 = *(int *)((int)this + 0x30);
  iVar12 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar22;
  iVar20 = *(int *)(param_1 + 0x10);
  iVar24 = *(int *)(param_1 + 0x12);
  iVar13 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar22;
  iVar14 = (*(int *)(param_2 + 0x20) - iVar20) / (int)uVar22;
  iVar15 = (*(int *)(param_2 + 0x24) - iVar24) / (int)uVar22;
  puVar25 = (ushort *)(*(int *)((int)this + 0x10) + iVar23);
  puVar1 = puVar25 + uVar22;
  if (puVar25 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar24 >> 0x10) < *puVar25) break;
    iVar24 = iVar24 + iVar15;
    local_1c = local_1c + iVar12;
    local_28 = local_28 + iVar13;
    puVar25 = puVar25 + 1;
    iVar20 = iVar20 + iVar14;
    uVar22 = uVar22 - 1;
    puVar26 = puVar26 + 1;
  } while (puVar25 != puVar1);
  if (puVar25 == puVar1) {
    return;
  }
  iVar12 = iVar12 * 8;
  iVar14 = iVar14 * 8;
  iVar13 = iVar13 * 8;
  bVar19 = (byte)uVar7;
  iVar23 = local_1c / (iVar20 >> 9) << 0x12;
  iVar27 = local_28 / (iVar20 >> 9) << 0x12;
  param_1 = puVar26;
  while( true ) {
    uVar11 = (ushort)((uint)iVar24 >> 0x10);
    if (param_1 == puVar26 + (uVar22 & 0xfffffff8)) break;
    local_1c = local_1c + iVar12;
    local_28 = local_28 + iVar13;
    iVar20 = iVar20 + iVar14;
    iVar16 = (local_1c / (iVar20 >> 9)) * 0x40000;
    iVar21 = iVar16 - iVar23 >> 3;
    iVar17 = (local_28 / (iVar20 >> 9)) * 0x40000;
    iVar18 = iVar17 - iVar27 >> 3;
    if (uVar11 < *puVar25) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar23 >> 0x13 | (iVar27 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        *param_1 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                   (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                   (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
        *puVar25 = uVar11;
      }
    }
    uVar11 = (ushort)((uint)(iVar24 + iVar15) >> 0x10);
    if (uVar11 < puVar25[1]) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar23 + iVar21 >> 0x13 |
                (iVar27 + iVar18 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        param_1[1] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                     (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                     (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
        puVar25[1] = uVar11;
      }
    }
    iVar24 = iVar24 + iVar15 + iVar15;
    iVar27 = iVar27 + iVar18 + iVar18;
    iVar23 = iVar23 + iVar21 + iVar21;
    uVar11 = (ushort)((uint)iVar24 >> 0x10);
    if (uVar11 < puVar25[2]) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar23 >> 0x13 | (iVar27 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        param_1[2] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                     (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                     (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
        puVar25[2] = uVar11;
      }
    }
    iVar24 = iVar24 + iVar15;
    iVar27 = iVar27 + iVar18;
    iVar23 = iVar23 + iVar21;
    uVar11 = (ushort)((uint)iVar24 >> 0x10);
    if (uVar11 < puVar25[3]) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar23 >> 0x13 | (iVar27 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        param_1[3] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                     (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                     (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
        puVar25[3] = uVar11;
      }
    }
    iVar24 = iVar24 + iVar15;
    iVar27 = iVar27 + iVar18;
    iVar23 = iVar23 + iVar21;
    uVar11 = (ushort)((uint)iVar24 >> 0x10);
    if (uVar11 < puVar25[4]) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar23 >> 0x13 | (iVar27 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        param_1[4] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                     (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                     (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
        puVar25[4] = uVar11;
      }
    }
    iVar24 = iVar24 + iVar15;
    iVar27 = iVar27 + iVar18;
    iVar23 = iVar23 + iVar21;
    uVar11 = (ushort)((uint)iVar24 >> 0x10);
    if (uVar11 < puVar25[5]) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar23 >> 0x13 | (iVar27 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        param_1[5] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                     (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                     (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
        puVar25[5] = uVar11;
      }
    }
    iVar24 = iVar24 + iVar15;
    iVar27 = iVar27 + iVar18;
    iVar23 = iVar23 + iVar21;
    uVar11 = (ushort)((uint)iVar24 >> 0x10);
    if (uVar11 < puVar25[6]) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar23 >> 0x13 | (iVar27 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        param_1[6] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                     (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                     (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
        puVar25[6] = uVar11;
      }
    }
    iVar24 = iVar24 + iVar15;
    uVar11 = (ushort)((uint)iVar24 >> 0x10);
    if ((uVar11 < puVar25[7]) &&
       (uVar3 = *(ushort *)
                 ((iVar5 * 2 & iVar23 + iVar21 >> 0x13 |
                  (iVar27 + iVar18 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4), uVar3 != uVar2)) {
      param_1[7] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                   (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                   (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
      puVar25[7] = uVar11;
    }
    param_1 = param_1 + 8;
    iVar24 = iVar24 + iVar15;
    puVar25 = puVar25 + 8;
    iVar23 = iVar16;
    iVar27 = iVar17;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar14 = (int)(iVar20 + (iVar14 >> 3) * uVar22) >> 9;
  iVar20 = (((int)((iVar12 >> 3) * uVar22 + local_1c) / iVar14) * 0x40000 - iVar23) / (int)uVar22;
  iVar13 = (((int)((iVar13 >> 3) * uVar22 + local_28) / iVar14) * 0x40000 - iVar27) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_005c8c6e;
  case 2:
    goto LAB_005c8bb7;
  case 3:
    goto LAB_005c8b00;
  case 4:
    goto LAB_005c8a49;
  case 5:
    goto LAB_005c8992;
  case 6:
    break;
  case 7:
    if ((uVar11 < *puVar25) &&
       (uVar3 = *(ushort *)
                 ((iVar5 * 2 & iVar23 >> 0x13 | (iVar27 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4
                 ), uVar3 != uVar2)) {
      *param_1 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                 (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                 (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
      *puVar25 = uVar11;
    }
    iVar24 = iVar24 + iVar15;
    puVar25 = puVar25 + 1;
    iVar23 = iVar20 + iVar23;
    iVar27 = iVar27 + iVar13;
    param_1 = param_1 + 1;
    break;
  default:
    goto switchD_005c8816_default;
  }
  uVar11 = (ushort)((uint)iVar24 >> 0x10);
  if (uVar11 < *puVar25) {
    uVar3 = *(ushort *)
             ((iVar5 * 2 & iVar23 >> 0x13 | (iVar27 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *param_1 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                 (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                 (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
      *puVar25 = uVar11;
    }
  }
  iVar24 = iVar24 + iVar15;
  puVar25 = puVar25 + 1;
  iVar23 = iVar23 + iVar20;
  iVar27 = iVar27 + iVar13;
  param_1 = param_1 + 1;
LAB_005c8992:
  uVar11 = (ushort)((uint)iVar24 >> 0x10);
  if (uVar11 < *puVar25) {
    uVar3 = *(ushort *)
             ((iVar5 * 2 & iVar23 >> 0x13 | (iVar27 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *param_1 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                 (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                 (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
      *puVar25 = uVar11;
    }
  }
  iVar24 = iVar24 + iVar15;
  puVar25 = puVar25 + 1;
  iVar23 = iVar23 + iVar20;
  iVar27 = iVar27 + iVar13;
  param_1 = param_1 + 1;
LAB_005c8a49:
  uVar11 = (ushort)((uint)iVar24 >> 0x10);
  if (uVar11 < *puVar25) {
    uVar3 = *(ushort *)
             ((iVar5 * 2 & iVar23 >> 0x13 | (iVar27 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *param_1 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                 (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                 (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
      *puVar25 = uVar11;
    }
  }
  iVar24 = iVar24 + iVar15;
  puVar25 = puVar25 + 1;
  iVar23 = iVar23 + iVar20;
  iVar27 = iVar27 + iVar13;
  param_1 = param_1 + 1;
LAB_005c8b00:
  uVar11 = (ushort)((uint)iVar24 >> 0x10);
  if (uVar11 < *puVar25) {
    uVar3 = *(ushort *)
             ((iVar5 * 2 & iVar23 >> 0x13 | (iVar27 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *param_1 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                 (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                 (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
      *puVar25 = uVar11;
    }
  }
  iVar24 = iVar24 + iVar15;
  puVar25 = puVar25 + 1;
  iVar23 = iVar23 + iVar20;
  iVar27 = iVar27 + iVar13;
  param_1 = param_1 + 1;
LAB_005c8bb7:
  uVar11 = (ushort)((uint)iVar24 >> 0x10);
  if (uVar11 < *puVar25) {
    uVar3 = *(ushort *)
             ((iVar5 * 2 & iVar23 >> 0x13 | (iVar27 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *param_1 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
                 (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                 (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
      *puVar25 = uVar11;
    }
  }
  iVar24 = iVar24 + iVar15;
  puVar25 = puVar25 + 1;
  iVar23 = iVar23 + iVar20;
  iVar27 = iVar27 + iVar13;
  param_1 = param_1 + 1;
LAB_005c8c6e:
  uVar11 = (ushort)((uint)iVar24 >> 0x10);
  if ((uVar11 < *puVar25) &&
     (uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar23 >> 0x13 | (iVar27 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4),
     uVar3 != uVar2)) {
    *param_1 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) << 5 |
               (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
               (ushort)*(byte *)((uVar3 & 0x1f) + iVar9);
    *puVar25 = uVar11;
  }
switchD_005c8816_default:
  return;
}


