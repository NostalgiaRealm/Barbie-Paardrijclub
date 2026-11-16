
/* ==== FUN_baaadce0 @ baaadce0 ==== 
 * signature: undefined __cdecl FUN_baaadce0(int param_1)
 * body: baaadce0-baaadd09
 */

void __cdecl FUN_baaadce0(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = DAT_baad9024;
  if (DAT_baad9024 != (LPVOID)0x0) {
    do {
      if (*(int *)((int)pvVar1 + 0x14) == param_1) break;
      pvVar1 = *(LPVOID *)((int)pvVar1 + 4);
    } while (pvVar1 != (LPVOID)0x0);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_baaad800(pvVar1);
    }
  }
  return;
}


