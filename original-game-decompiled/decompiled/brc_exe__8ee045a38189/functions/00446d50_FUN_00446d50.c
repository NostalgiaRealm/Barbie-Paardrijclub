
/* ==== FUN_00446d50 @ 00446d50 ==== 
 * signature: undefined __cdecl FUN_00446d50(int param_1)
 * body: 00446d50-00446d70
 */

void __cdecl FUN_00446d50(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0x100);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar1);
  }
  return;
}


