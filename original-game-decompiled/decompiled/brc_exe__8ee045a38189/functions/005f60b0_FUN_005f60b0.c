
/* ==== FUN_005f60b0 @ 005f60b0 ==== 
 * signature: undefined __thiscall FUN_005f60b0(void * this, int param_1, uint param_2)
 * body: 005f60b0-005f6c6c
 */

void __thiscall FUN_005f60b0(void *this,int param_1,uint param_2)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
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
  ushort uVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_34;
  uint local_30;
  
  iVar15 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0xc);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar27 = (int)lVar30 - (int)lVar29;
  if (uVar27 == 0) {
    return;
  }
  iVar6 = *(int *)((int)this + 0x1c);
  iVar7 = *(int *)((int)this + 0x20);
  iVar8 = *(int *)((int)this + 0x24);
  local_34 = (uint)*(ushort *)((int)this + 0x28);
  sVar2 = *(short *)((int)this + 0x2c);
  local_30 = (uint)*(ushort *)((int)this + 0x2a);
  puVar20 = (ushort *)(*(int *)this + (int)lVar29 * 2);
  iVar21 = *(int *)(param_1 + 0x18);
  iVar23 = *(int *)(param_1 + 0x1c);
  iVar18 = *(int *)(param_1 + 0x20);
  iVar9 = ((*(int *)(param_2 + 0x18) - iVar21) / (int)uVar27) * 8;
  iVar10 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar27) * 8;
  iVar25 = ((*(int *)(param_2 + 0x20) - iVar18) / (int)uVar27) * 8;
  puVar1 = puVar20 + (uVar27 & 0xfffffff8);
  bVar16 = (byte)uVar5;
  iVar14 = iVar21 / (iVar18 >> 9) << 0x12;
  iVar28 = iVar23 / (iVar18 >> 9) << 0x12;
  while( true ) {
    if (puVar20 == puVar1) break;
    iVar21 = iVar21 + iVar9;
    iVar23 = iVar23 + iVar10;
    iVar18 = iVar18 + iVar25;
    iVar11 = (iVar21 / (iVar18 >> 9)) * 0x40000;
    iVar19 = iVar11 - iVar14 >> 3;
    iVar12 = (iVar23 / (iVar18 >> 9)) * 0x40000;
    iVar22 = iVar12 - iVar28 >> 3;
    uVar17 = *(ushort *)
              ((iVar14 >> 0x13 & iVar15 * 2 | (iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
    param_2 = (uint)*(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7);
    iVar13 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    param_2 = param_2 + local_30;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    *puVar20 = (ushort)((iVar13 << 5 | param_2) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar14 + iVar19 >> 0x13 & iVar15 * 2 |
               (iVar28 + iVar22 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
    param_2 = (uint)*(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7);
    iVar13 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    uVar24 = param_2 + local_30;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    iVar26 = iVar14 + iVar19 + iVar19;
    iVar28 = iVar28 + iVar22 + iVar22;
    puVar20[1] = (ushort)((iVar13 << 5 | uVar24) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar26 >> 0x13 & iVar15 * 2 | (iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
    param_2 = (uint)*(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7);
    iVar14 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar14) {
      iVar14 = 0x1f;
    }
    uVar24 = param_2 + local_30;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    iVar26 = iVar26 + iVar19;
    iVar28 = iVar28 + iVar22;
    puVar20[2] = (ushort)((iVar14 << 5 | uVar24) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar26 >> 0x13 & iVar15 * 2 | (iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
    param_2 = (uint)*(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7);
    iVar14 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar14) {
      iVar14 = 0x1f;
    }
    uVar24 = param_2 + local_30;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    iVar26 = iVar26 + iVar19;
    iVar28 = iVar28 + iVar22;
    puVar20[3] = (ushort)((iVar14 << 5 | uVar24) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar26 >> 0x13 & iVar15 * 2 | (iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
    param_2 = (uint)*(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7);
    iVar14 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar14) {
      iVar14 = 0x1f;
    }
    uVar24 = param_2 + local_30;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    iVar26 = iVar26 + iVar19;
    iVar28 = iVar28 + iVar22;
    puVar20[4] = (ushort)((iVar14 << 5 | uVar24) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar26 >> 0x13 & iVar15 * 2 | (iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
    param_2 = (uint)*(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7);
    iVar14 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar14) {
      iVar14 = 0x1f;
    }
    uVar24 = param_2 + local_30;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    iVar26 = iVar26 + iVar19;
    iVar28 = iVar28 + iVar22;
    puVar20[5] = (ushort)((iVar14 << 5 | uVar24) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar26 >> 0x13 & iVar15 * 2 | (iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
    param_2 = (uint)*(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7);
    iVar14 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar14) {
      iVar14 = 0x1f;
    }
    param_2 = param_2 + local_30;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    puVar20[6] = (ushort)((iVar14 << 5 | param_2) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar19 + iVar26 >> 0x13 & iVar15 * 2 |
               (iVar22 + iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
    iVar14 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar14) {
      iVar14 = 0x1f;
    }
    uVar24 = *(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7) + local_30;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    puVar20[7] = (ushort)((iVar14 << 5 | uVar24) << 6) | uVar17;
    puVar20 = puVar20 + 8;
    iVar14 = iVar11;
    iVar28 = iVar12;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar18 = (int)(iVar18 + (iVar25 >> 3) * uVar27) >> 9;
  iVar21 = (((int)((iVar9 >> 3) * uVar27 + iVar21) / iVar18) * 0x40000 - iVar14) / (int)uVar27;
  iVar23 = (((int)((iVar10 >> 3) * uVar27 + iVar23) / iVar18) * 0x40000 - iVar28) / (int)uVar27;
  switch(uVar27) {
  case 1:
    goto LAB_005f6bd1;
  case 2:
    goto LAB_005f6b29;
  case 3:
    goto LAB_005f6a81;
  case 4:
    goto LAB_005f69d9;
  case 5:
    goto LAB_005f6931;
  case 6:
    break;
  case 7:
    uVar17 = *(ushort *)
              ((iVar14 >> 0x13 & iVar15 * 2 | (iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
    iVar18 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar18) {
      iVar18 = 0x1f;
    }
    uVar27 = *(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7) + local_30;
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    iVar14 = iVar21 + iVar14;
    *puVar20 = (ushort)((iVar18 << 5 | uVar27) << 6) | uVar17;
    iVar28 = iVar28 + iVar23;
    puVar20 = puVar20 + 1;
    break;
  default:
    goto switchD_005f67d4_default;
  }
  uVar17 = *(ushort *)
            ((iVar14 >> 0x13 & iVar15 * 2 | (iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
  iVar18 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
  if (0x1f < (ushort)iVar18) {
    iVar18 = 0x1f;
  }
  uVar27 = *(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7) + local_30;
  if (0x1f < (ushort)uVar27) {
    uVar27 = 0x1f;
  }
  uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
  if (0x1f < uVar17) {
    uVar17 = 0x1f;
  }
  iVar14 = iVar14 + iVar21;
  *puVar20 = (ushort)((iVar18 << 5 | uVar27) << 6) | uVar17;
  iVar28 = iVar28 + iVar23;
  puVar20 = puVar20 + 1;
LAB_005f6931:
  uVar17 = *(ushort *)
            ((iVar14 >> 0x13 & iVar15 * 2 | (iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
  iVar18 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
  if (0x1f < (ushort)iVar18) {
    iVar18 = 0x1f;
  }
  uVar27 = *(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7) + local_30;
  if (0x1f < (ushort)uVar27) {
    uVar27 = 0x1f;
  }
  uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
  if (0x1f < uVar17) {
    uVar17 = 0x1f;
  }
  iVar14 = iVar14 + iVar21;
  *puVar20 = (ushort)((iVar18 << 5 | uVar27) << 6) | uVar17;
  iVar28 = iVar28 + iVar23;
  puVar20 = puVar20 + 1;
LAB_005f69d9:
  uVar17 = *(ushort *)
            ((iVar14 >> 0x13 & iVar15 * 2 | (iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
  iVar18 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
  if (0x1f < (ushort)iVar18) {
    iVar18 = 0x1f;
  }
  uVar27 = *(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7) + local_30;
  if (0x1f < (ushort)uVar27) {
    uVar27 = 0x1f;
  }
  uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
  if (0x1f < uVar17) {
    uVar17 = 0x1f;
  }
  iVar14 = iVar14 + iVar21;
  *puVar20 = (ushort)((iVar18 << 5 | uVar27) << 6) | uVar17;
  iVar28 = iVar28 + iVar23;
  puVar20 = puVar20 + 1;
LAB_005f6a81:
  uVar17 = *(ushort *)
            ((iVar14 >> 0x13 & iVar15 * 2 | (iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
  iVar18 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
  if (0x1f < (ushort)iVar18) {
    iVar18 = 0x1f;
  }
  uVar27 = *(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7) + local_30;
  if (0x1f < (ushort)uVar27) {
    uVar27 = 0x1f;
  }
  uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
  if (0x1f < uVar17) {
    uVar17 = 0x1f;
  }
  iVar14 = iVar14 + iVar21;
  *puVar20 = (ushort)((iVar18 << 5 | uVar27) << 6) | uVar17;
  iVar28 = iVar28 + iVar23;
  puVar20 = puVar20 + 1;
LAB_005f6b29:
  uVar17 = *(ushort *)
            ((iVar14 >> 0x13 & iVar15 * 2 | (iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
  iVar18 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
  if (0x1f < (ushort)iVar18) {
    iVar18 = 0x1f;
  }
  uVar27 = *(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7) + local_30;
  if (0x1f < (ushort)uVar27) {
    uVar27 = 0x1f;
  }
  uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
  if (0x1f < uVar17) {
    uVar17 = 0x1f;
  }
  iVar14 = iVar14 + iVar21;
  *puVar20 = (ushort)((iVar18 << 5 | uVar27) << 6) | uVar17;
  iVar28 = iVar28 + iVar23;
  puVar20 = puVar20 + 1;
LAB_005f6bd1:
  uVar17 = *(ushort *)
            ((iVar14 >> 0x13 & iVar15 * 2 | (iVar28 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3);
  iVar15 = *(byte *)((uint)(uVar17 >> 0xb) + iVar6) + local_34;
  if (0x1f < (ushort)iVar15) {
    iVar15 = 0x1f;
  }
  local_30 = *(byte *)(((uVar17 & 0x7c0) >> 6) + iVar7) + local_30;
  if (0x1f < (ushort)local_30) {
    local_30 = 0x1f;
  }
  uVar17 = (ushort)*(byte *)((uVar17 & 0x1f) + iVar8) + sVar2;
  if (0x1f < uVar17) {
    uVar17 = 0x1f;
  }
  *puVar20 = (ushort)((iVar15 << 5 | local_30) << 6) | uVar17;
switchD_005f67d4_default:
  return;
}


