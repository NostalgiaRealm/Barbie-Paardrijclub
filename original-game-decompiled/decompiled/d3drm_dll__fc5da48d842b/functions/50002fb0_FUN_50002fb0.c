
/* ==== FUN_50002fb0 @ 50002fb0 ==== 
 * signature: undefined __cdecl FUN_50002fb0(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 50002fb0-50002fe8
 */

void __cdecl FUN_50002fb0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = FUN_500040e0(param_1,&DAT_5004b170,0,&DAT_5004b2e0);
  (*(code *)*param_2)(piVar1,param_2[1],param_3);
  (**(code **)(*piVar1 + 8))(piVar1);
  return;
}


