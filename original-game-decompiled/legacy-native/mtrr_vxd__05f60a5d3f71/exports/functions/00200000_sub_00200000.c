
/* ==== sub_00200000 @ 00200000 ==== 
 * signature: undefined sub_00200000(void)
 * body: 00200000-0020046a
 */

void sub_00200000(void)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int aiStack_98 [2];
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  undefined8 local_78;
  int local_70 [12];
  char local_40;
  undefined8 local_3c;
  undefined8 local_34;
  undefined1 local_2c [8];
  uint local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_40 = '\x01';
  aiStack_98[1] = 0x30;
  aiStack_98[0] = 0;
  relocation_candidate_00100490(local_70);
  piVar4 = (int *)&stack0xffffff70;
  local_70[0] = -0x3fffffff;
  aiStack_98[1] = 0x200031;
  BYTE_ARRAY_00100000._8_8_ = relocation_candidate_0010161e();
  aiStack_98[1] = 0x200048;
  BYTE_ARRAY_00100000._0_8_ = relocation_candidate_0010161e();
  BYTE_ARRAY_00100000[0x10] = 7;
  if ((((uint)BYTE_ARRAY_00100000._0_8_ >> 0xb & 1) == 0) || (BYTE_ARRAY_00100000[8] == 0)) {
    local_40 = '\0';
  }
  else {
    BYTE_ARRAY_00100000[0x13] = 0;
    BYTE_ARRAY_00100000[0x14] = BYTE_ARRAY_00100000[8] + 4;
    aiStack_98[1] = 0;
    aiStack_98[0] = (uint)BYTE_ARRAY_00100000[0x14] * 0x18;
    piVar4 = aiStack_98;
    BYTE_ARRAY_00100000._24_4_ = relocation_candidate_00100230();
    relocation_candidate_00100490
              (BYTE_ARRAY_00100000._24_4_,0,(uint)BYTE_ARRAY_00100000[0x14] * 0x18);
  }
  puVar5 = (undefined1 *)((int)piVar4 + -4);
  *(uint **)((int)piVar4 + -4) = &local_84;
  *(undefined4 *)((int)piVar4 + -8) = 0x2000d7;
  local_8 = relocation_candidate_00101632();
  if ((local_8 == 6) &&
     (((((local_84 & 0xffff) == 0x101 || ((local_84 & 0xffff) == 0x102)) ||
       ((local_84 & 0xffff) == 0x106)) || ((local_84 & 0xffff) == 0x107)))) {
    BYTE_ARRAY_00100000[0x12] = 1;
  }
  if (BYTE_ARRAY_00100000._24_4_ == 0) {
    local_40 = '\0';
  }
  else {
    *(undefined4 *)((int)piVar4 + -8) = 0x200157;
    uVar7 = relocation_candidate_0010161e();
    local_7c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_80 = (uint)uVar7;
    if (((local_80 >> 10 & 1) != 0) && (BYTE_ARRAY_00100000[0x220] == 0)) {
      local_80 = local_80 & 0xfffffbff;
    }
    *(undefined4 *)((int)piVar4 + -8) = 0x20018b;
    local_34 = relocation_candidate_0010161e();
    if ((BYTE_ARRAY_00100000._0_8_ != local_34) ||
       (BYTE_ARRAY_00100000._8_8_ != CONCAT44(local_7c,local_80))) {
      local_40 = '\0';
    }
  }
  local_70[0] = 0;
  if (local_40 != '\0') {
    puVar5 = (undefined1 *)((int)piVar4 + -4);
    lVar9 = local_18;
    for (local_24 = 0; local_18 = lVar9, local_24 < (local_80 & 0xff); local_24 = local_24 + 1) {
      *(undefined4 *)(puVar5 + -4) = 0x200215;
      uVar8 = relocation_candidate_0010161e();
      *(undefined4 *)(puVar5 + -4) = 0x20022a;
      local_78 = uVar8;
      uVar8 = relocation_candidate_0010161e();
      local_10 = uVar8 & 0xffffff000;
      local_20 = local_78 & 0xffffff000;
      puVar6 = puVar5;
      local_3c = uVar8;
      lVar9 = local_18;
      if (((uint)uVar8 >> 0xb & 1) != 0) {
        puVar6 = puVar5 + -8;
        *(ulonglong *)(puVar5 + -8) = local_10;
        *(undefined4 *)(puVar5 + -0xc) = 0x200273;
        lVar9 = relocation_candidate_0010137a();
        uVar2 = (uint)local_78;
        if (((lVar9 + local_10 & 0xffffffef00000000) != 0) || ((int)(lVar9 + local_10) != 0)) {
          local_40 = '\0';
        }
        if ((char)local_78 != '\0') {
          *(uint *)(puVar5 + -0xc) = uVar2 & 0xff;
          lVar1 = lVar9 + (local_20 & local_10);
          iVar3 = (int)lVar1;
          *(uint *)(puVar5 + -0x10) = (int)((ulonglong)lVar1 >> 0x20) - (uint)(iVar3 == 0);
          *(int *)(puVar5 + -0x14) = iVar3 + -1;
          *(ulonglong *)(puVar5 + -0x1c) = local_10 & local_20;
          *(int **)(puVar5 + -0x20) = local_70;
          *(undefined4 *)(puVar5 + -0x24) = 0x2002e6;
          local_18 = lVar9;
          local_20 = local_10 & local_20;
          relocation_candidate_00100954();
          if ((char)local_78 == '\x06') {
            BYTE_ARRAY_00100000[0x10] = 6;
          }
          puVar6 = puVar5 + -0x20;
          lVar9 = local_18;
          if ((BYTE_ARRAY_00100000[0x10] == 7) &&
             (puVar6 = puVar5 + -0x20, (char)local_78 == '\x04')) {
            BYTE_ARRAY_00100000[0x10] = 4;
            puVar6 = puVar5 + -0x20;
          }
        }
      }
      puVar5 = puVar6;
    }
    *(undefined4 *)(puVar5 + -4) = 7;
    *(undefined4 *)(puVar5 + -8) = 1;
    *(undefined1 **)(puVar5 + -0xc) = local_2c;
    *(undefined4 *)(puVar5 + -0x10) = 0x20032a;
    relocation_candidate_00100490();
    for (local_24 = 0; local_24 < (local_80 & 0xff); local_24 = local_24 + 1) {
      *(undefined4 *)(puVar5 + -4) = 0x20035c;
      uVar8 = relocation_candidate_0010161e();
      *(undefined4 *)(puVar5 + -4) = 0x200371;
      local_78 = uVar8;
      uVar8 = relocation_candidate_0010161e();
      local_10 = uVar8 & 0xffffff000;
      local_20 = local_78 & 0xffffff000;
      puVar6 = puVar5;
      local_3c = uVar8;
      if ((((uint)uVar8 >> 0xb & 1) != 0) && ((char)local_78 == '\0')) {
        local_20 = local_20 & local_10;
        *(ulonglong *)(puVar5 + -8) = local_10;
        *(undefined4 *)(puVar5 + -0xc) = 0x2003d0;
        lVar9 = relocation_candidate_0010137a();
        *(undefined1 **)(puVar5 + -0xc) = local_2c;
        iVar3 = (int)(lVar9 + local_20);
        *(uint *)(puVar5 + -0x10) = (int)(lVar9 + local_20 >> 0x20) - (uint)(iVar3 == 0);
        *(int *)(puVar5 + -0x14) = iVar3 + -1;
        *(ulonglong *)(puVar5 + -0x1c) = local_20;
        puVar6 = puVar5 + -0x20;
        *(int **)(puVar5 + -0x20) = local_70;
        *(undefined4 *)(puVar5 + -0x24) = 0x2003ff;
        local_18 = lVar9;
        relocation_candidate_00100720();
      }
      puVar5 = puVar6;
    }
    if (BYTE_ARRAY_00100000[0x10] == 7) {
      BYTE_ARRAY_00100000[0x10] = 6;
    }
  }
  if (local_70[0] < 0) {
    local_40 = '\0';
  }
  if (local_40 == '\0') {
    if (BYTE_ARRAY_00100000._24_4_ != 0) {
      *(undefined4 *)(puVar5 + -4) = 0;
      *(undefined4 *)(puVar5 + -8) = BYTE_ARRAY_00100000._24_4_;
      *(undefined4 *)(puVar5 + -0xc) = 0x200450;
      relocation_candidate_00100260();
      BYTE_ARRAY_00100000[0x18] = 0;
      BYTE_ARRAY_00100000[0x19] = 0;
      BYTE_ARRAY_00100000[0x1a] = 0;
      BYTE_ARRAY_00100000[0x1b] = 0;
    }
  }
  else {
    BYTE_ARRAY_00100000[0x11] = 1;
  }
  return;
}


