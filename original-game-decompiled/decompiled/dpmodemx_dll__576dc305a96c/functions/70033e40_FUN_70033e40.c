
/* ==== FUN_70033e40 @ 70033e40 ==== 
 * signature: undefined4 __cdecl FUN_70033e40(HLINEAPP * param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 70033e40-70033f52
 */

undefined4 __cdecl FUN_70033e40(HLINEAPP *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  LONG LVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  DWORD DVar7;
  CHAR *pCVar8;
  CHAR *pCVar9;
  CHAR local_190 [400];
  
  hMem = GlobalAlloc(0x42,param_1[6] * 800 + 2);
  pvVar1 = GlobalLock(hMem);
  if (pvVar1 != (LPVOID)0x0) {
    iVar6 = 0;
    DVar7 = 0;
    if (param_1[6] != 0) {
      do {
        LVar2 = FUN_70033d40(param_1,DVar7,(int)local_190,400);
        if (LVar2 == 0) {
          if (param_2 == 0) {
            iVar3 = FUN_700340e0((LPWSTR)((int)pvVar1 + iVar6),local_190,800);
            uVar4 = iVar3 * 2;
          }
          else {
            iVar3 = lstrlenA(local_190);
            uVar4 = iVar3 + 1;
            pCVar8 = local_190;
            pCVar9 = (CHAR *)((int)pvVar1 + iVar6);
            for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined4 *)pCVar9 = *(undefined4 *)pCVar8;
              pCVar8 = pCVar8 + 4;
              pCVar9 = pCVar9 + 4;
            }
            for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pCVar9 = *pCVar8;
              pCVar8 = pCVar8 + 1;
              pCVar9 = pCVar9 + 1;
            }
          }
          iVar6 = iVar6 + uVar4;
        }
        DVar7 = DVar7 + 1;
      } while (DVar7 < param_1[6]);
    }
    if (param_2 == 0) {
      *(undefined2 *)((int)pvVar1 + iVar6) = 0;
      iVar6 = iVar6 + 2;
    }
    else {
      *(undefined1 *)((int)pvVar1 + iVar6) = 0;
      iVar6 = iVar6 + 1;
    }
    *param_3 = pvVar1;
    *param_4 = iVar6;
    return 0;
  }
  return 0x80000044;
}


