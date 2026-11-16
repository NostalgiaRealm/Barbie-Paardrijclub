
/* ==== FUN_70043790 @ 70043790 ==== 
 * signature: uint __cdecl FUN_70043790(int param_1)
 * body: 70043790-700437f9
 */

uint __cdecl FUN_70043790(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int local_28 [10];
  
  piVar3 = local_28;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  local_28[0] = 0x28;
  uVar1 = FUN_7004b3b0(*(int *)(param_1 + 4),local_28,0);
  if (-1 < (int)uVar1) {
    *(int *)(param_1 + 0x4c) = local_28[2];
    uVar1 = FUN_7004b3b0(*(int *)(param_1 + 4),local_28,1);
    if ((int)uVar1 < 0) {
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x4c);
      return 0;
    }
    *(int *)(param_1 + 0x50) = local_28[2];
    uVar1 = 0;
  }
  return uVar1;
}


