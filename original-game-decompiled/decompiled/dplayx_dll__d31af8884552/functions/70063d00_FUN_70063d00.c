
/* ==== FUN_70063d00 @ 70063d00 ==== 
 * signature: undefined4 __stdcall FUN_70063d00(int param_1, undefined4 param_2)
 * body: 70063d00-70063d6d
 */

undefined4 FUN_70063d00(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int local_1c [4];
  undefined4 local_c;
  
  piVar4 = local_1c;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  local_c = param_2;
  local_1c[0] = 0x79616c70;
  local_1c[1] = 0x7000c;
  uVar1 = FUN_70051830(*(int *)(param_1 + 0x20),0);
  if (uVar1 == 0) {
    return 0x8877009b;
  }
  uVar2 = FUN_700538e0(*(int *)(param_1 + 0x20),uVar1,local_1c,0x1c,0,0);
  return uVar2;
}


