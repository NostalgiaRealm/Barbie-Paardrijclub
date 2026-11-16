
/* ==== FUN_00639230 @ 00639230 ==== 
 * signature: undefined __thiscall FUN_00639230(void * this, uint param_1, int param_2)
 * body: 00639230-0063a309
 */

void __thiscall FUN_00639230(void *this,uint param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  ushort *puVar26;
  longlong lVar27;
  longlong lVar28;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_20;
  uint local_1c;
  uint local_c;
  
  iVar5 = *(int *)((int)this + 0x10);
  iVar6 = *(int *)((int)this + 0x14);
  uVar7 = *(uint *)((int)this + 0x18);
  uVar8 = *(undefined4 *)((int)this + 0x1c);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar19 = (int)lVar28 - (int)lVar27;
  if (uVar19 == 0) {
    return;
  }
  uVar2 = *(ushort *)((int)this + 0xc);
  iVar9 = *(int *)((int)this + 0x28);
  local_44 = (uint)*(ushort *)((int)this + 0x20);
  local_40 = (uint)*(ushort *)((int)this + 0x22);
  local_3c = (uint)*(ushort *)((int)this + 0x24);
  puVar26 = (ushort *)(*(int *)this + (int)lVar27 * 2);
  iVar23 = *(int *)(param_1 + 0x1c);
  iVar12 = *(int *)(param_1 + 0x18);
  iVar20 = *(int *)(param_1 + 0x20);
  iVar10 = ((*(int *)(param_2 + 0x18) - iVar12) / (int)uVar19) * 8;
  iVar11 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar19) * 8;
  puVar1 = puVar26 + (uVar19 & 0xfffffff8);
  iVar21 = ((*(int *)(param_2 + 0x20) - iVar20) / (int)uVar19) * 8;
  bVar18 = (byte)uVar8;
  iVar22 = iVar12 / (iVar20 >> 9) << 0x12;
  iVar25 = iVar23 / (iVar20 >> 9) << 0x12;
  while( true ) {
    if (puVar26 == puVar1) break;
    iVar12 = iVar12 + iVar10;
    iVar23 = iVar23 + iVar11;
    iVar20 = iVar20 + iVar21;
    iVar13 = (iVar12 / (iVar20 >> 9)) * 0x40000;
    iVar14 = (iVar23 / (iVar20 >> 9)) * 0x40000;
    iVar15 = iVar13 - iVar22 >> 3;
    iVar16 = iVar14 - iVar25 >> 3;
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar22 >> 0x13 | (iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = *puVar26;
      local_20 = (uVar3 >> 0xb) + local_44;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      uVar24 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_1c = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      *puVar26 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar24 & 0xffff) * 0x20) |
                 (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (local_20 & 0xffff) * 0x20) << 5)
                 << 6 | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (local_1c & 0xffff) * 0x20);
    }
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar22 + iVar15 >> 0x13 |
              (iVar25 + iVar16 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar26[1];
      local_1c = (uVar3 >> 0xb) + local_44;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar24 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_20 = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      puVar26[1] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar24 & 0xffff) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (local_1c & 0xffff) * 0x20) << 5
                   ) << 6 | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (local_20 & 0xffff) * 0x20);
    }
    iVar22 = iVar22 + iVar15 + iVar15;
    iVar25 = iVar25 + iVar16 + iVar16;
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar22 >> 0x13 | (iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar26[2];
      local_1c = (uVar3 >> 0xb) + local_44;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar24 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_20 = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      puVar26[2] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar24 & 0xffff) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (local_1c & 0xffff) * 0x20) << 5
                   ) << 6 | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (local_20 & 0xffff) * 0x20);
    }
    iVar22 = iVar22 + iVar15;
    iVar25 = iVar25 + iVar16;
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar22 >> 0x13 | (iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar26[3];
      local_1c = (uVar3 >> 0xb) + local_44;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar24 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_20 = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      puVar26[3] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar24 & 0xffff) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (local_1c & 0xffff) * 0x20) << 5
                   ) << 6 | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (local_20 & 0xffff) * 0x20);
    }
    iVar22 = iVar22 + iVar15;
    iVar25 = iVar25 + iVar16;
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar22 >> 0x13 | (iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar26[4];
      local_1c = (uVar3 >> 0xb) + local_44;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar24 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_20 = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      puVar26[4] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar24 & 0xffff) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (local_1c & 0xffff) * 0x20) << 5
                   ) << 6 | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (local_20 & 0xffff) * 0x20);
    }
    iVar22 = iVar22 + iVar15;
    iVar25 = iVar25 + iVar16;
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar22 >> 0x13 | (iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar26[5];
      local_1c = (uVar3 >> 0xb) + local_44;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar24 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_20 = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      puVar26[5] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar24 & 0xffff) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (local_1c & 0xffff) * 0x20) << 5
                   ) << 6 | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (local_20 & 0xffff) * 0x20);
    }
    iVar22 = iVar22 + iVar15;
    iVar25 = iVar25 + iVar16;
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar22 >> 0x13 | (iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar26[6];
      local_1c = (uVar3 >> 0xb) + local_44;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar24 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_20 = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      puVar26[6] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar24 & 0xffff) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (local_1c & 0xffff) * 0x20) << 5
                   ) << 6 | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (local_20 & 0xffff) * 0x20);
    }
    uVar3 = *(ushort *)
             ((iVar15 + iVar22 >> 0x13 & iVar6 * 2 |
              (iVar16 + iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar26[7];
      uVar24 = (uVar3 >> 0xb) + local_44;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      uVar17 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar17) {
        uVar17 = 0x1f;
      }
      param_1 = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      puVar26[7] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uVar24 & 0xffff) * 0x20) << 5
                   | (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar17 & 0xffff) * 0x20)) << 6
                   | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (param_1 & 0xffff) * 0x20);
    }
    puVar26 = puVar26 + 8;
    iVar22 = iVar13;
    iVar25 = iVar14;
  }
  uVar19 = uVar19 & 7;
  if (uVar19 == 0) {
    return;
  }
  iVar20 = (int)(iVar20 + (iVar21 >> 3) * uVar19) >> 9;
  iVar12 = (((int)((iVar10 >> 3) * uVar19 + iVar12) / iVar20) * 0x40000 - iVar22) / (int)uVar19;
  iVar23 = (((int)((iVar11 >> 3) * uVar19 + iVar23) / iVar20) * 0x40000 - iVar25) / (int)uVar19;
  param_2 = iVar22;
  switch(uVar19) {
  case 1:
    goto LAB_0063a228;
  case 2:
    goto LAB_0063a129;
  case 3:
    goto LAB_0063a026;
  case 4:
    goto LAB_00639f1b;
  case 5:
    goto LAB_00639e14;
  case 6:
    break;
  case 7:
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar22 >> 0x13 | (iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = *puVar26;
      uVar19 = (uVar3 >> 0xb) + local_44;
      if (0x1f < (ushort)uVar19) {
        uVar19 = 0x1f;
      }
      param_1 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      param_2 = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      *puVar26 = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uVar19 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (param_1 & 0xffff) * 0x20)) << 6 |
                 (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (param_2 & 0xffffU) * 0x20);
    }
    iVar25 = iVar25 + iVar23;
    puVar26 = puVar26 + 1;
    param_2 = iVar12 + iVar22;
    break;
  default:
    goto switchD_00639bff_default;
  }
  uVar3 = *(ushort *)
           ((iVar6 * 2 & param_2 >> 0x13 | (iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = *puVar26;
    param_1 = (uVar3 >> 0xb) + local_44;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    uVar19 = ((uVar3 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar19) {
      uVar19 = 0x1f;
    }
    local_c = ((byte)uVar3 & 0x1f) + local_3c;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *puVar26 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar19 & 0xffff) * 0x20) |
               (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (param_1 & 0xffff) * 0x20) << 5) <<
               6 | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
  }
  iVar25 = iVar25 + iVar23;
  puVar26 = puVar26 + 1;
  param_2 = param_2 + iVar12;
