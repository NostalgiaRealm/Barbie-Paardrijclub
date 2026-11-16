
/* ==== FUN_0049d400 @ 0049d400 ==== 
 * signature: undefined __fastcall FUN_0049d400(int param_1)
 * body: 0049d400-0049d42f
 */

void __fastcall FUN_0049d400(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x9458);
  if (piVar1 != *(int **)(param_1 + 0x945c)) {
    do {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 8))(param_1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_1 + 0x945c));
  }
  return;
}


