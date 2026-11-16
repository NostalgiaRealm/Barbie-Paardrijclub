
/* ==== FUN_beb06860 @ beb06860 ==== 
 * signature: undefined4 __stdcall FUN_beb06860(int param_1)
 * body: beb06860-beb068cb
 */

undefined4 FUN_beb06860(int param_1)

{
  DWORD DVar1;
  DWORD *pDVar2;
  bool bVar3;
  
  DVar1 = GetCurrentProcessId();
  bVar3 = false;
  for (pDVar2 = *(DWORD **)(param_1 + 0x28); pDVar2 != (DWORD *)0x0; pDVar2 = (DWORD *)pDVar2[2]) {
    if (bVar3) {
      return 0;
    }
    bVar3 = *pDVar2 == DVar1;
    if (bVar3) {
      pDVar2[1] = pDVar2[1] + 1;
    }
  }
  if (!bVar3) {
    pDVar2 = (DWORD *)FUN_beb08f20(0xc);
    if (pDVar2 == (DWORD *)0x0) {
      return 0x8007000e;
    }
    DVar1 = GetCurrentProcessId();
    pDVar2[1] = 1;
    *pDVar2 = DVar1;
    pDVar2[2] = *(DWORD *)(param_1 + 0x28);
    *(DWORD **)(param_1 + 0x28) = pDVar2;
  }
  return 0;
}


