
/* ==== FUN_1000c5b0 @ 1000c5b0 ==== 
 * signature: undefined __stdcall FUN_1000c5b0(void)
 * body: 1000c5b0-1000c5d1
 */

void FUN_1000c5b0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_10015fa0;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_1000baa0((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_100160a0);
  return;
}


