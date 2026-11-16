
/* ==== FUN_007e01a6 @ 007e01a6 ==== 
 * signature: SIZE_T __cdecl FUN_007e01a6(LPCVOID param_1)
 * body: 007e01a6-007e01ce
 */

SIZE_T __cdecl FUN_007e01a6(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_007e3a79((int)param_1);
  if (uVar1 != 0) {
    return *(int *)((int)param_1 + -4) - 9;
  }
  SVar2 = HeapSize(DAT_00862aa4,0,param_1);
  return SVar2;
}


