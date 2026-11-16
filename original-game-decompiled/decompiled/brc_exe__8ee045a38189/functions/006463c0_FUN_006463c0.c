
/* ==== FUN_006463c0 @ 006463c0 ==== 
 * signature: undefined __thiscall FUN_006463c0(void * this, int param_1, int param_2)
 * body: 006463c0-00648329
 */

void __thiscall FUN_006463c0(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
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
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  uint *puVar36;
  longlong lVar37;
  longlong lVar38;
  uint local_94;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_78;
  uint local_74;
  uint local_6c;
  uint local_58;
  uint local_24;
  uint local_20;
  
  iVar5 = *(int *)((int)this + 0x10);
  iVar6 = *(int *)((int)this + 0x14);
  uVar31 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar37 = __ftol();
  lVar38 = __ftol();
  uVar27 = (int)lVar38 - (int)lVar37;
  if (uVar27 == 0) {
    return;
  }
  local_80 = *(int *)(param_1 + 0x28);
  uVar2 = *(ushort *)((int)this + 0xc);
  local_88 = *(int *)(param_1 + 0x2c);
  local_84 = *(int *)(param_1 + 0x30);
  local_7c = *(int *)(param_1 + 0x34);
  local_8c = *(int *)(param_1 + 0x38);
  iVar30 = *(int *)(param_1 + 0x24);
  iVar12 = (*(int *)(param_2 + 0x24) - iVar30) / (int)uVar27;
  iVar8 = *(int *)((int)this + 0x20);
  iVar13 = (*(int *)(param_2 + 0x28) - local_80) / (int)uVar27;
  iVar14 = (*(int *)(param_2 + 0x2c) - local_88) / (int)uVar27;
  iVar15 = (*(int *)(param_2 + 0x30) - local_84) / (int)uVar27;
  iVar16 = (*(int *)(param_2 + 0x34) - local_7c) / (int)uVar27;
  iVar17 = (*(int *)(param_2 + 0x38) - local_8c) / (int)uVar27;
  iVar9 = *(int *)((int)this + 0x24);
  iVar10 = *(int *)((int)this + 0x2c);
  iVar11 = *(int *)((int)this + 0x28);
  puVar36 = (uint *)(*(int *)this + (int)lVar37 * 2);
  iVar34 = *(int *)(param_1 + 0x1c);
  iVar20 = *(int *)(param_1 + 0x18);
  iVar28 = *(int *)(param_1 + 0x20);
  iVar18 = ((*(int *)(param_2 + 0x18) - iVar20) / (int)uVar27) * 8;
  iVar19 = ((*(int *)(param_2 + 0x1c) - iVar34) / (int)uVar27) * 8;
  puVar1 = (uint *)((int)puVar36 + (uVar27 & 0xfffffff8) * 2);
  iVar33 = ((*(int *)(param_2 + 0x20) - iVar28) / (int)uVar27) * 8;
  bVar26 = (byte)uVar7;
  iVar32 = iVar20 / (iVar28 >> 9) << 0x12;
  iVar35 = iVar34 / (iVar28 >> 9) << 0x12;
  while( true ) {
    if (puVar36 == puVar1) break;
    iVar20 = iVar20 + iVar18;
    iVar34 = iVar34 + iVar19;
    iVar28 = iVar28 + iVar33;
    iVar21 = (iVar20 / (iVar28 >> 9)) * 0x40000;
    iVar22 = (iVar34 / (iVar28 >> 9)) * 0x40000;
    iVar23 = iVar21 - iVar32 >> 3;
    iVar24 = iVar22 - iVar35 >> 3;
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar32 >> 0x13 | (iVar35 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_90 = local_90 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      uVar29 = *puVar36 & 0xffff;
      local_24 = (uint)*(byte *)((uVar29 >> 0xb) + iVar8 + (uVar25 & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)((*puVar36 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
      *(ushort *)puVar36 =
           ((ushort)*(byte *)(local_24 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar29 >> 6 & 0x1f) +
                                            iVar8 + (local_90 & 0xffff) * 0x20) + iVar11)) << 6 |
           (ushort)*(byte *)(local_94 + iVar10);
    }
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar32 + iVar23 >> 0x13 |
              (iVar35 + iVar24 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      local_90 = (uint)(byte)(&DAT_00818f58)
                             [(local_80 + iVar13 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 + iVar14 >> 0x10) * 0x20];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 + iVar12 >> 0x10) * 0x20]
               + (local_84 + iVar15 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_90 = local_90 + (local_7c + iVar16 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c + iVar17 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      uVar29 = *(uint *)((int)puVar36 + 2) & 0xffff;
      local_20 = (uint)*(byte *)((uVar29 >> 0xb) + iVar8 + (uVar25 & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)((*(uint *)((int)puVar36 + 2) & 0x1f) +
                                iVar8 + (local_94 & 0xffff) * 0x20);
      *(ushort *)((int)puVar36 + 2) =
           ((ushort)*(byte *)(local_20 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar29 >> 6 & 0x1f) +
                                            iVar8 + (local_90 & 0xffff) * 0x20) + iVar11)) << 6 |
           (ushort)*(byte *)(local_94 + iVar10);
    }
    iVar30 = iVar30 + iVar12 + iVar12;
    local_80 = local_80 + iVar13 + iVar13;
    local_88 = local_88 + iVar14 + iVar14;
    local_84 = local_84 + iVar15 + iVar15;
    local_7c = local_7c + iVar16 + iVar16;
    local_8c = local_8c + iVar17 + iVar17;
    iVar32 = iVar32 + iVar23 + iVar23;
    iVar35 = iVar35 + iVar24 + iVar24;
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar32 >> 0x13 | (iVar35 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_90 = local_90 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      uVar29 = puVar36[1] & 0xffff;
      local_24 = (uint)*(byte *)((uVar29 >> 0xb) + iVar8 + (uVar25 & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)((puVar36[1] & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
      *(ushort *)(puVar36 + 1) =
           ((ushort)*(byte *)(local_24 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar29 >> 6 & 0x1f) +
                                            iVar8 + (local_90 & 0xffff) * 0x20) + iVar11)) << 6 |
           (ushort)*(byte *)(local_94 + iVar10);
    }
    iVar30 = iVar30 + iVar12;
    local_80 = local_80 + iVar13;
    local_88 = local_88 + iVar14;
    local_84 = local_84 + iVar15;
    local_7c = local_7c + iVar16;
    local_8c = local_8c + iVar17;
    iVar32 = iVar32 + iVar23;
    iVar35 = iVar35 + iVar24;
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar32 >> 0x13 | (iVar35 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_90 = local_90 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      uVar29 = *(uint *)((int)puVar36 + 6) & 0xffff;
      local_24 = (uint)*(byte *)((uVar29 >> 0xb) + iVar8 + (uVar25 & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)((*(uint *)((int)puVar36 + 6) & 0x1f) +
                                iVar8 + (local_94 & 0xffff) * 0x20);
      *(ushort *)((int)puVar36 + 6) =
           ((ushort)*(byte *)(local_24 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar29 >> 6 & 0x1f) +
                                            iVar8 + (local_90 & 0xffff) * 0x20) + iVar11)) << 6 |
           (ushort)*(byte *)(local_94 + iVar10);
    }
    iVar30 = iVar30 + iVar12;
    local_80 = local_80 + iVar13;
    local_88 = local_88 + iVar14;
    local_84 = local_84 + iVar15;
    local_7c = local_7c + iVar16;
    local_8c = local_8c + iVar17;
    iVar32 = iVar32 + iVar23;
    iVar35 = iVar35 + iVar24;
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar32 >> 0x13 | (iVar35 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_90 = local_90 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      uVar29 = puVar36[2] & 0xffff;
      local_24 = (uint)*(byte *)((uVar29 >> 0xb) + iVar8 + (uVar25 & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)((puVar36[2] & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
      *(ushort *)(puVar36 + 2) =
           ((ushort)*(byte *)(local_24 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar29 >> 6 & 0x1f) +
                                            iVar8 + (local_90 & 0xffff) * 0x20) + iVar11)) << 6 |
           (ushort)*(byte *)(local_94 + iVar10);
    }
    iVar30 = iVar30 + iVar12;
    local_80 = local_80 + iVar13;
    local_88 = local_88 + iVar14;
    local_84 = local_84 + iVar15;
    local_7c = local_7c + iVar16;
    local_8c = local_8c + iVar17;
    iVar32 = iVar32 + iVar23;
    iVar35 = iVar35 + iVar24;
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar32 >> 0x13 | (iVar35 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_90 = local_90 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      uVar29 = *(uint *)((int)puVar36 + 10) & 0xffff;
      local_24 = (uint)*(byte *)((uVar29 >> 0xb) + iVar8 + (uVar25 & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)((*(uint *)((int)puVar36 + 10) & 0x1f) +
                                iVar8 + (local_94 & 0xffff) * 0x20);
      *(ushort *)((int)puVar36 + 10) =
           ((ushort)*(byte *)(local_24 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar29 >> 6 & 0x1f) +
                                            iVar8 + (local_90 & 0xffff) * 0x20) + iVar11)) << 6 |
           (ushort)*(byte *)(local_94 + iVar10);
    }
    iVar30 = iVar30 + iVar12;
    local_80 = local_80 + iVar13;
    local_88 = local_88 + iVar14;
    local_84 = local_84 + iVar15;
    local_7c = local_7c + iVar16;
    local_8c = local_8c + iVar17;
    iVar32 = iVar32 + iVar23;
    iVar35 = iVar35 + iVar24;
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar32 >> 0x13 | (iVar35 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20];
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_90 = local_90 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      uVar29 = puVar36[3] & 0xffff;
      local_24 = (uint)*(byte *)((uVar29 >> 0xb) + iVar8 + (uVar25 & 0xffff) * 0x20);
      local_94 = (uint)*(byte *)((puVar36[3] & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
      *(ushort *)(puVar36 + 3) =
           ((ushort)*(byte *)(local_24 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar29 >> 6 & 0x1f) +
                                            iVar8 + (local_90 & 0xffff) * 0x20) + iVar11)) << 6 |
           (ushort)*(byte *)(local_94 + iVar10);
    }
    iVar30 = iVar30 + iVar12;
    local_80 = local_80 + iVar13;
    local_88 = local_88 + iVar14;
    local_84 = local_84 + iVar15;
    local_7c = local_7c + iVar16;
    local_8c = local_8c + iVar17;
    uVar3 = *(ushort *)
             ((iVar23 + iVar32 >> 0x13 & iVar6 * 2 |
              (iVar24 + iVar35 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = *(ushort *)((int)puVar36 + 0xe);
      uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_6c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)] +
                 (local_7c >> 0x10);
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      uVar29 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20] +
               (local_8c >> 0x10);
      if (0x1f < (ushort)uVar29) {
        uVar29 = 0x1f;
      }
      local_20 = (uint)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar25 & 0xffff) * 0x20);
      *(ushort *)((int)puVar36 + 0xe) =
           ((ushort)*(byte *)(local_20 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar8 + (local_6c & 0xffff) * 0x20) + iVar11)) << 6 |
           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar8 + (uVar29 & 0xffff) * 0x20) +
                            iVar10);
    }
    iVar30 = iVar30 + iVar12;
    local_88 = local_88 + iVar14;
    local_80 = local_80 + iVar13;
    local_84 = local_84 + iVar15;
    puVar36 = puVar36 + 4;
    local_7c = local_7c + iVar16;
    local_8c = local_8c + iVar17;
    iVar32 = iVar21;
    iVar35 = iVar22;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar28 = (int)(iVar28 + (iVar33 >> 3) * uVar27) >> 9;
  iVar20 = (((int)((iVar18 >> 3) * uVar27 + iVar20) / iVar28) * 0x40000 - iVar32) / (int)uVar27;
  iVar34 = (((int)((iVar19 >> 3) * uVar27 + iVar34) / iVar28) * 0x40000 - iVar35) / (int)uVar27;
  local_94 = iVar35;
  local_90 = iVar32;
  switch(uVar27) {
  case 1:
    goto LAB_006481bc;
  case 2:
    goto LAB_00647fd5;
  case 3:
    goto LAB_00647dee;
  case 4:
    goto LAB_00647c07;
  case 5:
    goto LAB_00647a20;
  case 6:
    break;
  case 7:
    uVar3 = *(ushort *)
             ((iVar6 * 2 & iVar32 >> 0x13 | (iVar35 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = (ushort)*puVar36;
      local_78 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20];
      uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar27) {
        uVar27 = 0x1f;
      }
      local_78 = local_78 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_78) {
        local_78 = 0x1f;
      }
      local_74 = local_74 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_74) {
        local_74 = 0x1f;
      }
      local_58 = (uint)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar27 & 0xffff) * 0x20);
      *(ushort *)puVar36 =
           ((ushort)*(byte *)(local_58 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar8 + (local_78 & 0xffff) * 0x20) + iVar11)) << 6 |
           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20) +
                            iVar10);
    }
    local_80 = local_80 + iVar13;
    iVar30 = iVar30 + iVar12;
    local_88 = local_88 + iVar14;
    local_84 = local_84 + iVar15;
    local_7c = local_7c + iVar16;
    local_8c = local_8c + iVar17;
    puVar36 = (uint *)((int)puVar36 + 2);
    local_94 = iVar34 + iVar35;
    local_90 = iVar20 + iVar32;
    break;
  default:
    goto switchD_00647645_default;
  }
  uVar3 = *(ushort *)
           ((iVar6 * 2 & (int)local_90 >> 0x13 | ((int)local_94 >> 0x14 & uVar31) << (bVar26 & 0x1f)
            ) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = (ushort)*puVar36;
    local_78 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_78 = local_78 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_78) {
      local_78 = 0x1f;
    }
    local_74 = local_74 + (local_8c >> 0x10);
    if (0x1f < (ushort)local_74) {
      local_74 = 0x1f;
    }
    local_58 = (uint)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar27 & 0xffff) * 0x20);
    *(ushort *)puVar36 =
         ((ushort)*(byte *)(local_58 + iVar9) << 5 |
         (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) + iVar8 + (local_78 & 0xffff) * 0x20)
                          + iVar11)) << 6 |
         (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20) +
                          iVar10);
  }
  iVar30 = iVar30 + iVar12;
  local_80 = local_80 + iVar13;
  local_88 = local_88 + iVar14;
  local_84 = local_84 + iVar15;
  local_7c = local_7c + iVar16;
  local_8c = local_8c + iVar17;
  puVar36 = (uint *)((int)puVar36 + 2);
  local_94 = local_94 + iVar34;
  local_90 = local_90 + iVar20;
