
/* ==== FUN_50036970 @ 50036970 ==== 
 * signature: undefined4 __stdcall FUN_50036970(int param_1)
 * body: 50036970-500369a5
 */

undefined4 FUN_50036970(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  return *(undefined4 *)(local_4 + 0x7c);
}


