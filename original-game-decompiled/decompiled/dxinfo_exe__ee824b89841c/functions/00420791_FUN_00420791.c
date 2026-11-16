
/* ==== FUN_00420791 @ 00420791 ==== 
 * signature: undefined __stdcall FUN_00420791(int * param_1, int param_2)
 * body: 00420791-004207b9
 */

void FUN_00420791(int *param_1,int param_2)

{
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))();
  }
  else {
    (**(code **)(*param_1 + 0x4c))();
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}


