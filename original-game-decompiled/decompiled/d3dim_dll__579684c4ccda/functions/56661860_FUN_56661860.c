
/* ==== FUN_56661860 @ 56661860 ==== 
 * signature: LSTATUS __cdecl FUN_56661860(int param_1, undefined * param_2, undefined4 param_3, undefined4 param_4)
 * body: 56661860-56661ae7
 */

LSTATUS __cdecl FUN_56661860(int param_1,undefined *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  LSTATUS LVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  bool bVar11;
  int local_2bc;
  int local_2b4;
  int local_2ac;
  undefined4 *local_2a8;
  undefined4 *local_2a4;
  int local_2a0;
  undefined4 auStack_29c [41];
  undefined4 uStack_1f8;
  int iStack_1f4;
  undefined4 auStack_1d0 [41];
  undefined4 uStack_12c;
  int iStack_128;
  CHAR local_104 [260];
  
  EnterCriticalSection(DAT_56687464);
  piVar2 = (int *)(param_1 + 0x2c);
  LVar3 = FUN_56662280(piVar2,(uint)(*(int *)(param_1 + 0x48) == 2));
  if (LVar3 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return LVar3;
  }
  local_2b4 = 0;
  local_2ac = 1;
  if (0 < *(int *)(*piVar2 + 0x100)) {
    local_2bc = 0;
    do {
      if (local_2ac != 1) break;
      iVar6 = 0;
      iVar1 = *(int *)(*piVar2 + 0x108) + local_2bc;
      iVar5 = 0x10;
      local_2a0 = iVar1 + 0x200;
      bVar11 = true;
      pcVar7 = (char *)(iVar1 + 0x400);
      pcVar9 = &DAT_566808f0;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar11 = *pcVar7 == *pcVar9;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar11);
      if (bVar11) {
        iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 4) + 4);
        if ((*(int **)(iVar6 + 0x47c) != (int *)0x0) && (*(int *)(*piVar2 + 0x104) == 0)) {
          iVar5 = FUN_56662b20(*(int **)(iVar6 + 0x47c));
          if (iVar5 != 0) goto LAB_5666197c;
        }
      }
      else {
LAB_5666197c:
        wsprintfA(local_104,s_d3d_s_c_dll_566810a0,*(int *)(*piVar2 + 0x108) + local_2bc + 0x100,
                  0x66);
        hModule = LoadLibraryA(local_104);
        if (hModule != (HMODULE)0x0) {
          pFVar4 = GetProcAddress(hModule,s_RLDDIGetCaps_56681090);
          if (pFVar4 != (FARPROC)0x0) {
            iVar5 = (*pFVar4)(&local_2a4,&local_2a8);
            if (iVar5 == 0) {
              puVar8 = local_2a8;
              puVar10 = auStack_1d0;
              for (iVar5 = 0x33; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar10 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar10 = puVar10 + 1;
              }
              if (iVar6 == 0) {
                puVar8 = local_2a4;
                puVar10 = auStack_29c;
                for (iVar6 = 0x33; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar10 = *puVar8;
                  puVar8 = puVar8 + 1;
                  puVar10 = puVar10 + 1;
                }
              }
              else {
                FUN_56666020(auStack_29c,(undefined4 *)(*(int *)(iVar6 + 0x478) + 4),
                             *(int *)(iVar6 + 0x600));
                if (iStack_1f4 == 0) {
                  iStack_1f4 = 0x400;
                }
                iStack_128 = iStack_1f4;
                uStack_12c = uStack_1f8;
              }
              auStack_29c[0] = param_4;
              local_2ac = (*(code *)param_2)((char *)(iVar1 + 0x400),local_2a0,iVar1,auStack_29c,
                                             auStack_1d0,param_3);
            }
          }
          FreeLibrary(hModule);
        }
      }
      local_2bc = local_2bc + 0x410;
      local_2b4 = local_2b4 + 1;
    } while (local_2b4 < *(int *)(*piVar2 + 0x100));
  }
  LeaveCriticalSection(DAT_56687464);
  return 0;
}


