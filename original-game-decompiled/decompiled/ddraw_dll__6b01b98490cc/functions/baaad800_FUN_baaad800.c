
/* ==== FUN_baaad800 @ baaad800 ==== 
 * signature: undefined __cdecl FUN_baaad800(LPVOID param_1)
 * body: baaad800-baaad860
 */

void __cdecl FUN_baaad800(LPVOID param_1)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  
  if (param_1 != (LPVOID)0x0) {
    if (param_1 == DAT_baad9024) {
      DAT_baad9024 = *(LPVOID *)((int)param_1 + 4);
      FUN_baac8b80(param_1);
      return;
    }
    if ((DAT_baad9024 != (LPVOID)0x0) &&
       (pvVar2 = DAT_baad9024, *(int *)((int)DAT_baad9024 + 4) != 0)) {
      do {
        pvVar1 = *(LPVOID *)((int)pvVar2 + 4);
        if (param_1 == pvVar1) break;
        pvVar2 = pvVar1;
      } while (*(int *)((int)pvVar1 + 4) != 0);
      if (*(int *)((int)pvVar2 + 4) != 0) {
        *(undefined4 *)((int)pvVar2 + 4) = *(undefined4 *)((int)param_1 + 4);
        FUN_baac8b80(param_1);
      }
    }
  }
  return;
}


