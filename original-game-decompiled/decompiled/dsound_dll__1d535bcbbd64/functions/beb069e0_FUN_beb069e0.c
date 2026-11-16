
/* ==== FUN_beb069e0 @ beb069e0 ==== 
 * signature: uint __stdcall FUN_beb069e0(int param_1, DWORD param_2)
 * body: beb069e0-beb06a75
 */

uint FUN_beb069e0(int param_1,DWORD param_2)

{
  bool bVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  DWORD DVar5;
  
  DVar4 = FUN_beb07480();
  bVar1 = false;
  DVar5 = GetCurrentProcessId();
  pDVar2 = (DWORD *)0x0;
  pDVar3 = *(DWORD **)(param_1 + 0x2c);
  while( true ) {
    while( true ) {
      if ((pDVar3 == (DWORD *)0x0) || (bVar1)) {
        return -(uint)!bVar1 & 0x80004005;
      }
      if (pDVar3[1] == param_2) break;
      pDVar2 = pDVar3;
      pDVar3 = (DWORD *)pDVar3[3];
    }
    if ((DVar5 == DVar4) && (*pDVar3 != DVar4)) break;
    bVar1 = true;
    if (pDVar2 == (DWORD *)0x0) {
      *(DWORD *)(param_1 + 0x2c) = pDVar3[3];
    }
    else {
      pDVar2[3] = pDVar3[3];
    }
    FUN_beb08f40(pDVar3);
  }
  return 0x80004005;
}