LAB_00639e14:
  uVar3 = *(ushort *)
           ((iVar6 * 2 & param_2 >> 0x13 | (iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = *puVar26;
    param_1 = (uVar3 >> 0xb) + local_44;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    uVar19 = ((uVar3 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar19) {
      uVar19 = 0x1f;
    }
    local_c = ((byte)uVar3 & 0x1f) + local_3c;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *puVar26 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar19 & 0xffff) * 0x20) |
               (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (param_1 & 0xffff) * 0x20) << 5) <<
               6 | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
  }
  iVar25 = iVar25 + iVar23;
  puVar26 = puVar26 + 1;
  param_2 = param_2 + iVar12;
LAB_00639f1b:
  uVar3 = *(ushort *)
           ((iVar6 * 2 & param_2 >> 0x13 | (iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = *puVar26;
    param_1 = (uVar3 >> 0xb) + local_44;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    uVar19 = ((uVar3 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar19) {
      uVar19 = 0x1f;
    }
    local_c = ((byte)uVar3 & 0x1f) + local_3c;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *puVar26 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar19 & 0xffff) * 0x20) |
               (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (param_1 & 0xffff) * 0x20) << 5) <<
               6 | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
  }
  iVar25 = iVar25 + iVar23;
  puVar26 = puVar26 + 1;
  param_2 = param_2 + iVar12;
