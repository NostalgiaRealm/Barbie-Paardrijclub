
/* ==== FUN_2002ef30 @ 2002ef30 ==== 
 * signature: LPVOID __cdecl FUN_2002ef30(LPVOID param_1, uint param_2)
 * body: 2002ef30-2002ef9e
 */

LPVOID __cdecl FUN_2002ef30(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_200296e0(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_2003fbc4,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_2003d11c == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = FUN_2002c890(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_200275c0(param_1);
  return (LPVOID)0x0;
}


