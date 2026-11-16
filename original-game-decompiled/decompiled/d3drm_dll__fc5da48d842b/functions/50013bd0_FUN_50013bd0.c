
/* ==== FUN_50013bd0 @ 50013bd0 ==== 
 * signature: uint __stdcall FUN_50013bd0(int * param_1, LPSTR param_2)
 * body: 50013bd0-50013c91
 */

uint FUN_50013bd0(int *param_1,LPSTR param_2)

{
  LPCSTR lpString2;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (int *)0x0) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  iVar4 = 0;
  FUN_50013980();
  iVar5 = 0;
  if (0 < DAT_50051500) {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 4;
      iVar5 = iVar5 + 1;
      iVar2 = lstrlenA(*(LPCSTR *)(DAT_50051508 + -4 + iVar3));
      iVar4 = iVar2 + 1 + iVar4;
    } while (iVar5 < DAT_50051500);
  }
  if (param_2 != (LPSTR)0x0) {
    if (*param_1 < iVar4) {
      uVar1 = FUN_500134b0(0x88760316);
      return uVar1;
    }
    iVar5 = 0;
    if (0 < DAT_50051500) {
      do {
        lpString2 = *(LPCSTR *)(DAT_50051508 + iVar5 * 4);
        if (0 < iVar5) {
          *param_2 = ';';
          param_2 = param_2 + 1;
        }
        iVar5 = iVar5 + 1;
        lstrcpyA(param_2,lpString2);
        iVar3 = lstrlenA(lpString2);
        param_2 = param_2 + iVar3;
      } while (iVar5 < DAT_50051500);
    }
    *param_2 = '\0';
  }
  *param_1 = iVar4;
  return 0;
}


