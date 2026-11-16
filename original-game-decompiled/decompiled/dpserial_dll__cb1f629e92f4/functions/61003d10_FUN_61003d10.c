
/* ==== FUN_61003d10 @ 61003d10 ==== 
 * signature: DWORD __stdcall FUN_61003d10(void)
 * body: 61003d10-61003d8a
 */

DWORD FUN_61003d10(void)

{
  DWORD DVar1;
  int iVar2;
  DWORD DVar3;
  DWORD DVar4;
  LPLINEDEVCAPS hMem;
  
  DVar3 = 0xffffffff;
  hMem = (LPLINEDEVCAPS)0x0;
  DVar4 = 0;
  if (DAT_61008530 != 0) {
    do {
      if (DVar3 != 0xffffffff) break;
      DVar1 = FUN_61005230(DVar4);
      if ((((DVar1 != 0) && (hMem = FUN_61004da0(hMem,DVar4,DVar1), hMem != (LPLINEDEVCAPS)0x0)) &&
          ((hMem->dwMediaModes & 0x10) != 0)) && (iVar2 = FUN_61005290(DVar4), iVar2 == 0)) {
        DVar3 = DVar4;
      }
      DVar4 = DVar4 + 1;
    } while (DVar4 < DAT_61008530);
  }
  if (hMem != (LPLINEDEVCAPS)0x0) {
    LocalFree(hMem);
  }
  if (DVar3 != 0xffffffff) {
    return DVar3;
  }
  return 0xffffffff;
}


