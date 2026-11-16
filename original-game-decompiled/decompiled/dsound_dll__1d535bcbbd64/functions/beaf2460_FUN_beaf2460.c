
/* ==== FUN_beaf2460 @ beaf2460 ==== 
 * signature: undefined __fastcall FUN_beaf2460(int param_1)
 * body: beaf2460-beaf2479
 */

void __fastcall FUN_beaf2460(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x68);
  if (piVar1 != (int *)0x0) {
    thunk_FUN_beb0b360(piVar1);
    FUN_beaf1010(piVar1);
  }
  return;
}


