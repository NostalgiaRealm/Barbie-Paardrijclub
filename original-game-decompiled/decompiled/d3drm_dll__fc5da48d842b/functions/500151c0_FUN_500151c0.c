
/* ==== FUN_500151c0 @ 500151c0 ==== 
 * signature: undefined4 __cdecl FUN_500151c0(int param_1, int * * * param_2)
 * body: 500151c0-50015284
 */

undefined4 __cdecl FUN_500151c0(int param_1,int ***param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2[5] != *(int ***)(param_1 + 0x250)) {
    *(undefined4 *)(param_1 + 0x248) = 0;
    *(undefined4 *)(param_1 + 0x24c) = 0;
  }
  if (*(char *)(param_1 + 0x1ef) != '\0') {
    return 1;
  }
  uVar1 = FUN_50027960(param_2,(undefined4 *)(param_1 + 0x1f0),*(uint *)(param_1 + 0x1e0),
                       *(int *)(param_1 + 0x1e4),*(int ****)(param_1 + 0x1e8));
  if (*(int ****)(param_1 + 0x1e8) != (int ***)0x0) {
    if (*(int *)(param_1 + 0x248) == 0) {
      piVar2 = FUN_50026570(param_2,*(int ****)(param_1 + 0x1e8));
      *(int *)(param_1 + 0x248) = (int)piVar2;
    }
    iVar3 = FUN_50027560((int)param_2,*(int *)(param_1 + 0x24c),1,(int *)(param_1 + 0x248));
    *(int *)(param_1 + 0x24c) = iVar3;
  }
  return uVar1;
}


