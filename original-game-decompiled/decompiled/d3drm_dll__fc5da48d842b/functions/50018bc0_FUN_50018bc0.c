
/* ==== FUN_50018bc0 @ 50018bc0 ==== 
 * signature: undefined4 __stdcall FUN_50018bc0(int param_1, int param_2)
 * body: 50018bc0-50018c2a
 */

undefined4 FUN_50018bc0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4c;
  int local_48;
  undefined4 local_44 [17];
  
  uVar1 = FUN_50013530(&local_48,param_1,&PTR_PTR_5004e760);
  if (uVar1 == 0) {
    uVar1 = FUN_50013530(&local_4c,param_2,&PTR_PTR_5004e760);
    if (uVar1 == 0) {
      FUN_50011150(local_44);
      uVar2 = FUN_500188e0(local_48,local_4c,(int)local_44);
      return uVar2;
    }
  }
  return DAT_50051afc;
}


