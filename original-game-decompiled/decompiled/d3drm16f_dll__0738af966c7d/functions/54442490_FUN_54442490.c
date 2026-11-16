
/* ==== FUN_54442490 @ 54442490 ==== 
 * signature: undefined __fastcall FUN_54442490(int param_1)
 * body: 54442490-544424b3
 */

void __fastcall FUN_54442490(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 4);
  }
  **(undefined4 **)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


