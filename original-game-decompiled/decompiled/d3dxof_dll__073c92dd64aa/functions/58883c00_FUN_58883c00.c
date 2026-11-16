
/* ==== FUN_58883c00 @ 58883c00 ==== 
 * signature: int * __cdecl FUN_58883c00(int param_1, int * param_2)
 * body: 58883c00-58883c8d
 */

int * __cdecl FUN_58883c00(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *local_4;
  
  piVar1 = param_2;
  for (local_4 = param_2; local_4 != (int *)0x0; local_4 = (int *)local_4[1]) {
    piVar1 = local_4;
  }
  if ((piVar1 == (int *)0x0) || (*piVar1 != 0)) {
    iVar2 = FUN_588859f0((int *)&local_4,8);
    if (iVar2 != 0) {
      return (int *)0x0;
    }
    local_4[1] = 0;
    *local_4 = param_1;
    if (param_2 != (int *)0x0) {
      piVar1[1] = (int)local_4;
    }
  }
  else {
    *piVar1 = param_1;
  }
  if (param_1 != 0) {
    FUN_58886370(param_1);
  }
  if (param_2 == (int *)0x0) {
    return local_4;
  }
  return param_2;
}


