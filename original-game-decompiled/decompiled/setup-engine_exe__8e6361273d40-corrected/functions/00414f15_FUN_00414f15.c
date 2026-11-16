
/* ==== FUN_00414f15 @ 00414f15 ==== 
 * signature: undefined __register FUN_00414f15(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00414f15-00414f17
 */

void FUN_00414f15(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(char *)((int)param_1 + 0x37) != (char)param_2) {
    FUN_00402c84(param_1,param_2,param_3);
    *(char *)((int)param_1 + 0x37) = (char)param_2;
    FUN_00415714(param_1,0xb00b,0,0);
    FUN_00414934((int)param_1);
  }
  return;
}


