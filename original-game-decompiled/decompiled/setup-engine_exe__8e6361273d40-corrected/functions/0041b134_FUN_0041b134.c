
/* ==== FUN_0041b134 @ 0041b134 ==== 
 * signature: undefined __register FUN_0041b134(int * param_1, RECT * param_2)
 * body: 0041b134-0041b16a
 */

void FUN_0041b134(int *param_1,RECT *param_2)

{
  HBRUSH hbr;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_0041b600(param_1,9);
  hbr = (HBRUSH)FUN_0041abb4(param_1[5]);
  FillRect((HDC)param_1[1],param_2,hbr);
  (**(code **)(*param_1 + 0xc))();
  return;
}


