
/* ==== FUN_5001c310 @ 5001c310 ==== 
 * signature: undefined4 __stdcall FUN_5001c310(int param_1, float param_2, float param_3, float param_4)
 * body: 5001c310-5001c35c
 */

undefined4 FUN_5001c310(int param_1,float param_2,float param_3,float param_4)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004ded0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  FUN_5000dd20(local_4,param_2,param_3,param_4);
  return 0;
}


