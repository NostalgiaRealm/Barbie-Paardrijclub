
/* ==== FUN_5003ed30 @ 5003ed30 ==== 
 * signature: uint __stdcall FUN_5003ed30(int param_1, uint param_2)
 * body: 5003ed30-5003ede5
 */

uint FUN_5003ed30(int param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  int local_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar1 = FUN_50013530(&local_c,param_1,&PTR_PTR_5004fc28);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((param_2 < 0x80000001) && ((int)param_2 < 0x3f800001)) {
    uVar1 = FUN_5003dc00(local_c);
    if (-1 < (int)uVar1) {
      local_8 = *(undefined4 *)(local_c + 0xb0);
      uStack_4 = 0;
      lVar2 = __ftol();
      uVar1 = FUN_5003e9d0((undefined4 *)(local_c + 0x9c),(uint)lVar2);
      return uVar1;
    }
  }
  else {
    uVar1 = FUN_500134b0(0x88760316);
  }
  return uVar1;
}


