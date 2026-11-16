
/* ==== FUN_0059b740 @ 0059b740 ==== 
 * signature: undefined __thiscall FUN_0059b740(void * this, int param_1, int param_2)
 * body: 0059b740-0059ca8e
 */

void __thiscall FUN_0059b740(void *this,int param_1,int param_2)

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
  ushort uVar28;
  ushort *puVar29;
  ushort *puVar30;
  int iVar31;
  int iVar32;
  longlong lVar33;
  longlong lVar34;
  int local_7c;
  int local_34;
  int local_28;
  int local_24;
  
  iVar5 = *(int *)((int)this + 0x18);
  iVar6 = *(int *)((int)this + 0x1c);
  uVar7 = *(uint *)((int)this + 0x20);
  uVar8 = *(undefined4 *)((int)this + 0x24);
  lVar33 = __ftol();
  lVar34 = __ftol();
  uVar27 = (int)lVar34 - (int)lVar33;
  if (uVar27 == 0) {
    return;
  }
  iVar9 = *(int *)((int)this + 0x2c);
  iVar10 = *(int *)((int)this + 0x28);
  sVar2 = *(short *)((int)this + 0x34);
  sVar3 = *(short *)((int)this + 0x38);
  iVar11 = *(int *)((int)this + 0x30);
  iVar12 = *(int *)((int)this + 0x40);
  sVar4 = *(short *)((int)this + 0x36);
  iVar31 = (int)lVar33 * 2;
  iVar13 = *(int *)((int)this + 0x3c);
  puVar30 = (ushort *)(*(int *)this + iVar31);
  local_34 = *(int *)(param_1 + 0x1c);
  iVar14 = *(int *)((int)this + 0x44);
  local_24 = *(int *)(param_1 + 0x18);
  local_28 = *(int *)(param_1 + 0x20);
  iVar17 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar27;
  local_7c = *(int *)(param_1 + 0x24);
  iVar18 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar27;
  iVar19 = (*(int *)(param_2 + 0x20) - local_28) / (int)uVar27;
  iVar20 = (*(int *)(param_2 + 0x24) - local_7c) / (int)uVar27;
  puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar31);
  puVar1 = puVar29 + uVar27;
  if (puVar29 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_7c >> 0x10) < *puVar29) break;
    puVar29 = puVar29 + 1;
    local_7c = local_7c + iVar20;
    local_24 = local_24 + iVar17;
    local_34 = local_34 + iVar18;
    puVar30 = puVar30 + 1;
    local_28 = local_28 + iVar19;
    uVar27 = uVar27 - 1;
  } while (puVar29 != puVar1);
  if (puVar29 == puVar1) {
    return;
  }
  iVar18 = iVar18 * 8;
  iVar17 = iVar17 * 8;
  puVar1 = puVar30 + (uVar27 & 0xfffffff8);
  iVar19 = iVar19 * 8;
  bVar25 = (byte)uVar8;
  iVar31 = local_24 / (local_28 >> 9) << 0x12;
  iVar32 = local_34 / (local_28 >> 9) << 0x12;
  while( true ) {
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if (puVar30 == puVar1) break;
    local_24 = local_24 + iVar17;
    local_34 = local_34 + iVar18;
    local_28 = local_28 + iVar19;
    iVar21 = (local_24 / (local_28 >> 9)) * 0x40000;
    iVar22 = (local_34 / (local_28 >> 9)) * 0x40000;
    iVar23 = iVar21 - iVar31 >> 3;
    iVar24 = iVar22 - iVar32 >> 3;
    if (uVar15 < *puVar29) {
      uVar26 = *(ushort *)
                ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5)
      ;
      uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      *puVar30 = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
                 (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
                 (ushort)*(byte *)((uint)uVar26 + iVar14);
      *puVar29 = uVar15;
    }
    uVar15 = (ushort)((uint)(local_7c + iVar20) >> 0x10);
    if (uVar15 < puVar29[1]) {
      uVar26 = *(ushort *)
                ((iVar31 + iVar23 >> 0x13 & iVar6 * 2 |
                 (iVar32 + iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5);
      uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar30[1] = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar14);
      puVar29[1] = uVar15;
    }
    local_7c = local_7c + iVar20 + iVar20;
    iVar31 = iVar31 + iVar23 + iVar23;
    iVar32 = iVar32 + iVar24 + iVar24;
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if (uVar15 < puVar29[2]) {
      uVar26 = *(ushort *)
                ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5)
      ;
      uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar30[2] = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar14);
      puVar29[2] = uVar15;
    }
    local_7c = local_7c + iVar20;
    iVar31 = iVar31 + iVar23;
    iVar32 = iVar32 + iVar24;
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if (uVar15 < puVar29[3]) {
      uVar26 = *(ushort *)
                ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5)
      ;
      uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar30[3] = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar14);
      puVar29[3] = uVar15;
    }
    local_7c = local_7c + iVar20;
    iVar31 = iVar31 + iVar23;
    iVar32 = iVar32 + iVar24;
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if (uVar15 < puVar29[4]) {
      uVar26 = *(ushort *)
                ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5)
      ;
      uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar30[4] = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar14);
      puVar29[4] = uVar15;
    }
    local_7c = local_7c + iVar20;
    iVar31 = iVar31 + iVar23;
    iVar32 = iVar32 + iVar24;
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if (uVar15 < puVar29[5]) {
      uVar26 = *(ushort *)
                ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5)
      ;
      uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar30[5] = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar14);
      puVar29[5] = uVar15;
    }
    local_7c = local_7c + iVar20;
    iVar31 = iVar31 + iVar23;
    iVar32 = iVar32 + iVar24;
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if (uVar15 < puVar29[6]) {
      uVar26 = *(ushort *)
                ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5)
      ;
      uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar30[6] = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar14);
      puVar29[6] = uVar15;
    }
    local_7c = local_7c + iVar20;
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if (uVar15 < puVar29[7]) {
      uVar26 = *(ushort *)
                ((iVar31 + iVar23 >> 0x13 & iVar6 * 2 |
                 (iVar32 + iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5);
      uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar30[7] = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar26 + iVar14);
      puVar29[7] = uVar15;
    }
    puVar30 = puVar30 + 8;
    local_7c = local_7c + iVar20;
    puVar29 = puVar29 + 8;
    iVar31 = iVar21;
    iVar32 = iVar22;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar19 = (int)(local_28 + (iVar19 >> 3) * uVar27) >> 9;
  iVar17 = (((int)((iVar17 >> 3) * uVar27 + local_24) / iVar19) * 0x40000 - iVar31) / (int)uVar27;
  iVar18 = (((int)((iVar18 >> 3) * uVar27 + local_34) / iVar19) * 0x40000 - iVar32) / (int)uVar27;
  switch(uVar27) {
  case 1:
    goto LAB_0059c9b5;
  case 2:
    goto LAB_0059c892;
  case 3:
    goto LAB_0059c76f;
  case 4:
    goto LAB_0059c64c;
  case 5:
    goto LAB_0059c529;
  case 6:
    break;
  case 7:
    if (uVar15 < *puVar29) {
      uVar26 = *(ushort *)
                ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5)
      ;
      uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      *puVar30 = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
                 (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
                 (ushort)*(byte *)((uint)uVar26 + iVar14);
      *puVar29 = uVar15;
    }
    local_7c = local_7c + iVar20;
    puVar29 = puVar29 + 1;
    iVar32 = iVar18 + iVar32;
    iVar31 = iVar17 + iVar31;
    puVar30 = puVar30 + 1;
    break;
  default:
    goto switchD_0059c2f4_default;
  }
  uVar15 = (ushort)((uint)local_7c >> 0x10);
  if (uVar15 < *puVar29) {
    uVar26 = *(ushort *)
              ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5);
    uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar30 = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
               (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
               (ushort)*(byte *)((uint)uVar26 + iVar14);
    *puVar29 = uVar15;
  }
  local_7c = local_7c + iVar20;
  puVar29 = puVar29 + 1;
  iVar31 = iVar31 + iVar17;
  iVar32 = iVar32 + iVar18;
  puVar30 = puVar30 + 1;
LAB_0059c529:
  uVar15 = (ushort)((uint)local_7c >> 0x10);
  if (uVar15 < *puVar29) {
    uVar26 = *(ushort *)
              ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5);
    uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar30 = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
               (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
               (ushort)*(byte *)((uint)uVar26 + iVar14);
    *puVar29 = uVar15;
  }
  local_7c = local_7c + iVar20;
  puVar29 = puVar29 + 1;
  iVar31 = iVar31 + iVar17;
  iVar32 = iVar32 + iVar18;
  puVar30 = puVar30 + 1;
LAB_0059c64c:
  uVar15 = (ushort)((uint)local_7c >> 0x10);
  if (uVar15 < *puVar29) {
    uVar26 = *(ushort *)
              ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5);
    uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar30 = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
               (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
               (ushort)*(byte *)((uint)uVar26 + iVar14);
    *puVar29 = uVar15;
  }
  local_7c = local_7c + iVar20;
  puVar29 = puVar29 + 1;
  iVar31 = iVar31 + iVar17;
  iVar32 = iVar32 + iVar18;
  puVar30 = puVar30 + 1;
LAB_0059c76f:
  uVar15 = (ushort)((uint)local_7c >> 0x10);
  if (uVar15 < *puVar29) {
    uVar26 = *(ushort *)
              ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5);
    uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar30 = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
               (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
               (ushort)*(byte *)((uint)uVar26 + iVar14);
    *puVar29 = uVar15;
  }
  local_7c = local_7c + iVar20;
  puVar29 = puVar29 + 1;
  iVar31 = iVar31 + iVar17;
  iVar32 = iVar32 + iVar18;
  puVar30 = puVar30 + 1;
LAB_0059c892:
  uVar15 = (ushort)((uint)local_7c >> 0x10);
  if (uVar15 < *puVar29) {
    uVar26 = *(ushort *)
              ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5);
    uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar30 = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
               (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
               (ushort)*(byte *)((uint)uVar26 + iVar14);
    *puVar29 = uVar15;
  }
  local_7c = local_7c + iVar20;
  puVar29 = puVar29 + 1;
  iVar31 = iVar31 + iVar17;
  iVar32 = iVar32 + iVar18;
  puVar30 = puVar30 + 1;
LAB_0059c9b5:
  uVar15 = (ushort)((uint)local_7c >> 0x10);
  if (uVar15 < *puVar29) {
    uVar26 = *(ushort *)
              ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5);
    uVar16 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar10) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar11) + sVar3;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar30 = ((ushort)*(byte *)((uint)uVar16 + iVar13) << 5 |
               (ushort)*(byte *)((uint)uVar28 + iVar12)) << 6 |
               (ushort)*(byte *)((uint)uVar26 + iVar14);
    *puVar29 = uVar15;
  }
switchD_0059c2f4_default:
  return;
}