LAB_0063a026:
  uVar3 = *(ushort *)
           ((iVar6 * 2 & param_2 >> 0x13 | (iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = *puVar26;
    uVar19 = (uVar3 >> 0xb) + local_44;
    if (0x1f < (ushort)uVar19) {
      uVar19 = 0x1f;
    }
    uVar24 = ((uVar3 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    local_c = (uVar3 & 0x1f) + local_3c;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *puVar26 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar24 & 0xffff) * 0x20) |
               (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uVar19 & 0xffff) * 0x20) << 5) << 6
               | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
  }
  iVar25 = iVar25 + iVar23;
  puVar26 = puVar26 + 1;
  param_2 = param_2 + iVar12;
LAB_0063a129:
  uVar3 = *(ushort *)
           ((iVar6 * 2 & param_2 >> 0x13 | (iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = *puVar26;
    uVar19 = (uVar3 >> 0xb) + local_44;
    if (0x1f < (ushort)uVar19) {
      uVar19 = 0x1f;
    }
    uVar24 = ((uVar3 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    local_c = (uVar3 & 0x1f) + local_3c;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *puVar26 = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uVar19 & 0xffff) * 0x20) << 5 |
               (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar24 & 0xffff) * 0x20)) << 6 |
               (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
  }
  iVar25 = iVar25 + iVar23;
  puVar26 = puVar26 + 1;
  param_2 = param_2 + iVar12;
LAB_0063a228:
  uVar3 = *(ushort *)
           ((iVar6 * 2 & param_2 >> 0x13 | (iVar25 >> 0x14 & uVar7) << (bVar18 & 0x1f)) + iVar5);
  if (uVar3 != uVar2) {
    uVar2 = *puVar26;
    local_44 = (uVar3 >> 0xb) + local_44;
    if (0x1f < (ushort)local_44) {
      local_44 = 0x1f;
    }
    local_40 = ((uVar3 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)local_40) {
      local_40 = 0x1f;
    }
    param_1 = ((byte)uVar3 & 0x1f) + local_3c;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    *puVar26 = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar9 + (local_44 & 0xffff) * 0x20) << 5 |
               (ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar9 + (local_40 & 0xffff) * 0x20)) << 6 |
               (ushort)*(byte *)((uVar2 & 0x1f) + iVar9 + (param_1 & 0xffff) * 0x20);
  }
switchD_00639bff_default:
  return;
}


