
/* ==== FUN_50024ae0 @ 50024ae0 ==== 
 * signature: undefined4 __stdcall FUN_50024ae0(int param_1, uint param_2)
 * body: 50024ae0-50024b70
 */

undefined4 FUN_50024ae0(int param_1,uint param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f7b0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((param_2 & 0x3f) == 0) {
    return 0x88760316;
  }
  if (((param_2 & 1) != 0) && ((param_2 & 2) != 0)) {
    return 0x88760316;
  }
  if (((param_2 & 4) != 0) && ((param_2 & 8) != 0)) {
    return 0x88760316;
  }
  if ((((param_2 & 0x20) != 0) && ((param_2 & 4) == 0)) && ((param_2 & 8) == 0)) {
    return 0x88760316;
  }
  *(uint *)(local_4 + 0x48) = param_2;
  return 0;
}