LAB_00647a20:
  uVar3 = *(ushort *)
           ((iVar6 * 2 & (int)local_90 >> 0x13 | ((int)local_94 >> 0x14 & uVar31) << (bVar26 & 0x1f)
            ) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = (ushort)*puVar36;
    local_78 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_78 = local_78 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_78) {
      local_78 = 0x1f;
    }
    local_74 = local_74 + (local_8c >> 0x10);
    if (0x1f < (ushort)local_74) {
      local_74 = 0x1f;
    }
    local_58 = (uint)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar27 & 0xffff) * 0x20);
    *(ushort *)puVar36 =
         ((ushort)*(byte *)(local_58 + iVar9) << 5 |
         (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) + iVar8 + (local_78 & 0xffff) * 0x20)
                          + iVar11)) << 6 |
         (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20) +
                          iVar10);
  }
  iVar30 = iVar30 + iVar12;
  local_80 = local_80 + iVar13;
  local_88 = local_88 + iVar14;
  local_84 = local_84 + iVar15;
  local_7c = local_7c + iVar16;
  local_8c = local_8c + iVar17;
  puVar36 = (uint *)((int)puVar36 + 2);
  local_94 = local_94 + iVar34;
  local_90 = local_90 + iVar20;
LAB_00647c07:
  uVar3 = *(ushort *)
           ((iVar6 * 2 & (int)local_90 >> 0x13 | ((int)local_94 >> 0x14 & uVar31) << (bVar26 & 0x1f)
            ) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = (ushort)*puVar36;
    local_78 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_78 = local_78 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_78) {
      local_78 = 0x1f;
    }
    local_74 = local_74 + (local_8c >> 0x10);
    if (0x1f < (ushort)local_74) {
      local_74 = 0x1f;
    }
    local_58 = (uint)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar27 & 0xffff) * 0x20);
    *(ushort *)puVar36 =
         ((ushort)*(byte *)(local_58 + iVar9) << 5 |
         (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) + iVar8 + (local_78 & 0xffff) * 0x20)
                          + iVar11)) << 6 |
         (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20) +
                          iVar10);
  }
  iVar30 = iVar30 + iVar12;
  local_80 = local_80 + iVar13;
  local_88 = local_88 + iVar14;
  local_84 = local_84 + iVar15;
  local_7c = local_7c + iVar16;
  local_8c = local_8c + iVar17;
  puVar36 = (uint *)((int)puVar36 + 2);
  local_94 = local_94 + iVar34;
  local_90 = local_90 + iVar20;
