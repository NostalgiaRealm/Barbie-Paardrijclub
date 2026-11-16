
/* ==== FUN_0062ac50 @ 0062ac50 ==== 
 * signature: undefined __thiscall FUN_0062ac50(void * this, int param_1, uint param_2)
 * body: 0062ac50-0062b95a
 */

void __thiscall FUN_0062ac50(void *this,int param_1,uint param_2)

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
  byte bVar14;
  ushort uVar15;
  uint uVar16;
  int iVar17;
  ushort uVar18;
  ushort *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_40;
  uint local_20;
  uint local_c;
  uint local_8;
  
  uVar24 = param_2;
  iVar13 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0x14);
  uVar4 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar16 = (int)lVar27 - (int)lVar26;
  if (uVar16 == 0) {
    return;
  }
  uVar15 = *(ushort *)((int)this + 0xc);
  local_40 = (uint)*(ushort *)((int)this + 0x22);
  param_2 = (uint)*(ushort *)((int)this + 0x20);
  sVar2 = *(short *)((int)this + 0x24);
  puVar19 = (ushort *)(*(int *)this + (int)lVar26 * 2);
  iVar8 = *(int *)(param_1 + 0x18);
  iVar20 = *(int *)(param_1 + 0x1c);
  iVar17 = *(int *)(param_1 + 0x20);
  iVar6 = ((*(int *)(uVar24 + 0x18) - iVar8) / (int)uVar16) * 8;
  iVar7 = ((*(int *)(uVar24 + 0x1c) - iVar20) / (int)uVar16) * 8;
  iVar22 = ((*(int *)(uVar24 + 0x20) - iVar17) / (int)uVar16) * 8;
  puVar1 = puVar19 + (uVar16 & 0xfffffff8);
  bVar14 = (byte)uVar5;
  iVar23 = iVar8 / (iVar17 >> 9) << 0x12;
  iVar25 = iVar20 / (iVar17 >> 9) << 0x12;
  while( true ) {
    if (puVar19 == puVar1) break;
    iVar8 = iVar8 + iVar6;
    iVar17 = iVar17 + iVar22;
    iVar20 = iVar20 + iVar7;
    iVar9 = (iVar8 / (iVar17 >> 9)) * 0x40000;
    iVar21 = iVar9 - iVar23 >> 3;
    iVar10 = (iVar20 / (iVar17 >> 9)) * 0x40000;
    iVar11 = iVar10 - iVar25 >> 3;
    uVar18 = *(ushort *)
              ((iVar3 * 2 & iVar23 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
    if (uVar18 != uVar15) {
      local_8 = (uint)*puVar19;
      iVar12 = (uVar18 >> 0xb) + param_2;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      local_20 = ((uVar18 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      uVar18 = (uVar18 & 0x1f) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      *puVar19 = (ushort)((int)(((((iVar12 << 5 | local_20) & 0x3ff) << 6 | (uint)uVar18) &
                                0xfffff7de) + (local_8 & 0xf7de)) >> 1);
    }
    uVar18 = *(ushort *)
              ((iVar3 * 2 & iVar23 + iVar21 >> 0x13 |
               (iVar25 + iVar11 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
    if (uVar18 != uVar15) {
      local_c = (uint)puVar19[1];
      iVar12 = (uVar18 >> 0xb) + param_2;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      local_20 = ((uVar18 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      uVar18 = (uVar18 & 0x1f) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      puVar19[1] = (ushort)((int)(((((iVar12 << 5 | local_20) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (local_c & 0xf7de)) >> 1);
    }
    iVar23 = iVar23 + iVar21 + iVar21;
    iVar25 = iVar25 + iVar11 + iVar11;
    uVar18 = *(ushort *)
              ((iVar3 * 2 & iVar23 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
    if (uVar18 != uVar15) {
      local_c = (uint)puVar19[2];
      iVar12 = (uVar18 >> 0xb) + param_2;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      local_20 = ((uVar18 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      uVar18 = (uVar18 & 0x1f) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      puVar19[2] = (ushort)((int)(((((iVar12 << 5 | local_20) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (local_c & 0xf7de)) >> 1);
    }
    iVar23 = iVar23 + iVar21;
    iVar25 = iVar25 + iVar11;
    uVar18 = *(ushort *)
              ((iVar3 * 2 & iVar23 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
    if (uVar18 != uVar15) {
      local_c = (uint)puVar19[3];
      iVar12 = (uVar18 >> 0xb) + param_2;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      local_20 = ((uVar18 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      uVar18 = (uVar18 & 0x1f) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      puVar19[3] = (ushort)((int)(((((iVar12 << 5 | local_20) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (local_c & 0xf7de)) >> 1);
    }
    iVar23 = iVar23 + iVar21;
    iVar25 = iVar25 + iVar11;
    uVar18 = *(ushort *)
              ((iVar3 * 2 & iVar23 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
    if (uVar18 != uVar15) {
      local_c = (uint)puVar19[4];
      iVar12 = (uVar18 >> 0xb) + param_2;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      local_20 = ((uVar18 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      uVar18 = (uVar18 & 0x1f) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      puVar19[4] = (ushort)((int)(((((iVar12 << 5 | local_20) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (local_c & 0xf7de)) >> 1);
    }
    iVar23 = iVar23 + iVar21;
    iVar25 = iVar25 + iVar11;
    uVar18 = *(ushort *)
              ((iVar3 * 2 & iVar23 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
    if (uVar18 != uVar15) {
      local_c = (uint)puVar19[5];
      iVar12 = (uVar18 >> 0xb) + param_2;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      local_20 = ((uVar18 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      uVar18 = (uVar18 & 0x1f) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      puVar19[5] = (ushort)((int)(((((iVar12 << 5 | local_20) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (local_c & 0xf7de)) >> 1);
    }
    iVar23 = iVar23 + iVar21;
    iVar25 = iVar25 + iVar11;
    uVar18 = *(ushort *)
              ((iVar3 * 2 & iVar23 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
    if (uVar18 != uVar15) {
      local_c = (uint)puVar19[6];
      iVar12 = (uVar18 >> 0xb) + param_2;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      local_20 = ((uVar18 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      uVar18 = (uVar18 & 0x1f) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      puVar19[6] = (ushort)((int)(((((iVar12 << 5 | local_20) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (local_c & 0xf7de)) >> 1);
    }
    uVar18 = *(ushort *)
              ((iVar21 + iVar23 >> 0x13 & iVar3 * 2 |
               (iVar11 + iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
    if (uVar18 != uVar15) {
      iVar23 = (uVar18 >> 0xb) + param_2;
      if (0x1f < (ushort)iVar23) {
        iVar23 = 0x1f;
      }
      uVar24 = ((uVar18 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      uVar18 = (uVar18 & 0x1f) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      puVar19[7] = (ushort)((int)(((((iVar23 << 5 | uVar24) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (puVar19[7] & 0xfffff7de)) >> 1);
    }
    puVar19 = puVar19 + 8;
    iVar23 = iVar9;
    iVar25 = iVar10;
  }
  uVar16 = uVar16 & 7;
  if (uVar16 == 0) {
    return;
  }
  iVar17 = (int)(iVar17 + (iVar22 >> 3) * uVar16) >> 9;
  iVar8 = (((int)((iVar6 >> 3) * uVar16 + iVar8) / iVar17) * 0x40000 - iVar23) / (int)uVar16;
  iVar20 = (((int)((iVar7 >> 3) * uVar16 + iVar20) / iVar17) * 0x40000 - iVar25) / (int)uVar16;
  switch(uVar16) {
  case 1:
    goto LAB_0062b8b5;
  case 2:
    goto LAB_0062b7fc;
  case 3:
    goto LAB_0062b743;
  case 4:
    goto LAB_0062b68a;
  case 5:
    goto LAB_0062b5d1;
  case 6:
    break;
  case 7:
    uVar18 = *(ushort *)
              ((iVar3 * 2 & iVar23 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
    if (uVar18 != uVar15) {
      iVar17 = (uVar18 >> 0xb) + param_2;
      if (0x1f < (ushort)iVar17) {
        iVar17 = 0x1f;
      }
      uVar24 = ((uVar18 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      uVar18 = (uVar18 & 0x1f) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      *puVar19 = (ushort)((int)(((((iVar17 << 5 | uVar24) & 0x3ff) << 6 | (uint)uVar18) & 0xfffff7de
                                ) + (*puVar19 & 0xfffff7de)) >> 1);
    }
    iVar23 = iVar8 + iVar23;
    iVar25 = iVar25 + iVar20;
    puVar19 = puVar19 + 1;
    break;
  default:
    goto switchD_0062b45b_default;
  }
  uVar18 = *(ushort *)
            ((iVar3 * 2 & iVar23 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
  if (uVar18 != uVar15) {
    iVar17 = (uVar18 >> 0xb) + param_2;
    if (0x1f < (ushort)iVar17) {
      iVar17 = 0x1f;
    }
    uVar24 = ((uVar18 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar18 = (uVar18 & 0x1f) + sVar2;
    if (0x1f < uVar18) {
      uVar18 = 0x1f;
    }
    *puVar19 = (ushort)((int)(((((iVar17 << 5 | uVar24) & 0x3ff) << 6 | (uint)uVar18) & 0xfffff7de)
                             + (*puVar19 & 0xfffff7de)) >> 1);
  }
  iVar23 = iVar23 + iVar8;
  iVar25 = iVar25 + iVar20;
  puVar19 = puVar19 + 1;
LAB_0062b5d1:
  uVar18 = *(ushort *)
            ((iVar3 * 2 & iVar23 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
  if (uVar18 != uVar15) {
    iVar17 = (uVar18 >> 0xb) + param_2;
    if (0x1f < (ushort)iVar17) {
      iVar17 = 0x1f;
    }
    uVar24 = ((uVar18 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar18 = (uVar18 & 0x1f) + sVar2;
    if (0x1f < uVar18) {
      uVar18 = 0x1f;
    }
    *puVar19 = (ushort)((int)(((((iVar17 << 5 | uVar24) & 0x3ff) << 6 | (uint)uVar18) & 0xfffff7de)
                             + (*puVar19 & 0xfffff7de)) >> 1);
  }
  iVar23 = iVar23 + iVar8;
  iVar25 = iVar25 + iVar20;
  puVar19 = puVar19 + 1;
LAB_0062b68a:
  uVar18 = *(ushort *)
            ((iVar3 * 2 & iVar23 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
  if (uVar18 != uVar15) {
    iVar17 = (uVar18 >> 0xb) + param_2;
    if (0x1f < (ushort)iVar17) {
      iVar17 = 0x1f;
    }
    uVar24 = ((uVar18 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar18 = (uVar18 & 0x1f) + sVar2;
    if (0x1f < uVar18) {
      uVar18 = 0x1f;
    }
    *puVar19 = (ushort)((int)(((((iVar17 << 5 | uVar24) & 0x3ff) << 6 | (uint)uVar18) & 0xfffff7de)
                             + (*puVar19 & 0xfffff7de)) >> 1);
  }
  iVar23 = iVar23 + iVar8;
  iVar25 = iVar25 + iVar20;
  puVar19 = puVar19 + 1;
LAB_0062b743:
  uVar18 = *(ushort *)
            ((iVar3 * 2 & iVar23 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
  if (uVar18 != uVar15) {
    iVar17 = (uVar18 >> 0xb) + param_2;
    if (0x1f < (ushort)iVar17) {
      iVar17 = 0x1f;
    }
    uVar24 = ((uVar18 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar18 = (uVar18 & 0x1f) + sVar2;
    if (0x1f < uVar18) {
      uVar18 = 0x1f;
    }
    *puVar19 = (ushort)((int)(((((iVar17 << 5 | uVar24) & 0x3ff) << 6 | (uint)uVar18) & 0xfffff7de)
                             + (*puVar19 & 0xfffff7de)) >> 1);
  }
  iVar23 = iVar23 + iVar8;
  iVar25 = iVar25 + iVar20;
  puVar19 = puVar19 + 1;
LAB_0062b7fc:
  uVar18 = *(ushort *)
            ((iVar3 * 2 & iVar23 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
  if (uVar18 != uVar15) {
    iVar17 = (uVar18 >> 0xb) + param_2;
    if (0x1f < (ushort)iVar17) {
      iVar17 = 0x1f;
    }
    uVar24 = ((uVar18 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar18 = (uVar18 & 0x1f) + sVar2;
    if (0x1f < uVar18) {
      uVar18 = 0x1f;
    }
    *puVar19 = (ushort)((int)(((((iVar17 << 5 | uVar24) & 0x3ff) << 6 | (uint)uVar18) & 0xfffff7de)
                             + (*puVar19 & 0xfffff7de)) >> 1);
  }
  iVar23 = iVar23 + iVar8;
  iVar25 = iVar25 + iVar20;
  puVar19 = puVar19 + 1;
LAB_0062b8b5:
  uVar18 = *(ushort *)
            ((iVar3 * 2 & iVar23 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
  if (uVar18 != uVar15) {
    iVar13 = (uVar18 >> 0xb) + param_2;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    local_40 = ((uVar18 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)local_40) {
      local_40 = 0x1f;
    }
    uVar15 = (uVar18 & 0x1f) + sVar2;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    *puVar19 = (ushort)((int)(((((iVar13 << 5 | local_40) & 0x3ff) << 6 | (uint)uVar15) & 0xfffff7de
                              ) + (*puVar19 & 0xfffff7de)) >> 1);
  }
switchD_0062b45b_default:
  return;
}


