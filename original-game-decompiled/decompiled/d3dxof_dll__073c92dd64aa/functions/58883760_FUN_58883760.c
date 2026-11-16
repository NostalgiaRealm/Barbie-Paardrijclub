
/* ==== FUN_58883760 @ 58883760 ==== 
 * signature: int * __cdecl FUN_58883760(int * param_1)
 * body: 58883760-588837f2
 */

int * __cdecl FUN_58883760(int *param_1)

{
  int iVar1;
  int *local_4;
  
  iVar1 = FUN_588859f0((int *)&local_4,0x14);
  if (iVar1 == 0) {
    if (param_1 != (int *)0x0) {
      local_4[2] = param_1[1];
      *local_4 = *param_1;
      local_4[1] = *param_1 << 3;
      local_4[3] = 0;
      local_4[4] = 0;
      return local_4;
    }
    local_4[2] = 0;
    *local_4 = 0;
    local_4[1] = *local_4;
    local_4[3] = 0xfa;
    local_4[4] = (int)FUN_58883800;
  }
  return local_4;
}


