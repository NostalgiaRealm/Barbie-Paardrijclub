
/* ==== FUN_719521de @ 719521de ==== 
 * signature: int __stdcall FUN_719521de(LPCWSTR param_1)
 * body: 719521de-71952287
 */

int FUN_719521de(LPCWSTR param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  WCHAR local_210 [3];
  short local_20a [259];
  
  iVar1 = FUN_71952198(param_1);
  if ((iVar1 == 0) && (iVar2 = (*(code *)0x2ad8)(param_1), iVar2 < 0x104)) {
    iVar2 = (*(code *)0x2c0a)();
    if ((iVar2 == 0x50) || (iVar2 == 0xce)) {
      iVar1 = 0;
    }
    else {
      FUN_71951744(local_210,param_1);
      FUN_71951b01(local_210);
      psVar3 = local_20a;
      while (local_20a[0] != 0) {
        for (; (*psVar3 != 0 && (*psVar3 != 0x5c)); psVar3 = psVar3 + 1) {
        }
        if (*psVar3 != 0) {
          *psVar3 = 0;
          iVar1 = FUN_71952198(local_210);
        }
        *psVar3 = 0x5c;
        psVar3 = psVar3 + 1;
        local_20a[0] = *psVar3;
      }
    }
  }
  return iVar1;
}


