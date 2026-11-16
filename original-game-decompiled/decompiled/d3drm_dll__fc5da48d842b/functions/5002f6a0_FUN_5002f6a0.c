
/* ==== FUN_5002f6a0 @ 5002f6a0 ==== 
 * signature: uint __stdcall FUN_5002f6a0(int param_1, uint param_2)
 * body: 5002f6a0-5002f719
 */

uint FUN_5002f6a0(int param_1,uint param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f950);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x5002f6a0,&DAT_5004f474);
    return uVar1;
  }
  if (0x80000000 < param_2) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  *(uint *)(local_4 + 0x74) = param_2;
  FUN_500142a0(local_4);
  return 0;
}


