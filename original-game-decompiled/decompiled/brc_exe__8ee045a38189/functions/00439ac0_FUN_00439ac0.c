
/* ==== FUN_00439ac0 @ 00439ac0 ==== 
 * signature: undefined __fastcall FUN_00439ac0(int param_1)
 * body: 00439ac0-00439d4f
 */

void __fastcall FUN_00439ac0(int param_1)

{
  undefined **ppuVar1;
  char cVar2;
  uint uVar3;
  undefined **ppuVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int *local_8c;
  undefined **local_88;
  char local_84 [132];
  
  if (*(short *)(param_1 + 0x49c) == 0) {
    return;
  }
  *(undefined2 *)(param_1 + 0x67c) = 0;
  uVar3 = FUN_007dde82();
  iVar8 = (int)uVar3 % 3;
  iVar6 = iVar8 + *(int *)(param_1 + 0x400) * 3;
  ppuVar4 = &PTR_s_admiral_008050e0 + iVar6;
  cVar2 = *(&PTR_s_admiral_008050e0)[iVar6];
  while (cVar2 == '\0') {
    if (iVar8 == 0) {
      return;
    }
    ppuVar1 = ppuVar4 + -1;
    ppuVar4 = ppuVar4 + -1;
    iVar8 = iVar8 + -1;
    cVar2 = **ppuVar1;
  }
  uVar3 = FUN_007dde82();
  uVar3 = uVar3 & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  if (uVar3 == 0) {
    *(undefined4 *)(param_1 + 0x688) = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0x688) = 1;
  }
  local_8c = (int *)(param_1 + 0x670);
  local_88 = &PTR_DAT_00805140;
  do {
    uVar3 = 0xffffffff;
    pcVar9 = (char *)(param_1 + 0x1cc);
    do {
      pcVar11 = pcVar9;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar11 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar2 != '\0');
    uVar3 = ~uVar3;
    pcVar9 = pcVar11 + -uVar3;
    pcVar11 = local_84;
    for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = s_butterflies__00805858;
    do {
      pcVar11 = pcVar9;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar11 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar2 != '\0');
    uVar3 = ~uVar3;
    iVar6 = -1;
    pcVar9 = local_84;
    do {
      pcVar10 = pcVar9;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar10 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar2 != '\0');
    pcVar9 = pcVar11 + -uVar3;
    pcVar11 = pcVar10 + -1;
    for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    iVar6 = *(int *)(param_1 + 0x400);
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = (&PTR_PTR_008050c0)[iVar6];
    do {
      pcVar11 = pcVar9;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar11 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar2 != '\0');
    uVar3 = ~uVar3;
    iVar7 = -1;
    pcVar9 = local_84;
    do {
      pcVar10 = pcVar9;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar10 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar2 != '\0');
    pcVar9 = pcVar11 + -uVar3;
    pcVar11 = pcVar10 + -1;
    for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = (&PTR_s_admiral_008050e0)[iVar8 + iVar6 * 3];
    do {
      pcVar11 = pcVar9;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar11 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar2 != '\0');
    uVar3 = ~uVar3;
    iVar6 = -1;
    pcVar9 = local_84;
    do {
      pcVar10 = pcVar9;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar10 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar2 != '\0');
    pcVar9 = pcVar11 + -uVar3;
    pcVar11 = pcVar10 + -1;
    for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = *local_88;
    do {
      pcVar11 = pcVar9;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar11 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar2 != '\0');
    uVar3 = ~uVar3;
    iVar6 = -1;
    pcVar9 = local_84;
    do {
      pcVar10 = pcVar9;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar10 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar2 != '\0');
    pcVar9 = pcVar11 + -uVar3;
    pcVar11 = pcVar10 + -1;
    for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    iVar6 = *(int *)(param_1 + 0x688);
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    if (iVar6 == 1) {
      uVar3 = 0xffffffff;
      pcVar9 = &DAT_00805854;
      do {
        pcVar11 = pcVar9;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar11 = pcVar9 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar11;
      } while (cVar2 != '\0');
      uVar3 = ~uVar3;
      iVar6 = -1;
      pcVar9 = local_84;
      do {
        pcVar10 = pcVar9;
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pcVar10 = pcVar9 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar2 != '\0');
      pcVar9 = pcVar11 + -uVar3;
      pcVar11 = pcVar10 + -1;
      for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar11 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar11 = pcVar11 + 1;
      }
    }
    uVar3 = 0xffffffff;
    pcVar9 = &DAT_00805824;
    do {
      pcVar11 = pcVar9;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar11 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar2 != '\0');
    uVar3 = ~uVar3;
    iVar6 = -1;
    pcVar9 = local_84;
    do {
      pcVar10 = pcVar9;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar10 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar2 != '\0');
    pcVar9 = pcVar11 + -uVar3;
    pcVar11 = pcVar10 + -1;
    for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    iVar6 = (**(code **)(**(int **)(param_1 + 0x2d4) + 4))(local_84);
    *local_8c = iVar6;
    if (iVar6 == 0) {
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(s_____ERROR_____00800768);
      OutputDebugStringA(local_84);
      OutputDebugStringA(s_____ERROR_____00800768);
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(&DAT_008002d0);
      FUN_00439d50(param_1);
      return;
    }
    local_88 = local_88 + 1;
    local_8c = local_8c + 1;
    if (0x805148 < (int)local_88) {
      FUN_00439d50(param_1);
      return;
    }
  } while( true );
}


