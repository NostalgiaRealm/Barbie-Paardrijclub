
/* ==== FUN_20028ca0 @ 20028ca0 ==== 
 * signature: undefined __stdcall FUN_20028ca0(void)
 * body: 20028ca0-20028cc1
 */

void FUN_20028ca0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_2003fac0;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_200275c0((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_2003fbc0);
  return;
}


