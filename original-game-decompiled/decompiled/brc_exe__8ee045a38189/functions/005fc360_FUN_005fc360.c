
/* ==== FUN_005fc360 @ 005fc360 ==== 
 * signature: undefined __thiscall FUN_005fc360(void * this, int param_1, int param_2)
 * body: 005fc360-005fd239
 */

void __thiscall FUN_005fc360(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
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
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  ushort uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  ushort *puVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  longlong lVar32;
  longlong lVar33;
  uint local_40;
  
  iVar4 = *(int *)((int)this + 0xc);
  iVar5 = *(int *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(undefined4 *)((int)this + 0x18);
  lVar32 = __ftol();
  lVar33 = __ftol();
  uVar30 = (int)lVar33 - (int)lVar32;
  if (uVar30 == 0) {
    return;
  }
  iVar8 = *(int *)((int)this + 0x20);
  iVar9 = *(int *)((int)this + 0x1c);
  iVar10 = *(int *)((int)this + 0x24);
  sVar2 = *(short *)((int)this + 0x28);
  sVar3 = *(short *)((int)this + 0x2c);
  local_40 = (uint)*(ushort *)((int)this + 0x2a);
  iVar11 = *(int *)((int)this + 0x34);
  iVar12 = *(int *)((int)this + 0x30);
  iVar13 = *(int *)((int)this + 0x38);
  iVar27 = *(int *)(param_1 + 0x18);
  iVar24 = *(int *)(param_1 + 0x1c);
  iVar22 = *(int *)(param_1 + 0x20);
  puVar26 = (ushort *)(*(int *)this + (int)lVar32 * 2);
  iVar15 = ((*(int *)(param_2 + 0x18) - iVar27) / (int)uVar30) * 8;
  iVar16 = ((*(int *)(param_2 + 0x1c) - iVar24) / (int)uVar30) * 8;
  puVar1 = puVar26 + (uVar30 & 0xfffffff8);
  iVar28 = ((*(int *)(param_2 + 0x20) - iVar22) / (int)uVar30) * 8;
  bVar20 = (byte)uVar7;
  iVar29 = iVar27 / (iVar22 >> 9) << 0x12;
  iVar31 = iVar24 / (iVar22 >> 9) << 0x12;
  while( true ) {
    if (puVar26 == puVar1) break;
    iVar27 = iVar27 + iVar15;
    iVar24 = iVar24 + iVar16;
    iVar22 = iVar22 + iVar28;
    iVar17 = (iVar27 / (iVar22 >> 9)) * 0x40000;
    iVar18 = (iVar24 / (iVar22 >> 9)) * 0x40000;
    iVar19 = iVar17 - iVar29 >> 3;
    iVar23 = iVar18 - iVar31 >> 3;
    uVar21 = *(ushort *)
              ((iVar5 * 2 & iVar29 >> 0x13 | (iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
    param_2 = (int)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
    uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar25 = param_2 + local_40;
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    param_2 = (int)*(byte *)((uVar25 & 0xffff) + iVar11);
    *puVar26 = (ushort)(((uint)*(byte *)((uint)uVar14 + iVar12) << 5 | param_2) << 6) |
               (ushort)*(byte *)((uint)uVar21 + iVar13);
    uVar21 = *(ushort *)
              ((iVar5 * 2 & iVar29 + iVar19 >> 0x13 |
               (iVar31 + iVar23 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
    param_2 = (int)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
    uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar25 = param_2 + local_40;
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    iVar29 = iVar29 + iVar19 + iVar19;
    iVar31 = iVar31 + iVar23 + iVar23;
    param_2 = (int)*(byte *)((uVar25 & 0xffff) + iVar11);
    puVar26[1] = (ushort)(((uint)*(byte *)((uint)uVar14 + iVar12) << 5 | param_2) << 6) |
                 (ushort)*(byte *)((uint)uVar21 + iVar13);
    uVar21 = *(ushort *)
              ((iVar5 * 2 & iVar29 >> 0x13 | (iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
    param_2 = (int)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
    uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar25 = param_2 + local_40;
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    iVar29 = iVar29 + iVar19;
    iVar31 = iVar31 + iVar23;
    param_2 = (int)*(byte *)((uVar25 & 0xffff) + iVar11);
    puVar26[2] = (ushort)(((uint)*(byte *)((uint)uVar14 + iVar12) << 5 | param_2) << 6) |
                 (ushort)*(byte *)((uint)uVar21 + iVar13);
    uVar21 = *(ushort *)
              ((iVar5 * 2 & iVar29 >> 0x13 | (iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
    param_2 = (int)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
    uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar25 = param_2 + local_40;
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    iVar29 = iVar29 + iVar19;
    iVar31 = iVar31 + iVar23;
    param_2 = (int)*(byte *)((uVar25 & 0xffff) + iVar11);
    puVar26[3] = (ushort)(((uint)*(byte *)((uint)uVar14 + iVar12) << 5 | param_2) << 6) |
                 (ushort)*(byte *)((uint)uVar21 + iVar13);
    uVar21 = *(ushort *)
              ((iVar5 * 2 & iVar29 >> 0x13 | (iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
    param_2 = (int)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
    uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar25 = param_2 + local_40;
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    iVar29 = iVar29 + iVar19;
    iVar31 = iVar31 + iVar23;
    param_2 = (int)*(byte *)((uVar25 & 0xffff) + iVar11);
    puVar26[4] = (ushort)(((uint)*(byte *)((uint)uVar14 + iVar12) << 5 | param_2) << 6) |
                 (ushort)*(byte *)((uint)uVar21 + iVar13);
    uVar21 = *(ushort *)
              ((iVar5 * 2 & iVar29 >> 0x13 | (iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
    param_2 = (int)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
    uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar25 = param_2 + local_40;
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    iVar29 = iVar29 + iVar19;
    iVar31 = iVar31 + iVar23;
    param_2 = (int)*(byte *)((uVar25 & 0xffff) + iVar11);
    puVar26[5] = (ushort)(((uint)*(byte *)((uint)uVar14 + iVar12) << 5 | param_2) << 6) |
                 (ushort)*(byte *)((uint)uVar21 + iVar13);
    uVar21 = *(ushort *)
              ((iVar5 * 2 & iVar29 >> 0x13 | (iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
    param_2 = (int)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
    uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar25 = param_2 + local_40;
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    param_2 = (int)*(byte *)((uVar25 & 0xffff) + iVar11);
    puVar26[6] = (ushort)(((uint)*(byte *)((uint)uVar14 + iVar12) << 5 | param_2) << 6) |
                 (ushort)*(byte *)((uint)uVar21 + iVar13);
    uVar21 = *(ushort *)
              ((iVar19 + iVar29 >> 0x13 & iVar5 * 2 |
               (iVar23 + iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
    uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar25 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8) + local_40;
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    puVar26[7] = ((ushort)*(byte *)((uint)uVar14 + iVar12) << 5 |
                 (ushort)*(byte *)((uVar25 & 0xffff) + iVar11)) << 6 |
                 (ushort)*(byte *)((uint)uVar21 + iVar13);
    puVar26 = puVar26 + 8;
    iVar29 = iVar17;
    iVar31 = iVar18;
  }
  uVar30 = uVar30 & 7;
  if (uVar30 == 0) {
    return;
  }
  iVar22 = (int)(iVar22 + (iVar28 >> 3) * uVar30) >> 9;
  iVar27 = (((int)((iVar15 >> 3) * uVar30 + iVar27) / iVar22) * 0x40000 - iVar29) / (int)uVar30;
  iVar24 = (((int)((iVar16 >> 3) * uVar30 + iVar24) / iVar22) * 0x40000 - iVar31) / (int)uVar30;
  switch(uVar30) {
  case 1:
    goto LAB_005fd173;
  case 2:
    goto LAB_005fd09e;
  case 3:
    goto LAB_005fcfc9;
  case 4:
    goto LAB_005fcef4;
  case 5:
    goto LAB_005fce1f;
  case 6:
    break;
  case 7:
    uVar21 = *(ushort *)
              ((iVar5 * 2 & iVar29 >> 0x13 | (iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
    uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar30 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8) + local_40;
    if (0x1f < (ushort)uVar30) {
      uVar30 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    *puVar26 = ((ushort)*(byte *)((uint)uVar14 + iVar12) << 5 |
               (ushort)*(byte *)((uVar30 & 0xffff) + iVar11)) << 6 |
               (ushort)*(byte *)((uint)uVar21 + iVar13);
    iVar31 = iVar24 + iVar31;
    puVar26 = puVar26 + 1;
    iVar29 = iVar27 + iVar29;
    break;
  default:
    goto switchD_005fcc67_default;
  }
  uVar21 = *(ushort *)
            ((iVar5 * 2 & iVar29 >> 0x13 | (iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
  uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  uVar30 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8) + local_40;
  if (0x1f < (ushort)uVar30) {
    uVar30 = 0x1f;
  }
  uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
  if (0x1f < uVar21) {
    uVar21 = 0x1f;
  }
  *puVar26 = ((ushort)*(byte *)((uint)uVar14 + iVar12) << 5 |
             (ushort)*(byte *)((uVar30 & 0xffff) + iVar11)) << 6 |
             (ushort)*(byte *)((uint)uVar21 + iVar13);
  iVar29 = iVar29 + iVar27;
  iVar31 = iVar31 + iVar24;
  puVar26 = puVar26 + 1;
LAB_005fce1f:
  uVar21 = *(ushort *)
            ((iVar5 * 2 & iVar29 >> 0x13 | (iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
  uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  uVar30 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8) + local_40;
  if (0x1f < (ushort)uVar30) {
    uVar30 = 0x1f;
  }
  uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
  if (0x1f < uVar21) {
    uVar21 = 0x1f;
  }
  *puVar26 = ((ushort)*(byte *)((uint)uVar14 + iVar12) << 5 |
             (ushort)*(byte *)((uVar30 & 0xffff) + iVar11)) << 6 |
             (ushort)*(byte *)((uint)uVar21 + iVar13);
  iVar29 = iVar29 + iVar27;
  iVar31 = iVar31 + iVar24;
  puVar26 = puVar26 + 1;
LAB_005fcef4:
  uVar21 = *(ushort *)
            ((iVar5 * 2 & iVar29 >> 0x13 | (iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
  uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  uVar30 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8) + local_40;
  if (0x1f < (ushort)uVar30) {
    uVar30 = 0x1f;
  }
  uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
  if (0x1f < uVar21) {
    uVar21 = 0x1f;
  }
  *puVar26 = ((ushort)*(byte *)((uint)uVar14 + iVar12) << 5 |
             (ushort)*(byte *)((uVar30 & 0xffff) + iVar11)) << 6 |
             (ushort)*(byte *)((uint)uVar21 + iVar13);
  iVar29 = iVar29 + iVar27;
  iVar31 = iVar31 + iVar24;
  puVar26 = puVar26 + 1;
LAB_005fcfc9:
  uVar21 = *(ushort *)
            ((iVar5 * 2 & iVar29 >> 0x13 | (iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
  uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  uVar30 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8) + local_40;
  if (0x1f < (ushort)uVar30) {
    uVar30 = 0x1f;
  }
  uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
  if (0x1f < uVar21) {
    uVar21 = 0x1f;
  }
  *puVar26 = ((ushort)*(byte *)((uint)uVar14 + iVar12) << 5 |
             (ushort)*(byte *)((uVar30 & 0xffff) + iVar11)) << 6 |
             (ushort)*(byte *)((uint)uVar21 + iVar13);
  iVar29 = iVar29 + iVar27;
  iVar31 = iVar31 + iVar24;
  puVar26 = puVar26 + 1;
LAB_005fd09e:
  uVar21 = *(ushort *)
            ((iVar5 * 2 & iVar29 >> 0x13 | (iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
  uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  uVar30 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8) + local_40;
  if (0x1f < (ushort)uVar30) {
    uVar30 = 0x1f;
  }
  uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
  if (0x1f < uVar21) {
    uVar21 = 0x1f;
  }
  *puVar26 = ((ushort)*(byte *)((uint)uVar14 + iVar12) << 5 |
             (ushort)*(byte *)((uVar30 & 0xffff) + iVar11)) << 6 |
             (ushort)*(byte *)((uint)uVar21 + iVar13);
  iVar29 = iVar29 + iVar27;
  iVar31 = iVar31 + iVar24;
  puVar26 = puVar26 + 1;
LAB_005fd173:
  uVar21 = *(ushort *)
            ((iVar5 * 2 & iVar29 >> 0x13 | (iVar31 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
  uVar14 = (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9) + sVar2;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  local_40 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8) + local_40;
  if (0x1f < (ushort)local_40) {
    local_40 = 0x1f;
  }
  uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar10) + sVar3;
  if (0x1f < uVar21) {
    uVar21 = 0x1f;
  }
  *puVar26 = ((ushort)*(byte *)((uint)uVar14 + iVar12) << 5 |
             (ushort)*(byte *)((local_40 & 0xffff) + iVar11)) << 6 |
             (ushort)*(byte *)((uint)uVar21 + iVar13);
switchD_005fcc67_default:
  return;
}


