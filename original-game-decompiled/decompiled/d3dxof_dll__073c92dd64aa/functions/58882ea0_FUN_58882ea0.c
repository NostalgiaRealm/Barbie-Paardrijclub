
/* ==== FUN_58882ea0 @ 58882ea0 ==== 
 * signature: int * __cdecl FUN_58882ea0(int param_1, int param_2)
 * body: 58882ea0-58882f00
 */

int * __cdecl FUN_58882ea0(int param_1,int param_2)

{
  int iVar1;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_588859f0((int *)&local_4,0xc);
  if (iVar1 == 1) {
    FUN_58884ff0(5);
    return local_4;
  }
  if ((param_2 != 0) && (param_1 != 0)) {
    local_4[1] = param_1;
    *local_4 = param_2;
    local_4[2] = (int)FUN_58882f10;
    FUN_58886370(param_1);
  }
  return local_4;
}


