
/* ==== FUN_0041b27c @ 0041b27c ==== 
 * signature: undefined __register FUN_0041b27c(int * param_1, POINT * param_2, int param_3)
 * body: 0041b27c-0041b2af
 */

void FUN_0041b27c(int *param_1,POINT *param_2,int param_3)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_0041b600(param_1,0xd);
  Polyline((HDC)param_1[1],param_2,param_3 + 1);
  (**(code **)(*param_1 + 0xc))();
  return;
}


