
/* ==== FUN_005e5020 @ 005e5020 ==== 
 * signature: undefined __thiscall FUN_005e5020(void * this, int param_1, int param_2)
 * body: 005e5020-005e6888
 */

void __thiscall FUN_005e5020(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  byte bVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  ushort uVar30;
  ushort *puVar31;
  ushort uVar32;
  int iVar33;
  uint *puVar34;
  longlong lVar35;
  longlong lVar36;
  int local_7c;
  int local_78;
  int local_34;
  int local_30;
  int local_24;
  
  iVar7 = *(int *)((int)this + 0x1c);
  iVar8 = *(int *)((int)this + 0x20);
  uVar9 = *(uint *)((int)this + 0x24);
  uVar10 = *(undefined4 *)((int)this + 0x28);
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar26 = (int)lVar36 - (int)lVar35;
  if (uVar26 == 0) {
    return;
  }
  iVar11 = *(int *)((int)this + 0x2c);
  uVar3 = *(ushort *)((int)this + 0x18);
  iVar12 = *(int *)((int)this + 0x34);
  sVar4 = *(short *)((int)this + 0x3a);
  iVar29 = (int)lVar35 * 2;
  iVar13 = *(int *)((int)this + 0x30);
  puVar34 = (uint *)(*(int *)this + iVar29);
  local_34 = *(int *)(param_1 + 0x1c);
  sVar5 = *(short *)((int)this + 0x38);
  local_30 = *(int *)(param_1 + 0x20);
  sVar6 = *(short *)((int)this + 0x3c);
  local_24 = *(int *)(param_1 + 0x18);
  local_7c = *(int *)(param_1 + 0x24);
  iVar18 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar26;
  iVar14 = *(int *)((int)this + 0x40);
  iVar19 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar26;
  iVar20 = (*(int *)(param_2 + 0x20) - local_30) / (int)uVar26;
  iVar21 = (*(int *)(param_2 + 0x24) - local_7c) / (int)uVar26;
  puVar31 = (ushort *)(*(int *)((int)this + 0x10) + iVar29);
  puVar1 = puVar31 + uVar26;
  if (puVar31 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_7c >> 0x10) < *puVar31) break;
    local_7c = local_7c + iVar21;
    local_24 = local_24 + iVar18;
    local_34 = local_34 + iVar19;
    local_30 = local_30 + iVar20;
    puVar31 = puVar31 + 1;
    uVar26 = uVar26 - 1;
    puVar34 = (uint *)((int)puVar34 + 2);
  } while (puVar31 != puVar1);
  if (puVar31 == puVar1) {
    return;
  }
  iVar19 = iVar19 * 8;
  iVar20 = iVar20 * 8;
  iVar18 = iVar18 * 8;
  puVar2 = (uint *)((int)puVar34 + (uVar26 & 0xfffffff8) * 2);
  bVar25 = (byte)uVar10;
  iVar29 = local_24 / (local_30 >> 9) << 0x12;
  local_78 = local_34 / (local_30 >> 9) << 0x12;
  while( true ) {
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if (puVar34 == puVar2) break;
    local_34 = local_34 + iVar19;
    local_24 = local_24 + iVar18;
    local_30 = local_30 + iVar20;
    iVar22 = (local_24 / (local_30 >> 9)) * 0x40000;
    iVar27 = iVar22 - iVar29 >> 3;
    iVar23 = (local_34 / (local_30 >> 9)) * 0x40000;
    iVar24 = iVar23 - local_78 >> 3;
    if ((uVar15 < *puVar31) &&
       (uVar32 = *(ushort *)
                  ((iVar29 >> 0x13 & iVar8 * 2 | (local_78 >> 0x14 & uVar9) << (bVar25 & 0x1f)) +
                  iVar7), uVar32 != uVar3)) {
      uVar17 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar28 = *puVar34 & 0xffff;
      *(ushort *)puVar34 =
           ((ushort)*(byte *)((uVar28 >> 0xb) + iVar14 + (uint)uVar17 * 0x20) << 5 |
           (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar14 + (uint)uVar30 * 0x20)) << 6 |
           (ushort)*(byte *)((*puVar34 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
      *puVar31 = uVar15;
    }
    uVar15 = (ushort)((uint)(local_7c + iVar21) >> 0x10);
    if ((uVar15 < puVar31[1]) &&
       (uVar32 = *(ushort *)
                  ((iVar29 + iVar27 >> 0x13 & iVar8 * 2 |
                   (local_78 + iVar24 >> 0x14 & uVar9) << (bVar25 & 0x1f)) + iVar7), uVar32 != uVar3
       )) {
      uVar17 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar28 = *(uint *)((int)puVar34 + 2) & 0xffff;
      *(ushort *)((int)puVar34 + 2) =
           ((ushort)*(byte *)((uVar28 >> 0xb) + iVar14 + (uint)uVar17 * 0x20) << 5 |
           (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar14 + (uint)uVar30 * 0x20)) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar34 + 2) & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
      puVar31[1] = uVar15;
    }
    local_7c = local_7c + iVar21 + iVar21;
    iVar33 = iVar29 + iVar27 + iVar27;
    iVar29 = local_78 + iVar24 + iVar24;
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar15 < puVar31[2]) &&
       (uVar32 = *(ushort *)
                  ((iVar33 >> 0x13 & iVar8 * 2 | (iVar29 >> 0x14 & uVar9) << (bVar25 & 0x1f)) +
                  iVar7), uVar32 != uVar3)) {
      uVar17 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar28 = puVar34[1] & 0xffff;
      *(ushort *)(puVar34 + 1) =
           ((ushort)*(byte *)((uVar28 >> 0xb) + iVar14 + (uint)uVar17 * 0x20) << 5 |
           (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar14 + (uint)uVar30 * 0x20)) << 6 |
           (ushort)*(byte *)((puVar34[1] & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
      puVar31[2] = uVar15;
    }
    local_7c = local_7c + iVar21;
    iVar33 = iVar33 + iVar27;
    iVar29 = iVar29 + iVar24;
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar15 < puVar31[3]) &&
       (uVar32 = *(ushort *)
                  ((iVar33 >> 0x13 & iVar8 * 2 | (iVar29 >> 0x14 & uVar9) << (bVar25 & 0x1f)) +
                  iVar7), uVar32 != uVar3)) {
      uVar17 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar28 = *(uint *)((int)puVar34 + 6) & 0xffff;
      *(ushort *)((int)puVar34 + 6) =
           ((ushort)*(byte *)((uVar28 >> 0xb) + iVar14 + (uint)uVar17 * 0x20) << 5 |
           (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar14 + (uint)uVar30 * 0x20)) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar34 + 6) & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
      puVar31[3] = uVar15;
    }
    local_7c = local_7c + iVar21;
    iVar33 = iVar33 + iVar27;
    iVar29 = iVar29 + iVar24;
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar15 < puVar31[4]) &&
       (uVar32 = *(ushort *)
                  ((iVar33 >> 0x13 & iVar8 * 2 | (iVar29 >> 0x14 & uVar9) << (bVar25 & 0x1f)) +
                  iVar7), uVar32 != uVar3)) {
      uVar17 = (ushort)puVar34[2];
      uVar30 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      *(ushort *)(puVar34 + 2) =
           ((ushort)*(byte *)((uint)(uVar17 >> 0xb) + iVar14 + (uint)uVar30 * 0x20) << 5 |
           (ushort)*(byte *)((uVar17 >> 6 & 0x1f) + iVar14 + (uint)uVar16 * 0x20)) << 6 |
           (ushort)*(byte *)((uVar17 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
      puVar31[4] = uVar15;
    }
    local_7c = local_7c + iVar21;
    iVar33 = iVar33 + iVar27;
    iVar29 = iVar29 + iVar24;
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar15 < puVar31[5]) &&
       (uVar32 = *(ushort *)
                  ((iVar33 >> 0x13 & iVar8 * 2 | (iVar29 >> 0x14 & uVar9) << (bVar25 & 0x1f)) +
                  iVar7), uVar32 != uVar3)) {
      uVar17 = *(ushort *)((int)puVar34 + 10);
      uVar30 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      *(ushort *)((int)puVar34 + 10) =
           ((ushort)*(byte *)((uint)(uVar17 >> 0xb) + iVar14 + (uint)uVar30 * 0x20) << 5 |
           (ushort)*(byte *)((uVar17 >> 6 & 0x1f) + iVar14 + (uint)uVar16 * 0x20)) << 6 |
           (ushort)*(byte *)((uVar17 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
      puVar31[5] = uVar15;
    }
    local_7c = local_7c + iVar21;
    iVar33 = iVar33 + iVar27;
    iVar29 = iVar29 + iVar24;
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar15 < puVar31[6]) &&
       (uVar32 = *(ushort *)
                  ((iVar33 >> 0x13 & iVar8 * 2 | (iVar29 >> 0x14 & uVar9) << (bVar25 & 0x1f)) +
                  iVar7), uVar32 != uVar3)) {
      uVar17 = (ushort)puVar34[3];
      uVar30 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      *(ushort *)(puVar34 + 3) =
           ((ushort)*(byte *)((uint)(uVar17 >> 0xb) + iVar14 + (uint)uVar30 * 0x20) << 5 |
           (ushort)*(byte *)((uVar17 >> 6 & 0x1f) + iVar14 + (uint)uVar16 * 0x20)) << 6 |
           (ushort)*(byte *)((uVar17 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
      puVar31[6] = uVar15;
    }
    local_7c = local_7c + iVar21;
    uVar15 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar15 < puVar31[7]) &&
       (uVar32 = *(ushort *)
                  ((iVar33 + iVar27 >> 0x13 & iVar8 * 2 |
                   (iVar29 + iVar24 >> 0x14 & uVar9) << (bVar25 & 0x1f)) + iVar7), uVar32 != uVar3))
    {
      uVar17 = *(ushort *)((int)puVar34 + 0xe);
      uVar30 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      *(ushort *)((int)puVar34 + 0xe) =
           ((ushort)*(byte *)((uint)(uVar17 >> 0xb) + iVar14 + (uint)uVar30 * 0x20) << 5 |
           (ushort)*(byte *)((uVar17 >> 6 & 0x1f) + iVar14 + (uint)uVar16 * 0x20)) << 6 |
           (ushort)*(byte *)((uVar17 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
      puVar31[7] = uVar15;
    }
    puVar34 = puVar34 + 4;
    local_7c = local_7c + iVar21;
    puVar31 = puVar31 + 8;
    iVar29 = iVar22;
    local_78 = iVar23;
  }
  uVar26 = uVar26 & 7;
  if (uVar26 == 0) {
    return;
  }
  iVar20 = (int)(local_30 + (iVar20 >> 3) * uVar26) >> 9;
  iVar18 = (((int)((iVar18 >> 3) * uVar26 + local_24) / iVar20) * 0x40000 - iVar29) / (int)uVar26;
  iVar19 = (((int)((iVar19 >> 3) * uVar26 + local_34) / iVar20) * 0x40000 - local_78) / (int)uVar26;
  switch(uVar26) {
  case 1:
    goto LAB_005e6743;
  case 2:
    goto LAB_005e65d2;
  case 3:
    goto LAB_005e645d;
  case 4:
    goto LAB_005e62e8;
  case 5:
    goto LAB_005e6173;
  case 6:
    break;
  case 7:
    if ((uVar15 < *puVar31) &&
       (uVar32 = *(ushort *)
                  ((iVar29 >> 0x13 & iVar8 * 2 | (local_78 >> 0x14 & uVar9) << (bVar25 & 0x1f)) +
                  iVar7), uVar32 != uVar3)) {
      uVar17 = (ushort)*puVar34;
      uVar30 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      *(ushort *)puVar34 =
           ((ushort)*(byte *)((uint)(uVar17 >> 0xb) + iVar14 + (uint)uVar30 * 0x20) << 5 |
           (ushort)*(byte *)((uVar17 >> 6 & 0x1f) + iVar14 + (uint)uVar16 * 0x20)) << 6 |
           (ushort)*(byte *)((uVar17 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
      *puVar31 = uVar15;
    }
    local_7c = local_7c + iVar21;
    local_78 = iVar19 + local_78;
    puVar31 = puVar31 + 1;
    iVar29 = iVar29 + iVar18;
    puVar34 = (uint *)((int)puVar34 + 2);
    break;
  default:
    goto switchD_005e5e70_default;
  }
  uVar15 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar15 < *puVar31) &&
     (uVar32 = *(ushort *)
                ((iVar29 >> 0x13 & iVar8 * 2 | (local_78 >> 0x14 & uVar9) << (bVar25 & 0x1f)) +
                iVar7), uVar32 != uVar3)) {
    uVar17 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar26 = *puVar34 & 0xffff;
    *(ushort *)puVar34 =
         ((ushort)*(byte *)((uVar26 >> 0xb) + iVar14 + (uint)uVar17 * 0x20) << 5 |
         (ushort)*(byte *)((uVar26 >> 6 & 0x1f) + iVar14 + (uint)uVar30 * 0x20)) << 6 |
         (ushort)*(byte *)((*puVar34 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
    *puVar31 = uVar15;
  }
  local_7c = local_7c + iVar21;
  iVar29 = iVar29 + iVar18;
  local_78 = local_78 + iVar19;
  puVar31 = puVar31 + 1;
  puVar34 = (uint *)((int)puVar34 + 2);
LAB_005e6173:
  uVar15 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar15 < *puVar31) &&
     (uVar32 = *(ushort *)
                ((iVar29 >> 0x13 & iVar8 * 2 | (local_78 >> 0x14 & uVar9) << (bVar25 & 0x1f)) +
                iVar7), uVar32 != uVar3)) {
    uVar17 = (ushort)*puVar34;
    uVar30 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    *(ushort *)puVar34 =
         ((ushort)*(byte *)((uint)(uVar17 >> 0xb) + iVar14 + (uint)uVar30 * 0x20) << 5 |
         (ushort)*(byte *)((uVar17 >> 6 & 0x1f) + iVar14 + (uint)uVar16 * 0x20)) << 6 |
         (ushort)*(byte *)((uVar17 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
    *puVar31 = uVar15;
  }
  local_7c = local_7c + iVar21;
  iVar29 = iVar29 + iVar18;
  local_78 = local_78 + iVar19;
  puVar31 = puVar31 + 1;
  puVar34 = (uint *)((int)puVar34 + 2);
LAB_005e62e8:
  uVar15 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar15 < *puVar31) &&
     (uVar32 = *(ushort *)
                ((iVar29 >> 0x13 & iVar8 * 2 | (local_78 >> 0x14 & uVar9) << (bVar25 & 0x1f)) +
                iVar7), uVar32 != uVar3)) {
    uVar17 = (ushort)*puVar34;
    uVar30 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    *(ushort *)puVar34 =
         ((ushort)*(byte *)((uint)(uVar17 >> 0xb) + iVar14 + (uint)uVar30 * 0x20) << 5 |
         (ushort)*(byte *)((uVar17 >> 6 & 0x1f) + iVar14 + (uint)uVar16 * 0x20)) << 6 |
         (ushort)*(byte *)((uVar17 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
    *puVar31 = uVar15;
  }
  local_7c = local_7c + iVar21;
  iVar29 = iVar29 + iVar18;
  local_78 = local_78 + iVar19;
  puVar31 = puVar31 + 1;
  puVar34 = (uint *)((int)puVar34 + 2);
LAB_005e645d:
  uVar15 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar15 < *puVar31) &&
     (uVar32 = *(ushort *)
                ((iVar29 >> 0x13 & iVar8 * 2 | (local_78 >> 0x14 & uVar9) << (bVar25 & 0x1f)) +
                iVar7), uVar32 != uVar3)) {
    uVar17 = (ushort)*puVar34;
    uVar30 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    *(ushort *)puVar34 =
         ((ushort)*(byte *)((uint)(uVar17 >> 0xb) + iVar14 + (uint)uVar30 * 0x20) << 5 |
         (ushort)*(byte *)((uVar17 >> 6 & 0x1f) + iVar14 + (uint)uVar16 * 0x20)) << 6 |
         (ushort)*(byte *)((uVar17 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
    *puVar31 = uVar15;
  }
  local_7c = local_7c + iVar21;
  iVar29 = iVar29 + iVar18;
  local_78 = local_78 + iVar19;
  puVar31 = puVar31 + 1;
  puVar34 = (uint *)((int)puVar34 + 2);
LAB_005e65d2:
  uVar15 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar15 < *puVar31) &&
     (uVar32 = *(ushort *)
                ((iVar29 >> 0x13 & iVar8 * 2 | (local_78 >> 0x14 & uVar9) << (bVar25 & 0x1f)) +
                iVar7), uVar32 != uVar3)) {
    uVar17 = (ushort)*puVar34;
    uVar30 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    *(ushort *)puVar34 =
         ((ushort)*(byte *)((uint)(uVar17 >> 0xb) + iVar14 + (uint)uVar30 * 0x20) << 5 |
         (ushort)*(byte *)((uVar17 >> 6 & 0x1f) + iVar14 + (uint)uVar16 * 0x20)) << 6 |
         (ushort)*(byte *)((uVar17 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
    *puVar31 = uVar15;
  }
  local_7c = local_7c + iVar21;
  puVar31 = puVar31 + 1;
  local_78 = local_78 + iVar19;
  iVar29 = iVar29 + iVar18;
  puVar34 = (uint *)((int)puVar34 + 2);
LAB_005e6743:
  uVar15 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar15 < *puVar31) &&
     (uVar32 = *(ushort *)
                ((iVar29 >> 0x13 & iVar8 * 2 | (local_78 >> 0x14 & uVar9) << (bVar25 & 0x1f)) +
                iVar7), uVar32 != uVar3)) {
    uVar3 = (ushort)*puVar34;
    uVar17 = (ushort)*(byte *)((uint)(uVar32 >> 0xb) + iVar11) + sVar5;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)(((uVar32 & 0x7c0) >> 6) + iVar13) + sVar4;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uVar32 & 0x1f) + iVar12) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    *(ushort *)puVar34 =
         ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar14 + (uint)uVar17 * 0x20) << 5 |
         (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar14 + (uint)uVar30 * 0x20)) << 6 |
         (ushort)*(byte *)((uVar3 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
    *puVar31 = uVar15;
  }
switchD_005e5e70_default:
  return;
}


