
/* ==== FUN_54442470 @ 54442470 ==== 
 * signature: undefined __fastcall FUN_54442470(int param_1)
 * body: 54442470-54442493
 */

void __fastcall FUN_54442470(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 4);
  }
  **(undefined4 **)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


