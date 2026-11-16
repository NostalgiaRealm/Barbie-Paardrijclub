
/* ==== FUN_719521de @ 719521de ==== 
 * signature: int __stdcall FUN_719521de(LPCWSTR param_1)
 * body: 719521de-71952287
 */

int FUN_719521de(LPCWSTR param_1)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  short *psVar4;
  WCHAR local_210 [3];
  short local_20a [259];
  
  iVar1 = FUN_71952198(param_1);
  if ((iVar1 == 0) && (iVar2 = lstrlenW(param_1), iVar2 < 0x104)) {
    DVar3 = GetLastError();
    if ((DVar3 == 0x50) || (DVar3 == 0xce)) {
      iVar1 = 0;
    }
    else {
      FUN_71951744(local_210,param_1);
      FUN_71951b01(local_210);
      psVar4 = local_20a;
      while (local_20a[0] != 0) {
        for (; (*psVar4 != 0 && (*psVar4 != 0x5c)); psVar4 = psVar4 + 1) {
        }
        if (*psVar4 != 0) {
          *psVar4 = 0;
          iVar1 = FUN_71952198(local_210);
        }
        *psVar4 = 0x5c;
        psVar4 = psVar4 + 1;
        local_20a[0] = *psVar4;
      }
    }
  }
  return iVar1;
}


