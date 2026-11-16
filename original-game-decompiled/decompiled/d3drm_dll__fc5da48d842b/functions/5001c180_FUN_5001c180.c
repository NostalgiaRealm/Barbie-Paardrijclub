
/* ==== FUN_5001c180 @ 5001c180 ==== 
 * signature: uint __stdcall FUN_5001c180(int param_1, uint param_2, int param_3, int param_4, undefined4 * param_5)
 * body: 5001c180-5001c1ce
 */

uint FUN_5001c180(int param_1,uint param_2,int param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004ded0);
  if (uVar1 != 0) {
    return 0;
  }
  uVar1 = FUN_5000e4f0((uint *)(local_4 + 0x9c),param_2,param_3,param_4,param_5);
  return uVar1;
}


