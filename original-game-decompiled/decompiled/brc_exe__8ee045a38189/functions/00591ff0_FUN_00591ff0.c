
/* ==== FUN_00591ff0 @ 00591ff0 ==== 
 * signature: undefined __thiscall FUN_00591ff0(void * this, ushort * param_1, int param_2)
 * body: 00591ff0-00592c5d
 */

void __thiscall FUN_00591ff0(void *this,ushort *param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  ushort uVar19;
  int iVar20;
  ushort *puVar21;
  int iVar22;
  int iVar23;
  ushort *puVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_3c;
  uint local_38;
  int local_28;
  int local_24;
  int local_1c;
  
  iVar15 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar17 = (int)lVar27 - (int)lVar26;
  if (uVar17 == 0) {
    return;
  }
  local_38 = (uint)*(ushort *)((int)this + 0x2a);
  iVar23 = (int)lVar26 * 2;
  puVar24 = (ushort *)(*(int *)this + iVar23);
  local_28 = *(int *)(param_1 + 0xe);
  local_3c = (uint)*(ushort *)((int)this + 0x28);
  sVar2 = *(short *)((int)this + 0x2c);
  local_24 = *(int *)(param_1 + 0x10);
  local_1c = *(int *)(param_1 + 0xc);
  iVar22 = *(int *)(param_1 + 0x12);
  iVar7 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar17;
  iVar8 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar17;
  iVar9 = (*(int *)(param_2 + 0x20) - local_24) / (int)uVar17;
  iVar10 = (*(int *)(param_2 + 0x24) - iVar22) / (int)uVar17;
  puVar21 = (ushort *)(*(int *)((int)this + 0x10) + iVar23);
  puVar1 = puVar21 + uVar17;
  if (puVar21 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar22 >> 0x10) < *puVar21) break;
    iVar22 = iVar22 + iVar10;
    local_1c = local_1c + iVar7;
    local_28 = local_28 + iVar8;
    puVar21 = puVar21 + 1;
    local_24 = local_24 + iVar9;
    uVar17 = uVar17 - 1;
    puVar24 = puVar24 + 1;
  } while (puVar21 != puVar1);
  if (puVar21 == puVar1) {
    return;
  }
  iVar7 = iVar7 * 8;
  iVar8 = iVar8 * 8;
  iVar9 = iVar9 * 8;
  bVar16 = (byte)uVar5;
  iVar23 = local_1c / (local_24 >> 9) << 0x12;
  iVar25 = local_28 / (local_24 >> 9) << 0x12;
  param_1 = puVar24;
  while( true ) {
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if (param_1 == puVar24 + (uVar17 & 0xfffffff8)) break;
    local_1c = local_1c + iVar7;
    local_28 = local_28 + iVar8;
    local_24 = local_24 + iVar9;
    iVar11 = (local_1c / (local_24 >> 9)) * 0x40000;
    iVar20 = iVar11 - iVar23 >> 3;
    iVar12 = (local_28 / (local_24 >> 9)) * 0x40000;
    iVar13 = iVar12 - iVar25 >> 3;
    if (uVar6 < *puVar21) {
      uVar19 = *(ushort *)
                ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15
                );
      iVar14 = (uVar19 >> 0xb) + local_3c;
      if (0x1f < (ushort)iVar14) {
        iVar14 = 0x1f;
      }
      uVar18 = ((uVar19 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      uVar19 = (uVar19 & 0x1f) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      *param_1 = (ushort)((iVar14 << 5 | uVar18) << 6) | uVar19;
      *puVar21 = uVar6;
    }
    uVar6 = (ushort)((uint)(iVar22 + iVar10) >> 0x10);
    if (uVar6 < puVar21[1]) {
      uVar19 = *(ushort *)
                ((iVar23 + iVar20 >> 0x13 & iVar3 * 2 |
                 (iVar25 + iVar13 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
      iVar14 = (uVar19 >> 0xb) + local_3c;
      if (0x1f < (ushort)iVar14) {
        iVar14 = 0x1f;
      }
      uVar18 = ((uVar19 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      uVar19 = (uVar19 & 0x1f) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[1] = (ushort)((iVar14 << 5 | uVar18) << 6) | uVar19;
      puVar21[1] = uVar6;
    }
    iVar23 = iVar23 + iVar20 + iVar20;
    iVar22 = iVar22 + iVar10 + iVar10;
    iVar25 = iVar25 + iVar13 + iVar13;
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if (uVar6 < puVar21[2]) {
      uVar19 = *(ushort *)
                ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15
                );
      iVar14 = (uVar19 >> 0xb) + local_3c;
      if (0x1f < (ushort)iVar14) {
        iVar14 = 0x1f;
      }
      uVar18 = ((uVar19 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      uVar19 = (uVar19 & 0x1f) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[2] = (ushort)((iVar14 << 5 | uVar18) << 6) | uVar19;
      puVar21[2] = uVar6;
    }
    iVar23 = iVar23 + iVar20;
    iVar22 = iVar22 + iVar10;
    iVar25 = iVar25 + iVar13;
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if (uVar6 < puVar21[3]) {
      uVar19 = *(ushort *)
                ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15
                );
      iVar14 = (uVar19 >> 0xb) + local_3c;
      if (0x1f < (ushort)iVar14) {
        iVar14 = 0x1f;
      }
      uVar18 = ((uVar19 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      uVar19 = (uVar19 & 0x1f) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[3] = (ushort)((iVar14 << 5 | uVar18) << 6) | uVar19;
      puVar21[3] = uVar6;
    }
    iVar23 = iVar23 + iVar20;
    iVar22 = iVar22 + iVar10;
    iVar25 = iVar25 + iVar13;
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if (uVar6 < puVar21[4]) {
      uVar19 = *(ushort *)
                ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15
                );
      iVar14 = (uVar19 >> 0xb) + local_3c;
      if (0x1f < (ushort)iVar14) {
        iVar14 = 0x1f;
      }
      uVar18 = ((uVar19 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      uVar19 = (uVar19 & 0x1f) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[4] = (ushort)((iVar14 << 5 | uVar18) << 6) | uVar19;
      puVar21[4] = uVar6;
    }
    iVar23 = iVar23 + iVar20;
    iVar22 = iVar22 + iVar10;
    iVar25 = iVar25 + iVar13;
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if (uVar6 < puVar21[5]) {
      uVar19 = *(ushort *)
                ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15
                );
      iVar14 = (uVar19 >> 0xb) + local_3c;
      if (0x1f < (ushort)iVar14) {
        iVar14 = 0x1f;
      }
      uVar18 = ((uVar19 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      uVar19 = (uVar19 & 0x1f) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[5] = (ushort)((iVar14 << 5 | uVar18) << 6) | uVar19;
      puVar21[5] = uVar6;
    }
    iVar23 = iVar23 + iVar20;
    iVar22 = iVar22 + iVar10;
    iVar25 = iVar25 + iVar13;
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if (uVar6 < puVar21[6]) {
      uVar19 = *(ushort *)
                ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15
                );
      iVar14 = (uVar19 >> 0xb) + local_3c;
      if (0x1f < (ushort)iVar14) {
        iVar14 = 0x1f;
      }
      uVar18 = ((uVar19 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      uVar19 = (uVar19 & 0x1f) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[6] = (ushort)((iVar14 << 5 | uVar18) << 6) | uVar19;
      puVar21[6] = uVar6;
    }
    iVar22 = iVar22 + iVar10;
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if (uVar6 < puVar21[7]) {
      uVar19 = *(ushort *)
                ((iVar23 + iVar20 >> 0x13 & iVar3 * 2 |
                 (iVar25 + iVar13 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
      iVar23 = (uVar19 >> 0xb) + local_3c;
      if (0x1f < (ushort)iVar23) {
        iVar23 = 0x1f;
      }
      uVar18 = ((uVar19 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      uVar19 = (uVar19 & 0x1f) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      param_1[7] = (ushort)((iVar23 << 5 | uVar18) << 6) | uVar19;
      puVar21[7] = uVar6;
    }
    param_1 = param_1 + 8;
    iVar22 = iVar22 + iVar10;
    puVar21 = puVar21 + 8;
    iVar23 = iVar11;
    iVar25 = iVar12;
  }
  uVar17 = uVar17 & 7;
  if (uVar17 == 0) {
    return;
  }
  iVar11 = (int)(local_24 + (iVar9 >> 3) * uVar17) >> 9;
  iVar9 = (((int)((iVar7 >> 3) * uVar17 + local_1c) / iVar11) * 0x40000 - iVar23) / (int)uVar17;
  iVar8 = (((int)((iVar8 >> 3) * uVar17 + local_28) / iVar11) * 0x40000 - iVar25) / (int)uVar17;
  switch(uVar17) {
  case 1:
    goto LAB_00592bd1;
  case 2:
    goto LAB_00592b1e;
  case 3:
    goto LAB_00592a6b;
  case 4:
    goto LAB_005929b8;
  case 5:
    goto LAB_00592905;
  case 6:
    break;
  case 7:
    if (uVar6 < *puVar21) {
      uVar19 = *(ushort *)
                ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15
                );
      iVar7 = (uVar19 >> 0xb) + local_3c;
      if (0x1f < (ushort)iVar7) {
        iVar7 = 0x1f;
      }
      uVar17 = ((uVar19 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar17) {
        uVar17 = 0x1f;
      }
      uVar19 = (uVar19 & 0x1f) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      *param_1 = (ushort)((iVar7 << 5 | uVar17) << 6) | uVar19;
      *puVar21 = uVar6;
    }
    iVar22 = iVar22 + iVar10;
    puVar21 = puVar21 + 1;
    iVar23 = iVar9 + iVar23;
    iVar25 = iVar8 + iVar25;
    param_1 = param_1 + 1;
    break;
  default:
    goto switchD_0059279a_default;
  }
  uVar6 = (ushort)((uint)iVar22 >> 0x10);
  if (uVar6 < *puVar21) {
    uVar19 = *(ushort *)
              ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
    iVar7 = (uVar19 >> 0xb) + local_3c;
    if (0x1f < (ushort)iVar7) {
      iVar7 = 0x1f;
    }
    uVar17 = ((uVar19 & 0x7c0) >> 6) + local_38;
    if (0x1f < (ushort)uVar17) {
      uVar17 = 0x1f;
    }
    uVar19 = (uVar19 & 0x1f) + sVar2;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *param_1 = (ushort)((iVar7 << 5 | uVar17) << 6) | uVar19;
    *puVar21 = uVar6;
  }
  iVar22 = iVar22 + iVar10;
  puVar21 = puVar21 + 1;
  iVar23 = iVar23 + iVar9;
  iVar25 = iVar25 + iVar8;
  param_1 = param_1 + 1;
LAB_00592905:
  uVar6 = (ushort)((uint)iVar22 >> 0x10);
  if (uVar6 < *puVar21) {
    uVar19 = *(ushort *)
              ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
    iVar7 = (uVar19 >> 0xb) + local_3c;
    if (0x1f < (ushort)iVar7) {
      iVar7 = 0x1f;
    }
    uVar17 = ((uVar19 & 0x7c0) >> 6) + local_38;
    if (0x1f < (ushort)uVar17) {
      uVar17 = 0x1f;
    }
    uVar19 = (uVar19 & 0x1f) + sVar2;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *param_1 = (ushort)((iVar7 << 5 | uVar17) << 6) | uVar19;
    *puVar21 = uVar6;
  }
  iVar22 = iVar22 + iVar10;
  puVar21 = puVar21 + 1;
  iVar23 = iVar23 + iVar9;
  iVar25 = iVar25 + iVar8;
  param_1 = param_1 + 1;
LAB_005929b8:
  uVar6 = (ushort)((uint)iVar22 >> 0x10);
  if (uVar6 < *puVar21) {
    uVar19 = *(ushort *)
              ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
    iVar7 = (uVar19 >> 0xb) + local_3c;
    if (0x1f < (ushort)iVar7) {
      iVar7 = 0x1f;
    }
    uVar17 = ((uVar19 & 0x7c0) >> 6) + local_38;
    if (0x1f < (ushort)uVar17) {
      uVar17 = 0x1f;
    }
    uVar19 = (uVar19 & 0x1f) + sVar2;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *param_1 = (ushort)((iVar7 << 5 | uVar17) << 6) | uVar19;
    *puVar21 = uVar6;
  }
  iVar22 = iVar22 + iVar10;
  puVar21 = puVar21 + 1;
  iVar23 = iVar23 + iVar9;
  iVar25 = iVar25 + iVar8;
  param_1 = param_1 + 1;
LAB_00592a6b:
  uVar6 = (ushort)((uint)iVar22 >> 0x10);
  if (uVar6 < *puVar21) {
    uVar19 = *(ushort *)
              ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
    iVar7 = (uVar19 >> 0xb) + local_3c;
    if (0x1f < (ushort)iVar7) {
      iVar7 = 0x1f;
    }
    uVar17 = ((uVar19 & 0x7c0) >> 6) + local_38;
    if (0x1f < (ushort)uVar17) {
      uVar17 = 0x1f;
    }
    uVar19 = (uVar19 & 0x1f) + sVar2;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *param_1 = (ushort)((iVar7 << 5 | uVar17) << 6) | uVar19;
    *puVar21 = uVar6;
  }
  iVar22 = iVar22 + iVar10;
  puVar21 = puVar21 + 1;
  iVar23 = iVar23 + iVar9;
  iVar25 = iVar25 + iVar8;
  param_1 = param_1 + 1;
LAB_00592b1e:
  uVar6 = (ushort)((uint)iVar22 >> 0x10);
  if (uVar6 < *puVar21) {
    uVar19 = *(ushort *)
              ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
    iVar7 = (uVar19 >> 0xb) + local_3c;
    if (0x1f < (ushort)iVar7) {
      iVar7 = 0x1f;
    }
    uVar17 = ((uVar19 & 0x7c0) >> 6) + local_38;
    if (0x1f < (ushort)uVar17) {
      uVar17 = 0x1f;
    }
    uVar19 = (uVar19 & 0x1f) + sVar2;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *param_1 = (ushort)((iVar7 << 5 | uVar17) << 6) | uVar19;
    *puVar21 = uVar6;
  }
  iVar22 = iVar22 + iVar10;
  puVar21 = puVar21 + 1;
  iVar23 = iVar23 + iVar9;
  iVar25 = iVar25 + iVar8;
  param_1 = param_1 + 1;
LAB_00592bd1:
  uVar6 = (ushort)((uint)iVar22 >> 0x10);
  if (uVar6 < *puVar21) {
    uVar19 = *(ushort *)
              ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
    iVar15 = (uVar19 >> 0xb) + local_3c;
    if (0x1f < (ushort)iVar15) {
      iVar15 = 0x1f;
    }
    local_38 = ((uVar19 & 0x7c0) >> 6) + local_38;
    if (0x1f < (ushort)local_38) {
      local_38 = 0x1f;
    }
    uVar19 = (uVar19 & 0x1f) + sVar2;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *param_1 = (ushort)((iVar15 << 5 | local_38) << 6) | uVar19;
    *puVar21 = uVar6;
  }
switchD_0059279a_default:
  return;
}


