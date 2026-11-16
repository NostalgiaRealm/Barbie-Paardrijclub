
/* ==== FUN_0041b4e4 @ 0041b4e4 ==== 
 * signature: undefined __register FUN_0041b4e4(int * param_1, int param_2, int param_3, uint param_4)
 * body: 0041b4e4-0041b525
 */

void FUN_0041b4e4(int *param_1,int param_2,int param_3,uint param_4)

{
  COLORREF color;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_0041b600(param_1,5);
  color = FUN_0041a52c(param_4);
  SetPixel((HDC)param_1[1],param_2,param_3,color);
  (**(code **)(*param_1 + 0xc))();
  return;
}


