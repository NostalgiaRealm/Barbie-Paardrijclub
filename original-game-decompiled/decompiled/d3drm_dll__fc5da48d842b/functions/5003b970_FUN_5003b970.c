
/* ==== FUN_5003b970 @ 5003b970 ==== 
 * signature: uint __stdcall FUN_5003b970(int param_1)
 * body: 5003b970-5003b9ae
 */

uint FUN_5003b970(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  return (*(uint *)(local_4 + 0x90) & 8) >> 3;
}


