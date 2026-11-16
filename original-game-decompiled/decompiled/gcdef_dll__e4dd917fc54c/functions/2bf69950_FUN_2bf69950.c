
/* ==== FUN_2bf69950 @ 2bf69950 ==== 
 * signature: LPVOID __cdecl FUN_2bf69950(LPVOID param_1, uint param_2)
 * body: 2bf69950-2bf699be
 */

LPVOID __cdecl FUN_2bf69950(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_2bf68bd0(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_2bf7dd30,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_2bf7aef4 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_2bf68bb0(param_1);
  return (LPVOID)0x0;
}


