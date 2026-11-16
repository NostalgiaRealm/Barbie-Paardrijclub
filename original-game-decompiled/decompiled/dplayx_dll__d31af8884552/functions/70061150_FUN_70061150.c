
/* ==== FUN_70061150 @ 70061150 ==== 
 * signature: undefined4 __cdecl FUN_70061150(int param_1, uint * param_2)
 * body: 70061150-70061410
 */

undefined4 __cdecl FUN_70061150(int param_1,uint *param_2)

{
  char cVar1;
  LPCWSTR pWVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  iVar6 = 0;
  local_10 = 0;
  iVar4 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_20 = (char *)0x0;
  local_1c = (char *)0x0;
  local_18 = (char *)0x0;
  local_14 = (char *)0x0;
  if (*(int *)(param_1 + 8) != 0) {
    pWVar2 = *(LPCWSTR *)(*(int *)(param_1 + 8) + 0x30);
    if (pWVar2 != (LPCWSTR)0x0) {
      FUN_700448e0(&local_20,pWVar2);
      if (local_20 != (char *)0x0) {
        local_10 = 0xffffffff;
        pcVar5 = local_20;
        do {
          if (local_10 == 0) break;
          local_10 = local_10 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        local_10 = ~local_10;
      }
    }
    pWVar2 = *(LPCWSTR *)(*(int *)(param_1 + 8) + 0x34);
    if (pWVar2 != (LPCWSTR)0x0) {
      FUN_700448e0(&local_1c,pWVar2);
      if (local_1c == (char *)0x0) {
        local_c = 0;
      }
      else {
        local_c = 0xffffffff;
        pcVar5 = local_1c;
        do {
          if (local_c == 0) break;
          local_c = local_c - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        local_c = ~local_c;
      }
    }
    iVar6 = local_c + 0x50 + local_10;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    pWVar2 = *(LPCWSTR *)(*(int *)(param_1 + 0xc) + 8);
    if (pWVar2 != (LPCWSTR)0x0) {
      FUN_700448e0(&local_18,pWVar2);
      if (local_18 == (char *)0x0) {
        local_8 = 0;
      }
      else {
        local_8 = 0xffffffff;
        pcVar5 = local_18;
        do {
          if (local_8 == 0) break;
          local_8 = local_8 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        local_8 = ~local_8;
      }
    }
    pWVar2 = *(LPCWSTR *)(*(int *)(param_1 + 0xc) + 0xc);
    if (pWVar2 != (LPCWSTR)0x0) {
      FUN_700448e0(&local_14,pWVar2);
      if (local_14 == (char *)0x0) {
        local_4 = 0;
      }
      else {
        local_4 = 0xffffffff;
        pcVar5 = local_14;
        do {
          if (local_4 == 0) break;
          local_4 = local_4 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        local_4 = ~local_4;
      }
    }
    iVar4 = local_8 + 0x10 + local_4;
  }
  uVar3 = *(int *)(param_1 + 0x24) + iVar4 + 0x30 + iVar6;
  if (*param_2 < uVar3) {
    if (local_20 != (char *)0x0) {
      FUN_70057c00(local_20);
    }
    if (local_1c != (char *)0x0) {
      FUN_70057c00(local_1c);
    }
    if (local_18 != (char *)0x0) {
      FUN_70057c00(local_18);
    }
    if (local_14 != (char *)0x0) {
      FUN_70057c00(local_14);
    }
    *param_2 = uVar3;
    return 0x8877001e;
  }
  pcVar5 = (char *)(param_1 + 0x28);
  *param_2 = uVar3;
  if (*(int *)(param_1 + 8) != 0) {
    pcVar5 = (char *)(param_1 + 0x78);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    pcVar5 = pcVar5 + 0x10;
  }
  if (local_20 != (char *)0x0) {
    pcVar7 = local_20;
    pcVar8 = pcVar5;
    for (uVar3 = local_10 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = local_10 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    *(char **)(*(int *)(param_1 + 8) + 0x30) = pcVar5;
    FUN_70057c00(local_20);
    pcVar5 = pcVar5 + local_10;
  }
  if (local_1c != (char *)0x0) {
    pcVar7 = local_1c;
    pcVar8 = pcVar5;
    for (uVar3 = local_c >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = local_c & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    *(char **)(*(int *)(param_1 + 8) + 0x34) = pcVar5;
    FUN_70057c00(local_1c);
    pcVar5 = pcVar5 + local_c;
  }
  if (local_18 != (char *)0x0) {
    pcVar7 = local_18;
    pcVar8 = pcVar5;
    for (uVar3 = local_8 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = local_8 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    *(char **)(*(int *)(param_1 + 0xc) + 8) = pcVar5;
    FUN_70057c00(local_18);
    pcVar5 = pcVar5 + local_8;
  }
  if (local_14 != (char *)0x0) {
    pcVar7 = local_14;
    pcVar8 = pcVar5;
    for (uVar3 = local_4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = local_4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    *(char **)(*(int *)(param_1 + 0xc) + 0xc) = pcVar5;
    FUN_70057c00(local_14);
    pcVar5 = pcVar5 + local_4;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    RtlMoveMemory(pcVar5,*(int *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    *(char **)(param_1 + 0x20) = pcVar5;
  }
  return 0;
}


