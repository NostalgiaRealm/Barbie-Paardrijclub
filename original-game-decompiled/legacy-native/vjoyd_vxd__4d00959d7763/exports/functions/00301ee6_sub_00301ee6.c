
/* ==== sub_00301ee6 @ 00301ee6 ==== 
 * signature: undefined sub_00301ee6(void)
 * body: 00301ee6-003020ee
 */

undefined4 sub_00301ee6(uint *param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint **ppuVar7;
  uint *puVar8;
  byte *pbVar9;
  undefined4 uVar10;
  char *pcVar11;
  uint *puVar13;
  byte bVar14;
  uint *puStack_b4;
  uint *puStack_b0;
  uint **ppuStack_ac;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_2c;
  undefined4 local_28;
  byte local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint *local_14;
  int local_10;
  uint *local_c;
  int local_8;
  char *pcVar12;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar14 = 0;
  iVar3 = (int)param_1 * 0x18;
  puVar1 = (uint *)(BYTE_ARRAY_00100000 + iVar3 + 0xec0);
  local_8 = iVar3;
  if ((*puVar1 & 0x10000000) == 0) {
    ppuStack_ac = (uint **)0x200;
    *puVar1 = *puVar1 | 0x10000000;
    local_14 = (uint *)0x0;
    uVar5 = 0xffffffff;
    pcVar12 = *(char **)(**(int **)(BYTE_ARRAY_00100000 + iVar3 + 0xec4) + 0xc);
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar2 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar2 != '\0');
    puStack_b0 = (uint *)~uVar5;
    puStack_b4 = (uint *)0x301f4e;
    local_c = (uint *)relocation_candidate_00200000();
    if (local_c == (uint *)0x0) {
      return 0x80004005;
    }
    uVar5 = 0xffffffff;
    pcVar12 = *(char **)(**(int **)(BYTE_ARRAY_00100000 + iVar3 + 0xec4) + 0xc);
    do {
      pcVar11 = pcVar12;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar11 = pcVar12 + (uint)bVar14 * -2 + 1;
      cVar2 = *pcVar12;
      pcVar12 = pcVar11;
    } while (cVar2 != '\0');
    uVar5 = ~uVar5;
    puVar8 = (uint *)(pcVar11 + -uVar5);
    puVar13 = local_c;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar13 = *puVar8;
      puVar8 = puVar8 + (uint)bVar14 * -2 + 1;
      puVar13 = puVar13 + (uint)bVar14 * -2 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(char *)puVar13 = (char)*puVar8;
      puVar8 = (uint *)((int)puVar8 + (uint)bVar14 * -2 + 1);
      puVar13 = (uint *)((int)puVar13 + (uint)bVar14 * -2 + 1);
    }
    pbVar9 = BYTE_ARRAY_00100000 + local_8 + 0xec8;
    ppuStack_ac = (uint **)0x1;
    puStack_b0 = param_1;
    local_10 = *(int *)(*(int *)pbVar9 + 0x24);
    puStack_b4 = (uint *)0x301f9f;
    sub_00301883();
    ppuStack_ac = &local_14;
    puStack_b0 = (uint *)0x301fab;
    iVar4 = sub_003024b1();
    if (iVar4 == 0) {
      ppuStack_ac = (uint **)&local_9c;
      puStack_b0 = local_14;
      puStack_b4 = param_1;
      iVar4 = sub_00301981();
      if (iVar4 == 0) {
        ppuStack_ac = (uint **)0x1;
        BYTE_ARRAY_00100000._0_4_ = param_1;
        puStack_b4 = DAT_00400120;
        puStack_b0 = puVar1;
        sub_00300e94();
        local_9c = local_9c | 0x4000000;
        if (*(int *)pbVar9 != 0) {
          *(uint **)(*(int *)pbVar9 + 0x34) = local_c;
          iVar4 = *(int *)pbVar9;
          ppuStack_ac = (uint **)param_1;
          *(uint *)(iVar4 + 4) = local_9c;
          *(undefined4 *)(iVar4 + 8) = local_98;
          *(int *)(*(int *)pbVar9 + 0x24) = local_10;
          if (local_10 == 0) {
            puStack_b0 = (uint *)0x30201f;
            iVar4 = sub_003017dc();
            if (iVar4 < 0) {
LAB_0030203e:
              ppuStack_ac = (uint **)0x1;
              puStack_b4 = (uint *)0x302046;
              puStack_b0 = puVar1;
              sub_0030119f();
            }
            else {
              BYTE_ARRAY_00100000[iVar3 + 0xec2] = BYTE_ARRAY_00100000[iVar3 + 0xec2] | 1;
            }
          }
          else {
            puStack_b0 = (uint *)0x302031;
            iVar4 = sub_003012f7();
            if (iVar4 < 0) goto LAB_0030203e;
            BYTE_ARRAY_00100000[iVar3 + 0xec2] = BYTE_ARRAY_00100000[iVar3 + 0xec2] & 0xfe;
          }
        }
      }
    }
    uVar5 = *puVar1;
    if ((uVar5 & 0x80000000) != 0) {
      *puVar1 = uVar5 | 0x14000000;
      if ((uVar5 & 0x80) == 0) {
        ppuStack_ac = (uint **)&local_20;
        puStack_b0 = param_1;
        puStack_b4 = (uint *)0x30209b;
        iVar3 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + local_8 + 0xecc) + 8))();
        ppuVar7 = &puStack_b0;
        if (iVar3 != 0) {
          *(undefined4 *)(*(int *)pbVar9 + 8) = local_20;
          *(undefined4 *)(*(int *)pbVar9 + 0x10) = local_1c;
          *(undefined4 *)(*(int *)pbVar9 + 0xc) = local_18;
          ppuVar7 = &puStack_b0;
        }
      }
      else {
        ppuStack_ac = (uint **)&local_2c;
        local_24[0] = BYTE_ARRAY_00100000[0x60];
        local_24[1] = BYTE_ARRAY_00100000[0x61];
        local_24[2] = BYTE_ARRAY_00100000[0x62];
        local_24[3] = BYTE_ARRAY_00100000[99];
        puStack_b0 = (uint *)0x2;
        puStack_b4 = param_1;
        local_2c = 0xc;
        local_28 = 0x10000;
        (**(code **)(*(int *)(BYTE_ARRAY_00100000 + local_8 + 0xecc) + 0x10))();
        ppuVar7 = &puStack_b4;
      }
      *(uint **)((int)ppuVar7 + -4) = param_1;
      *(undefined4 *)((int)ppuVar7 + -8) = 0x3020c1;
      sub_003004bf();
      uVar10 = 0;
      goto LAB_003020da;
    }
    ppuStack_ac = (uint **)0x0;
    puStack_b0 = local_c;
    puStack_b4 = (uint *)0x3020d2;
    relocation_candidate_00200008();
  }
  else {
    ppuStack_ac = (uint **)0x1;
    puStack_b0 = param_1;
    puStack_b4 = (uint *)0x301f15;
    sub_00301883();
  }
  ppuVar7 = (uint **)&stack0xffffff58;
  uVar10 = 0x80004005;
LAB_003020da:
  *(undefined4 *)((int)ppuVar7 + -4) = 0x3020df;
  sub_00301212();
  return uVar10;
}


