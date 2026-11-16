
/* ==== FUN_2001ea20 @ 2001ea20 ==== 
 * signature: undefined4 __stdcall FUN_2001ea20(char * param_1, uint param_2, undefined4 * param_3, uint * param_4, undefined4 * param_5, uint * param_6)
 * body: 2001ea20-2001ec42
 */

undefined4
FUN_2001ea20(char *param_1,uint param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5,
            uint *param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int local_10;
  undefined4 *local_c;
  uint local_4;
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = 0;
  }
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  iVar2 = FUN_2000b3f0(param_1,&DAT_2003783c,4);
  if (iVar2 != 0) {
    iVar2 = FUN_2000b3f0(param_1,&DAT_20037844,4);
    bVar1 = false;
    if (iVar2 != 0) goto LAB_2001ea9e;
  }
  bVar1 = true;
LAB_2001ea9e:
  uVar3 = param_2;
  if (bVar1) {
    local_c = (undefined4 *)FUN_2001ec50(param_1,param_2,&DAT_2003784c);
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)FUN_2001ec50(param_1,param_2,&DAT_20037854);
    }
    local_10 = FUN_2001ec50(param_1,param_2,&DAT_2003785c);
    uVar3 = 0;
    param_1 = (char *)0x0;
    if (local_10 != 0) {
      param_1 = (char *)(local_10 + 0xc);
      uVar3 = FUN_200107f0(*(uint *)(local_10 + 4));
    }
  }
  local_4 = 0;
  if (param_1 == (char *)0x0) {
    _AIL_set_error_4(s_Unknown_file_type__20037864);
    return 0;
  }
  if (*(int *)(param_1 + 8) == 0x20534c4d) {
    builtin_strncpy(param_1 + 8,"DLS ",4);
    pcVar4 = _AIL_mem_alloc_lock_4(uVar3 * 4);
    if (pcVar4 == (char *)0x0) {
      return 0;
    }
    pcVar7 = pcVar4;
    for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)param_1;
      param_1 = param_1 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar6 = uVar3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar7 = *param_1;
      param_1 = param_1 + 1;
      pcVar7 = pcVar7 + 1;
    }
    local_4 = uVar3;
    FUN_2001ecf0((int)pcVar4,(int *)&local_4);
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = pcVar4;
    }
    if (param_6 != (uint *)0x0) {
      *param_6 = local_4;
    }
  }
  else if (*(int *)(param_1 + 8) == 0x20534c44) {
    pcVar4 = _AIL_mem_alloc_lock_4(uVar3);
    if (pcVar4 == (char *)0x0) {
      return 0;
    }
    pcVar7 = pcVar4;
    for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)param_1;
      param_1 = param_1 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar6 = uVar3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar7 = *param_1;
      param_1 = param_1 + 1;
      pcVar7 = pcVar7 + 1;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = pcVar4;
    }
    if (param_6 != (uint *)0x0) {
      *param_6 = uVar3;
    }
  }
  if (local_c != (undefined4 *)0x0) {
    if (local_10 != 0) {
      param_2 = local_10 - (int)local_c;
    }
    puVar5 = _AIL_mem_alloc_lock_4(param_2);
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    puVar8 = puVar5;
    for (uVar3 = param_2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar8 = *local_c;
      local_c = local_c + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)local_c;
      local_c = (undefined4 *)((int)local_c + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = puVar5;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = param_2;
    }
  }
  return 1;
}


