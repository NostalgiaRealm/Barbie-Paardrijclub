
/* ==== FUN_500233f0 @ 500233f0 ==== 
 * signature: undefined4 __stdcall FUN_500233f0(int param_1)
 * body: 500233f0-50023422
 */

undefined4 FUN_500233f0(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f730);
  if (uVar1 != 0) {
    return 0;
  }
  return *(undefined4 *)(local_4 + 0x7c);
}


