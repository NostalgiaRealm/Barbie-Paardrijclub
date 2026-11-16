
/* ==== FUN_00414798 @ 00414798 ==== 
 * signature: undefined __register FUN_00414798(int * param_1, int param_2)
 * body: 00414798-004147af
 */

void FUN_00414798(int *param_1,int param_2)

{
  if (param_2 != param_1[0xd]) {
    FUN_00414764(param_1);
    param_1[0xd] = param_2;
  }
  return;
}


