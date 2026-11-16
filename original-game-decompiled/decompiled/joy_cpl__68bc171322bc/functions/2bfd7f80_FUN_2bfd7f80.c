
/* ==== FUN_2bfd7f80 @ 2bfd7f80 ==== 
 * signature: LPVOID __cdecl FUN_2bfd7f80(LPVOID param_1, uint param_2)
 * body: 2bfd7f80-2bfd7fee
 */

LPVOID __cdecl FUN_2bfd7f80(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_2bfd7650(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_2bfeb2c0,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_2bfe7860 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_2bfd76d0(param_1);
  return (LPVOID)0x0;
}


