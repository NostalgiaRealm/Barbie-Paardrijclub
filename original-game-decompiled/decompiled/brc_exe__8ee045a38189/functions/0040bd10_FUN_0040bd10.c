
/* ==== FUN_0040bd10 @ 0040bd10 ==== 
 * signature: undefined __fastcall FUN_0040bd10(undefined4 * param_1)
 * body: 0040bd10-0040bd30
 */

void __fastcall FUN_0040bd10(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_007f0fbc;
  piVar1 = *(int **)(param_1[2] + 0x100);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar1);
  return;
}


