
/* ==== FUN_005b3780 @ 005b3780 ==== 
 * signature: undefined __thiscall FUN_005b3780(void * this, int param_1, int param_2)
 * body: 005b3780-005b4e89
 */

void __thiscall FUN_005b3780(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort uVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  ushort uVar24;
  ushort uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  ushort uVar30;
  int iVar31;
  uint *puVar32;
  longlong lVar33;
  longlong lVar34;
  int local_78;
  ushort *local_74;
  int local_38;
  int local_34;
  int local_28;
  
  iVar6 = *(int *)((int)this + 0x18);
  iVar7 = *(int *)((int)this + 0x1c);
  uVar8 = *(uint *)((int)this + 0x20);
  uVar9 = *(undefined4 *)((int)this + 0x24);
  lVar33 = __ftol();
  lVar34 = __ftol();
  uVar26 = (int)lVar34 - (int)lVar33;
  if (uVar26 == 0) {
    return;
  }
  iVar10 = *(int *)((int)this + 0x2c);
  iVar11 = *(int *)((int)this + 0x28);
  sVar3 = *(short *)((int)this + 0x34);
  sVar4 = *(short *)((int)this + 0x38);
  iVar31 = (int)lVar33 * 2;
  puVar32 = (uint *)(*(int *)this + iVar31);
  local_38 = *(int *)(param_1 + 0x1c);
  iVar12 = *(int *)((int)this + 0x30);
  local_34 = *(int *)(param_1 + 0x20);
  sVar5 = *(short *)((int)this + 0x36);
  local_28 = *(int *)(param_1 + 0x18);
  local_78 = *(int *)(param_1 + 0x24);
  iVar16 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar26;
  iVar13 = *(int *)((int)this + 0x3c);
  iVar17 = (*(int *)(param_2 + 0x1c) - local_38) / (int)uVar26;
  iVar18 = (*(int *)(param_2 + 0x20) - local_34) / (int)uVar26;
  iVar19 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar26;
  local_74 = (ushort *)(*(int *)((int)this + 0x10) + iVar31);
  puVar1 = local_74 + uVar26;
  if (local_74 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_78 >> 0x10) < *local_74) break;
    local_78 = local_78 + iVar19;
    local_28 = local_28 + iVar16;
    local_38 = local_38 + iVar17;
    local_34 = local_34 + iVar18;
    local_74 = local_74 + 1;
    uVar26 = uVar26 - 1;
    puVar32 = (uint *)((int)puVar32 + 2);
  } while (local_74 != puVar1);
  if (local_74 == puVar1) {
    return;
  }
  iVar17 = iVar17 * 8;
  puVar2 = (uint *)((int)puVar32 + (uVar26 & 0xfffffff8) * 2);
  iVar18 = iVar18 * 8;
  iVar16 = iVar16 * 8;
  bVar23 = (byte)uVar9;
  iVar31 = local_28 / (local_34 >> 9) << 0x12;
  iVar29 = local_38 / (local_34 >> 9) << 0x12;
  while( true ) {
    uVar14 = (ushort)((uint)local_78 >> 0x10);
    if (puVar32 == puVar2) break;
    local_28 = local_28 + iVar16;
    local_38 = local_38 + iVar17;
    local_34 = local_34 + iVar18;
    iVar20 = (local_28 / (local_34 >> 9)) * 0x40000;
    iVar21 = (local_38 / (local_34 >> 9)) * 0x40000;
    iVar27 = iVar21 - iVar29 >> 3;
    iVar22 = iVar20 - iVar31 >> 3;
    if (uVar14 < *local_74) {
      uVar24 = *(ushort *)
                ((iVar7 * 2 & iVar31 >> 0x13 | (iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6)
      ;
      uVar15 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar11) + sVar3;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar25 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar5;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar12) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = *puVar32 & 0xffff;
      *(ushort *)puVar32 =
           ((ushort)*(byte *)((uVar28 >> 0xb) + iVar13 + (uint)uVar15 * 0x20) << 5 |
           (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar13 + (uint)uVar25 * 0x20)) << 6 |
           (ushort)*(byte *)((*puVar32 & 0x1f) + iVar13 + (uint)uVar24 * 0x20);
      *local_74 = uVar14;
    }
    uVar14 = (ushort)((uint)(local_78 + iVar19) >> 0x10);
    if (uVar14 < local_74[1]) {
      uVar24 = *(ushort *)
                ((iVar7 * 2 & iVar31 + iVar22 >> 0x13 |
                 (iVar29 + iVar27 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6);
      uVar15 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar11) + sVar3;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar25 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar5;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar12) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = *(uint *)((int)puVar32 + 2) & 0xffff;
      *(ushort *)((int)puVar32 + 2) =
           ((ushort)*(byte *)((uVar28 >> 0xb) + iVar13 + (uint)uVar15 * 0x20) << 5 |
           (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar13 + (uint)uVar25 * 0x20)) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar32 + 2) & 0x1f) + iVar13 + (uint)uVar24 * 0x20);
      local_74[1] = uVar14;
    }
    local_78 = local_78 + iVar19 + iVar19;
    iVar29 = iVar29 + iVar27 + iVar27;
    iVar31 = iVar31 + iVar22 + iVar22;
    uVar14 = (ushort)((uint)local_78 >> 0x10);
    if (uVar14 < local_74[2]) {
      uVar24 = *(ushort *)
                ((iVar7 * 2 & iVar31 >> 0x13 | (iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6)
      ;
      uVar15 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar11) + sVar3;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar25 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar5;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar12) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = puVar32[1] & 0xffff;
      *(ushort *)(puVar32 + 1) =
           ((ushort)*(byte *)((uVar28 >> 0xb) + iVar13 + (uint)uVar15 * 0x20) << 5 |
           (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar13 + (uint)uVar25 * 0x20)) << 6 |
           (ushort)*(byte *)((puVar32[1] & 0x1f) + iVar13 + (uint)uVar24 * 0x20);
      local_74[2] = uVar14;
    }
    local_78 = local_78 + iVar19;
    iVar29 = iVar29 + iVar27;
    iVar31 = iVar31 + iVar22;
    uVar14 = (ushort)((uint)local_78 >> 0x10);
    if (uVar14 < local_74[3]) {
      uVar24 = *(ushort *)
                ((iVar7 * 2 & iVar31 >> 0x13 | (iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6)
      ;
      uVar15 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar11) + sVar3;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar25 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar5;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar12) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = *(uint *)((int)puVar32 + 6) & 0xffff;
      *(ushort *)((int)puVar32 + 6) =
           ((ushort)*(byte *)((uVar28 >> 0xb) + iVar13 + (uint)uVar15 * 0x20) << 5 |
           (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar13 + (uint)uVar25 * 0x20)) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar32 + 6) & 0x1f) + iVar13 + (uint)uVar24 * 0x20);
      local_74[3] = uVar14;
    }
    local_78 = local_78 + iVar19;
    iVar29 = iVar29 + iVar27;
    iVar31 = iVar31 + iVar22;
    uVar14 = (ushort)((uint)local_78 >> 0x10);
    if (uVar14 < local_74[4]) {
      uVar24 = *(ushort *)
                ((iVar7 * 2 & iVar31 >> 0x13 | (iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6)
      ;
      uVar15 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar11) + sVar3;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar25 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar5;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar12) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = puVar32[2] & 0xffff;
      *(ushort *)(puVar32 + 2) =
           ((ushort)*(byte *)((uVar28 >> 0xb) + iVar13 + (uint)uVar15 * 0x20) << 5 |
           (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar13 + (uint)uVar25 * 0x20)) << 6 |
           (ushort)*(byte *)((puVar32[2] & 0x1f) + iVar13 + (uint)uVar24 * 0x20);
      local_74[4] = uVar14;
    }
    local_78 = local_78 + iVar19;
    iVar29 = iVar29 + iVar27;
    iVar31 = iVar31 + iVar22;
    uVar14 = (ushort)((uint)local_78 >> 0x10);
    if (uVar14 < local_74[5]) {
      uVar24 = *(ushort *)
                ((iVar7 * 2 & iVar31 >> 0x13 | (iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6)
      ;
      uVar15 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar11) + sVar3;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar25 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar5;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar12) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = *(uint *)((int)puVar32 + 10) & 0xffff;
      *(ushort *)((int)puVar32 + 10) =
           ((ushort)*(byte *)((uVar28 >> 0xb) + iVar13 + (uint)uVar15 * 0x20) << 5 |
           (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar13 + (uint)uVar25 * 0x20)) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar32 + 10) & 0x1f) + iVar13 + (uint)uVar24 * 0x20);
      local_74[5] = uVar14;
    }
    local_78 = local_78 + iVar19;
    iVar29 = iVar29 + iVar27;
    iVar31 = iVar31 + iVar22;
    uVar14 = (ushort)((uint)local_78 >> 0x10);
    if (uVar14 < local_74[6]) {
      uVar24 = *(ushort *)
                ((iVar7 * 2 & iVar31 >> 0x13 | (iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6)
      ;
      uVar15 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar11) + sVar3;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar25 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar5;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar12) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = puVar32[3] & 0xffff;
      *(ushort *)(puVar32 + 3) =
           ((ushort)*(byte *)((uVar28 >> 0xb) + iVar13 + (uint)uVar15 * 0x20) << 5 |
           (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar13 + (uint)uVar25 * 0x20)) << 6 |
           (ushort)*(byte *)((puVar32[3] & 0x1f) + iVar13 + (uint)uVar24 * 0x20);
      local_74[6] = uVar14;
    }
    local_78 = local_78 + iVar19;
    uVar14 = (ushort)((uint)local_78 >> 0x10);
    if (uVar14 < local_74[7]) {
      uVar24 = *(ushort *)((int)puVar32 + 0xe);
      uVar15 = *(ushort *)
                ((iVar7 * 2 & iVar31 + iVar22 >> 0x13 |
                 (iVar29 + iVar27 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6);
      uVar25 = (ushort)*(byte *)((uint)(uVar15 >> 0xb) + iVar11) + sVar3;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(((uVar15 & 0x7c0) >> 6) + iVar10) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar15 = (ushort)*(byte *)((uVar15 & 0x1f) + iVar12) + sVar4;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      *(ushort *)((int)puVar32 + 0xe) =
           ((ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar13 + (uint)uVar25 * 0x20) << 5 |
           (ushort)*(byte *)((uVar24 >> 6 & 0x1f) + iVar13 + (uint)uVar30 * 0x20)) << 6 |
           (ushort)*(byte *)((uVar24 & 0x1f) + iVar13 + (uint)uVar15 * 0x20);
      local_74[7] = uVar14;
    }
    local_78 = local_78 + iVar19;
    puVar32 = puVar32 + 4;
    local_74 = local_74 + 8;
    iVar31 = iVar20;
    iVar29 = iVar21;
  }
  uVar26 = uVar26 & 7;
  if (uVar26 == 0) {
    return;
  }
  iVar18 = (int)(local_34 + (iVar18 >> 3) * uVar26) >> 9;
  iVar16 = (((int)((iVar16 >> 3) * uVar26 + local_28) / iVar18) * 0x40000 - iVar31) / (int)uVar26;
  iVar17 = (((int)((iVar17 >> 3) * uVar26 + local_38) / iVar18) * 0x40000 - iVar29) / (int)uVar26;
  switch(uVar26) {
  case 1:
    goto LAB_005b4d5f;
  case 2:
    goto LAB_005b4bfe;
  case 3:
    goto LAB_005b4a95;
  case 4:
    goto LAB_005b492c;
  case 5:
    goto LAB_005b47c3;
  case 6:
    break;
  case 7:
    if (uVar14 < *local_74) {
      uVar24 = (ushort)*puVar32;
      uVar15 = *(ushort *)
                ((iVar7 * 2 & iVar31 >> 0x13 | (iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6)
      ;
      uVar25 = (ushort)*(byte *)((uint)(uVar15 >> 0xb) + iVar11) + sVar3;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)(((uVar15 & 0x7c0) >> 6) + iVar10) + sVar5;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      uVar15 = (ushort)*(byte *)((uVar15 & 0x1f) + iVar12) + sVar4;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      *(ushort *)puVar32 =
           ((ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar13 + (uint)uVar25 * 0x20) << 5 |
           (ushort)*(byte *)((uVar24 >> 6 & 0x1f) + iVar13 + (uint)uVar30 * 0x20)) << 6 |
           (ushort)*(byte *)((uVar24 & 0x1f) + iVar13 + (uint)uVar15 * 0x20);
      *local_74 = uVar14;
    }
    local_78 = local_78 + iVar19;
    local_74 = local_74 + 1;
    iVar31 = iVar16 + iVar31;
    iVar29 = iVar17 + iVar29;
    puVar32 = (uint *)((int)puVar32 + 2);
    break;
  default:
    goto switchD_005b44e8_default;
  }
  uVar14 = (ushort)((uint)local_78 >> 0x10);
  if (uVar14 < *local_74) {
    uVar24 = *(ushort *)
              ((iVar7 * 2 & iVar31 >> 0x13 | (iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6);
    uVar15 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar11) + sVar3;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    uVar25 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar5;
    if (0x1f < uVar25) {
      uVar25 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar12) + sVar4;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar26 = *puVar32 & 0xffff;
    *(ushort *)puVar32 =
         ((ushort)*(byte *)((uVar26 >> 0xb) + iVar13 + (uint)uVar15 * 0x20) << 5 |
         (ushort)*(byte *)((uVar26 >> 6 & 0x1f) + iVar13 + (uint)uVar25 * 0x20)) << 6 |
         (ushort)*(byte *)((*puVar32 & 0x1f) + iVar13 + (uint)uVar24 * 0x20);
    *local_74 = uVar14;
  }
  local_74 = local_74 + 1;
  local_78 = local_78 + iVar19;
  iVar31 = iVar31 + iVar16;
  iVar29 = iVar29 + iVar17;
  puVar32 = (uint *)((int)puVar32 + 2);
LAB_005b47c3:
  uVar14 = (ushort)((uint)local_78 >> 0x10);
  if (uVar14 < *local_74) {
    uVar24 = *(ushort *)
              ((iVar7 * 2 & iVar31 >> 0x13 | (iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6);
    uVar15 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar11) + sVar3;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    uVar25 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar5;
    if (0x1f < uVar25) {
      uVar25 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar12) + sVar4;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar26 = *puVar32 & 0xffff;
    *(ushort *)puVar32 =
         ((ushort)*(byte *)((uVar26 >> 0xb) + iVar13 + (uint)uVar15 * 0x20) << 5 |
         (ushort)*(byte *)((uVar26 >> 6 & 0x1f) + iVar13 + (uint)uVar25 * 0x20)) << 6 |
         (ushort)*(byte *)((*puVar32 & 0x1f) + iVar13 + (uint)uVar24 * 0x20);
    *local_74 = uVar14;
  }
  local_74 = local_74 + 1;
  local_78 = local_78 + iVar19;
  iVar31 = iVar31 + iVar16;
  iVar29 = iVar29 + iVar17;
  puVar32 = (uint *)((int)puVar32 + 2);
LAB_005b492c:
  uVar14 = (ushort)((uint)local_78 >> 0x10);
  if (uVar14 < *local_74) {
    uVar24 = *(ushort *)
              ((iVar7 * 2 & iVar31 >> 0x13 | (iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6);
    uVar15 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar11) + sVar3;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    uVar25 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar5;
    if (0x1f < uVar25) {
      uVar25 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar12) + sVar4;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar26 = *puVar32 & 0xffff;
    *(ushort *)puVar32 =
         ((ushort)*(byte *)((uVar26 >> 0xb) + iVar13 + (uint)uVar15 * 0x20) << 5 |
         (ushort)*(byte *)((uVar26 >> 6 & 0x1f) + iVar13 + (uint)uVar25 * 0x20)) << 6 |
         (ushort)*(byte *)((*puVar32 & 0x1f) + iVar13 + (uint)uVar24 * 0x20);
    *local_74 = uVar14;
  }
  local_74 = local_74 + 1;
  local_78 = local_78 + iVar19;
  iVar31 = iVar31 + iVar16;
  iVar29 = iVar29 + iVar17;
  puVar32 = (uint *)((int)puVar32 + 2);
LAB_005b4a95:
  uVar14 = (ushort)((uint)local_78 >> 0x10);
  if (uVar14 < *local_74) {
    uVar24 = *(ushort *)
              ((iVar7 * 2 & iVar31 >> 0x13 | (iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6);
    uVar15 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar11) + sVar3;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    uVar25 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar5;
    if (0x1f < uVar25) {
      uVar25 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar12) + sVar4;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar26 = *puVar32 & 0xffff;
    *(ushort *)puVar32 =
         ((ushort)*(byte *)((uVar26 >> 0xb) + iVar13 + (uint)uVar15 * 0x20) << 5 |
         (ushort)*(byte *)((uVar26 >> 6 & 0x1f) + iVar13 + (uint)uVar25 * 0x20)) << 6 |
         (ushort)*(byte *)((*puVar32 & 0x1f) + iVar13 + (uint)uVar24 * 0x20);
    *local_74 = uVar14;
  }
  local_74 = local_74 + 1;
  local_78 = local_78 + iVar19;
  iVar31 = iVar31 + iVar16;
  iVar29 = iVar29 + iVar17;
  puVar32 = (uint *)((int)puVar32 + 2);
LAB_005b4bfe:
  uVar14 = (ushort)((uint)local_78 >> 0x10);
  if (uVar14 < *local_74) {
    uVar24 = *(ushort *)
              ((iVar7 * 2 & iVar31 >> 0x13 | (iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6);
    uVar15 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar11) + sVar3;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    uVar25 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar5;
    if (0x1f < uVar25) {
      uVar25 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar12) + sVar4;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar26 = *puVar32 & 0xffff;
    *(ushort *)puVar32 =
         ((ushort)*(byte *)((uVar26 >> 0xb) + iVar13 + (uint)uVar15 * 0x20) << 5 |
         (ushort)*(byte *)((uVar26 >> 6 & 0x1f) + iVar13 + (uint)uVar25 * 0x20)) << 6 |
         (ushort)*(byte *)((*puVar32 & 0x1f) + iVar13 + (uint)uVar24 * 0x20);
    *local_74 = uVar14;
  }
  local_74 = local_74 + 1;
  local_78 = local_78 + iVar19;
  iVar31 = iVar31 + iVar16;
  iVar29 = iVar29 + iVar17;
  puVar32 = (uint *)((int)puVar32 + 2);
LAB_005b4d5f:
  uVar14 = (ushort)((uint)local_78 >> 0x10);
  if (uVar14 < *local_74) {
    uVar24 = (ushort)*puVar32;
    uVar15 = *(ushort *)
              ((iVar7 * 2 & iVar31 >> 0x13 | (iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f)) + iVar6);
    uVar25 = (ushort)*(byte *)((uint)(uVar15 >> 0xb) + iVar11) + sVar3;
    if (0x1f < uVar25) {
      uVar25 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)(((uVar15 & 0x7c0) >> 6) + iVar10) + sVar5;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    uVar15 = (ushort)*(byte *)((uVar15 & 0x1f) + iVar12) + sVar4;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    *(ushort *)puVar32 =
         ((ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar13 + (uint)uVar25 * 0x20) << 5 |
         (ushort)*(byte *)((uVar24 >> 6 & 0x1f) + iVar13 + (uint)uVar30 * 0x20)) << 6 |
         (ushort)*(byte *)((uVar24 & 0x1f) + iVar13 + (uint)uVar15 * 0x20);
    *local_74 = uVar14;
  }
switchD_005b44e8_default:
  return;
}


