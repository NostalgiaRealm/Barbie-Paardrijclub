
/* ==== sub_00100b34 @ 00100b34 ==== 
 * signature: undefined sub_00100b34(void)
 * body: 00100b34-001012d4
 */

/* WARNING: Removing unreachable block (ram,0x00101076) */
/* WARNING: Removing unreachable block (ram,0x0010102b) */
/* WARNING: Removing unreachable block (ram,0x001011b4) */

void sub_00100b34(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint *puVar11;
  bool bVar12;
  byte bVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  uint auStack_b0 [9];
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  int local_68;
  uint local_64;
  int local_60;
  undefined1 local_5c [8];
  uint local_54;
  undefined8 local_50;
  undefined8 local_48;
  uint local_40;
  undefined1 local_3c;
  uint local_38;
  undefined4 local_34;
  uint *local_30;
  uint local_2c [6];
  int local_14;
  uint local_10;
  int local_c;
  char local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar13 = 0;
  puVar7 = &stack0xffffff74;
  for (local_54 = 0; local_54 < BYTE_ARRAY_00100000[0x13]; local_54 = local_54 + 1) {
    local_30 = (uint *)(BYTE_ARRAY_00100000._24_4_ + local_54 * 0x18);
    local_3c = (char)local_30[4] != '\0';
    if ((bool)local_3c) {
      uVar2 = *local_30;
      *local_30 = uVar2 + 0xfff & 0xfffff000;
      local_30[1] = (local_30[1] + (uint)(0xffffefff < uVar2)) - (uint)(uVar2 == 0xfffff000);
      uVar2 = local_30[2];
      uVar3 = uVar2 + 1 & 0xfffff000;
      local_30[2] = uVar3 - 1;
      local_30[3] = (local_30[3] + (uint)(0xfffffffe < uVar2)) - (uint)(uVar3 == 0);
    }
    else {
      *local_30 = *local_30 & 0xfffff000;
      local_30[1] = local_30[1];
      uVar2 = local_30[2];
      uVar3 = uVar2 + 0x1000 & 0xfffff000;
      local_30[2] = uVar3 - 1;
      local_30[3] = (local_30[3] + (uint)(0xffffefff < uVar2)) - (uint)(uVar3 == 0);
    }
  }
  do {
    local_8 = '\0';
    for (local_54 = 0; local_54 < BYTE_ARRAY_00100000[0x13]; local_54 = local_54 + 1) {
      local_30 = (uint *)(BYTE_ARRAY_00100000._24_4_ + local_54 * 0x18);
      local_40 = local_54;
      while (local_40 = local_40 + 1, local_40 < BYTE_ARRAY_00100000[0x13]) {
        puVar1 = (uint *)(local_40 * 0x18 + BYTE_ARRAY_00100000._24_4_);
        uVar2 = puVar1[1];
        if ((uVar2 <= local_30[1]) && ((uVar2 < local_30[1] || (*puVar1 < *local_30)))) {
          puVar1 = local_30;
          puVar11 = local_2c;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar11 = *puVar1;
            puVar1 = puVar1 + (uint)bVar13 * -2 + 1;
            puVar11 = puVar11 + (uint)bVar13 * -2 + 1;
          }
          puVar1 = (uint *)(local_40 * 0x18 + BYTE_ARRAY_00100000._24_4_);
          puVar11 = local_30;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar11 = *puVar1;
            puVar1 = puVar1 + (uint)bVar13 * -2 + 1;
            puVar11 = puVar11 + (uint)bVar13 * -2 + 1;
          }
          puVar1 = local_2c;
          puVar11 = (uint *)(local_40 * 0x18 + BYTE_ARRAY_00100000._24_4_);
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar11 = *puVar1;
            puVar1 = puVar1 + (uint)bVar13 * -2 + 1;
            puVar11 = puVar11 + (uint)bVar13 * -2 + 1;
          }
        }
      }
    }
    local_54 = 0;
    while( true ) {
      if ((BYTE_ARRAY_00100000[0x13] - 1 <= local_54) || (local_8 != '\0')) break;
      local_30 = (uint *)(BYTE_ARRAY_00100000._24_4_ + local_54 * 0x18);
      local_78 = local_30[2] + 1;
      local_74 = local_30[3] + (uint)(0xfffffffe < local_30[2]);
      if ((local_74 <= local_30[3]) && ((local_30[3] != local_74 || (local_78 < local_30[2])))) {
        local_78 = local_30[2];
        local_74 = local_30[3];
      }
      puVar8 = puVar7;
      if ((local_74 < local_30[7]) ||
         (((local_74 <= local_30[7] && (local_78 < local_30[6])) ||
          ((char)local_30[10] != (char)local_30[4])))) {
        if ((local_30[7] <= local_74) && ((local_30[7] < local_74 || (local_30[6] < local_78)))) {
          *(uint **)(puVar7 + -4) = local_30 + 6;
          *(undefined4 *)(puVar7 + -8) = 0x100e72;
          uVar2 = sub_001012d5();
          *(uint **)(puVar7 + -8) = local_30;
          *(undefined4 *)(puVar7 + -0xc) = 0x100e7d;
          uVar3 = sub_001012d5();
          local_40 = (uint)(uVar3 <= uVar2);
          *(undefined4 *)(puVar7 + -0xc) = 7;
          *(undefined4 *)(puVar7 + -0x10) = 0;
          *(undefined1 **)(puVar7 + -0x14) = local_5c;
          *(undefined4 *)(puVar7 + -0x18) = 0x100ea5;
          relocation_candidate_00100490();
          local_5c[(byte)local_30[(local_40 ^ 1) * 6 + 4]] = 1;
          if ((local_30[9] < local_30[3]) ||
             ((local_30[9] == local_30[3] && (local_30[8] <= local_30[2])))) {
            local_80 = local_30[8];
            local_7c = local_30[9];
          }
          else {
            local_80 = local_30[2];
            local_7c = local_30[3];
          }
          *(undefined1 **)(puVar7 + -0xc) = local_5c;
          *(uint *)(puVar7 + -0x10) = local_7c;
          *(uint *)(puVar7 + -0x14) = local_80;
          uVar2 = local_30[6];
          *(uint *)(puVar7 + -0x18) = local_30[7];
          *(uint *)(puVar7 + -0x1c) = uVar2;
          puVar8 = puVar7 + -0x20;
          *(int **)(puVar7 + -0x20) = param_1;
          *(undefined4 *)(puVar7 + -0x24) = 0x100f30;
          local_8 = relocation_candidate_00100720();
        }
      }
      else {
        if ((local_30[3] <= local_30[9]) &&
           ((local_30[9] != local_30[3] || (local_30[2] < local_30[8])))) {
          local_30[2] = local_30[8];
          local_30[3] = local_30[9];
        }
        if (local_54 + 2 < (uint)BYTE_ARRAY_00100000[0x13]) {
          *(uint *)(puVar7 + -4) = ((BYTE_ARRAY_00100000[0x13] - local_54) * 3 + -6) * 8;
          *(uint **)(puVar7 + -8) = local_30 + 0xc;
          *(uint **)(puVar7 + -0xc) = local_30 + 6;
          *(undefined4 *)(puVar7 + -0x10) = 0x100e2b;
          sub_001004f0();
        }
        BYTE_ARRAY_00100000[0x13] = BYTE_ARRAY_00100000[0x13] - 1;
        local_54 = local_54 - 1;
      }
      local_54 = local_54 + 1;
      puVar7 = puVar8;
    }
  } while (local_8 != '\0');
  local_14 = param_1[7];
  local_70 = 0;
  for (local_54 = 0; (-1 < *param_1 && (local_54 < BYTE_ARRAY_00100000[0x13]));
      local_54 = local_54 + 1) {
    local_30 = (uint *)(BYTE_ARRAY_00100000._24_4_ + local_54 * 0x18);
    local_48 = *(longlong *)local_30;
    uVar2 = local_30[2] - *local_30;
    local_10 = uVar2 + 1;
    local_c = ((local_30[3] - local_30[1]) - (uint)(local_30[2] < *local_30)) +
              (uint)(0xfffffffe < uVar2);
    uVar2 = local_70;
    while ((local_70 = uVar2, local_c != 0 || (local_10 != 0))) {
      if (local_48 == 0) {
        uVar16 = CONCAT44(local_c,local_10);
        puVar8 = puVar7;
      }
      else {
        puVar8 = puVar7 + -8;
        *(longlong *)(puVar7 + -8) = local_48;
        *(undefined4 *)(puVar7 + -0xc) = 0x101002;
        sub_00101432();
        *(undefined4 *)(puVar7 + -0xc) = 0x101010;
        uVar16 = sub_00100680();
      }
      if (CONCAT44(local_c,local_10) < uVar16) {
        uVar16 = CONCAT44(local_c,local_10);
      }
      *(ulonglong *)(puVar8 + -8) = uVar16;
      *(undefined4 *)(puVar8 + -0xc) = 0x10104d;
      sub_00101495();
      *(undefined4 *)(puVar8 + -0xc) = 0x10105b;
      uVar14 = sub_00100680();
      if (uVar14 < uVar16) {
        uVar16 = uVar14;
      }
      local_68 = (int)(uVar16 >> 0x20);
      local_6c = (uint)uVar16;
      *(longlong *)(local_70 * 0x10 + local_14) = local_48;
      *(uint *)(local_70 * 0x10 + local_14) =
           (uint)(byte)local_30[4] | *(uint *)(local_70 * 0x10 + local_14) & 0xffffff00;
      puVar10 = puVar8 + -0x10;
      *(ulonglong *)(puVar8 + -0x10) = uVar16;
      *(undefined4 *)(puVar8 + -0x14) = 0x1010d3;
      uVar15 = sub_001013cc();
      *(undefined8 *)(local_70 * 0x10 + local_14 + 8) = uVar15;
      *(uint *)(local_70 * 0x10 + 8 + local_14) = *(uint *)(local_70 * 0x10 + 8 + local_14) | 0x800;
      uVar2 = local_70 + 1;
      local_48 = uVar16 + local_48;
      bVar12 = local_10 < local_6c;
      local_10 = local_10 - local_6c;
      local_c = (local_c + (-(uint)(local_6c != 0) - local_68) + (uint)(local_6c != 0)) -
                (uint)bVar12;
      puVar7 = puVar8 + -0x10;
      if ((BYTE_ARRAY_00100000._8_4_ & 0xff) < uVar2) {
        local_64 = 0;
        local_60 = 0x20;
        uVar16 = local_50;
        for (local_40 = 0; local_50 = uVar16, local_40 < uVar2; local_40 = local_40 + 1) {
          if (*(char *)(local_40 * 0x10 + local_14) == '\x01') {
            iVar4 = local_40 * 0x10 + local_14;
            uVar3 = *(uint *)(iVar4 + 8);
            *(uint *)(puVar10 + -4) = *(uint *)(iVar4 + 0xc) & 0xf;
            puVar9 = puVar10 + -8;
            *(uint *)(puVar10 + -8) = uVar3 & 0xfffff000;
            *(undefined4 *)(puVar10 + -0xc) = 0x101199;
            uVar16 = relocation_candidate_0010137a();
            puVar10 = puVar10 + -8;
            if (uVar16 < CONCAT44(local_60,local_64)) {
              local_38 = local_40;
              local_34 = 0;
              local_64 = local_10;
              local_60 = local_c;
              puVar10 = puVar9;
            }
          }
        }
        if ((local_60 == 0x20) && (local_64 == 0)) {
          *param_1 = -0x3fffff66;
          local_10 = 0;
          local_c = 0;
          puVar7 = puVar10;
        }
        else {
          puVar6 = (undefined4 *)(uVar2 * 0x10 + local_14);
          *(undefined4 *)(puVar10 + -4) = 0;
          *(undefined4 *)(puVar10 + -8) = 0x10;
          *(undefined4 *)(puVar10 + -0xc) = local_34;
          puVar7 = puVar10 + -0x10;
          *(uint *)(puVar10 + -0x10) = local_38;
          *(undefined4 *)(puVar10 + -0x14) = 0x101225;
          iVar4 = sub_00100640();
          puVar5 = (undefined4 *)(local_14 + iVar4);
          *puVar5 = *puVar6;
          puVar5[1] = puVar6[1];
          puVar5[2] = puVar6[2];
          puVar5[3] = puVar6[3];
          uVar2 = local_70;
        }
      }
    }
  }
  if (*param_1 < 0) {
    if (param_1[9] != 0) {
      BYTE_ARRAY_00100000[0x13] = *(byte *)(param_1 + 8);
      *(uint *)(puVar7 + -4) = (uint)BYTE_ARRAY_00100000[0x13] * 0x18;
      *(int *)(puVar7 + -8) = param_1[9];
      *(undefined4 *)(puVar7 + -0xc) = BYTE_ARRAY_00100000._24_4_;
      *(undefined4 *)(puVar7 + -0x10) = 0x1012af;
      sub_001004f0();
    }
  }
  else {
    param_1[10] = BYTE_ARRAY_00100000._8_4_ & 0xff;
    *(int **)(puVar7 + -4) = param_1;
    *(undefined4 *)(puVar7 + -8) = 0x101272;
    sub_001014fd();
    puVar7 = puVar7 + -4;
  }
  *(undefined4 *)(puVar7 + -4) = 0;
  *(int *)(puVar7 + -8) = param_1[9];
  *(undefined4 *)(puVar7 + -0xc) = 0x1012c0;
  relocation_candidate_00100260();
  *(undefined4 *)(puVar7 + -0xc) = 0;
  *(int *)(puVar7 + -0x10) = param_1[7];
  *(undefined4 *)(puVar7 + -0x14) = 0x1012ce;
  relocation_candidate_00100260();
  return;
}


