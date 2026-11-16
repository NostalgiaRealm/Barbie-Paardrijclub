
/* ==== FUN_0042c9b1 @ 0042c9b1 ==== 
 * signature: undefined __register FUN_0042c9b1(int * param_1, int param_2)
 * body: 0042c9b1-0042c9b3
 */

void FUN_0042c9b1(int *param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == 0) {
    TWinControl_message_15(param_1,param_2);
  }
  else {
    FUN_0042c850();
  }
  return;
}


