
/* ==== FUN_00439840 @ 00439840 ==== 
 * signature: undefined __fastcall FUN_00439840(int param_1)
 * body: 00439840-00439946
 */

void __fastcall FUN_00439840(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int *local_c;
  
  local_c = &DAT_007f4124;
  pcVar7 = (char *)(param_1 + 0x4bc);
  do {
    ppuVar5 = &PTR_DAT_00805080;
    pcVar8 = pcVar7;
    do {
      ppuVar6 = ppuVar5 + 1;
      uVar2 = 0xffffffff;
      pcVar9 = (&PTR_s_grass_008050b0)[*local_c];
      do {
        pcVar11 = pcVar9;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar11 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar11;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar9 = pcVar11 + -uVar2;
      pcVar11 = pcVar8;
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar11 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar2 = 0xffffffff;
      pcVar9 = *ppuVar5;
      do {
        pcVar11 = pcVar9;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar11 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar11;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      iVar4 = -1;
      pcVar9 = pcVar8;
      do {
        pcVar10 = pcVar9;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      pcVar9 = pcVar11 + -uVar2;
      pcVar11 = pcVar10 + -1;
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      pcVar8 = pcVar8 + 10;
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar11 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar11 = pcVar11 + 1;
      }
      ppuVar5 = ppuVar6;
    } while ((int)ppuVar6 < 0x805094);
    FUN_0044c060(*(void **)(param_1 + 0x1b8),pcVar7,1,0);
    FUN_0044c060(*(void **)(param_1 + 0x1b8),pcVar7 + 10,1,0);
    FUN_0044c060(*(void **)(param_1 + 0x1b8),pcVar7 + 0x14,1,0);
    FUN_0044c060(*(void **)(param_1 + 0x1b8),pcVar7 + 0x1e,1,0);
    FUN_0044c060(*(void **)(param_1 + 0x1b8),pcVar7 + 0x28,1,0);
    local_c = local_c + 1;
    pcVar7 = pcVar8;
    if (0x7f4140 < (int)local_c) {
      return;
    }
  } while( true );
}


