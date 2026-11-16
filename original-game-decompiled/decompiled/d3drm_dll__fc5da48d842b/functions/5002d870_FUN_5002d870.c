
/* ==== FUN_5002d870 @ 5002d870 ==== 
 * signature: uint __stdcall FUN_5002d870(int param_1)
 * body: 5002d870-5002d8b2
 */

uint FUN_5002d870(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    return 0;
  }
  return (*(uint *)(local_4 + 0xc0) == 0) - 1 & *(uint *)(local_4 + 0xc0);
}


