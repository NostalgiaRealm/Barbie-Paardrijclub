
/* ==== FUN_2bfa4c50 @ 2bfa4c50 ==== 
 * signature: LPVOID __cdecl FUN_2bfa4c50(int param_1, int param_2)
 * body: 2bfa4c50-2bfa4ca1
 */

LPVOID __cdecl FUN_2bfa4c50(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_2bfb4bb0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_2bfb0eb4 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}


