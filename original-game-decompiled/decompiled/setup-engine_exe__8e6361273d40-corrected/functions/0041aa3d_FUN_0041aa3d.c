
/* ==== FUN_0041aa3d @ 0041aa3d ==== 
 * signature: undefined __register FUN_0041aa3d(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041aa3d-0041aa3f
 */

void FUN_0041aa3d(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != (char)param_1[4]) {
    *(char *)(param_1 + 4) = (char)param_2;
    FUN_00402c84(param_1,param_2,param_3);
  }
  return;
}


