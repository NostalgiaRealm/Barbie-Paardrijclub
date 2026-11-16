
/* ==== FUN_2bfa4b20 @ 2bfa4b20 ==== 
 * signature: LPVOID __cdecl FUN_2bfa4b20(LPVOID param_1, uint param_2)
 * body: 2bfa4b20-2bfa4b8e
 */

LPVOID __cdecl FUN_2bfa4b20(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_2bfa2510(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_2bfb4bb0,0,param_1,param_2);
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
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_2bfa24a0(param_1);
  return (LPVOID)0x0;
}


