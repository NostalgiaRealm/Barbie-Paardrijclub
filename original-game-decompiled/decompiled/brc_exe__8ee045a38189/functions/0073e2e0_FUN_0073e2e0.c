
/* ==== FUN_0073e2e0 @ 0073e2e0 ==== 
 * signature: undefined __thiscall FUN_0073e2e0(void * this, int param_1, int param_2)
 * body: 0073e2e0-0073f56e
 */

void __thiscall FUN_0073e2e0(void *this,int param_1,int param_2)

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
  int iVar17;
  byte bVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  ushort *puVar23;
  uint *puVar24;
  int iVar25;
  int iVar26;
  longlong lVar27;
  int local_64;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_28;
  int local_20;
  int local_1c;
  
  iVar3 = *(int *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x20);
  uVar5 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar27 = __ftol();
  iVar25 = (int)lVar27;
  lVar27 = __ftol();
  uVar19 = (int)lVar27 - iVar25;
  if (uVar19 == 0) {
    return;
  }
  uVar7 = *(uint *)((int)this + 0x18);
  local_48 = (uint)*(ushort *)((int)this + 0x2c);
  local_40 = (uint)*(ushort *)((int)this + 0x30);
  local_38 = (uint)*(ushort *)((int)this + 0x34);
  local_44 = (uint)*(ushort *)((int)this + 0x2e);
  puVar24 = (uint *)(*(int *)this + iVar25 * 4);
  local_28 = *(int *)(param_1 + 0x1c);
  local_3c = (uint)*(ushort *)((int)this + 0x32);
  local_34 = (uint)*(ushort *)((int)this + 0x36);
  local_1c = *(int *)(param_1 + 0x18);
  local_20 = *(int *)(param_1 + 0x20);
  iVar9 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar19;
  param_1 = *(int *)(param_1 + 0x24);
  iVar10 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar19;
  iVar11 = (*(int *)(param_2 + 0x20) - local_20) / (int)uVar19;
  iVar12 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar19;
  puVar23 = (ushort *)(*(int *)((int)this + 0x10) + iVar25 * 2);
  puVar1 = puVar23 + uVar19;
  if (puVar23 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar23) break;
    puVar23 = puVar23 + 1;
    param_1 = param_1 + iVar12;
    local_1c = local_1c + iVar9;
    local_28 = local_28 + iVar10;
    puVar24 = puVar24 + 1;
    local_20 = local_20 + iVar11;
    uVar19 = uVar19 - 1;
  } while (puVar23 != puVar1);
  if (puVar23 == puVar1) {
    return;
  }
  iVar10 = iVar10 * 8;
  iVar9 = iVar9 * 8;
  puVar2 = puVar24 + (uVar19 & 0xfffffff8);
  iVar11 = iVar11 * 8;
  bVar18 = (byte)uVar6;
  iVar25 = local_1c / (local_20 >> 9) << 0x12;
  local_64 = local_28 / (local_20 >> 9) << 0x12;
  while( true ) {
    uVar8 = (ushort)((uint)param_1 >> 0x10);
    if (puVar24 == puVar2) break;
    local_1c = local_1c + iVar9;
    local_28 = local_28 + iVar10;
    local_20 = local_20 + iVar11;
    iVar13 = (local_1c / (local_20 >> 9)) * 0x40000;
    iVar20 = iVar13 - iVar25 >> 3;
    iVar14 = (local_28 / (local_20 >> 9)) * 0x40000;
    iVar15 = iVar14 - local_64 >> 3;
    if ((uVar8 < *puVar23) &&
       (uVar21 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 |
                           (local_64 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3), uVar21 != uVar7)
       ) {
      uVar22 = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_3c;
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_38;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar21 = ((int)((uVar21 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      *puVar24 = ((uVar22 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar21 & 0xffff;
      *puVar23 = uVar8;
    }
    uVar8 = (ushort)((uint)(param_1 + iVar12) >> 0x10);
    if ((uVar8 < puVar23[1]) &&
       (uVar21 = *(uint *)((iVar25 + iVar20 >> 0x12 & iVar4 * 4 |
                           (local_64 + iVar15 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3),
       uVar21 != uVar7)) {
      uVar22 = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_3c;
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_38;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar21 = ((int)((uVar21 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      puVar24[1] = ((uVar22 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar21 & 0xffff;
      puVar23[1] = uVar8;
    }
    iVar17 = param_1 + iVar12 + iVar12;
    iVar25 = iVar25 + iVar20 + iVar20;
    iVar26 = local_64 + iVar15 + iVar15;
    uVar8 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar8 < puVar23[2]) &&
       (uVar21 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar26 >> 0x14 & uVar5) << (bVar18 & 0x1f)
                           ) + iVar3), uVar21 != uVar7)) {
      uVar22 = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_3c;
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_38;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar21 = ((int)((uVar21 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      puVar24[2] = ((uVar22 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar21 & 0xffff;
      puVar23[2] = uVar8;
    }
    iVar17 = iVar17 + iVar12;
    iVar25 = iVar25 + iVar20;
    iVar26 = iVar26 + iVar15;
    uVar8 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar8 < puVar23[3]) &&
       (uVar21 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar26 >> 0x14 & uVar5) << (bVar18 & 0x1f)
                           ) + iVar3), uVar21 != uVar7)) {
      uVar22 = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_3c;
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_38;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar21 = ((int)((uVar21 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      puVar24[3] = ((uVar22 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar21 & 0xffff;
      puVar23[3] = uVar8;
    }
    iVar17 = iVar17 + iVar12;
    iVar25 = iVar25 + iVar20;
    iVar26 = iVar26 + iVar15;
    uVar8 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar8 < puVar23[4]) &&
       (uVar21 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar26 >> 0x14 & uVar5) << (bVar18 & 0x1f)
                           ) + iVar3), uVar21 != uVar7)) {
      uVar22 = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_3c;
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_38;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar21 = ((int)((uVar21 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      puVar24[4] = ((uVar22 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar21 & 0xffff;
      puVar23[4] = uVar8;
    }
    iVar17 = iVar17 + iVar12;
    iVar25 = iVar25 + iVar20;
    iVar26 = iVar26 + iVar15;
    uVar8 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar8 < puVar23[5]) &&
       (uVar21 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar26 >> 0x14 & uVar5) << (bVar18 & 0x1f)
                           ) + iVar3), uVar21 != uVar7)) {
      uVar22 = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_3c;
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_38;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar21 = ((int)((uVar21 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      puVar24[5] = ((uVar22 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar21 & 0xffff;
      puVar23[5] = uVar8;
    }
    iVar17 = iVar17 + iVar12;
    iVar25 = iVar25 + iVar20;
    iVar26 = iVar26 + iVar15;
    uVar8 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar8 < puVar23[6]) &&
       (uVar21 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar26 >> 0x14 & uVar5) << (bVar18 & 0x1f)
                           ) + iVar3), uVar21 != uVar7)) {
      uVar22 = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_3c;
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_38;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar21 = ((int)((uVar21 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      puVar24[6] = ((uVar22 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar21 & 0xffff;
      puVar23[6] = uVar8;
    }
    iVar17 = iVar17 + iVar12;
    uVar8 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar8 < puVar23[7]) &&
       (uVar21 = *(uint *)((iVar25 + iVar20 >> 0x12 & iVar4 * 4 |
                           (iVar26 + iVar15 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3),
       uVar21 != uVar7)) {
      uVar22 = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_3c;
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_38;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar21 = ((int)((uVar21 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      puVar24[7] = ((uVar22 & 0xffff) << 8 | uVar16 & 0xffff) << 8 | uVar21 & 0xffff;
      puVar23[7] = uVar8;
    }
    puVar24 = puVar24 + 8;
    param_1 = iVar17 + iVar12;
    puVar23 = puVar23 + 8;
    iVar25 = iVar13;
    local_64 = iVar14;
  }
  uVar19 = uVar19 & 7;
  if (uVar19 == 0) {
    return;
  }
  iVar11 = (int)(local_20 + (iVar11 >> 3) * uVar19) >> 9;
  iVar9 = (((int)((iVar9 >> 3) * uVar19 + local_1c) / iVar11) * 0x40000 - iVar25) / (int)uVar19;
  iVar10 = (((int)((iVar10 >> 3) * uVar19 + local_28) / iVar11) * 0x40000 - local_64) / (int)uVar19;
  switch(uVar19) {
  case 1:
    goto LAB_0073f481;
  case 2:
    goto LAB_0073f364;
  case 3:
    goto LAB_0073f247;
  case 4:
    goto LAB_0073f12a;
  case 5:
    goto LAB_0073f00d;
  case 6:
    break;
  case 7:
    if ((uVar8 < *puVar23) &&
       (uVar19 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 |
                           (local_64 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3), uVar19 != uVar7)
       ) {
      uVar21 = ((int)((uVar19 >> 0x10) * local_48) >> 8) + local_3c;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      uVar22 = ((int)((uVar19 >> 8 & 0xff) * local_44) >> 8) + local_38;
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      uVar19 = ((int)((uVar19 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      *puVar24 = ((uVar21 & 0xffff) << 8 | uVar22 & 0xffff) << 8 | uVar19 & 0xffff;
      *puVar23 = uVar8;
    }
    param_1 = param_1 + iVar12;
    local_64 = iVar10 + local_64;
    puVar23 = puVar23 + 1;
    iVar25 = iVar25 + iVar9;
    puVar24 = puVar24 + 1;
    break;
  default:
    goto switchD_0073edcb_default;
  }
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar8 < *puVar23) &&
     (uVar19 = *(uint *)((iVar25 >> 0x12 & iVar4 << 2 |
                         (local_64 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3), uVar19 != uVar7))
  {
    uVar21 = ((int)((uVar19 >> 0x10) * local_48) >> 8) + local_3c;
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar22 = ((int)((uVar19 >> 8 & 0xff) * local_44) >> 8) + local_38;
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    uVar19 = ((int)((uVar19 & 0xff) * local_40) >> 8) + local_34;
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    *puVar24 = ((uVar21 & 0xffff) << 8 | uVar22 & 0xffff) << 8 | uVar19 & 0xffff;
    *puVar23 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar23 = puVar23 + 1;
  local_64 = local_64 + iVar10;
  iVar25 = iVar25 + iVar9;
  puVar24 = puVar24 + 1;
LAB_0073f00d:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar8 < *puVar23) &&
     (uVar19 = *(uint *)((iVar25 >> 0x12 & iVar4 << 2 |
                         (local_64 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3), uVar19 != uVar7))
  {
    uVar21 = ((int)((uVar19 >> 0x10) * local_48) >> 8) + local_3c;
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar22 = ((int)((uVar19 >> 8 & 0xff) * local_44) >> 8) + local_38;
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    uVar19 = ((int)((uVar19 & 0xff) * local_40) >> 8) + local_34;
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    *puVar24 = ((uVar21 & 0xffff) << 8 | uVar22 & 0xffff) << 8 | uVar19 & 0xffff;
    *puVar23 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar23 = puVar23 + 1;
  local_64 = local_64 + iVar10;
  iVar25 = iVar25 + iVar9;
  puVar24 = puVar24 + 1;
LAB_0073f12a:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar8 < *puVar23) &&
     (uVar19 = *(uint *)((iVar25 >> 0x12 & iVar4 << 2 |
                         (local_64 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3), uVar19 != uVar7))
  {
    uVar21 = ((int)((uVar19 >> 0x10) * local_48) >> 8) + local_3c;
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar22 = ((int)((uVar19 >> 8 & 0xff) * local_44) >> 8) + local_38;
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    uVar19 = ((int)((uVar19 & 0xff) * local_40) >> 8) + local_34;
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    *puVar24 = ((uVar21 & 0xffff) << 8 | uVar22 & 0xffff) << 8 | uVar19 & 0xffff;
    *puVar23 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar23 = puVar23 + 1;
  local_64 = local_64 + iVar10;
  iVar25 = iVar25 + iVar9;
  puVar24 = puVar24 + 1;
LAB_0073f247:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar8 < *puVar23) &&
     (uVar19 = *(uint *)((iVar25 >> 0x12 & iVar4 << 2 |
                         (local_64 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3), uVar19 != uVar7))
  {
    uVar21 = ((int)((uVar19 >> 0x10) * local_48) >> 8) + local_3c;
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar22 = ((int)((uVar19 >> 8 & 0xff) * local_44) >> 8) + local_38;
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    uVar19 = ((int)((uVar19 & 0xff) * local_40) >> 8) + local_34;
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    *puVar24 = ((uVar21 & 0xffff) << 8 | uVar22 & 0xffff) << 8 | uVar19 & 0xffff;
    *puVar23 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar23 = puVar23 + 1;
  local_64 = local_64 + iVar10;
  iVar25 = iVar25 + iVar9;
  puVar24 = puVar24 + 1;
LAB_0073f364:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar8 < *puVar23) &&
     (uVar19 = *(uint *)((iVar25 >> 0x12 & iVar4 << 2 |
                         (local_64 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3), uVar19 != uVar7))
  {
    uVar21 = ((int)((uVar19 >> 0x10) * local_48) >> 8) + local_3c;
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar22 = ((int)((uVar19 >> 8 & 0xff) * local_44) >> 8) + local_38;
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    uVar19 = ((int)((uVar19 & 0xff) * local_40) >> 8) + local_34;
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    *puVar24 = ((uVar21 & 0xffff) << 8 | uVar22 & 0xffff) << 8 | uVar19 & 0xffff;
    *puVar23 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar23 = puVar23 + 1;
  local_64 = local_64 + iVar10;
  iVar25 = iVar25 + iVar9;
  puVar24 = puVar24 + 1;
LAB_0073f481:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar8 < *puVar23) &&
     (uVar5 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (local_64 >> 0x14 & uVar5) << (bVar18 & 0x1f))
                       + iVar3), uVar5 != uVar7)) {
    local_3c = ((int)((uVar5 >> 0x10) * local_48) >> 8) + local_3c;
    if (0xff < (ushort)local_3c) {
      local_3c = 0xff;
    }
    local_38 = ((int)((uVar5 >> 8 & 0xff) * local_44) >> 8) + local_38;
    if (0xff < (ushort)local_38) {
      local_38 = 0xff;
    }
    local_34 = ((int)((uVar5 & 0xff) * local_40) >> 8) + local_34;
    if (0xff < (ushort)local_34) {
      local_34 = 0xff;
    }
    *puVar24 = ((local_3c & 0xffff) << 8 | local_38 & 0xffff) << 8 | local_34 & 0xffff;
    *puVar23 = uVar8;
  }
switchD_0073edcb_default:
  return;
}


