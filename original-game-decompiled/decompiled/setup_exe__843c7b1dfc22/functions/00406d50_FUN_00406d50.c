
/* ==== FUN_00406d50 @ 00406d50 ==== 
 * signature: uint __register FUN_00406d50(undefined4 * param_1, uint param_2, int * param_3)
 * body: 00406d50-00406d91
 */

uint FUN_00406d50(undefined4 *param_1,uint param_2,int *param_3)

{
  if (param_3[2] < (int)param_2) {
    param_2 = param_3[2];
  }
  if ((char)param_3[4] == '\0') {
    FUN_00402690((undefined4 *)*param_3,param_1,param_2);
    *param_3 = *param_3 + param_2;
  }
  else {
    FUN_00403cd0((undefined4 *)*param_3,param_1,param_2,(uint *)0x0);
    FUN_00402654();
  }
  param_3[2] = param_3[2] - param_2;
  return param_2;
}


