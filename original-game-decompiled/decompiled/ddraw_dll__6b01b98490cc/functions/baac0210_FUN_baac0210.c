
/* ==== FUN_baac0210 @ baac0210 ==== 
 * signature: undefined __stdcall FUN_baac0210(uint * param_1, uint param_2, uint param_3, uint * param_4, uint * param_5, uint * param_6)
 * body: baac0210-baac0272
 */

void FUN_baac0210(uint *param_1,uint param_2,uint param_3,uint *param_4,uint *param_5,uint *param_6)

{
  int iVar1;
  
  if ((*param_1 & 1) != 0) {
    FUN_baac0280((int)param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  iVar1 = FUN_baac0b90((int)param_1,param_2,param_3,(int *)param_4,param_5);
  if ((iVar1 != 0) && (param_6 != (uint *)0x0)) {
    *param_6 = param_1[1];
  }
  return;
}


