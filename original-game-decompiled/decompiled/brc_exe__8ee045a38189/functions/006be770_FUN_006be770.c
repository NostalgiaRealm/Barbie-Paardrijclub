
/* ==== FUN_006be770 @ 006be770 ==== 
 * signature: undefined __thiscall FUN_006be770(void * this, int param_1, uint param_2)
 * body: 006be770-006bf64a
 */

void __thiscall FUN_006be770(void *this,int param_1,uint param_2)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  ushort uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  ushort *puVar26;
  int iVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_20;
  uint local_4;
  
  uVar20 = param_2;
  iVar24 = param_1;
  iVar3 = *(int *)((int)this + 0xc);
  iVar4 = *(int *)((int)this + 0x10);
  uVar17 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar9 = (int)lVar30 - (int)lVar29;
  if (uVar9 == 0) {
    return;
  }
  sVar2 = *(short *)((int)this + 0x20);
  iVar6 = *(int *)((int)this + 0x2c);
  param_1 = (int)*(ushort *)((int)this + 0x1c);
  iVar7 = *(int *)((int)this + 0x24);
  param_2 = (uint)*(ushort *)((int)this + 0x1e);
  iVar8 = *(int *)((int)this + 0x28);
  puVar1 = (ushort *)(*(int *)this + (int)lVar29 * 2);
  iVar23 = *(int *)(iVar24 + 0x1c);
  iVar12 = *(int *)(iVar24 + 0x18);
  iVar19 = *(int *)(iVar24 + 0x20);
  iVar10 = ((*(int *)(uVar20 + 0x18) - iVar12) / (int)uVar9) * 8;
  iVar11 = ((*(int *)(uVar20 + 0x1c) - iVar23) / (int)uVar9) * 8;
  iVar27 = ((*(int *)(uVar20 + 0x20) - iVar19) / (int)uVar9) * 8;
  bVar18 = (byte)uVar5;
  puVar26 = puVar1;
  iVar24 = iVar12 / (iVar19 >> 9) << 0x12;
  iVar25 = iVar23 / (iVar19 >> 9) << 0x12;
  while( true ) {
    if (puVar26 == puVar1 + (uVar9 & 0xfffffff8)) break;
    iVar12 = iVar12 + iVar10;
    iVar23 = iVar23 + iVar11;
    iVar19 = iVar19 + iVar27;
    iVar13 = (iVar12 / (iVar19 >> 9)) * 0x40000;
    iVar14 = (iVar23 / (iVar19 >> 9)) * 0x40000;
    iVar15 = iVar13 - iVar24 >> 3;
    iVar16 = iVar14 - iVar25 >> 3;
    uVar22 = *(ushort *)
              ((iVar24 >> 0x13 & iVar4 * 2 | (iVar25 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
    local_4 = (uint)*puVar26;
    local_20 = (uint)(uVar22 >> 10) + param_1;
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    uVar20 = ((uVar22 & 0x3e0) >> 5) + param_2;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *puVar26 = (ushort)((int)(((((*(byte *)((local_20 & 0xffff) + iVar7) & 0x3f) << 5 |
                                (uint)*(byte *)((uVar20 & 0xffff) + iVar8)) << 5 |
                               (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                             (local_4 & 0xfbde)) >> 1);
    local_4 = (uint)puVar26[1];
    uVar22 = *(ushort *)
              ((iVar24 + iVar15 >> 0x13 & iVar4 * 2 |
               (iVar25 + iVar16 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
    uVar20 = (uint)(uVar22 >> 10) + param_1;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar21 = ((uVar22 & 0x3e0) >> 5) + param_2;
    if (0x1f < (ushort)uVar21) {
      uVar21 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    puVar26[1] = (ushort)((int)(((((*(byte *)((uVar20 & 0xffff) + iVar7) & 0x3f) << 5 |
                                  (uint)*(byte *)((uVar21 & 0xffff) + iVar8)) << 5 |
                                 (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                               (local_4 & 0xfbde)) >> 1);
    iVar28 = iVar24 + iVar15 + iVar15;
    iVar24 = iVar25 + iVar16 + iVar16;
    local_4 = (uint)puVar26[2];
    uVar22 = *(ushort *)
              ((iVar28 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
    uVar20 = (uint)(uVar22 >> 10) + param_1;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar21 = ((uVar22 & 0x3e0) >> 5) + param_2;
    if (0x1f < (ushort)uVar21) {
      uVar21 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    puVar26[2] = (ushort)((int)(((((*(byte *)((uVar20 & 0xffff) + iVar7) & 0x3f) << 5 |
                                  (uint)*(byte *)((uVar21 & 0xffff) + iVar8)) << 5 |
                                 (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                               (local_4 & 0xfbde)) >> 1);
    iVar28 = iVar28 + iVar15;
    iVar24 = iVar24 + iVar16;
    local_4 = (uint)puVar26[3];
    uVar22 = *(ushort *)
              ((iVar28 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
    uVar20 = (uint)(uVar22 >> 10) + param_1;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar21 = ((uVar22 & 0x3e0) >> 5) + param_2;
    if (0x1f < (ushort)uVar21) {
      uVar21 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    puVar26[3] = (ushort)((int)(((((*(byte *)((uVar20 & 0xffff) + iVar7) & 0x3f) << 5 |
                                  (uint)*(byte *)((uVar21 & 0xffff) + iVar8)) << 5 |
                                 (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                               (local_4 & 0xfbde)) >> 1);
    iVar28 = iVar28 + iVar15;
    iVar24 = iVar24 + iVar16;
    local_4 = (uint)puVar26[4];
    uVar22 = *(ushort *)
              ((iVar28 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
    uVar20 = (uint)(uVar22 >> 10) + param_1;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar21 = ((uVar22 & 0x3e0) >> 5) + param_2;
    if (0x1f < (ushort)uVar21) {
      uVar21 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    puVar26[4] = (ushort)((int)(((((*(byte *)((uVar20 & 0xffff) + iVar7) & 0x3f) << 5 |
                                  (uint)*(byte *)((uVar21 & 0xffff) + iVar8)) << 5 |
                                 (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                               (local_4 & 0xfbde)) >> 1);
    iVar28 = iVar28 + iVar15;
    iVar24 = iVar24 + iVar16;
    local_4 = (uint)puVar26[5];
    uVar22 = *(ushort *)
              ((iVar28 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
    uVar20 = (uint)(uVar22 >> 10) + param_1;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar21 = ((uVar22 & 0x3e0) >> 5) + param_2;
    if (0x1f < (ushort)uVar21) {
      uVar21 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    puVar26[5] = (ushort)((int)(((((*(byte *)((uVar20 & 0xffff) + iVar7) & 0x3f) << 5 |
                                  (uint)*(byte *)((uVar21 & 0xffff) + iVar8)) << 5 |
                                 (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                               (local_4 & 0xfbde)) >> 1);
    iVar28 = iVar28 + iVar15;
    iVar24 = iVar24 + iVar16;
    local_4 = (uint)puVar26[6];
    uVar22 = *(ushort *)
              ((iVar28 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
    uVar20 = (uint)(uVar22 >> 10) + param_1;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar21 = ((uVar22 & 0x3e0) >> 5) + param_2;
    if (0x1f < (ushort)uVar21) {
      uVar21 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    puVar26[6] = (ushort)((int)(((((*(byte *)((uVar20 & 0xffff) + iVar7) & 0x3f) << 5 |
                                  (uint)*(byte *)((uVar21 & 0xffff) + iVar8)) << 5 |
                                 (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                               (local_4 & 0xfbde)) >> 1);
    uVar22 = *(ushort *)
              ((iVar15 + iVar28 >> 0x13 & iVar4 * 2 |
               (iVar16 + iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
    uVar20 = (uint)(uVar22 >> 10) + param_1;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar21 = ((uVar22 & 0x3e0) >> 5) + param_2;
    if (0x1f < (ushort)uVar21) {
      uVar21 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    puVar26[7] = (ushort)((int)(((((*(byte *)((uVar20 & 0xffff) + iVar7) & 0x3f) << 5 |
                                  (uint)*(byte *)((uVar21 & 0xffff) + iVar8)) << 5 |
                                 (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                               (puVar26[7] & 0xfffffbde)) >> 1);
    puVar26 = puVar26 + 8;
    iVar24 = iVar13;
    iVar25 = iVar14;
  }
  uVar9 = uVar9 & 7;
  if (uVar9 == 0) {
    return;
  }
  iVar19 = (int)(iVar19 + (iVar27 >> 3) * uVar9) >> 9;
  iVar12 = (((int)((iVar10 >> 3) * uVar9 + iVar12) / iVar19) * 0x40000 - iVar24) / (int)uVar9;
  iVar23 = (((int)((iVar11 >> 3) * uVar9 + iVar23) / iVar19) * 0x40000 - iVar25) / (int)uVar9;
  switch(uVar9) {
  case 1:
    goto LAB_006bf58a;
  case 2:
    goto LAB_006bf4a8;
  case 3:
    goto LAB_006bf3c6;
  case 4:
    goto LAB_006bf2e4;
  case 5:
    goto LAB_006bf202;
  case 6:
    break;
  case 7:
    uVar22 = *(ushort *)
              ((iVar24 >> 0x13 & iVar4 * 2 | (iVar25 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
    uVar20 = (uint)(uVar22 >> 10) + param_1;
    if (0x1f < (ushort)uVar20) {
      uVar20 = 0x1f;
    }
    uVar9 = ((uVar22 & 0x3e0) >> 5) + param_2;
    if (0x1f < (ushort)uVar9) {
      uVar9 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    iVar25 = iVar25 + iVar23;
    *puVar26 = (ushort)((int)(((((*(byte *)((uVar20 & 0xffff) + iVar7) & 0x3f) << 5 |
                                (uint)*(byte *)((uVar9 & 0xffff) + iVar8)) << 5 |
                               (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                             (*puVar26 & 0xfffffbde)) >> 1);
    puVar26 = puVar26 + 1;
    iVar24 = iVar12 + iVar24;
    break;
  default:
    goto switchD_006bf037_default;
  }
  local_4 = (uint)*puVar26;
  uVar22 = *(ushort *)
            ((iVar24 >> 0x13 & iVar4 * 2 | (iVar25 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
  uVar20 = (uint)(uVar22 >> 10) + param_1;
  if (0x1f < (ushort)uVar20) {
    uVar20 = 0x1f;
  }
  uVar9 = ((uVar22 & 0x3e0) >> 5) + param_2;
  if (0x1f < (ushort)uVar9) {
    uVar9 = 0x1f;
  }
  uVar22 = (uVar22 & 0x1f) + sVar2;
  if (0x1f < uVar22) {
    uVar22 = 0x1f;
  }
  *puVar26 = (ushort)((int)(((((*(byte *)((uVar20 & 0xffff) + iVar7) & 0x3f) << 5 |
                              (uint)*(byte *)((uVar9 & 0xffff) + iVar8)) << 5 |
                             (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                           (local_4 & 0xfbde)) >> 1);
  iVar24 = iVar24 + iVar12;
  iVar25 = iVar25 + iVar23;
  puVar26 = puVar26 + 1;
LAB_006bf202:
  local_4 = (uint)*puVar26;
  uVar22 = *(ushort *)
            ((iVar24 >> 0x13 & iVar4 * 2 | (iVar25 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
  uVar20 = (uint)(uVar22 >> 10) + param_1;
  if (0x1f < (ushort)uVar20) {
    uVar20 = 0x1f;
  }
  uVar9 = ((uVar22 & 0x3e0) >> 5) + param_2;
  if (0x1f < (ushort)uVar9) {
    uVar9 = 0x1f;
  }
  uVar22 = (uVar22 & 0x1f) + sVar2;
  if (0x1f < uVar22) {
    uVar22 = 0x1f;
  }
  *puVar26 = (ushort)((int)(((((*(byte *)((uVar20 & 0xffff) + iVar7) & 0x3f) << 5 |
                              (uint)*(byte *)((uVar9 & 0xffff) + iVar8)) << 5 |
                             (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                           (local_4 & 0xfbde)) >> 1);
  iVar24 = iVar24 + iVar12;
  iVar25 = iVar25 + iVar23;
  puVar26 = puVar26 + 1;
LAB_006bf2e4:
  local_4 = (uint)*puVar26;
  uVar22 = *(ushort *)
            ((iVar24 >> 0x13 & iVar4 * 2 | (iVar25 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
  uVar20 = (uint)(uVar22 >> 10) + param_1;
  if (0x1f < (ushort)uVar20) {
    uVar20 = 0x1f;
  }
  uVar9 = ((uVar22 & 0x3e0) >> 5) + param_2;
  if (0x1f < (ushort)uVar9) {
    uVar9 = 0x1f;
  }
  uVar22 = (uVar22 & 0x1f) + sVar2;
  if (0x1f < uVar22) {
    uVar22 = 0x1f;
  }
  *puVar26 = (ushort)((int)(((((*(byte *)((uVar20 & 0xffff) + iVar7) & 0x3f) << 5 |
                              (uint)*(byte *)((uVar9 & 0xffff) + iVar8)) << 5 |
                             (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                           (local_4 & 0xfbde)) >> 1);
  iVar24 = iVar24 + iVar12;
  iVar25 = iVar25 + iVar23;
  puVar26 = puVar26 + 1;
LAB_006bf3c6:
  local_4 = (uint)*puVar26;
  uVar22 = *(ushort *)
            ((iVar24 >> 0x13 & iVar4 * 2 | (iVar25 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
  uVar20 = (uint)(uVar22 >> 10) + param_1;
  if (0x1f < (ushort)uVar20) {
    uVar20 = 0x1f;
  }
  uVar9 = ((uVar22 & 0x3e0) >> 5) + param_2;
  if (0x1f < (ushort)uVar9) {
    uVar9 = 0x1f;
  }
  uVar22 = (uVar22 & 0x1f) + sVar2;
  if (0x1f < uVar22) {
    uVar22 = 0x1f;
  }
  *puVar26 = (ushort)((int)(((((*(byte *)((uVar20 & 0xffff) + iVar7) & 0x3f) << 5 |
                              (uint)*(byte *)((uVar9 & 0xffff) + iVar8)) << 5 |
                             (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                           (local_4 & 0xfbde)) >> 1);
  iVar24 = iVar24 + iVar12;
  iVar25 = iVar25 + iVar23;
  puVar26 = puVar26 + 1;
LAB_006bf4a8:
  local_4 = (uint)*puVar26;
  uVar22 = *(ushort *)
            ((iVar24 >> 0x13 & iVar4 * 2 | (iVar25 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
  uVar20 = (uint)(uVar22 >> 10) + param_1;
  if (0x1f < (ushort)uVar20) {
    uVar20 = 0x1f;
  }
  uVar9 = ((uVar22 & 0x3e0) >> 5) + param_2;
  if (0x1f < (ushort)uVar9) {
    uVar9 = 0x1f;
  }
  uVar22 = (uVar22 & 0x1f) + sVar2;
  if (0x1f < uVar22) {
    uVar22 = 0x1f;
  }
  *puVar26 = (ushort)((int)(((((*(byte *)((uVar20 & 0xffff) + iVar7) & 0x3f) << 5 |
                              (uint)*(byte *)((uVar9 & 0xffff) + iVar8)) << 5 |
                             (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                           (local_4 & 0xfbde)) >> 1);
  iVar24 = iVar24 + iVar12;
  iVar25 = iVar25 + iVar23;
  puVar26 = puVar26 + 1;
LAB_006bf58a:
  uVar22 = *(ushort *)
            ((iVar24 >> 0x13 & iVar4 * 2 | (iVar25 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
  uVar17 = (uint)(uVar22 >> 10) + param_1;
  if (0x1f < (ushort)uVar17) {
    uVar17 = 0x1f;
  }
  uVar20 = ((uVar22 & 0x3e0) >> 5) + param_2;
  if (0x1f < (ushort)uVar20) {
    uVar20 = 0x1f;
  }
  uVar22 = (uVar22 & 0x1f) + sVar2;
  if (0x1f < uVar22) {
    uVar22 = 0x1f;
  }
  *puVar26 = (ushort)((int)(((((*(byte *)((uVar17 & 0xffff) + iVar7) & 0x3f) << 5 |
                              (uint)*(byte *)((uVar20 & 0xffff) + iVar8)) << 5 |
                             (uint)*(byte *)((uint)uVar22 + iVar6)) & 0xfffffbde) +
                           (*puVar26 & 0xfffffbde)) >> 1);
switchD_006bf037_default:
  return;
}


