
/* ==== FUN_007e20d3 @ 007e20d3 ==== 
 * signature: undefined4 __cdecl FUN_007e20d3(int param_1)
 * body: 007e20d3-007e210e
 */

undefined4 __cdecl FUN_007e20d3(int param_1)

{
  int iVar1;
  
  DAT_00862aa4 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_00862aa4 != (HANDLE)0x0) {
    iVar1 = FUN_007e3a3b();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_00862aa4);
  }
  return 0;
}


