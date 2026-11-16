
/* ==== FUN_00441408 @ 00441408 ==== 
 * signature: undefined __register FUN_00441408(int param_1, int param_2, undefined4 * param_3)
 * body: 00441408-0044143a
 */

void FUN_00441408(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  
  if ((param_2 == 0) || (param_2 == -1)) {
    *param_3 = 0;
    param_3[1] = 0;
  }
  else {
    *param_3 = FUN_00444014;
    piVar1 = FUN_0044144c(param_1,param_2);
    param_3[1] = piVar1;
  }
  return;
}


