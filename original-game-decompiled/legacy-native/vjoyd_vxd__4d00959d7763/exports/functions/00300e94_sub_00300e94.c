
/* ==== sub_00300e94 @ 00300e94 ==== 
 * signature: undefined sub_00300e94(void)
 * body: 00300e94-0030119e
 */

int sub_00300e94(char *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 **ppuVar7;
  undefined4 **ppuVar8;
  byte *pbVar9;
  char *pcVar10;
  char *pcVar11;
  byte bVar12;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  char *pcStack_28;
  undefined4 uStack_24;
  undefined4 local_14;
  int local_10;
  char *local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar12 = 0;
  pbVar9 = BYTE_ARRAY_00100000 + 0xd60;
  local_c = (char *)0x0;
  local_8 = 0;
  do {
    if (*(int *)pbVar9 != 0) {
      uStack_24 = *(undefined4 *)(*(int *)pbVar9 + 0xc);
      pcStack_28 = param_1;
      piStack_2c = (int *)0x300ebb;
      iVar3 = sub_00302a9b();
      if (iVar3 != 0) break;
    }
    pbVar9 = pbVar9 + 0x14;
  } while (pbVar9 < BYTE_ARRAY_00100000 + 0xeb4);
  if (pbVar9 <= BYTE_ARRAY_00100000 + 0xeb3) {
    *(int *)(*(int *)pbVar9 + 4) = *(int *)(*(int *)pbVar9 + 4) + 1;
    uVar4 = **(uint **)pbVar9;
    param_2[1] = (uint)pbVar9;
    *param_2 = uVar4 | 0x40000000;
    if (param_3 != 1) {
      return -0x7fffbffb;
    }
    uStack_24 = 0x201;
    pcStack_28 = (char *)0x38;
    piStack_2c = (int *)0x300f01;
    uVar4 = relocation_candidate_00200000();
    param_2[2] = uVar4;
    if (uVar4 == 0) {
      return -0x7fffbffb;
    }
    param_2[3] = *(uint *)(pbVar9 + 4);
    param_2[4] = *(uint *)(pbVar9 + 8);
    return local_8;
  }
  pbVar9 = BYTE_ARRAY_00100000 + 0xd60;
  do {
    if (*(int *)pbVar9 == 0) break;
    pbVar9 = pbVar9 + 0x14;
  } while (pbVar9 < BYTE_ARRAY_00100000 + 0xeb4);
  if (BYTE_ARRAY_00100000 + 0xeb4 <= pbVar9) {
    return -0x7fffbffb;
  }
  uStack_24 = 0x201;
  pcStack_28 = (char *)0x10;
  piStack_2c = (int *)0x300f52;
  iVar3 = relocation_candidate_00200000();
  *(int *)pbVar9 = iVar3;
  if (iVar3 == 0) {
    return -0x7ff8fff2;
  }
  uStack_24 = 1;
  pcStack_28 = param_1;
  piStack_2c = &local_10;
  *param_2 = 0;
  puStack_30 = &local_14;
  ppuVar8 = &puStack_30;
  uStack_34 = 0x300f7c;
  DAT_0040012c = pbVar9;
  iVar3 = relocation_candidate_00200050();
  DAT_0040012c = (byte *)0x0;
  if (iVar3 != 0) {
    local_8 = -0x7fffbffb;
    goto LAB_0030116a;
  }
  ppuVar7 = &puStack_30;
  if (*(int *)(*(int *)pbVar9 + 4) == 0) {
    uStack_34 = 0;
    uStack_38 = 0;
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_44 = 0x70000000;
    uStack_48 = local_14;
    DAT_0040012c = pbVar9;
    relocation_candidate_00200024();
    ppuVar7 = (undefined4 **)&uStack_48;
    if (*(int *)(*(int *)pbVar9 + 4) == 0) {
      local_8 = -0x7fffbffb;
      ppuVar7 = (undefined4 **)&uStack_48;
    }
  }
  DAT_0040012c = (byte *)0x0;
  if (*(int *)(*(int *)pbVar9 + 4) == 0) goto LAB_00301127;
  *(undefined4 *)((int)ppuVar7 + -4) = 0x201;
  uVar4 = 0xffffffff;
  pcVar5 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + (uint)bVar12 * -2 + 1;
  } while (cVar2 != '\0');
  *(uint *)((int)ppuVar7 + -8) = ~uVar4;
  *(undefined4 *)((int)ppuVar7 + -0xc) = 0x300fe1;
  local_c = (char *)relocation_candidate_00200000();
  if (local_c == (char *)0x0) {
LAB_00301120:
    local_8 = -0x7ff8fff2;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar5 = param_1;
    do {
      pcVar10 = pcVar5;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar10 = pcVar5 + (uint)bVar12 * -2 + 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar10;
    } while (cVar2 != '\0');
    uVar4 = ~uVar4;
    pcVar5 = pcVar10 + -uVar4;
    pcVar10 = local_c;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + ((uint)bVar12 * -2 + 1) * 4;
      pcVar10 = pcVar10 + ((uint)bVar12 * -2 + 1) * 4;
    }
    *(undefined4 *)((int)ppuVar7 + -4) = 0x201;
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar10 = *pcVar5;
      pcVar5 = pcVar5 + (uint)bVar12 * -2 + 1;
      pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar5 = *(char **)(local_10 + 0xb);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + (uint)bVar12 * -2 + 1;
    } while (cVar2 != '\0');
    *(uint *)((int)ppuVar7 + -8) = ~uVar4;
    *(undefined4 *)((int)ppuVar7 + -0xc) = 0x30102e;
    pcVar5 = (char *)relocation_candidate_00200000();
    if (pcVar5 == (char *)0x0) {
      *(undefined4 *)((int)ppuVar7 + -4) = 0;
      *(char **)((int)ppuVar7 + -8) = local_c;
      *(undefined4 *)((int)ppuVar7 + -0xc) = 0x30111a;
      relocation_candidate_00200008();
      local_c = (char *)0x0;
      goto LAB_00301120;
    }
    uVar4 = 0xffffffff;
    pcVar10 = *(char **)(local_10 + 0xb);
    do {
      pcVar11 = pcVar10;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar11 = pcVar10 + (uint)bVar12 * -2 + 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar11;
    } while (cVar2 != '\0');
    uVar4 = ~uVar4;
    pcVar10 = pcVar11 + -uVar4;
    pcVar11 = pcVar5;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + ((uint)bVar12 * -2 + 1) * 4;
      pcVar11 = pcVar11 + ((uint)bVar12 * -2 + 1) * 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar11 = *pcVar10;
      pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
      pcVar11 = pcVar11 + (uint)bVar12 * -2 + 1;
    }
    *(char **)(*(int *)pbVar9 + 0xc) = local_c;
    *(char **)(*(int *)pbVar9 + 8) = pcVar5;
    param_2[1] = (uint)pbVar9;
    *param_2 = *param_2 | **(uint **)pbVar9 | 0x40000000;
    if (param_3 == 1) {
      if (param_2[2] == 0) {
        *(undefined4 *)((int)ppuVar7 + -4) = 0;
        *(char **)((int)ppuVar7 + -8) = pcVar5;
        *(undefined4 *)((int)ppuVar7 + -0xc) = 0x3010fb;
        relocation_candidate_00200008();
        *(undefined4 *)((int)ppuVar7 + -4) = 0;
        *(char **)((int)ppuVar7 + -8) = local_c;
        *(undefined4 *)((int)ppuVar7 + -0xc) = 0x301107;
        relocation_candidate_00200008();
        local_c = (char *)0x0;
        goto LAB_00301120;
      }
      puVar1 = param_2 + 3;
      uVar4 = *(uint *)(pbVar9 + 4);
      *(char **)((int)ppuVar7 + -4) = s_LJOY_VXD_004001d0;
      *puVar1 = uVar4;
      *(char **)((int)ppuVar7 + -8) = param_1;
      param_2[4] = *(uint *)(pbVar9 + 8);
      *(undefined4 *)((int)ppuVar7 + -0xc) = 0x3010d0;
      iVar3 = sub_00302a9b();
      if ((iVar3 != 0) && ((*param_2 & 0x80) == 0)) {
        *(undefined4 *)(*puVar1 + 0x10) = *(undefined4 *)(*puVar1 + 0xc);
        *(code **)(*puVar1 + 0xc) = relocation_candidate_00300e74;
      }
    }
    else {
      *(undefined4 *)((int)ppuVar7 + -4) = 0;
      *(char **)((int)ppuVar7 + -8) = pcVar5;
      *(undefined4 *)((int)ppuVar7 + -0xc) = 0x30108c;
      relocation_candidate_00200008();
      *(undefined4 *)((int)ppuVar7 + -4) = 0;
      *(char **)((int)ppuVar7 + -8) = local_c;
      *(undefined4 *)((int)ppuVar7 + -0xc) = 0x301099;
      relocation_candidate_00200008();
      local_c = (char *)0x0;
      local_8 = -0x7fffbffb;
    }
  }
