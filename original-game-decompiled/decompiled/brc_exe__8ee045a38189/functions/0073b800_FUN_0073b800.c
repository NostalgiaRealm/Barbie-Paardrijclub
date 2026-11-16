
/* ==== FUN_0073b800 @ 0073b800 ==== 
 * signature: undefined __thiscall FUN_0073b800(void * this, uint * param_1, int param_2)
 * body: 0073b800-0073c625
 */

void __thiscall FUN_0073b800(void *this,uint *param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  ushort *puVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  longlong lVar27;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_28;
  uint local_20;
  uint local_1c;
  
  iVar3 = *(int *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x20);
  uVar5 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar27 = __ftol();
  iVar25 = (int)lVar27;
  lVar27 = __ftol();
  uVar18 = (int)lVar27 - iVar25;
  if (uVar18 == 0) {
    return;
  }
  uVar7 = *(uint *)((int)this + 0x18);
  local_40 = (uint)*(ushort *)((int)this + 0x2c);
  local_3c = (uint)*(ushort *)((int)this + 0x2e);
  local_38 = (uint)*(ushort *)((int)this + 0x30);
  local_1c = param_1[6];
  local_28 = param_1[7];
  iVar9 = (int)(*(int *)(param_2 + 0x18) - local_1c) / (int)uVar18;
  local_20 = param_1[8];
  uVar23 = param_1[9];
  iVar10 = (int)(*(int *)(param_2 + 0x1c) - local_28) / (int)uVar18;
  iVar11 = (int)(*(int *)(param_2 + 0x20) - local_20) / (int)uVar18;
  iVar12 = (int)(*(int *)(param_2 + 0x24) - uVar23) / (int)uVar18;
  puVar22 = (ushort *)(*(int *)((int)this + 0x10) + iVar25 * 2);
  puVar1 = puVar22 + uVar18;
  param_1 = (uint *)(*(int *)this + iVar25 * 4);
  if (puVar22 == puVar1) {
    return;
  }
  do {
    if ((ushort)(uVar23 >> 0x10) < *puVar22) break;
    uVar23 = uVar23 + iVar12;
    local_1c = local_1c + iVar9;
    local_28 = local_28 + iVar10;
    puVar22 = puVar22 + 1;
    local_20 = local_20 + iVar11;
    uVar18 = uVar18 - 1;
    param_1 = param_1 + 1;
  } while (puVar22 != puVar1);
  if (puVar22 == puVar1) {
    return;
  }
  iVar10 = iVar10 * 8;
  iVar9 = iVar9 * 8;
  puVar2 = param_1 + (uVar18 & 0xfffffff8);
  iVar11 = iVar11 * 8;
  bVar17 = (byte)uVar6;
  iVar25 = (int)local_1c / ((int)local_20 >> 9) << 0x12;
  iVar26 = (int)local_28 / ((int)local_20 >> 9) << 0x12;
  while( true ) {
    uVar8 = (ushort)(uVar23 >> 0x10);
    if (param_1 == puVar2) break;
    local_1c = local_1c + iVar9;
    local_28 = local_28 + iVar10;
    local_20 = local_20 + iVar11;
    iVar13 = ((int)local_1c / ((int)local_20 >> 9)) * 0x40000;
    iVar19 = iVar13 - iVar25 >> 3;
    iVar14 = ((int)local_28 / ((int)local_20 >> 9)) * 0x40000;
    iVar15 = iVar14 - iVar26 >> 3;
    if ((uVar8 < *puVar22) &&
       (uVar20 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f)
                           ) + iVar3), uVar20 != uVar7)) {
      uVar16 = (uVar20 >> 0x10) + local_40;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar21 = (uVar20 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      uVar20 = (uVar20 & 0xff) + local_38;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      *param_1 = ((uVar16 & 0xffff) << 8 | uVar21 & 0xffff) << 8 | uVar20 & 0xffff;
      *puVar22 = uVar8;
    }
    uVar8 = (ushort)(uVar23 + iVar12 >> 0x10);
    if ((uVar8 < puVar22[1]) &&
       (uVar20 = *(uint *)((iVar25 + iVar19 >> 0x12 & iVar4 * 4 |
                           (iVar26 + iVar15 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
       uVar20 != uVar7)) {
      uVar16 = (uVar20 >> 0x10) + local_40;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar21 = (uVar20 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      uVar20 = (uVar20 & 0xff) + local_38;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      param_1[1] = ((uVar16 & 0xffff) << 8 | uVar21 & 0xffff) << 8 | uVar20 & 0xffff;
      puVar22[1] = uVar8;
    }
    iVar24 = uVar23 + iVar12 + iVar12;
    iVar26 = iVar26 + iVar15 + iVar15;
    iVar25 = iVar25 + iVar19 + iVar19;
    uVar8 = (ushort)((uint)iVar24 >> 0x10);
    if ((uVar8 < puVar22[2]) &&
       (uVar23 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f)
                           ) + iVar3), uVar23 != uVar7)) {
      uVar20 = (uVar23 >> 0x10) + local_40;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      uVar16 = (uVar23 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar23 = (uVar23 & 0xff) + local_38;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      param_1[2] = ((uVar20 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar23 & 0xffff;
      puVar22[2] = uVar8;
    }
    iVar24 = iVar24 + iVar12;
    iVar26 = iVar26 + iVar15;
    iVar25 = iVar25 + iVar19;
    uVar8 = (ushort)((uint)iVar24 >> 0x10);
    if ((uVar8 < puVar22[3]) &&
       (uVar23 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f)
                           ) + iVar3), uVar23 != uVar7)) {
      uVar20 = (uVar23 >> 0x10) + local_40;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      uVar16 = (uVar23 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar23 = (uVar23 & 0xff) + local_38;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      param_1[3] = ((uVar20 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar23 & 0xffff;
      puVar22[3] = uVar8;
    }
    iVar24 = iVar24 + iVar12;
    iVar26 = iVar26 + iVar15;
    iVar25 = iVar25 + iVar19;
    uVar8 = (ushort)((uint)iVar24 >> 0x10);
    if ((uVar8 < puVar22[4]) &&
       (uVar23 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f)
                           ) + iVar3), uVar23 != uVar7)) {
      uVar20 = (uVar23 >> 0x10) + local_40;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      uVar16 = (uVar23 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar23 = (uVar23 & 0xff) + local_38;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      param_1[4] = ((uVar20 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar23 & 0xffff;
      puVar22[4] = uVar8;
    }
    iVar24 = iVar24 + iVar12;
    iVar26 = iVar26 + iVar15;
    iVar25 = iVar25 + iVar19;
    uVar8 = (ushort)((uint)iVar24 >> 0x10);
    if ((uVar8 < puVar22[5]) &&
       (uVar23 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f)
                           ) + iVar3), uVar23 != uVar7)) {
      uVar20 = (uVar23 >> 0x10) + local_40;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      uVar16 = (uVar23 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar23 = (uVar23 & 0xff) + local_38;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      param_1[5] = ((uVar20 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar23 & 0xffff;
      puVar22[5] = uVar8;
    }
    iVar24 = iVar24 + iVar12;
    iVar26 = iVar26 + iVar15;
    iVar25 = iVar25 + iVar19;
    uVar8 = (ushort)((uint)iVar24 >> 0x10);
    if ((uVar8 < puVar22[6]) &&
       (uVar23 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f)
                           ) + iVar3), uVar23 != uVar7)) {
      uVar20 = (uVar23 >> 0x10) + local_40;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      uVar16 = (uVar23 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar23 = (uVar23 & 0xff) + local_38;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      param_1[6] = ((uVar20 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar23 & 0xffff;
      puVar22[6] = uVar8;
    }
    iVar24 = iVar24 + iVar12;
    uVar8 = (ushort)((uint)iVar24 >> 0x10);
    if ((uVar8 < puVar22[7]) &&
       (uVar23 = *(uint *)((iVar25 + iVar19 >> 0x12 & iVar4 * 4 |
                           (iVar26 + iVar15 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
       uVar23 != uVar7)) {
      uVar20 = (uVar23 >> 0x10) + local_40;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      uVar16 = (uVar23 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar23 = (uVar23 & 0xff) + local_38;
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      param_1[7] = ((uVar20 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar23 & 0xffff;
      puVar22[7] = uVar8;
    }
    param_1 = param_1 + 8;
    uVar23 = iVar24 + iVar12;
    puVar22 = puVar22 + 8;
    iVar25 = iVar13;
    iVar26 = iVar14;
  }
  uVar18 = uVar18 & 7;
  if (uVar18 == 0) {
    return;
  }
  iVar11 = (int)(local_20 + (iVar11 >> 3) * uVar18) >> 9;
  iVar9 = (((int)((iVar9 >> 3) * uVar18 + local_1c) / iVar11) * 0x40000 - iVar25) / (int)uVar18;
  iVar10 = (((int)((iVar10 >> 3) * uVar18 + local_28) / iVar11) * 0x40000 - iVar26) / (int)uVar18;
  switch(uVar18) {
  case 1:
    goto LAB_0073c57d;
  case 2:
    goto LAB_0073c4af;
  case 3:
    goto LAB_0073c3e1;
  case 4:
    goto LAB_0073c313;
  case 5:
    goto LAB_0073c245;
  case 6:
    break;
  case 7:
    if ((uVar8 < *puVar22) &&
       (uVar18 = *(uint *)((iVar25 >> 0x12 & iVar4 << 2 |
                           (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3), uVar18 != uVar7))
    {
      uVar20 = (uVar18 >> 0x10) + local_40;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      uVar16 = (uVar18 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar18 = (uVar18 & 0xff) + local_38;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      *param_1 = ((uVar20 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar18 & 0xffff;
      *puVar22 = uVar8;
    }
    uVar23 = uVar23 + iVar12;
    puVar22 = puVar22 + 1;
    iVar25 = iVar9 + iVar25;
    iVar26 = iVar10 + iVar26;
    param_1 = param_1 + 1;
    break;
  default:
    goto switchD_0073c0a9_default;
  }
  uVar8 = (ushort)(uVar23 >> 0x10);
  if ((uVar8 < *puVar22) &&
     (uVar18 = *(uint *)((iVar25 >> 0x12 & iVar4 << 2 | (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3), uVar18 != uVar7)) {
    uVar20 = (uVar18 >> 0x10) + local_40;
    if (0xff < (ushort)uVar20) {
      uVar20 = 0xff;
    }
    uVar16 = (uVar18 >> 8 & 0xff) + local_3c;
    if (0xff < (ushort)uVar16) {
      uVar16 = 0xff;
    }
    uVar18 = (uVar18 & 0xff) + local_38;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    *param_1 = ((uVar20 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar18 & 0xffff;
    *puVar22 = uVar8;
  }
  uVar23 = uVar23 + iVar12;
  puVar22 = puVar22 + 1;
  iVar25 = iVar25 + iVar9;
  iVar26 = iVar26 + iVar10;
  param_1 = param_1 + 1;
LAB_0073c245:
  uVar8 = (ushort)(uVar23 >> 0x10);
  if ((uVar8 < *puVar22) &&
     (uVar18 = *(uint *)((iVar25 >> 0x12 & iVar4 << 2 | (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3), uVar18 != uVar7)) {
    uVar20 = (uVar18 >> 0x10) + local_40;
    if (0xff < (ushort)uVar20) {
      uVar20 = 0xff;
    }
    uVar16 = (uVar18 >> 8 & 0xff) + local_3c;
    if (0xff < (ushort)uVar16) {
      uVar16 = 0xff;
    }
    uVar18 = (uVar18 & 0xff) + local_38;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    *param_1 = ((uVar20 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar18 & 0xffff;
    *puVar22 = uVar8;
  }
  uVar23 = uVar23 + iVar12;
  puVar22 = puVar22 + 1;
  iVar25 = iVar25 + iVar9;
  iVar26 = iVar26 + iVar10;
  param_1 = param_1 + 1;
LAB_0073c313:
  uVar8 = (ushort)(uVar23 >> 0x10);
  if ((uVar8 < *puVar22) &&
     (uVar18 = *(uint *)((iVar25 >> 0x12 & iVar4 << 2 | (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3), uVar18 != uVar7)) {
    uVar20 = (uVar18 >> 0x10) + local_40;
    if (0xff < (ushort)uVar20) {
      uVar20 = 0xff;
    }
    uVar16 = (uVar18 >> 8 & 0xff) + local_3c;
    if (0xff < (ushort)uVar16) {
      uVar16 = 0xff;
    }
    uVar18 = (uVar18 & 0xff) + local_38;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    *param_1 = ((uVar20 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar18 & 0xffff;
    *puVar22 = uVar8;
  }
  uVar23 = uVar23 + iVar12;
  puVar22 = puVar22 + 1;
  iVar25 = iVar25 + iVar9;
  iVar26 = iVar26 + iVar10;
  param_1 = param_1 + 1;
LAB_0073c3e1:
  uVar8 = (ushort)(uVar23 >> 0x10);
  if ((uVar8 < *puVar22) &&
     (uVar18 = *(uint *)((iVar25 >> 0x12 & iVar4 << 2 | (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3), uVar18 != uVar7)) {
    uVar20 = (uVar18 >> 0x10) + local_40;
    if (0xff < (ushort)uVar20) {
      uVar20 = 0xff;
    }
    uVar16 = (uVar18 >> 8 & 0xff) + local_3c;
    if (0xff < (ushort)uVar16) {
      uVar16 = 0xff;
    }
    uVar18 = (uVar18 & 0xff) + local_38;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    *param_1 = ((uVar20 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar18 & 0xffff;
    *puVar22 = uVar8;
  }
  uVar23 = uVar23 + iVar12;
  puVar22 = puVar22 + 1;
  iVar25 = iVar25 + iVar9;
  iVar26 = iVar26 + iVar10;
  param_1 = param_1 + 1;
LAB_0073c4af:
  uVar8 = (ushort)(uVar23 >> 0x10);
  if ((uVar8 < *puVar22) &&
     (uVar18 = *(uint *)((iVar25 >> 0x12 & iVar4 << 2 | (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3), uVar18 != uVar7)) {
    uVar20 = (uVar18 >> 0x10) + local_40;
    if (0xff < (ushort)uVar20) {
      uVar20 = 0xff;
    }
    uVar16 = (uVar18 >> 8 & 0xff) + local_3c;
    if (0xff < (ushort)uVar16) {
      uVar16 = 0xff;
    }
    uVar18 = (uVar18 & 0xff) + local_38;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    *param_1 = ((uVar20 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar18 & 0xffff;
    *puVar22 = uVar8;
  }
  uVar23 = uVar23 + iVar12;
  puVar22 = puVar22 + 1;
  iVar25 = iVar25 + iVar9;
  iVar26 = iVar26 + iVar10;
  param_1 = param_1 + 1;
LAB_0073c57d:
  uVar8 = (ushort)(uVar23 >> 0x10);
  if ((uVar8 < *puVar22) &&
     (uVar5 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                       iVar3), uVar5 != uVar7)) {
    local_40 = (uVar5 >> 0x10) + local_40;
    if (0xff < (ushort)local_40) {
      local_40 = 0xff;
    }
    local_3c = (uVar5 >> 8 & 0xff) + local_3c;
    if (0xff < (ushort)local_3c) {
      local_3c = 0xff;
    }
    local_38 = (uVar5 & 0xff) + local_38;
    if (0xff < (ushort)local_38) {
      local_38 = 0xff;
    }
    *param_1 = ((local_40 & 0xffff) << 8 | local_3c & 0xffff) << 8 | local_38 & 0xffff;
    *puVar22 = uVar8;
  }
switchD_0073c0a9_default:
  return;
}


