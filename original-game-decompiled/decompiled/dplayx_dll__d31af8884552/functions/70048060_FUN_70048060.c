
/* ==== FUN_70048060 @ 70048060 ==== 
 * signature: undefined4 __cdecl FUN_70048060(int param_1, int * param_2, int param_3)
 * body: 70048060-700480e6
 */

undefined4 __cdecl FUN_70048060(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  bVar1 = false;
  piVar3 = *(int **)(param_1 + 4);
  while (piVar3 != (int *)0x0) {
    if (bVar1) goto LAB_70048090;
    iVar2 = *piVar3;
    if (iVar2 != param_3) {
      piVar3 = (int *)piVar3[2];
    }
    bVar1 = iVar2 == param_3;
  }
  if (!bVar1) {
    iVar2 = FUN_70057b90(0x10);
    *param_2 = iVar2;
    if (iVar2 == 0) {
      return 0x8007000e;
    }
    *(undefined4 *)(iVar2 + 0xc) = 1;
    *(int *)(*param_2 + 4) = param_1;
    *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(param_1 + 4);
    *(int *)*param_2 = param_3;
    *(int *)(param_1 + 4) = *param_2;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    return 0;
  }
LAB_70048090:
  *param_2 = (int)piVar3;
  piVar3[3] = piVar3[3] + 1;
  return 0;
}


