
/* ==== FUN_0041b0b8 @ 0041b0b8 ==== 
 * signature: undefined __register FUN_0041b0b8(int * param_1, RECT * param_2)
 * body: 0041b0b8-0041b0e5
 */

void FUN_0041b0b8(int *param_1,RECT *param_2)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_0041b600(param_1,9);
  DrawFocusRect((HDC)param_1[1],param_2);
  (**(code **)(*param_1 + 0xc))();
  return;
}


