
/* ==== FUN_58883650 @ 58883650 ==== 
 * signature: int * __cdecl FUN_58883650(int * param_1)
 * body: 58883650-588836e2
 */

int * __cdecl FUN_58883650(int *param_1)

{
  int iVar1;
  int *local_4;
  
  iVar1 = FUN_588859f0((int *)&local_4,0x14);
  if (iVar1 == 0) {
    if (param_1 != (int *)0x0) {
      local_4[2] = param_1[1];
      *local_4 = *param_1;
      local_4[1] = *param_1 << 2;
      local_4[3] = 0;
      local_4[4] = 0;
      return local_4;
    }
    local_4[2] = 0;
    *local_4 = 0;
    local_4[1] = *local_4;
    local_4[3] = 10;
    local_4[4] = (int)FUN_588836f0;
  }
  return local_4;
}


