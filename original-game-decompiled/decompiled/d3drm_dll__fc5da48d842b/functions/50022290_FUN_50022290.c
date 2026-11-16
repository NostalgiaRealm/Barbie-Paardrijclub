
/* ==== FUN_50022290 @ 50022290 ==== 
 * signature: undefined4 __stdcall FUN_50022290(int param_1)
 * body: 50022290-500222c5
 */

undefined4 FUN_50022290(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f6f0);
  if (uVar1 != 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(local_4 + 0x2c) + 0xc);
}


