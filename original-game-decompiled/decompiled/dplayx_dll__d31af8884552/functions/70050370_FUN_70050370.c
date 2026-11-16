
/* ==== FUN_70050370 @ 70050370 ==== 
 * signature: int __cdecl FUN_70050370(int param_1, int param_2)
 * body: 70050370-700503ee
 */

int __cdecl FUN_70050370(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int local_28 [9];
  int local_4;
  
  piVar3 = local_28;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  local_28[0] = 0x28;
  if ((param_2 == 0) || (uVar1 = FUN_7004b3b0(*(int *)(param_1 + 4),local_28,1), (int)uVar1 < 0)) {
    uVar1 = FUN_7004b3b0(*(int *)(param_1 + 4),local_28,0);
    if ((int)uVar1 < 0) {
      return 5000;
    }
    if (local_4 != 0) {
      return local_4;
    }
  }
  else if (local_4 != 0) {
    return local_4;
  }
  return 5000;
}


