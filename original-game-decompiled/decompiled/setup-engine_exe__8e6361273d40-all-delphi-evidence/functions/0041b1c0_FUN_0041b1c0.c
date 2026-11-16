
/* ==== FUN_0041b1c0 @ 0041b1c0 ==== 
 * signature: undefined __register FUN_0041b1c0(int * param_1, int param_2, int param_3)
 * body: 0041b1c0-0041b1f2
 */

void FUN_0041b1c0(int *param_1,int param_2,int param_3)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_0041b600(param_1,5);
  LineTo((HDC)param_1[1],param_2,param_3);
  (**(code **)(*param_1 + 0xc))();
  return;
}


