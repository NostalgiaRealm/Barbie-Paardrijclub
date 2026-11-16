
/* ==== FUN_007df0ab @ 007df0ab ==== 
 * signature: undefined __cdecl FUN_007df0ab(LPVOID param_1)
 * body: 007df0ab-007df0d9
 */

void __cdecl FUN_007df0ab(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_007e3a79((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_007e3aa4(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_00862aa4,0,param_1);
  }
  return;
}


