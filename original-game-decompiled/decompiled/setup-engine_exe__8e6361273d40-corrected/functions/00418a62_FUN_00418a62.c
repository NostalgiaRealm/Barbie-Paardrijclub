
/* ==== FUN_00418a62 @ 00418a62 ==== 
 * signature: undefined __register FUN_00418a62(int * param_1, int param_2, undefined4 param_3, byte param_4)
 * body: 00418a62-00418a63
 */

void FUN_00418a62(int *param_1,int param_2,undefined4 param_3,byte param_4)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00418960(param_1,param_2,param_3,param_4 ^ 1,param_4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x78))();
  }
  return;
}


