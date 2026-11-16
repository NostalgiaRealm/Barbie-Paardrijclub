
/* ==== FUN_007df118 @ 007df118 ==== 
 * signature: undefined __cdecl FUN_007df118(uint * param_1)
 * body: 007df118-007df14d
 */

void __cdecl FUN_007df118(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_00809120) && (piVar1 = FUN_007e3dcf(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_00862aa4,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


