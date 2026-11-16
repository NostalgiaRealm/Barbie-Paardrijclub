
/* ==== FUN_00480fc0 @ 00480fc0 ==== 
 * signature: int __cdecl FUN_00480fc0(int param_1, int param_2, undefined4 * param_3, undefined * param_4)
 * body: 00480fc0-0048100f
 */

int __cdecl FUN_00480fc0(int param_1,int param_2,undefined4 *param_3,undefined *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 / 2;
    iVar2 = (*(code *)param_4)(*(undefined4 *)(param_1 + iVar3 * 4),*param_3);
    if (iVar2 != 0) {
      param_1 = param_1 + 4 + iVar3 * 4;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  return param_1;
}


