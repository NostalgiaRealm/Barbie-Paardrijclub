
/* ==== FUN_0049d430 @ 0049d430 ==== 
 * signature: undefined __fastcall FUN_0049d430(int param_1)
 * body: 0049d430-0049d465
 */

void __fastcall FUN_0049d430(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x9458);
  if (piVar1 != *(int **)(param_1 + 0x945c)) {
    do {
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      *piVar1 = 0;
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_1 + 0x945c));
  }
  return;
}


