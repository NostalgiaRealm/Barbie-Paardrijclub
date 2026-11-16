
/* ==== FUN_005b0540 @ 005b0540 ==== 
 * signature: undefined __thiscall FUN_005b0540(void * this, int param_1, ushort * param_2)
 * body: 005b0540-005b18e6
 */

void __thiscall FUN_005b0540(void *this,int param_1,ushort *param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  ushort uVar19;
  ushort uVar20;
  ushort *puVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint *puVar27;
  uint uVar28;
  int iVar29;
  longlong lVar30;
  longlong lVar31;
  uint local_48;
  uint local_44;
  int local_34;
  int local_30;
  int local_28;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar5 = *(int *)((int)this + 0x1c);
  iVar6 = *(int *)((int)this + 0x18);
  uVar7 = *(uint *)((int)this + 0x20);
  uVar8 = *(undefined4 *)((int)this + 0x24);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar28 = (int)lVar31 - (int)lVar30;
  if (uVar28 == 0) {
    return;
  }
  sVar3 = *(short *)((int)this + 0x28);
  local_48 = (uint)*(ushort *)((int)this + 0x2a);
  iVar29 = (int)lVar30 * 2;
  puVar27 = (uint *)(*(int *)this + iVar29);
  local_34 = *(int *)(param_1 + 0x1c);
  local_44 = (uint)*(ushort *)((int)this + 0x2c);
  local_28 = *(int *)(param_1 + 0x18);
  local_30 = *(int *)(param_1 + 0x20);
  param_1 = *(int *)(param_1 + 0x24);
  iVar9 = *(int *)((int)this + 0x30);
  iVar11 = (*(int *)(param_2 + 0xc) - local_28) / (int)uVar28;
  iVar12 = (*(int *)(param_2 + 0xe) - local_34) / (int)uVar28;
  iVar13 = (*(int *)(param_2 + 0x10) - local_30) / (int)uVar28;
  iVar14 = (*(int *)(param_2 + 0x12) - param_1) / (int)uVar28;
  puVar21 = (ushort *)(*(int *)((int)this + 0x10) + iVar29);
  puVar1 = puVar21 + uVar28;
  if (puVar21 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar21) break;
    puVar21 = puVar21 + 1;
    param_1 = param_1 + iVar14;
    local_28 = local_28 + iVar11;
    local_34 = local_34 + iVar12;
    local_30 = local_30 + iVar13;
    uVar28 = uVar28 - 1;
    puVar27 = (uint *)((int)puVar27 + 2);
  } while (puVar21 != puVar1);
  if (puVar21 == puVar1) {
    return;
  }
  iVar13 = iVar13 * 8;
  iVar12 = iVar12 * 8;
  puVar2 = (uint *)((int)puVar27 + (uVar28 & 0xfffffff8) * 2);
  iVar11 = iVar11 * 8;
  bVar18 = (byte)uVar8;
  iVar29 = local_28 / (local_30 >> 9) << 0x12;
  iVar26 = local_34 / (local_30 >> 9) << 0x12;
  while( true ) {
    uVar10 = (ushort)((uint)param_1 >> 0x10);
    if (puVar27 == puVar2) break;
    local_28 = local_28 + iVar11;
    local_34 = local_34 + iVar12;
    local_30 = local_30 + iVar13;
    iVar15 = (local_28 / (local_30 >> 9)) * 0x40000;
    iVar16 = (local_34 / (local_30 >> 9)) * 0x40000;
    iVar22 = iVar16 - iVar26 >> 3;
    iVar17 = iVar15 - iVar29 >> 3;
    if (uVar10 < *puVar21) {
      uVar4 = *(ushort *)
               ((iVar29 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
      uVar19 = (uVar4 >> 0xb) + sVar3;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      local_10 = ((uVar4 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      local_c = ((byte)uVar4 & 0x1f) + local_44;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      uVar23 = *puVar27 & 0xffff;
      *(ushort *)puVar27 =
           ((ushort)*(byte *)((uVar23 >> 0xb) + iVar9 + (uint)uVar19 * 0x20) << 5 |
           (ushort)*(byte *)((uVar23 >> 6 & 0x1f) + iVar9 + (local_10 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((*puVar27 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
      *puVar21 = uVar10;
    }
    uVar10 = (ushort)((uint)(param_1 + iVar14) >> 0x10);
    if (uVar10 < puVar21[1]) {
      uVar4 = *(ushort *)
               ((iVar29 + iVar17 >> 0x13 & iVar5 * 2 |
                (iVar26 + iVar22 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
      uVar19 = (uVar4 >> 0xb) + sVar3;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      local_8 = ((uVar4 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      local_c = ((byte)uVar4 & 0x1f) + local_44;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      uVar23 = *(uint *)((int)puVar27 + 2) & 0xffff;
      *(ushort *)((int)puVar27 + 2) =
           ((ushort)*(byte *)((uVar23 >> 0xb) + iVar9 + (uint)uVar19 * 0x20) << 5 |
           (ushort)*(byte *)((uVar23 >> 6 & 0x1f) + iVar9 + (local_8 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar27 + 2) & 0x1f) +
                            iVar9 + (local_c & 0xffff) * 0x20);
      puVar21[1] = uVar10;
    }
    iVar24 = param_1 + iVar14 + iVar14;
    iVar26 = iVar26 + iVar22 + iVar22;
    iVar29 = iVar29 + iVar17 + iVar17;
    uVar10 = (ushort)((uint)iVar24 >> 0x10);
    if (uVar10 < puVar21[2]) {
      uVar4 = *(ushort *)
               ((iVar29 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
      uVar19 = (uVar4 >> 0xb) + sVar3;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      local_8 = ((uVar4 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      local_c = ((byte)uVar4 & 0x1f) + local_44;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      uVar23 = puVar27[1] & 0xffff;
      *(ushort *)(puVar27 + 1) =
           ((ushort)*(byte *)((uVar23 >> 0xb) + iVar9 + (uint)uVar19 * 0x20) << 5 |
           (ushort)*(byte *)((uVar23 >> 6 & 0x1f) + iVar9 + (local_8 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((puVar27[1] & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
      puVar21[2] = uVar10;
    }
    iVar24 = iVar24 + iVar14;
    iVar26 = iVar26 + iVar22;
    iVar29 = iVar29 + iVar17;
    uVar10 = (ushort)((uint)iVar24 >> 0x10);
    if (uVar10 < puVar21[3]) {
      uVar4 = *(ushort *)
               ((iVar29 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
      uVar19 = (uVar4 >> 0xb) + sVar3;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar23 = ((uVar4 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_c = ((byte)uVar4 & 0x1f) + local_44;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      uVar25 = *(uint *)((int)puVar27 + 6) & 0xffff;
      *(ushort *)((int)puVar27 + 6) =
           ((ushort)*(byte *)((uVar25 >> 6 & 0x1f) + iVar9 + (uVar23 & 0xffff) * 0x20) |
           (ushort)*(byte *)((uVar25 >> 0xb) + iVar9 + (uint)uVar19 * 0x20) << 5) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar27 + 6) & 0x1f) +
                            iVar9 + (local_c & 0xffff) * 0x20);
      puVar21[3] = uVar10;
    }
    iVar24 = iVar24 + iVar14;
    iVar26 = iVar26 + iVar22;
    iVar29 = iVar29 + iVar17;
    uVar10 = (ushort)((uint)iVar24 >> 0x10);
    if (uVar10 < puVar21[4]) {
      uVar4 = *(ushort *)
               ((iVar29 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
      uVar19 = (uVar4 >> 0xb) + sVar3;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      local_8 = ((uVar4 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      local_c = ((byte)uVar4 & 0x1f) + local_44;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      uVar23 = puVar27[2] & 0xffff;
      *(ushort *)(puVar27 + 2) =
           ((ushort)*(byte *)((uVar23 >> 0xb) + iVar9 + (uint)uVar19 * 0x20) << 5 |
           (ushort)*(byte *)((uVar23 >> 6 & 0x1f) + iVar9 + (local_8 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((puVar27[2] & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
      puVar21[4] = uVar10;
    }
    iVar24 = iVar24 + iVar14;
    iVar26 = iVar26 + iVar22;
    iVar29 = iVar29 + iVar17;
    uVar10 = (ushort)((uint)iVar24 >> 0x10);
    if (uVar10 < puVar21[5]) {
      uVar4 = *(ushort *)
               ((iVar29 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
      uVar19 = (uVar4 >> 0xb) + sVar3;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar23 = ((uVar4 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_c = ((byte)uVar4 & 0x1f) + local_44;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      uVar25 = *(uint *)((int)puVar27 + 10) & 0xffff;
      *(ushort *)((int)puVar27 + 10) =
           ((ushort)*(byte *)((uVar25 >> 6 & 0x1f) + iVar9 + (uVar23 & 0xffff) * 0x20) |
           (ushort)*(byte *)((uVar25 >> 0xb) + iVar9 + (uint)uVar19 * 0x20) << 5) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar27 + 10) & 0x1f) +
                            iVar9 + (local_c & 0xffff) * 0x20);
      puVar21[5] = uVar10;
    }
    iVar24 = iVar24 + iVar14;
    iVar26 = iVar26 + iVar22;
    iVar29 = iVar29 + iVar17;
    uVar10 = (ushort)((uint)iVar24 >> 0x10);
    if (uVar10 < puVar21[6]) {
      uVar4 = *(ushort *)
               ((iVar29 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
      uVar19 = (uVar4 >> 0xb) + sVar3;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar23 = ((uVar4 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_c = ((byte)uVar4 & 0x1f) + local_44;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      uVar25 = puVar27[3] & 0xffff;
      *(ushort *)(puVar27 + 3) =
           ((ushort)*(byte *)((uVar25 >> 6 & 0x1f) + iVar9 + (uVar23 & 0xffff) * 0x20) |
           (ushort)*(byte *)((uVar25 >> 0xb) + iVar9 + (uint)uVar19 * 0x20) << 5) << 6 |
           (ushort)*(byte *)((puVar27[3] & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
      puVar21[6] = uVar10;
    }
    iVar24 = iVar24 + iVar14;
    uVar10 = (ushort)((uint)iVar24 >> 0x10);
    if (uVar10 < puVar21[7]) {
      uVar4 = *(ushort *)
               ((iVar29 + iVar17 >> 0x13 & iVar5 * 2 |
                (iVar26 + iVar22 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
      uVar19 = *(ushort *)((int)puVar27 + 0xe);
      uVar20 = (uVar4 >> 0xb) + sVar3;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar23 = ((uVar4 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_8 = ((byte)uVar4 & 0x1f) + local_44;
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      *(ushort *)((int)puVar27 + 0xe) =
           ((ushort)*(byte *)((uVar19 >> 6 & 0x1f) + iVar9 + (uVar23 & 0xffff) * 0x20) |
           (ushort)*(byte *)((uint)(uVar19 >> 0xb) + iVar9 + (uint)uVar20 * 0x20) << 5) << 6 |
           (ushort)*(byte *)((uVar19 & 0x1f) + iVar9 + (local_8 & 0xffff) * 0x20);
      puVar21[7] = uVar10;
    }
    param_1 = iVar24 + iVar14;
    puVar27 = puVar27 + 4;
    puVar21 = puVar21 + 8;
    iVar29 = iVar15;
    iVar26 = iVar16;
  }
  uVar28 = uVar28 & 7;
  if (uVar28 == 0) {
    return;
  }
  iVar13 = (int)(local_30 + (iVar13 >> 3) * uVar28) >> 9;
  iVar11 = (((int)((iVar11 >> 3) * uVar28 + local_28) / iVar13) * 0x40000 - iVar29) / (int)uVar28;
  iVar12 = (((int)((iVar12 >> 3) * uVar28 + local_34) / iVar13) * 0x40000 - iVar26) / (int)uVar28;
  param_2 = puVar21;
  switch(uVar28) {
  case 1:
    goto LAB_005b17f3;
  case 2:
    goto LAB_005b16cf;
  case 3:
    goto LAB_005b15a3;
  case 4:
    goto LAB_005b1477;
  case 5:
    goto LAB_005b134b;
  case 6:
    break;
  case 7:
    if (uVar10 < *puVar21) {
      uVar4 = (ushort)*puVar27;
      uVar19 = *(ushort *)
                ((iVar29 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6)
      ;
      uVar20 = (uVar19 >> 0xb) + sVar3;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar28 = ((uVar19 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      param_2 = (ushort *)(((byte)uVar19 & 0x1f) + local_44);
      if (0x1f < (ushort)param_2) {
        param_2 = (ushort *)0x1f;
      }
      *(ushort *)puVar27 =
           ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)uVar20 * 0x20) << 5 |
           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar28 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + ((uint)param_2 & 0xffff) * 0x20);
      *puVar21 = uVar10;
    }
    param_1 = param_1 + iVar14;
    puVar27 = (uint *)((int)puVar27 + 2);
    iVar29 = iVar11 + iVar29;
    iVar26 = iVar12 + iVar26;
    param_2 = puVar21 + 1;
    break;
  default:
    goto switchD_005b10f1_default;
  }
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *param_2) {
    uVar4 = *(ushort *)
             ((iVar29 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
    uVar19 = (ushort)*puVar27;
    uVar20 = (uVar4 >> 0xb) + sVar3;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar28 = ((uVar4 & 0x7c0) >> 6) + local_48;
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_8 = ((byte)uVar4 & 0x1f) + local_44;
    if (0x1f < (ushort)local_8) {
      local_8 = 0x1f;
    }
    *(ushort *)puVar27 =
         ((ushort)*(byte *)((uint)(uVar19 >> 0xb) + iVar9 + (uint)uVar20 * 0x20) << 5 |
         (ushort)*(byte *)((uVar19 >> 6 & 0x1f) + iVar9 + (uVar28 & 0xffff) * 0x20)) << 6 |
         (ushort)*(byte *)((uVar19 & 0x1f) + iVar9 + (local_8 & 0xffff) * 0x20);
    *param_2 = uVar10;
  }
  param_1 = param_1 + iVar14;
  iVar26 = iVar26 + iVar12;
  iVar29 = iVar29 + iVar11;
  puVar27 = (uint *)((int)puVar27 + 2);
  param_2 = param_2 + 1;
LAB_005b134b:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *param_2) {
    uVar4 = *(ushort *)
             ((iVar29 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
    uVar19 = (ushort)*puVar27;
    uVar20 = (uVar4 >> 0xb) + sVar3;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar28 = ((uVar4 & 0x7c0) >> 6) + local_48;
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_c = ((byte)uVar4 & 0x1f) + local_44;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *(ushort *)puVar27 =
         ((ushort)*(byte *)((uVar19 >> 6 & 0x1f) + iVar9 + (uVar28 & 0xffff) * 0x20) |
         (ushort)*(byte *)((uint)(uVar19 >> 0xb) + iVar9 + (uint)uVar20 * 0x20) << 5) << 6 |
         (ushort)*(byte *)((uVar19 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
    *param_2 = uVar10;
  }
  param_1 = param_1 + iVar14;
  iVar26 = iVar26 + iVar12;
  iVar29 = iVar29 + iVar11;
  puVar27 = (uint *)((int)puVar27 + 2);
  param_2 = param_2 + 1;
LAB_005b1477:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *param_2) {
    uVar4 = *(ushort *)
             ((iVar29 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
    uVar19 = (ushort)*puVar27;
    uVar20 = (uVar4 >> 0xb) + sVar3;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar28 = ((uVar4 & 0x7c0) >> 6) + local_48;
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_c = ((byte)uVar4 & 0x1f) + local_44;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *(ushort *)puVar27 =
         ((ushort)*(byte *)((uVar19 >> 6 & 0x1f) + iVar9 + (uVar28 & 0xffff) * 0x20) |
         (ushort)*(byte *)((uint)(uVar19 >> 0xb) + iVar9 + (uint)uVar20 * 0x20) << 5) << 6 |
         (ushort)*(byte *)((uVar19 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
    *param_2 = uVar10;
  }
  param_1 = param_1 + iVar14;
  iVar26 = iVar26 + iVar12;
  iVar29 = iVar29 + iVar11;
  puVar27 = (uint *)((int)puVar27 + 2);
  param_2 = param_2 + 1;
LAB_005b15a3:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *param_2) {
    uVar4 = *(ushort *)
             ((iVar29 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
    uVar19 = (ushort)*puVar27;
    uVar20 = (uVar4 >> 0xb) + sVar3;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar28 = ((uVar4 & 0x7c0) >> 6) + local_48;
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_c = ((byte)uVar4 & 0x1f) + local_44;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *(ushort *)puVar27 =
         ((ushort)*(byte *)((uVar19 >> 6 & 0x1f) + iVar9 + (uVar28 & 0xffff) * 0x20) |
         (ushort)*(byte *)((uint)(uVar19 >> 0xb) + iVar9 + (uint)uVar20 * 0x20) << 5) << 6 |
         (ushort)*(byte *)((uVar19 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
    *param_2 = uVar10;
  }
  param_1 = param_1 + iVar14;
  iVar26 = iVar26 + iVar12;
  iVar29 = iVar29 + iVar11;
  puVar27 = (uint *)((int)puVar27 + 2);
  param_2 = param_2 + 1;
LAB_005b16cf:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *param_2) {
    uVar4 = *(ushort *)
             ((iVar29 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
    uVar19 = (ushort)*puVar27;
    uVar20 = (uVar4 >> 0xb) + sVar3;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar28 = ((uVar4 & 0x7c0) >> 6) + local_48;
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    local_c = ((byte)uVar4 & 0x1f) + local_44;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *(ushort *)puVar27 =
         ((ushort)*(byte *)((uVar19 >> 6 & 0x1f) + iVar9 + (uVar28 & 0xffff) * 0x20) |
         (ushort)*(byte *)((uint)(uVar19 >> 0xb) + iVar9 + (uint)uVar20 * 0x20) << 5) << 6 |
         (ushort)*(byte *)((uVar19 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
    *param_2 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar21 = param_2 + 1;
  iVar29 = iVar29 + iVar11;
  iVar26 = iVar26 + iVar12;
  puVar27 = (uint *)((int)puVar27 + 2);
LAB_005b17f3:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar21) {
    uVar4 = *(ushort *)
             ((iVar29 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar6);
    uVar19 = (ushort)*puVar27;
    uVar20 = (uVar4 >> 0xb) + sVar3;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    local_48 = ((uVar4 & 0x7c0) >> 6) + local_48;
    if (0x1f < (ushort)local_48) {
      local_48 = 0x1f;
    }
    param_2 = (ushort *)(((byte)uVar4 & 0x1f) + local_44);
    if (0x1f < (ushort)param_2) {
      param_2 = (ushort *)0x1f;
    }
    *(ushort *)puVar27 =
         ((ushort)*(byte *)((uint)(uVar19 >> 0xb) + iVar9 + (uint)uVar20 * 0x20) << 5 |
         (ushort)*(byte *)((uVar19 >> 6 & 0x1f) + iVar9 + (local_48 & 0xffff) * 0x20)) << 6 |
         (ushort)*(byte *)((uVar19 & 0x1f) + iVar9 + ((uint)param_2 & 0xffff) * 0x20);
    *puVar21 = uVar10;
  }
switchD_005b10f1_default:
  return;
}


