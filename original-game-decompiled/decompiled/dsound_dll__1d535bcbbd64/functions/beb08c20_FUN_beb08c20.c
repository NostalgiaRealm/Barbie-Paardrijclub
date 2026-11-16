
/* ==== FUN_beb08c20 @ beb08c20 ==== 
 * signature: int * __cdecl FUN_beb08c20(HWND param_1)
 * body: beb08c20-beb08c91
 */

int * __cdecl FUN_beb08c20(HWND param_1)

{
  int iVar1;
  HWND pHVar2;
  int *this;
  DWORD DVar3;
  
  if (*(int *)(DAT_beb0d000 + 0x40) == 0) {
    return (int *)0x0;
  }
  this = *(int **)(*(int *)(DAT_beb0d000 + 0x40) + 0x30);
  if ((param_1 != (HWND)0x0) && (this != (int *)0x0)) {
    do {
      iVar1 = FUN_beb08830(this);
      if (iVar1 != -1) {
        pHVar2 = (HWND)FUN_beb08830(this);
        pHVar2 = FUN_beb08a50(pHVar2);
        if (pHVar2 == param_1) {
          DVar3 = GetWindowThreadProcessId(param_1,(LPDWORD)0x0);
          FUN_beb08820(this,DVar3);
          return this;
        }
      }
      this = (int *)FUN_beb08840(this);
    } while (this != (int *)0x0);
    return (int *)0x0;
  }
  return (int *)0x0;
}


