
/* ==== FUN_0077ed30 @ 0077ed30 ==== 
 * signature: undefined __thiscall FUN_0077ed30(void * this, uint * param_1, uint param_2)
 * body: 0077ed30-0077fd96
 */

void __thiscall FUN_0077ed30(void *this,uint *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  uint local_58;
  uint local_54;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  
  uVar13 = param_2;
  iVar21 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)((int)this + 0x14);
  uVar4 = *(undefined4 *)((int)this + 0x18);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar5 = (int)lVar28 - (int)lVar27;
  if (uVar5 == 0) {
    return;
  }
  local_58 = (uint)*(ushort *)((int)this + 0x1e);
  local_54 = (uint)*(ushort *)((int)this + 0x20);
  local_3c = (uint)*(ushort *)((int)this + 0x24);
  local_38 = (uint)*(ushort *)((int)this + 0x26);
  param_2 = (uint)*(ushort *)((int)this + 0x1c);
  puVar1 = (uint *)(*(int *)this + (int)lVar27 * 4);
  uVar22 = param_1[6];
  local_40 = (uint)*(ushort *)((int)this + 0x22);
  local_34 = (uint)*(ushort *)((int)this + 0x28);
  local_30 = param_1[7];
  uVar11 = param_1[8];
  iVar6 = ((int)(*(int *)(uVar13 + 0x18) - uVar22) / (int)uVar5) * 8;
  iVar7 = ((int)(*(int *)(uVar13 + 0x1c) - local_30) / (int)uVar5) * 8;
  iVar25 = ((int)(*(int *)(uVar13 + 0x20) - uVar11) / (int)uVar5) * 8;
  iVar19 = (int)uVar22 / ((int)uVar11 >> 9) << 0x12;
  local_2c = (int)local_30 / ((int)uVar11 >> 9) << 0x12;
  bVar10 = (byte)uVar4;
  param_1 = puVar1;
  if (puVar1 != puVar1 + (uVar5 & 0xfffffff8)) {
    iVar14 = local_3c * local_40;
    iVar15 = local_38 * local_40;
    iVar24 = 0x100 - local_40;
    iVar16 = local_34 * local_40;
    iVar20 = iVar19;
    do {
      uVar22 = uVar22 + iVar6;
      local_30 = local_30 + iVar7;
      uVar11 = uVar11 + iVar25;
      iVar19 = ((int)uVar22 / ((int)uVar11 >> 9)) * 0x40000;
      iVar8 = ((int)local_30 / ((int)uVar11 >> 9)) * 0x40000;
      iVar12 = iVar8 - local_2c >> 3;
      iVar9 = iVar19 - iVar20 >> 3;
      uVar13 = *(uint *)((iVar20 >> 0x12 & iVar2 << 2 |
                         (local_2c >> 0x14 & uVar3) << (bVar10 & 0x1f)) + iVar21);
      uVar23 = (uVar13 >> 0x10) + param_2;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar17 = (uVar13 >> 8 & 0xff) + local_58;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = (uVar13 & 0xff) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      *param_1 = (((int)((uVar23 & 0xffff) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                 (int)((uVar17 & 0xffff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                 (int)((uVar13 & 0xffff) * iVar24 + iVar16) >> 8 & 0xffffU;
      uVar13 = *(uint *)((iVar20 + iVar9 >> 0x12 & iVar2 << 2 |
                         (local_2c + iVar12 >> 0x14 & uVar3) << (bVar10 & 0x1f)) + iVar21);
      uVar23 = (uVar13 >> 0x10) + param_2;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar17 = (uVar13 >> 8 & 0xff) + local_58;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = (uVar13 & 0xff) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      iVar26 = iVar20 + iVar9 + iVar9;
      param_1[1] = (((int)((uVar23 & 0xffff) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((uVar17 & 0xffff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((uVar13 & 0xffff) * iVar24 + iVar16) >> 8 & 0xffffU;
      iVar20 = local_2c + iVar12 + iVar12;
      uVar13 = *(uint *)((iVar26 >> 0x12 & iVar2 << 2 | (iVar20 >> 0x14 & uVar3) << (bVar10 & 0x1f))
                        + iVar21);
      uVar23 = (uVar13 >> 0x10) + param_2;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar17 = (uVar13 >> 8 & 0xff) + local_58;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = (uVar13 & 0xff) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      iVar26 = iVar26 + iVar9;
      param_1[2] = (((int)((uVar23 & 0xffff) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((uVar17 & 0xffff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((uVar13 & 0xffff) * iVar24 + iVar16) >> 8 & 0xffffU;
      iVar20 = iVar20 + iVar12;
      uVar13 = *(uint *)((iVar26 >> 0x12 & iVar2 << 2 | (iVar20 >> 0x14 & uVar3) << (bVar10 & 0x1f))
                        + iVar21);
      uVar23 = (uVar13 >> 0x10) + param_2;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar17 = (uVar13 >> 8 & 0xff) + local_58;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = (uVar13 & 0xff) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      iVar26 = iVar26 + iVar9;
      param_1[3] = (((int)((uVar23 & 0xffff) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((uVar17 & 0xffff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((uVar13 & 0xffff) * iVar24 + iVar16) >> 8 & 0xffffU;
      iVar20 = iVar20 + iVar12;
      uVar13 = *(uint *)((iVar26 >> 0x12 & iVar2 << 2 | (iVar20 >> 0x14 & uVar3) << (bVar10 & 0x1f))
                        + iVar21);
      uVar23 = (uVar13 >> 0x10) + param_2;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar17 = (uVar13 >> 8 & 0xff) + local_58;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = (uVar13 & 0xff) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      iVar26 = iVar26 + iVar9;
      param_1[4] = (((int)((uVar23 & 0xffff) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((uVar17 & 0xffff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((uVar13 & 0xffff) * iVar24 + iVar16) >> 8 & 0xffffU;
      iVar20 = iVar20 + iVar12;
      uVar13 = *(uint *)((iVar26 >> 0x12 & iVar2 << 2 | (iVar20 >> 0x14 & uVar3) << (bVar10 & 0x1f))
                        + iVar21);
      uVar23 = (uVar13 >> 0x10) + param_2;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar17 = (uVar13 >> 8 & 0xff) + local_58;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = (uVar13 & 0xff) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      iVar26 = iVar26 + iVar9;
      param_1[5] = (((int)((uVar23 & 0xffff) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((uVar17 & 0xffff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((uVar13 & 0xffff) * iVar24 + iVar16) >> 8 & 0xffffU;
      iVar20 = iVar20 + iVar12;
      uVar13 = *(uint *)((iVar26 >> 0x12 & iVar2 << 2 | (iVar20 >> 0x14 & uVar3) << (bVar10 & 0x1f))
                        + iVar21);
      uVar23 = (uVar13 >> 0x10) + param_2;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_24 = (uVar13 >> 8 & 0xff) + local_58;
      if (0xff < (ushort)local_24) {
        local_24 = 0xff;
      }
      local_28 = (uVar13 & 0xff) + local_54;
      if (0xff < (ushort)local_28) {
        local_28 = 0xff;
      }
      param_1[6] = (((int)((uVar23 & 0xffff) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((local_24 & 0xffff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((local_28 & 0xffff) * iVar24 + iVar16) >> 8 & 0xffffU;
      uVar13 = *(uint *)((iVar9 + iVar26 >> 0x12 & iVar2 << 2 |
                         (iVar12 + iVar20 >> 0x14 & uVar3) << (bVar10 & 0x1f)) + iVar21);
      uVar23 = (uVar13 >> 0x10) + param_2;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar17 = (uVar13 >> 8 & 0xff) + local_58;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = (uVar13 & 0xff) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      puVar18 = param_1 + 8;
      param_1[7] = (((int)((uVar23 & 0xffff) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((uVar17 & 0xffff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((uVar13 & 0xffff) * iVar24 + iVar16) >> 8 & 0xffffU;
      iVar20 = iVar19;
      param_1 = puVar18;
      local_2c = iVar8;
    } while (puVar18 != puVar1 + (uVar5 & 0xfffffff8));
  }
  uVar5 = uVar5 & 7;
  if (uVar5 == 0) {
    return;
  }
  iVar25 = (int)(uVar11 + (iVar25 >> 3) * uVar5) >> 9;
  iVar6 = (((int)((iVar6 >> 3) * uVar5 + uVar22) / iVar25) * 0x40000 - iVar19) / (int)uVar5;
  iVar7 = (((int)((iVar7 >> 3) * uVar5 + local_30) / iVar25) * 0x40000 - local_2c) / (int)uVar5;
  switch(uVar5) {
  case 1:
    goto LAB_0077fca2;
  case 2:
    goto LAB_0077fb7a;
  case 3:
    goto LAB_0077fa52;
  case 4:
    goto LAB_0077f92a;
  case 5:
    goto LAB_0077f802;
  case 6:
    break;
  case 7:
    uVar13 = *(uint *)((iVar19 >> 0x12 & iVar2 << 2 | (local_2c >> 0x14 & uVar3) << (bVar10 & 0x1f))
                      + iVar21);
    uVar5 = (uVar13 >> 0x10) + param_2;
    if (0xff < (ushort)uVar5) {
      uVar5 = 0xff;
    }
    uVar22 = (uVar13 >> 8 & 0xff) + local_58;
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    uVar13 = (uVar13 & 0xff) + local_54;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    iVar25 = 0x100 - local_40;
    *param_1 = (((int)((uVar5 & 0xffff) * iVar25 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar22 & 0xffff) * iVar25 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar13 & 0xffff) * iVar25 + local_34 * local_40) >> 8 & 0xffffU;
    iVar19 = iVar19 + iVar6;
    local_2c = iVar7 + local_2c;
    param_1 = param_1 + 1;
    break;
  default:
    goto switchD_0077f5cc_default;
  }
  uVar13 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (local_2c >> 0x14 & uVar3) << (bVar10 & 0x1f)) +
                    iVar21);
  uVar5 = (uVar13 >> 0x10) + param_2;
  if (0xff < (ushort)uVar5) {
    uVar5 = 0xff;
  }
  local_24 = (uVar13 >> 8 & 0xff) + local_58;
  if (0xff < (ushort)local_24) {
    local_24 = 0xff;
  }
  uVar13 = (uVar13 & 0xff) + local_54;
  if (0xff < (ushort)uVar13) {
    uVar13 = 0xff;
  }
  iVar25 = 0x100 - local_40;
  iVar19 = iVar19 + iVar6;
  *param_1 = (((int)((uVar5 & 0xffff) * iVar25 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
             (int)((local_24 & 0xffff) * iVar25 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
             (int)((uVar13 & 0xffff) * iVar25 + local_34 * local_40) >> 8 & 0xffffU;
  local_2c = local_2c + iVar7;
  param_1 = param_1 + 1;
LAB_0077f802:
  uVar13 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (local_2c >> 0x14 & uVar3) << (bVar10 & 0x1f)) +
                    iVar21);
  uVar5 = (uVar13 >> 0x10) + param_2;
  if (0xff < (ushort)uVar5) {
    uVar5 = 0xff;
  }
  local_24 = (uVar13 >> 8 & 0xff) + local_58;
  if (0xff < (ushort)local_24) {
    local_24 = 0xff;
  }
  uVar13 = (uVar13 & 0xff) + local_54;
  if (0xff < (ushort)uVar13) {
    uVar13 = 0xff;
  }
  iVar25 = 0x100 - local_40;
  iVar19 = iVar19 + iVar6;
  *param_1 = (((int)((uVar5 & 0xffff) * iVar25 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
             (int)((local_24 & 0xffff) * iVar25 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
             (int)((uVar13 & 0xffff) * iVar25 + local_34 * local_40) >> 8 & 0xffffU;
  local_2c = local_2c + iVar7;
  param_1 = param_1 + 1;
LAB_0077f92a:
  uVar13 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (local_2c >> 0x14 & uVar3) << (bVar10 & 0x1f)) +
                    iVar21);
  uVar5 = (uVar13 >> 0x10) + param_2;
  if (0xff < (ushort)uVar5) {
    uVar5 = 0xff;
  }
  local_24 = (uVar13 >> 8 & 0xff) + local_58;
  if (0xff < (ushort)local_24) {
    local_24 = 0xff;
  }
  uVar13 = (uVar13 & 0xff) + local_54;
  if (0xff < (ushort)uVar13) {
    uVar13 = 0xff;
  }
  iVar25 = 0x100 - local_40;
  iVar19 = iVar19 + iVar6;
  *param_1 = (((int)((uVar5 & 0xffff) * iVar25 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
             (int)((local_24 & 0xffff) * iVar25 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
             (int)((uVar13 & 0xffff) * iVar25 + local_34 * local_40) >> 8 & 0xffffU;
  local_2c = local_2c + iVar7;
  param_1 = param_1 + 1;
LAB_0077fa52:
  uVar13 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (local_2c >> 0x14 & uVar3) << (bVar10 & 0x1f)) +
                    iVar21);
  uVar5 = (uVar13 >> 0x10) + param_2;
  if (0xff < (ushort)uVar5) {
    uVar5 = 0xff;
  }
  local_24 = (uVar13 >> 8 & 0xff) + local_58;
  if (0xff < (ushort)local_24) {
    local_24 = 0xff;
  }
  uVar13 = (uVar13 & 0xff) + local_54;
  if (0xff < (ushort)uVar13) {
    uVar13 = 0xff;
  }
  iVar25 = 0x100 - local_40;
  iVar19 = iVar19 + iVar6;
  *param_1 = (((int)((uVar5 & 0xffff) * iVar25 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
             (int)((local_24 & 0xffff) * iVar25 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
             (int)((uVar13 & 0xffff) * iVar25 + local_34 * local_40) >> 8 & 0xffffU;
  local_2c = local_2c + iVar7;
  param_1 = param_1 + 1;
LAB_0077fb7a:
  uVar13 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (local_2c >> 0x14 & uVar3) << (bVar10 & 0x1f)) +
                    iVar21);
  uVar5 = (uVar13 >> 0x10) + param_2;
  if (0xff < (ushort)uVar5) {
    uVar5 = 0xff;
  }
  local_24 = (uVar13 >> 8 & 0xff) + local_58;
  if (0xff < (ushort)local_24) {
    local_24 = 0xff;
  }
  uVar13 = (uVar13 & 0xff) + local_54;
  if (0xff < (ushort)uVar13) {
    uVar13 = 0xff;
  }
  iVar25 = 0x100 - local_40;
  iVar19 = iVar19 + iVar6;
  *param_1 = (((int)((uVar5 & 0xffff) * iVar25 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
             (int)((local_24 & 0xffff) * iVar25 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
             (int)((uVar13 & 0xffff) * iVar25 + local_34 * local_40) >> 8 & 0xffffU;
  local_2c = local_2c + iVar7;
  param_1 = param_1 + 1;
LAB_0077fca2:
  uVar3 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (local_2c >> 0x14 & uVar3) << (bVar10 & 0x1f)) +
                   iVar21);
  uVar13 = (uVar3 >> 0x10) + param_2;
  if (0xff < (ushort)uVar13) {
    uVar13 = 0xff;
  }
  local_58 = (uVar3 >> 8 & 0xff) + local_58;
  if (0xff < (ushort)local_58) {
    local_58 = 0xff;
  }
  local_54 = (uVar3 & 0xff) + local_54;
  if (0xff < (ushort)local_54) {
    local_54 = 0xff;
  }
  iVar21 = 0x100 - local_40;
  *param_1 = (((int)((uVar13 & 0xffff) * iVar21 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
             (int)((local_58 & 0xffff) * iVar21 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
             (int)((local_54 & 0xffff) * iVar21 + local_34 * local_40) >> 8 & 0xffffU;
switchD_0077f5cc_default:
  return;
}


