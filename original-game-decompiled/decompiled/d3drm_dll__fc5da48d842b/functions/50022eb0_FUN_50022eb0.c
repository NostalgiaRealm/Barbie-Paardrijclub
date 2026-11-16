
/* ==== FUN_50022eb0 @ 50022eb0 ==== 
 * signature: uint __stdcall FUN_50022eb0(int param_1)
 * body: 50022eb0-50022ef0
 */

uint FUN_50022eb0(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f730);
  if (uVar1 != 0) {
    return 0;
  }
  uVar1 = D3DRMCreateColorRGB();
  return uVar1;
}


