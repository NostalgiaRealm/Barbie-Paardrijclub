
/* ==== FUN_500030e0 @ 500030e0 ==== 
 * signature: undefined __cdecl FUN_500030e0(int param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4)
 * body: 500030e0-5000311d
 */

void __cdecl FUN_500030e0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = FUN_500040e0(param_1,&DAT_5004b150,0,&DAT_5004b2b0);
  (*(code *)*param_2)(piVar1,param_2[1],param_3,param_4);
  (**(code **)(*piVar1 + 8))(piVar1);
  return;
}


