
/* ==== FUN_0062d190 @ 0062d190 ==== 
 * signature: undefined __thiscall FUN_0062d190(void * this, int param_1, int param_2)
 * body: 0062d190-0062e0a8
 */

void __thiscall FUN_0062d190(void *this,int param_1,int param_2)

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
  int iVar16;
  int iVar17;
  byte bVar18;
  ushort uVar19;
  uint uVar20;
  ushort uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  ushort *puVar26;
  int iVar27;
  uint uVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_44;
  uint local_40;
  uint local_28;
  uint local_8;
  uint local_4;
  
  iVar17 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0x14);
  uVar4 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar20 = (int)lVar30 - (int)lVar29;
  if (uVar20 == 0) {
    return;
  }
  iVar6 = *(int *)((int)this + 0x20);
  uVar19 = *(ushort *)((int)this + 0xc);
  iVar7 = *(int *)((int)this + 0x28);
  iVar8 = *(int *)((int)this + 0x24);
  local_40 = (uint)*(ushort *)((int)this + 0x2e);
  local_44 = (uint)*(ushort *)((int)this + 0x2c);
  sVar2 = *(short *)((int)this + 0x30);
  puVar26 = (ushort *)(*(int *)this + (int)lVar29 * 2);
  iVar23 = *(int *)(param_1 + 0x1c);
  iVar11 = *(int *)(param_1 + 0x18);
  iVar25 = *(int *)(param_1 + 0x20);
  iVar9 = ((*(int *)(param_2 + 0x18) - iVar11) / (int)uVar20) * 8;
  iVar10 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar20) * 8;
  puVar1 = puVar26 + (uVar20 & 0xfffffff8);
  iVar27 = ((*(int *)(param_2 + 0x20) - iVar25) / (int)uVar20) * 8;
  bVar18 = (byte)uVar5;
  iVar24 = iVar11 / (iVar25 >> 9) << 0x12;
  iVar16 = iVar23 / (iVar25 >> 9) << 0x12;
  while( true ) {
    if (puVar26 == puVar1) break;
    iVar11 = iVar11 + iVar9;
    iVar25 = iVar25 + iVar27;
    iVar23 = iVar23 + iVar10;
    iVar12 = (iVar11 / (iVar25 >> 9)) * 0x40000;
    iVar22 = iVar12 - iVar24 >> 3;
    iVar13 = (iVar23 / (iVar25 >> 9)) * 0x40000;
    iVar14 = iVar13 - iVar16 >> 3;
    uVar21 = *(ushort *)
              ((iVar24 >> 0x13 & iVar3 * 2 | (iVar16 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
    if (uVar21 != uVar19) {
      local_8 = (uint)*puVar26;
      local_28 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
      iVar15 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar15) {
        iVar15 = 0x1f;
      }
      local_28 = local_28 + local_40;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      *puVar26 = (ushort)((int)(((((iVar15 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar21) &
                                0xfffff7de) + (local_8 & 0xf7de)) >> 1);
    }
    uVar21 = *(ushort *)
              ((iVar24 + iVar22 >> 0x13 & iVar3 * 2 |
               (iVar16 + iVar14 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
    if (uVar21 != uVar19) {
      local_8 = (uint)puVar26[1];
      local_28 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
      iVar15 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar15) {
        iVar15 = 0x1f;
      }
      local_28 = local_28 + local_40;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      puVar26[1] = (ushort)((int)(((((iVar15 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar21) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
    }
    iVar15 = iVar24 + iVar22 + iVar22;
    iVar24 = iVar16 + iVar14 + iVar14;
    uVar21 = *(ushort *)
              ((iVar15 >> 0x13 & iVar3 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
    if (uVar21 != uVar19) {
      local_8 = (uint)puVar26[2];
      local_28 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
      iVar16 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar16) {
        iVar16 = 0x1f;
      }
      local_28 = local_28 + local_40;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      puVar26[2] = (ushort)((int)(((((iVar16 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar21) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
    }
    iVar15 = iVar15 + iVar22;
    iVar24 = iVar24 + iVar14;
    uVar21 = *(ushort *)
              ((iVar15 >> 0x13 & iVar3 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
    if (uVar21 != uVar19) {
      local_8 = (uint)puVar26[3];
      local_28 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
      iVar16 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar16) {
        iVar16 = 0x1f;
      }
      local_28 = local_28 + local_40;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      puVar26[3] = (ushort)((int)(((((iVar16 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar21) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
    }
    iVar15 = iVar15 + iVar22;
    iVar24 = iVar24 + iVar14;
    uVar21 = *(ushort *)
              ((iVar15 >> 0x13 & iVar3 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
    if (uVar21 != uVar19) {
      local_8 = (uint)puVar26[4];
      local_28 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
      iVar16 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar16) {
        iVar16 = 0x1f;
      }
      local_28 = local_28 + local_40;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      puVar26[4] = (ushort)((int)(((((iVar16 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar21) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
    }
    iVar15 = iVar15 + iVar22;
    iVar24 = iVar24 + iVar14;
    uVar21 = *(ushort *)
              ((iVar15 >> 0x13 & iVar3 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
    if (uVar21 != uVar19) {
      local_8 = (uint)puVar26[5];
      local_28 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
      iVar16 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar16) {
        iVar16 = 0x1f;
      }
      local_28 = local_28 + local_40;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      puVar26[5] = (ushort)((int)(((((iVar16 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar21) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
    }
    iVar15 = iVar15 + iVar22;
    iVar24 = iVar24 + iVar14;
    uVar21 = *(ushort *)
              ((iVar15 >> 0x13 & iVar3 * 2 | (iVar24 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
    if (uVar21 != uVar19) {
      local_28 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
      iVar16 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar16) {
        iVar16 = 0x1f;
      }
      local_28 = local_28 + local_40;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      puVar26[6] = (ushort)((int)(((((iVar16 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar21) &
                                  0xfffff7de) + (puVar26[6] & 0xfffff7de)) >> 1);
    }
    uVar21 = *(ushort *)
              ((iVar22 + iVar15 >> 0x13 & iVar3 * 2 |
               (iVar14 + iVar24 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
    if (uVar21 != uVar19) {
      iVar24 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar24) {
        iVar24 = 0x1f;
      }
      uVar28 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8) + local_40;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      puVar26[7] = (ushort)((int)(((((iVar24 << 5 | uVar28) & 0x3ff) << 6 | (uint)uVar21) &
                                  0xfffff7de) + (puVar26[7] & 0xfffff7de)) >> 1);
    }
    puVar26 = puVar26 + 8;
    iVar24 = iVar12;
    iVar16 = iVar13;
  }
  uVar20 = uVar20 & 7;
  if (uVar20 == 0) {
    return;
  }
  iVar25 = (int)(iVar25 + (iVar27 >> 3) * uVar20) >> 9;
  iVar11 = (((int)((iVar9 >> 3) * uVar20 + iVar11) / iVar25) * 0x40000 - iVar24) / (int)uVar20;
  iVar23 = (((int)((iVar10 >> 3) * uVar20 + iVar23) / iVar25) * 0x40000 - iVar16) / (int)uVar20;
  switch(uVar20) {
  case 1:
    goto LAB_0062dfe0;
  case 2:
    goto LAB_0062defe;
  case 3:
    goto LAB_0062de1c;
  case 4:
    goto LAB_0062dd3a;
  case 5:
    goto LAB_0062dc58;
  case 6:
    break;
  case 7:
    uVar21 = *(ushort *)
              ((iVar24 >> 0x13 & iVar3 * 2 | (iVar16 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
    if (uVar21 != uVar19) {
      iVar25 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar25) {
        iVar25 = 0x1f;
      }
      uVar20 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8) + local_40;
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      *puVar26 = (ushort)((int)(((((iVar25 << 5 | uVar20) & 0x3ff) << 6 | (uint)uVar21) & 0xfffff7de
                                ) + (*puVar26 & 0xfffff7de)) >> 1);
    }
    iVar16 = iVar16 + iVar23;
    iVar24 = iVar11 + iVar24;
    puVar26 = puVar26 + 1;
    break;
  default:
    goto switchD_0062da8f_default;
  }
  uVar21 = *(ushort *)
            ((iVar24 >> 0x13 & iVar3 * 2 | (iVar16 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
  if (uVar21 != uVar19) {
    local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
    iVar25 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_4 = local_4 + local_40;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    *puVar26 = (ushort)((int)(((((iVar25 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar21) & 0xfffff7de)
                             + (*puVar26 & 0xfffff7de)) >> 1);
  }
  iVar24 = iVar24 + iVar11;
  iVar16 = iVar16 + iVar23;
  puVar26 = puVar26 + 1;
LAB_0062dc58:
  uVar21 = *(ushort *)
            ((iVar24 >> 0x13 & iVar3 * 2 | (iVar16 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
  if (uVar21 != uVar19) {
    local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
    iVar25 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_4 = local_4 + local_40;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    *puVar26 = (ushort)((int)(((((iVar25 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar21) & 0xfffff7de)
                             + (*puVar26 & 0xfffff7de)) >> 1);
  }
  iVar24 = iVar24 + iVar11;
  iVar16 = iVar16 + iVar23;
  puVar26 = puVar26 + 1;
LAB_0062dd3a:
  uVar21 = *(ushort *)
            ((iVar24 >> 0x13 & iVar3 * 2 | (iVar16 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
  if (uVar21 != uVar19) {
    local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
    iVar25 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_4 = local_4 + local_40;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    *puVar26 = (ushort)((int)(((((iVar25 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar21) & 0xfffff7de)
                             + (*puVar26 & 0xfffff7de)) >> 1);
  }
  iVar24 = iVar24 + iVar11;
  iVar16 = iVar16 + iVar23;
  puVar26 = puVar26 + 1;
LAB_0062de1c:
  uVar21 = *(ushort *)
            ((iVar24 >> 0x13 & iVar3 * 2 | (iVar16 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
  if (uVar21 != uVar19) {
    local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
    iVar25 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_4 = local_4 + local_40;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    *puVar26 = (ushort)((int)(((((iVar25 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar21) & 0xfffff7de)
                             + (*puVar26 & 0xfffff7de)) >> 1);
  }
  iVar24 = iVar24 + iVar11;
  iVar16 = iVar16 + iVar23;
  puVar26 = puVar26 + 1;
LAB_0062defe:
  uVar21 = *(ushort *)
            ((iVar24 >> 0x13 & iVar3 * 2 | (iVar16 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
  if (uVar21 != uVar19) {
    local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8);
    iVar25 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_4 = local_4 + local_40;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    *puVar26 = (ushort)((int)(((((iVar25 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar21) & 0xfffff7de)
                             + (*puVar26 & 0xfffff7de)) >> 1);
  }
  iVar24 = iVar24 + iVar11;
  iVar16 = iVar16 + iVar23;
  puVar26 = puVar26 + 1;
LAB_0062dfe0:
  uVar21 = *(ushort *)
            ((iVar24 >> 0x13 & iVar3 * 2 | (iVar16 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar17);
  if (uVar21 != uVar19) {
    iVar17 = *(byte *)((uint)(uVar21 >> 0xb) + iVar6) + local_44;
    if (0x1f < (ushort)iVar17) {
      iVar17 = 0x1f;
    }
    local_40 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar8) + local_40;
    if (0x1f < (ushort)local_40) {
      local_40 = 0x1f;
    }
    uVar19 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar7) + sVar2;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    *puVar26 = (ushort)((int)(((((iVar17 << 5 | local_40) & 0x3ff) << 6 | (uint)uVar19) & 0xfffff7de
                              ) + (*puVar26 & 0xfffff7de)) >> 1);
  }
switchD_0062da8f_default:
  return;
}


