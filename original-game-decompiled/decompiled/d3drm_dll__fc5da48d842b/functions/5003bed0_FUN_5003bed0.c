
/* ==== FUN_5003bed0 @ 5003bed0 ==== 
 * signature: int __stdcall FUN_5003bed0(int param_1)
 * body: 5003bed0-5003bf09
 */

int FUN_5003bed0(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return -1;
  }
  return (int)*(char *)(local_4 + 0xab);
}


