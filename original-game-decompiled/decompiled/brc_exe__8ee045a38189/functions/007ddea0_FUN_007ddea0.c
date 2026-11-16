
/* ==== FUN_007ddea0 @ 007ddea0 ==== 
 * signature: undefined __cdecl FUN_007ddea0(int param_1)
 * body: 007ddea0-007ddf0c
 */

void __cdecl FUN_007ddea0(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_007e01a6(DAT_00862bd0);
  if (SVar1 < (uint)((int)DAT_00862bcc + (4 - (int)DAT_00862bd0))) {
    SVar1 = FUN_007e01a6(DAT_00862bd0);
    piVar2 = FUN_007dff84(DAT_00862bd0,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_00862bcc = piVar2 + ((int)DAT_00862bcc - (int)DAT_00862bd0 >> 2);
    DAT_00862bd0 = piVar2;
  }
  *DAT_00862bcc = param_1;
  DAT_00862bcc = DAT_00862bcc + 1;
  return;
}


