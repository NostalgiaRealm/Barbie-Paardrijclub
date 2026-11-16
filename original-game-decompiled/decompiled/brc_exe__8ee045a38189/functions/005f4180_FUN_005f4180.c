
/* ==== FUN_005f4180 @ 005f4180 ==== 
 * signature: undefined __thiscall FUN_005f4180(void * this, int param_1, uint param_2)
 * body: 005f4180-005f4af1
 */

void __thiscall FUN_005f4180(void *this,int param_1,uint param_2)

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
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  ushort *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_34;
  uint local_30;
  
  iVar11 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0xc);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar24 = (int)lVar27 - (int)lVar26;
  if (uVar24 == 0) {
    return;
  }
  sVar2 = *(short *)((int)this + 0x20);
  local_34 = (uint)*(ushort *)((int)this + 0x1c);
  local_30 = (uint)*(ushort *)((int)this + 0x1e);
  puVar21 = (ushort *)(*(int *)this + (int)lVar26 * 2);
  iVar18 = *(int *)(param_1 + 0x18);
  iVar19 = *(int *)(param_1 + 0x1c);
  iVar13 = *(int *)(param_1 + 0x20);
  iVar6 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar24) * 8;
  iVar7 = ((*(int *)(param_2 + 0x1c) - iVar19) / (int)uVar24) * 8;
  iVar22 = ((*(int *)(param_2 + 0x20) - iVar13) / (int)uVar24) * 8;
  puVar1 = puVar21 + (uVar24 & 0xfffffff8);
  bVar12 = (byte)uVar5;
  iVar15 = iVar18 / (iVar13 >> 9) << 0x12;
  iVar25 = iVar19 / (iVar13 >> 9) << 0x12;
  while( true ) {
    if (puVar21 == puVar1) break;
    iVar18 = iVar18 + iVar6;
    iVar19 = iVar19 + iVar7;
    iVar13 = iVar13 + iVar22;
    iVar8 = (iVar18 / (iVar13 >> 9)) * 0x40000;
    iVar9 = (iVar19 / (iVar13 >> 9)) * 0x40000;
    iVar10 = iVar8 - iVar15 >> 3;
    iVar16 = iVar9 - iVar25 >> 3;
    uVar17 = *(ushort *)
              ((iVar15 >> 0x13 & iVar11 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    iVar14 = (uVar17 >> 0xb) + local_34;
    if (0x1f < (ushort)iVar14) {
      iVar14 = 0x1f;
    }
    uVar20 = ((uVar17 & 0x7c0) >> 6) + local_30;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    *puVar21 = (ushort)((iVar14 << 5 | uVar20) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar15 + iVar10 >> 0x13 & iVar11 * 2 |
               (iVar25 + iVar16 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    iVar14 = (uVar17 >> 0xb) + local_34;
    if (0x1f < (ushort)iVar14) {
      iVar14 = 0x1f;
    }
    uVar20 = ((uVar17 & 0x7c0) >> 6) + local_30;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    iVar23 = iVar15 + iVar10 + iVar10;
    iVar25 = iVar25 + iVar16 + iVar16;
    puVar21[1] = (ushort)((iVar14 << 5 | uVar20) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar23 >> 0x13 & iVar11 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    iVar15 = (uVar17 >> 0xb) + local_34;
    if (0x1f < (ushort)iVar15) {
      iVar15 = 0x1f;
    }
    uVar20 = ((uVar17 & 0x7c0) >> 6) + local_30;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    iVar23 = iVar23 + iVar10;
    iVar25 = iVar25 + iVar16;
    puVar21[2] = (ushort)((iVar15 << 5 | uVar20) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar23 >> 0x13 & iVar11 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    iVar15 = (uVar17 >> 0xb) + local_34;
    if (0x1f < (ushort)iVar15) {
      iVar15 = 0x1f;
    }
    uVar20 = ((uVar17 & 0x7c0) >> 6) + local_30;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    iVar23 = iVar23 + iVar10;
    iVar25 = iVar25 + iVar16;
    puVar21[3] = (ushort)((iVar15 << 5 | uVar20) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar23 >> 0x13 & iVar11 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    iVar15 = (uVar17 >> 0xb) + local_34;
    if (0x1f < (ushort)iVar15) {
      iVar15 = 0x1f;
    }
    uVar20 = ((uVar17 & 0x7c0) >> 6) + local_30;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    iVar23 = iVar23 + iVar10;
    iVar25 = iVar25 + iVar16;
    puVar21[4] = (ushort)((iVar15 << 5 | uVar20) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar23 >> 0x13 & iVar11 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    iVar15 = (uVar17 >> 0xb) + local_34;
    if (0x1f < (ushort)iVar15) {
      iVar15 = 0x1f;
    }
    uVar20 = ((uVar17 & 0x7c0) >> 6) + local_30;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    iVar23 = iVar23 + iVar10;
    iVar25 = iVar25 + iVar16;
    puVar21[5] = (ushort)((iVar15 << 5 | uVar20) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar23 >> 0x13 & iVar11 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    iVar15 = (uVar17 >> 0xb) + local_34;
    if (0x1f < (ushort)iVar15) {
      iVar15 = 0x1f;
    }
    param_2 = ((uVar17 & 0x7c0) >> 6) + local_30;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    puVar21[6] = (ushort)((iVar15 << 5 | param_2) << 6) | uVar17;
    uVar17 = *(ushort *)
              ((iVar10 + iVar23 >> 0x13 & iVar11 * 2 |
               (iVar16 + iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    iVar15 = (uVar17 >> 0xb) + local_34;
    if (0x1f < (ushort)iVar15) {
      iVar15 = 0x1f;
    }
    uVar20 = ((uVar17 & 0x7c0) >> 6) + local_30;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    puVar21[7] = (ushort)((iVar15 << 5 | uVar20) << 6) | uVar17;
    puVar21 = puVar21 + 8;
    iVar15 = iVar8;
    iVar25 = iVar9;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar13 = (int)(iVar13 + (iVar22 >> 3) * uVar24) >> 9;
  iVar18 = (((int)((iVar6 >> 3) * uVar24 + iVar18) / iVar13) * 0x40000 - iVar15) / (int)uVar24;
  iVar19 = (((int)((iVar7 >> 3) * uVar24 + iVar19) / iVar13) * 0x40000 - iVar25) / (int)uVar24;
  switch(uVar24) {
  case 1:
    goto LAB_005f4a75;
  case 2:
    goto LAB_005f49ef;
  case 3:
    goto LAB_005f4969;
  case 4:
    goto LAB_005f48e3;
  case 5:
    goto LAB_005f485d;
  case 6:
    break;
  case 7:
    uVar17 = *(ushort *)
              ((iVar15 >> 0x13 & iVar11 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    iVar13 = (uVar17 >> 0xb) + local_34;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    uVar24 = ((uVar17 & 0x7c0) >> 6) + local_30;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    iVar25 = iVar25 + iVar19;
    *puVar21 = (ushort)((iVar13 << 5 | uVar24) << 6) | uVar17;
    iVar15 = iVar18 + iVar15;
    puVar21 = puVar21 + 1;
    break;
  default:
    goto switchD_005f473a_default;
  }
  uVar17 = *(ushort *)
            ((iVar15 >> 0x13 & iVar11 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
  iVar13 = (uVar17 >> 0xb) + local_34;
  if (0x1f < (ushort)iVar13) {
    iVar13 = 0x1f;
  }
  uVar24 = ((uVar17 & 0x7c0) >> 6) + local_30;
  if (0x1f < (ushort)uVar24) {
    uVar24 = 0x1f;
  }
  uVar17 = (uVar17 & 0x1f) + sVar2;
  if (0x1f < uVar17) {
    uVar17 = 0x1f;
  }
  iVar15 = iVar15 + iVar18;
  *puVar21 = (ushort)((iVar13 << 5 | uVar24) << 6) | uVar17;
  iVar25 = iVar25 + iVar19;
  puVar21 = puVar21 + 1;
LAB_005f485d:
  uVar17 = *(ushort *)
            ((iVar15 >> 0x13 & iVar11 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
  iVar13 = (uVar17 >> 0xb) + local_34;
  if (0x1f < (ushort)iVar13) {
    iVar13 = 0x1f;
  }
  uVar24 = ((uVar17 & 0x7c0) >> 6) + local_30;
  if (0x1f < (ushort)uVar24) {
    uVar24 = 0x1f;
  }
  uVar17 = (uVar17 & 0x1f) + sVar2;
  if (0x1f < uVar17) {
    uVar17 = 0x1f;
  }
  iVar15 = iVar15 + iVar18;
  *puVar21 = (ushort)((iVar13 << 5 | uVar24) << 6) | uVar17;
  iVar25 = iVar25 + iVar19;
  puVar21 = puVar21 + 1;
LAB_005f48e3:
  uVar17 = *(ushort *)
            ((iVar15 >> 0x13 & iVar11 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
  iVar13 = (uVar17 >> 0xb) + local_34;
  if (0x1f < (ushort)iVar13) {
    iVar13 = 0x1f;
  }
  uVar24 = ((uVar17 & 0x7c0) >> 6) + local_30;
  if (0x1f < (ushort)uVar24) {
    uVar24 = 0x1f;
  }
  uVar17 = (uVar17 & 0x1f) + sVar2;
  if (0x1f < uVar17) {
    uVar17 = 0x1f;
  }
  iVar15 = iVar15 + iVar18;
  *puVar21 = (ushort)((iVar13 << 5 | uVar24) << 6) | uVar17;
  iVar25 = iVar25 + iVar19;
  puVar21 = puVar21 + 1;
LAB_005f4969:
  uVar17 = *(ushort *)
            ((iVar15 >> 0x13 & iVar11 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
  iVar13 = (uVar17 >> 0xb) + local_34;
  if (0x1f < (ushort)iVar13) {
    iVar13 = 0x1f;
  }
  uVar24 = ((uVar17 & 0x7c0) >> 6) + local_30;
  if (0x1f < (ushort)uVar24) {
    uVar24 = 0x1f;
  }
  uVar17 = (uVar17 & 0x1f) + sVar2;
  if (0x1f < uVar17) {
    uVar17 = 0x1f;
  }
  iVar15 = iVar15 + iVar18;
  *puVar21 = (ushort)((iVar13 << 5 | uVar24) << 6) | uVar17;
  iVar25 = iVar25 + iVar19;
  puVar21 = puVar21 + 1;
LAB_005f49ef:
  uVar17 = *(ushort *)
            ((iVar15 >> 0x13 & iVar11 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
  iVar13 = (uVar17 >> 0xb) + local_34;
  if (0x1f < (ushort)iVar13) {
    iVar13 = 0x1f;
  }
  uVar24 = ((uVar17 & 0x7c0) >> 6) + local_30;
  if (0x1f < (ushort)uVar24) {
    uVar24 = 0x1f;
  }
  uVar17 = (uVar17 & 0x1f) + sVar2;
  if (0x1f < uVar17) {
    uVar17 = 0x1f;
  }
  iVar15 = iVar15 + iVar18;
  *puVar21 = (ushort)((iVar13 << 5 | uVar24) << 6) | uVar17;
  iVar25 = iVar25 + iVar19;
  puVar21 = puVar21 + 1;
LAB_005f4a75:
  uVar17 = *(ushort *)
            ((iVar15 >> 0x13 & iVar11 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
  iVar11 = (uVar17 >> 0xb) + local_34;
  if (0x1f < (ushort)iVar11) {
    iVar11 = 0x1f;
  }
  local_30 = ((uVar17 & 0x7c0) >> 6) + local_30;
  if (0x1f < (ushort)local_30) {
    local_30 = 0x1f;
  }
  uVar17 = (uVar17 & 0x1f) + sVar2;
  if (0x1f < uVar17) {
    uVar17 = 0x1f;
  }
  *puVar21 = (ushort)((iVar11 << 5 | local_30) << 6) | uVar17;
switchD_005f473a_default:
  return;
}


