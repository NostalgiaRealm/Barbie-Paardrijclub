
/* ==== FUN_0043eff0 @ 0043eff0 ==== 
 * signature: undefined __stdcall FUN_0043eff0(int * param_1)
 * body: 0043eff0-0043f02a
 */

void FUN_0043eff0(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[0x12];
    while (iVar1 != 0) {
      (**(code **)(*param_1 + 0x30))(0);
      iVar1 = param_1[0x12];
    }
    iVar1 = param_1[0x17];
    while (iVar1 != 0) {
      (**(code **)(*param_1 + 0x38))(0);
      iVar1 = param_1[0x17];
    }
  }
  return;
}


