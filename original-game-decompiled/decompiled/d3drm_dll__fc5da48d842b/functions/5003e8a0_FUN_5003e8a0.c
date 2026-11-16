
/* ==== FUN_5003e8a0 @ 5003e8a0 ==== 
 * signature: uint __stdcall FUN_5003e8a0(int param_1, uint param_2)
 * body: 5003e8a0-5003e8f6
 */

uint FUN_5003e8a0(int param_1,uint param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004fc28);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  uVar1 = FUN_5003dc00(local_4);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_5003e900((undefined4 *)(local_4 + 0x9c),param_2);
  }
  return uVar1;
}


