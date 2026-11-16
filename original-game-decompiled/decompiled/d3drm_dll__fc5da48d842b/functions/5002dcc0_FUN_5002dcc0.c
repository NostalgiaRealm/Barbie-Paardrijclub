
/* ==== FUN_5002dcc0 @ 5002dcc0 ==== 
 * signature: uint __stdcall FUN_5002dcc0(int param_1)
 * body: 5002dcc0-5002dcfd
 */

uint FUN_5002dcc0(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    return 0xffffffff;
  }
  return (*(uint *)(local_4 + 0xec) & 2) >> 1;
}