LAB_00647dee:
  uVar3 = *(ushort *)
           ((iVar6 * 2 & (int)local_90 >> 0x13 | ((int)local_94 >> 0x14 & uVar31) << (bVar26 & 0x1f)
            ) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = (ushort)*puVar36;
    local_78 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_78 = local_78 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_78) {
      local_78 = 0x1f;
    }
    local_74 = local_74 + (local_8c >> 0x10);
    if (0x1f < (ushort)local_74) {
      local_74 = 0x1f;
    }
    local_58 = (uint)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar27 & 0xffff) * 0x20);
    *(ushort *)puVar36 =
         ((ushort)*(byte *)(local_58 + iVar9) << 5 |
         (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) + iVar8 + (local_78 & 0xffff) * 0x20)
                          + iVar11)) << 6 |
         (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20) +
                          iVar10);
  }
  iVar30 = iVar30 + iVar12;
  local_80 = local_80 + iVar13;
  local_88 = local_88 + iVar14;
  local_84 = local_84 + iVar15;
  local_7c = local_7c + iVar16;
  local_8c = local_8c + iVar17;
  puVar36 = (uint *)((int)puVar36 + 2);
  local_94 = local_94 + iVar34;
  local_90 = local_90 + iVar20;
LAB_00647fd5:
  uVar3 = *(ushort *)
           ((iVar6 * 2 & (int)local_90 >> 0x13 | ((int)local_94 >> 0x14 & uVar31) << (bVar26 & 0x1f)
            ) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = (ushort)*puVar36;
    local_78 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_78 = local_78 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_78) {
      local_78 = 0x1f;
    }
    local_74 = local_74 + (local_8c >> 0x10);
    if (0x1f < (ushort)local_74) {
      local_74 = 0x1f;
    }
    local_58 = (uint)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar27 & 0xffff) * 0x20);
    *(ushort *)puVar36 =
         ((ushort)*(byte *)(local_58 + iVar9) << 5 |
         (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) + iVar8 + (local_78 & 0xffff) * 0x20)
                          + iVar11)) << 6 |
         (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20) +
                          iVar10);
  }
  iVar30 = iVar30 + iVar12;
  local_80 = local_80 + iVar13;
  local_88 = local_88 + iVar14;
  local_84 = local_84 + iVar15;
  local_7c = local_7c + iVar16;
  local_8c = local_8c + iVar17;
  puVar36 = (uint *)((int)puVar36 + 2);
  local_94 = local_94 + iVar34;
  local_90 = local_90 + iVar20;
LAB_006481bc:
  uVar3 = *(ushort *)
           ((iVar6 * 2 & (int)local_90 >> 0x13 | ((int)local_94 >> 0x14 & uVar31) << (bVar26 & 0x1f)
            ) + iVar5);
  if (uVar3 != uVar2) {
    uVar2 = (ushort)*puVar36;
    local_78 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    uVar31 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar31) {
      uVar31 = 0x1f;
    }
    local_78 = local_78 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_78) {
      local_78 = 0x1f;
    }
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_88 >> 0x10) * 0x20] +
             (local_8c >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_58 = (uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8 + (uVar31 & 0xffff) * 0x20);
    *(ushort *)puVar36 =
         ((ushort)*(byte *)(local_58 + iVar9) << 5 |
         (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar8 + (local_78 & 0xffff) * 0x20)
                          + iVar11)) << 6 |
         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8 + (uVar27 & 0xffff) * 0x20) +
                          iVar10);
  }
switchD_00647645_default:
  return;
}


