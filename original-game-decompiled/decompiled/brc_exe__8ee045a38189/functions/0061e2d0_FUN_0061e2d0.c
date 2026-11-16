
/* ==== FUN_0061e2d0 @ 0061e2d0 ==== 
 * signature: undefined __thiscall FUN_0061e2d0(void * this, int param_1, int param_2)
 * body: 0061e2d0-0061ecbc
 */

void __thiscall FUN_0061e2d0(void *this,int param_1,int param_2)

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
  uint uVar14;
  ushort uVar15;
  int iVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  ushort *local_44;
  uint local_2c;
  uint local_28;
  
  iVar11 = *(int *)((int)this + 0x14);
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar25 = __ftol();
  lVar26 = __ftol();
  uVar23 = (int)lVar26 - (int)lVar25;
  if (uVar23 == 0) {
    return;
  }
  uVar15 = *(ushort *)((int)this + 0xc);
  sVar2 = *(short *)((int)this + 0x24);
  local_2c = (uint)*(ushort *)((int)this + 0x20);
  local_28 = (uint)*(ushort *)((int)this + 0x22);
  local_44 = (ushort *)(*(int *)this + (int)lVar25 * 2);
  iVar19 = *(int *)(param_1 + 0x18);
  iVar18 = *(int *)(param_1 + 0x1c);
  iVar13 = *(int *)(param_1 + 0x20);
  iVar6 = ((*(int *)(param_2 + 0x18) - iVar19) / (int)uVar23) * 8;
  iVar7 = ((*(int *)(param_2 + 0x1c) - iVar18) / (int)uVar23) * 8;
  puVar1 = local_44 + (uVar23 & 0xfffffff8);
  iVar21 = ((*(int *)(param_2 + 0x20) - iVar13) / (int)uVar23) * 8;
  bVar12 = (byte)uVar5;
  iVar22 = iVar19 / (iVar13 >> 9) << 0x12;
  iVar24 = iVar18 / (iVar13 >> 9) << 0x12;
  while( true ) {
    if (local_44 == puVar1) break;
    iVar19 = iVar19 + iVar6;
    iVar18 = iVar18 + iVar7;
    iVar13 = iVar13 + iVar21;
    iVar8 = (iVar19 / (iVar13 >> 9)) * 0x40000;
    iVar16 = iVar8 - iVar22 >> 3;
    iVar9 = (iVar18 / (iVar13 >> 9)) * 0x40000;
    iVar20 = iVar9 - iVar24 >> 3;
    uVar17 = *(ushort *)
              ((iVar22 >> 0x13 & iVar11 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    if (uVar17 != uVar15) {
      iVar10 = (uVar17 >> 0xb) + local_2c;
      if (0x1f < (ushort)iVar10) {
        iVar10 = 0x1f;
      }
      uVar14 = ((uVar17 & 0x7c0) >> 6) + local_28;
      if (0x1f < (ushort)uVar14) {
        uVar14 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      *local_44 = (ushort)((iVar10 << 5 | uVar14) << 6) | uVar17;
    }
    uVar17 = *(ushort *)
              ((iVar22 + iVar16 >> 0x13 & iVar11 * 2 |
               (iVar24 + iVar20 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    if (uVar17 != uVar15) {
      iVar10 = (uVar17 >> 0xb) + local_2c;
      if (0x1f < (ushort)iVar10) {
        iVar10 = 0x1f;
      }
      uVar14 = ((uVar17 & 0x7c0) >> 6) + local_28;
      if (0x1f < (ushort)uVar14) {
        uVar14 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      local_44[1] = (ushort)((iVar10 << 5 | uVar14) << 6) | uVar17;
    }
    iVar22 = iVar22 + iVar16 + iVar16;
    iVar24 = iVar24 + iVar20 + iVar20;
    uVar17 = *(ushort *)
              ((iVar22 >> 0x13 & iVar11 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    if (uVar17 != uVar15) {
      iVar10 = (uVar17 >> 0xb) + local_2c;
      if (0x1f < (ushort)iVar10) {
        iVar10 = 0x1f;
      }
      uVar14 = ((uVar17 & 0x7c0) >> 6) + local_28;
      if (0x1f < (ushort)uVar14) {
        uVar14 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      local_44[2] = (ushort)((iVar10 << 5 | uVar14) << 6) | uVar17;
    }
    iVar22 = iVar22 + iVar16;
    iVar24 = iVar24 + iVar20;
    uVar17 = *(ushort *)
              ((iVar22 >> 0x13 & iVar11 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    if (uVar17 != uVar15) {
      iVar10 = (uVar17 >> 0xb) + local_2c;
      if (0x1f < (ushort)iVar10) {
        iVar10 = 0x1f;
      }
      uVar14 = ((uVar17 & 0x7c0) >> 6) + local_28;
      if (0x1f < (ushort)uVar14) {
        uVar14 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      local_44[3] = (ushort)((iVar10 << 5 | uVar14) << 6) | uVar17;
    }
    iVar22 = iVar22 + iVar16;
    iVar24 = iVar24 + iVar20;
    uVar17 = *(ushort *)
              ((iVar22 >> 0x13 & iVar11 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    if (uVar17 != uVar15) {
      iVar10 = (uVar17 >> 0xb) + local_2c;
      if (0x1f < (ushort)iVar10) {
        iVar10 = 0x1f;
      }
      uVar14 = ((uVar17 & 0x7c0) >> 6) + local_28;
      if (0x1f < (ushort)uVar14) {
        uVar14 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      local_44[4] = (ushort)((iVar10 << 5 | uVar14) << 6) | uVar17;
    }
    iVar22 = iVar22 + iVar16;
    iVar24 = iVar24 + iVar20;
    uVar17 = *(ushort *)
              ((iVar22 >> 0x13 & iVar11 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    if (uVar17 != uVar15) {
      iVar10 = (uVar17 >> 0xb) + local_2c;
      if (0x1f < (ushort)iVar10) {
        iVar10 = 0x1f;
      }
      uVar14 = ((uVar17 & 0x7c0) >> 6) + local_28;
      if (0x1f < (ushort)uVar14) {
        uVar14 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      local_44[5] = (ushort)((iVar10 << 5 | uVar14) << 6) | uVar17;
    }
    iVar22 = iVar22 + iVar16;
    iVar24 = iVar24 + iVar20;
    uVar17 = *(ushort *)
              ((iVar22 >> 0x13 & iVar11 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    if (uVar17 != uVar15) {
      iVar10 = (uVar17 >> 0xb) + local_2c;
      if (0x1f < (ushort)iVar10) {
        iVar10 = 0x1f;
      }
      uVar14 = ((uVar17 & 0x7c0) >> 6) + local_28;
      if (0x1f < (ushort)uVar14) {
        uVar14 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      local_44[6] = (ushort)((iVar10 << 5 | uVar14) << 6) | uVar17;
    }
    uVar17 = *(ushort *)
              ((iVar16 + iVar22 >> 0x13 & iVar11 * 2 |
               (iVar20 + iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    if (uVar17 != uVar15) {
      iVar22 = (uVar17 >> 0xb) + local_2c;
      if (0x1f < (ushort)iVar22) {
        iVar22 = 0x1f;
      }
      uVar14 = ((uVar17 & 0x7c0) >> 6) + local_28;
      if (0x1f < (ushort)uVar14) {
        uVar14 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      local_44[7] = (ushort)((iVar22 << 5 | uVar14) << 6) | uVar17;
    }
    local_44 = local_44 + 8;
    iVar22 = iVar8;
    iVar24 = iVar9;
  }
  uVar23 = uVar23 & 7;
  if (uVar23 == 0) {
    return;
  }
  iVar13 = (int)(iVar13 + (iVar21 >> 3) * uVar23) >> 9;
  iVar19 = (((int)((iVar6 >> 3) * uVar23 + iVar19) / iVar13) * 0x40000 - iVar22) / (int)uVar23;
  iVar18 = (((int)((iVar7 >> 3) * uVar23 + iVar18) / iVar13) * 0x40000 - iVar24) / (int)uVar23;
  switch(uVar23) {
  case 1:
    goto switchD_0061e8b9_caseD_1;
  case 2:
    goto LAB_0061eba7;
  case 3:
    goto LAB_0061eb16;
  case 4:
    goto LAB_0061ea85;
  case 5:
    goto LAB_0061e9f4;
  case 6:
    break;
  case 7:
    uVar17 = *(ushort *)
              ((iVar22 >> 0x13 & iVar11 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    if (uVar17 != uVar15) {
      iVar13 = (uVar17 >> 0xb) + local_2c;
      if (0x1f < (ushort)iVar13) {
        iVar13 = 0x1f;
      }
      uVar23 = ((uVar17 & 0x7c0) >> 6) + local_28;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      *local_44 = (ushort)((iVar13 << 5 | uVar23) << 6) | uVar17;
    }
    iVar24 = iVar24 + iVar18;
    local_44 = local_44 + 1;
    iVar22 = iVar19 + iVar22;
    break;
  default:
    return;
  }
  uVar17 = *(ushort *)
            ((iVar22 >> 0x13 & iVar11 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
  if (uVar17 != uVar15) {
    iVar13 = (uVar17 >> 0xb) + local_2c;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    uVar23 = ((uVar17 & 0x7c0) >> 6) + local_28;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    *local_44 = (ushort)((iVar13 << 5 | uVar23) << 6) | uVar17;
  }
  iVar22 = iVar22 + iVar19;
  iVar24 = iVar24 + iVar18;
  local_44 = local_44 + 1;
LAB_0061e9f4:
  uVar17 = *(ushort *)
            ((iVar22 >> 0x13 & iVar11 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
  if (uVar17 != uVar15) {
    iVar13 = (uVar17 >> 0xb) + local_2c;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    uVar23 = ((uVar17 & 0x7c0) >> 6) + local_28;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    *local_44 = (ushort)((iVar13 << 5 | uVar23) << 6) | uVar17;
  }
  iVar22 = iVar22 + iVar19;
  iVar24 = iVar24 + iVar18;
  local_44 = local_44 + 1;
LAB_0061ea85:
  uVar17 = *(ushort *)
            ((iVar22 >> 0x13 & iVar11 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
  if (uVar17 != uVar15) {
    iVar13 = (uVar17 >> 0xb) + local_2c;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    uVar23 = ((uVar17 & 0x7c0) >> 6) + local_28;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    *local_44 = (ushort)((iVar13 << 5 | uVar23) << 6) | uVar17;
  }
  iVar22 = iVar22 + iVar19;
  iVar24 = iVar24 + iVar18;
  local_44 = local_44 + 1;
LAB_0061eb16:
  uVar17 = *(ushort *)
            ((iVar22 >> 0x13 & iVar11 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
  if (uVar17 != uVar15) {
    iVar13 = (uVar17 >> 0xb) + local_2c;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    uVar23 = ((uVar17 & 0x7c0) >> 6) + local_28;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    *local_44 = (ushort)((iVar13 << 5 | uVar23) << 6) | uVar17;
  }
  iVar22 = iVar22 + iVar19;
  iVar24 = iVar24 + iVar18;
  local_44 = local_44 + 1;
LAB_0061eba7:
  uVar17 = *(ushort *)
            ((iVar22 >> 0x13 & iVar11 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
  if (uVar17 != uVar15) {
    iVar13 = (uVar17 >> 0xb) + local_2c;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    uVar23 = ((uVar17 & 0x7c0) >> 6) + local_28;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    uVar17 = (uVar17 & 0x1f) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    *local_44 = (ushort)((iVar13 << 5 | uVar23) << 6) | uVar17;
  }
  iVar22 = iVar22 + iVar19;
  iVar24 = iVar24 + iVar18;
  local_44 = local_44 + 1;
switchD_0061e8b9_caseD_1:
  uVar17 = *(ushort *)
            ((iVar22 >> 0x13 & iVar11 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
  if (uVar17 == uVar15) {
    return;
  }
  iVar11 = (uVar17 >> 0xb) + local_2c;
  if (0x1f < (ushort)iVar11) {
    iVar11 = 0x1f;
  }
  local_28 = ((uVar17 & 0x7c0) >> 6) + local_28;
  if (0x1f < (ushort)local_28) {
    local_28 = 0x1f;
  }
  uVar15 = (uVar17 & 0x1f) + sVar2;
  if (0x1f < uVar15) {
    uVar15 = 0x1f;
  }
  *local_44 = (ushort)((iVar11 << 5 | local_28) << 6) | uVar15;
  return;
}


