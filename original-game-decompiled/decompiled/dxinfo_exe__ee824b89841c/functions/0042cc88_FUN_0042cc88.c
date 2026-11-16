
/* ==== FUN_0042cc88 @ 0042cc88 ==== 
 * signature: undefined4 __fastcall FUN_0042cc88(int param_1)
 * body: 0042cc88-0042ccd0
 */

undefined4 __fastcall FUN_0042cc88(int param_1)

{
  if (DAT_0043be6c != 0) {
    if (*(int *)(param_1 + 0x80) == 0) {
      *(int *)(param_1 + 0x80) = DAT_0043be6c;
    }
    DAT_0043be6c = 0;
  }
  if (*(int **)(param_1 + 0x80) == (int *)0x0) {
    DAT_0043be68 = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x14))(0);
  }
  return 1;
}