LAB_00301127:
  ppuVar8 = ppuVar7;
  if (local_c == (char *)0x0) {
    if ((param_3 == 1) && (uVar4 = param_2[2], uVar4 != 0)) {
      *(undefined4 *)((int)ppuVar7 + -4) = 0;
      *(uint *)((int)ppuVar7 + -8) = uVar4;
      *(undefined4 *)((int)ppuVar7 + -0xc) = 0x301145;
      relocation_candidate_00200008();
      param_2[2] = 0;
    }
    *(undefined4 *)((int)ppuVar7 + -4) = *(undefined4 *)(local_10 + 0xb);
    ppuVar8 = (undefined4 **)((int)ppuVar7 + -8);
    *(undefined4 *)((int)ppuVar7 + -8) = 0;
    *(undefined4 *)((int)ppuVar7 + -0xc) = 0x30115c;
    relocation_candidate_00200010();
    *param_2 = 0;
  }
LAB_0030116a:
  if (local_c != (char *)0x0) {
    return local_8;
  }
  *(undefined4 *)((int)ppuVar8 + -4) = 0;
  *(int *)((int)ppuVar8 + -8) = *(int *)pbVar9;
  *(undefined4 *)((int)ppuVar8 + -0xc) = 0x301179;
  relocation_candidate_00200008();
  pbVar9[0] = 0;
  pbVar9[1] = 0;
  pbVar9[2] = 0;
  pbVar9[3] = 0;
  if (local_8 == 0) {
    return -0x7fffbffb;
  }
  return local_8;
}


