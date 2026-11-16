
/* ==== FUN_005cc230 @ 005cc230 ==== 
 * signature: undefined __thiscall FUN_005cc230(void * this, int param_1, int param_2)
 * body: 005cc230-005cd5e1
 */

void __thiscall FUN_005cc230(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  byte bVar25;
  ushort uVar26;
  uint uVar27;
  int iVar28;
  ushort uVar29;
  int iVar30;
  ushort *puVar31;
  ushort *puVar32;
  ushort uVar33;
  int iVar34;
  longlong lVar35;
  longlong lVar36;
  int local_80;
  int local_78;
  int local_30;
  int local_20;
  
  iVar5 = *(int *)((int)this + 0x1c);
  iVar6 = *(int *)((int)this + 0x20);
  uVar7 = *(uint *)((int)this + 0x24);
  uVar8 = *(undefined4 *)((int)this + 0x28);
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar27 = (int)lVar36 - (int)lVar35;
  if (uVar27 == 0) {
    return;
  }
  iVar9 = *(int *)((int)this + 0x2c);
  uVar16 = *(ushort *)((int)this + 0x18);
  iVar10 = *(int *)((int)this + 0x34);
  sVar2 = *(short *)((int)this + 0x3a);
  iVar11 = *(int *)((int)this + 0x40);
  iVar12 = *(int *)((int)this + 0x30);
  iVar13 = *(int *)((int)this + 0x48);
  sVar3 = *(short *)((int)this + 0x38);
  iVar30 = (int)lVar35 * 2;
  sVar4 = *(short *)((int)this + 0x3c);
  puVar31 = (ushort *)(*(int *)this + iVar30);
  local_30 = *(int *)(param_1 + 0x1c);
  iVar14 = *(int *)((int)this + 0x44);
  local_78 = *(int *)(param_1 + 0x20);
  local_20 = *(int *)(param_1 + 0x18);
  local_80 = *(int *)(param_1 + 0x24);
  iVar17 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar27;
  iVar18 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar27;
  iVar19 = (*(int *)(param_2 + 0x20) - local_78) / (int)uVar27;
  iVar20 = (*(int *)(param_2 + 0x24) - local_80) / (int)uVar27;
  puVar32 = (ushort *)(*(int *)((int)this + 0x10) + iVar30);
  puVar1 = puVar32 + uVar27;
  if (puVar32 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_80 >> 0x10) < *puVar32) break;
    local_80 = local_80 + iVar20;
    local_20 = local_20 + iVar17;
    local_30 = local_30 + iVar18;
    puVar32 = puVar32 + 1;
    local_78 = local_78 + iVar19;
    uVar27 = uVar27 - 1;
    puVar31 = puVar31 + 1;
  } while (puVar32 != puVar1);
  if (puVar32 == puVar1) {
    return;
  }
  iVar18 = iVar18 * 8;
  iVar17 = iVar17 * 8;
  puVar1 = puVar31 + (uVar27 & 0xfffffff8);
  iVar19 = iVar19 * 8;
  bVar25 = (byte)uVar8;
  iVar30 = local_20 / (local_78 >> 9) << 0x12;
  iVar22 = local_30 / (local_78 >> 9) << 0x12;
  iVar28 = local_78;
  while( true ) {
    local_78 = iVar22;
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if (puVar31 == puVar1) break;
    local_20 = local_20 + iVar17;
    local_30 = local_30 + iVar18;
    iVar28 = iVar28 + iVar19;
    iVar21 = (local_20 / (iVar28 >> 9)) * 0x40000;
    iVar22 = (local_30 / (iVar28 >> 9)) * 0x40000;
    iVar23 = iVar21 - iVar30 >> 3;
    iVar24 = iVar22 - local_78 >> 3;
    if ((uVar15 < *puVar32) &&
       (uVar26 = *(ushort *)
                  ((iVar30 >> 0x13 & iVar6 * 2 | (local_78 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar26 != uVar16)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      *puVar31 = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
                 (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
                 (ushort)*(byte *)((uint)uVar26 + iVar13);
      *puVar32 = uVar15;
    }
    uVar15 = (ushort)((uint)(local_80 + iVar20) >> 0x10);
    if ((uVar15 < puVar32[1]) &&
       (uVar26 = *(ushort *)
                  ((iVar30 + iVar23 >> 0x13 & iVar6 * 2 |
                   (local_78 + iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5),
       uVar26 != uVar16)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar31[1] = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
                   (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar13);
      puVar32[1] = uVar15;
    }
    local_80 = local_80 + iVar20 + iVar20;
    iVar34 = iVar30 + iVar23 + iVar23;
    iVar30 = local_78 + iVar24 + iVar24;
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar15 < puVar32[2]) &&
       (uVar26 = *(ushort *)
                  ((iVar34 >> 0x13 & iVar6 * 2 | (iVar30 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar26 != uVar16)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar31[2] = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
                   (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar13);
      puVar32[2] = uVar15;
    }
    local_80 = local_80 + iVar20;
    iVar34 = iVar34 + iVar23;
    iVar30 = iVar30 + iVar24;
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar15 < puVar32[3]) &&
       (uVar26 = *(ushort *)
                  ((iVar34 >> 0x13 & iVar6 * 2 | (iVar30 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar26 != uVar16)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar31[3] = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
                   (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar13);
      puVar32[3] = uVar15;
    }
    local_80 = local_80 + iVar20;
    iVar34 = iVar34 + iVar23;
    iVar30 = iVar30 + iVar24;
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar15 < puVar32[4]) &&
       (uVar26 = *(ushort *)
                  ((iVar34 >> 0x13 & iVar6 * 2 | (iVar30 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar26 != uVar16)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar31[4] = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
                   (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar13);
      puVar32[4] = uVar15;
    }
    local_80 = local_80 + iVar20;
    iVar34 = iVar34 + iVar23;
    iVar30 = iVar30 + iVar24;
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar15 < puVar32[5]) &&
       (uVar26 = *(ushort *)
                  ((iVar34 >> 0x13 & iVar6 * 2 | (iVar30 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar26 != uVar16)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar31[5] = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
                   (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar13);
      puVar32[5] = uVar15;
    }
    local_80 = local_80 + iVar20;
    iVar34 = iVar34 + iVar23;
    iVar30 = iVar30 + iVar24;
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar15 < puVar32[6]) &&
       (uVar26 = *(ushort *)
                  ((iVar34 >> 0x13 & iVar6 * 2 | (iVar30 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar26 != uVar16)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar31[6] = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
                   (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar13);
      puVar32[6] = uVar15;
    }
    local_80 = local_80 + iVar20;
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar15 < puVar32[7]) &&
       (uVar26 = *(ushort *)
                  ((iVar34 + iVar23 >> 0x13 & iVar6 * 2 |
                   (iVar30 + iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5), uVar26 != uVar16)
       ) {
      uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar31[7] = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
                   (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar13);
      puVar32[7] = uVar15;
    }
    local_80 = local_80 + iVar20;
    puVar31 = puVar31 + 8;
    puVar32 = puVar32 + 8;
    iVar30 = iVar21;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar19 = (int)(iVar28 + (iVar19 >> 3) * uVar27) >> 9;
  iVar17 = (((int)((iVar17 >> 3) * uVar27 + local_20) / iVar19) * 0x40000 - iVar30) / (int)uVar27;
  iVar19 = (((int)((iVar18 >> 3) * uVar27 + local_30) / iVar19) * 0x40000 - local_78) / (int)uVar27;
  switch(uVar27) {
  case 1:
    goto LAB_005cd4f7;
  case 2:
    goto LAB_005cd3df;
  case 3:
    goto LAB_005cd2c7;
  case 4:
    goto LAB_005cd1af;
  case 5:
    goto LAB_005cd097;
  case 6:
    break;
  case 7:
    if ((uVar15 < *puVar32) &&
       (uVar26 = *(ushort *)
                  ((iVar30 >> 0x13 & iVar6 * 2 | (local_78 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar26 != uVar16)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar33) {
        uVar33 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      *puVar31 = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
                 (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
                 (ushort)*(byte *)((uint)uVar26 + iVar13);
      *puVar32 = uVar15;
    }
    local_80 = local_80 + iVar20;
    local_78 = iVar19 + local_78;
    puVar32 = puVar32 + 1;
    iVar30 = iVar17 + iVar30;
    puVar31 = puVar31 + 1;
    break;
  default:
    goto switchD_005cce60_default;
  }
  uVar15 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar15 < *puVar32) &&
     (uVar26 = *(ushort *)
                ((iVar30 >> 0x13 & iVar6 * 2 | (local_78 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                iVar5), uVar26 != uVar16)) {
    uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar31 = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
               (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
               (ushort)*(byte *)((uint)uVar26 + iVar13);
    *puVar32 = uVar15;
  }
  local_80 = local_80 + iVar20;
  puVar32 = puVar32 + 1;
  local_78 = local_78 + iVar19;
  iVar30 = iVar30 + iVar17;
  puVar31 = puVar31 + 1;
LAB_005cd097:
  uVar15 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar15 < *puVar32) &&
     (uVar26 = *(ushort *)
                ((iVar30 >> 0x13 & iVar6 * 2 | (local_78 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                iVar5), uVar26 != uVar16)) {
    uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar31 = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
               (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
               (ushort)*(byte *)((uint)uVar26 + iVar13);
    *puVar32 = uVar15;
  }
  local_80 = local_80 + iVar20;
  puVar32 = puVar32 + 1;
  local_78 = local_78 + iVar19;
  iVar30 = iVar30 + iVar17;
  puVar31 = puVar31 + 1;
LAB_005cd1af:
  uVar15 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar15 < *puVar32) &&
     (uVar26 = *(ushort *)
                ((iVar30 >> 0x13 & iVar6 * 2 | (local_78 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                iVar5), uVar26 != uVar16)) {
    uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar31 = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
               (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
               (ushort)*(byte *)((uint)uVar26 + iVar13);
    *puVar32 = uVar15;
  }
  local_80 = local_80 + iVar20;
  puVar32 = puVar32 + 1;
  local_78 = local_78 + iVar19;
  iVar30 = iVar30 + iVar17;
  puVar31 = puVar31 + 1;
LAB_005cd2c7:
  uVar15 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar15 < *puVar32) &&
     (uVar26 = *(ushort *)
                ((iVar30 >> 0x13 & iVar6 * 2 | (local_78 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                iVar5), uVar26 != uVar16)) {
    uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar31 = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
               (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
               (ushort)*(byte *)((uint)uVar26 + iVar13);
    *puVar32 = uVar15;
  }
  local_80 = local_80 + iVar20;
  puVar32 = puVar32 + 1;
  local_78 = local_78 + iVar19;
  iVar30 = iVar30 + iVar17;
  puVar31 = puVar31 + 1;
LAB_005cd3df:
  uVar15 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar15 < *puVar32) &&
     (uVar26 = *(ushort *)
                ((iVar30 >> 0x13 & iVar6 * 2 | (local_78 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                iVar5), uVar26 != uVar16)) {
    uVar29 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar33 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
    if (0x1f < uVar33) {
      uVar33 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar31 = ((ushort)*(byte *)((uint)uVar29 + iVar11) << 5 |
               (ushort)*(byte *)((uint)uVar33 + iVar14)) << 6 |
               (ushort)*(byte *)((uint)uVar26 + iVar13);
    *puVar32 = uVar15;
  }
  local_80 = local_80 + iVar20;
  puVar32 = puVar32 + 1;
  local_78 = local_78 + iVar19;
  iVar30 = iVar30 + iVar17;
  puVar31 = puVar31 + 1;
LAB_005cd4f7:
  uVar15 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar15 < *puVar32) &&
     (uVar26 = *(ushort *)
                ((iVar30 >> 0x13 & iVar6 * 2 | (local_78 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                iVar5), uVar26 != uVar16)) {
    uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar9) + sVar3;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar12) + sVar2;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar4;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar31 = ((ushort)*(byte *)((uint)uVar16 + iVar11) << 5 |
               (ushort)*(byte *)((uint)uVar29 + iVar14)) << 6 |
               (ushort)*(byte *)((uint)uVar26 + iVar13);
    *puVar32 = uVar15;
  }
switchD_005cce60_default:
  return;
}


