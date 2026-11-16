
/* ==== FUN_58889110 @ 58889110 ==== 
 * signature: int * __cdecl FUN_58889110(int param_1)
 * body: 58889110-588891b3
 */

int * __cdecl FUN_58889110(int param_1)

{
  int iVar1;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_588859f0((int *)&local_4,0x18);
  if (iVar1 == 0) {
    *local_4 = param_1;
    local_4[1] = 0;
    local_4[2] = local_4[1];
    local_4[4] = 0xfa;
    if (param_1 == 0) {
      local_4[3] = 0;
      local_4[5] = (int)FUN_588891c0;
      return local_4;
    }
    if (param_1 == 1) {
      local_4[3] = 0;
      local_4[5] = (int)FUN_58889210;
      return local_4;
    }
    FUN_58885ab0((int)local_4);
    local_4 = (int *)0x0;
  }
  return local_4;
}


