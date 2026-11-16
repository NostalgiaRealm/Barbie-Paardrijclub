
/* ==== FUN_0040d5be @ 0040d5be ==== 
 * signature: uint __register FUN_0040d5be(int * param_1, undefined4 * param_2, uint param_3)
 * body: 0040d5be-0040d5bf
 */

uint FUN_0040d5be(int *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  
  if (((param_1[3] < 0) || ((int)param_3 < 0)) || (iVar1 = param_1[3] + param_3, iVar1 < 1)) {
    param_3 = 0;
  }
  else {
    if (param_1[2] < iVar1) {
      if (param_1[4] < iVar1) {
        FUN_0040d4fc(param_1,iVar1);
      }
      param_1[2] = iVar1;
    }
    FUN_00402780(param_2,(undefined4 *)(param_1[1] + param_1[3]),param_3);
    param_1[3] = iVar1;
  }
  return param_3;
}


