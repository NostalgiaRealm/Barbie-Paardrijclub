
/* ==== FUN_50024b80 @ 50024b80 ==== 
 * signature: undefined4 __stdcall FUN_50024b80(int param_1)
 * body: 50024b80-50024bb2
 */

undefined4 FUN_50024b80(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f7b0);
  if (uVar1 != 0) {
    return 0;
  }
  return *(undefined4 *)(local_4 + 0x48);
}


