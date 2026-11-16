
/* ==== FUN_5003bfa0 @ 5003bfa0 ==== 
 * signature: undefined4 __stdcall FUN_5003bfa0(int param_1, float param_2)
 * body: 5003bfa0-5003bfe2
 */

undefined4 FUN_5003bfa0(int param_1,float param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  FUN_50014aa0(local_4,param_2);
  return 0;
}


