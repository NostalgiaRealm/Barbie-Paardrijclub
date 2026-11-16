
/* ==== FUN_00480b70 @ 00480b70 ==== 
 * signature: undefined __cdecl FUN_00480b70(undefined4 * param_1, undefined4 * param_2, undefined4 param_3, undefined * param_4)
 * body: 00480b70-00480bd7
 */

void __cdecl
FUN_00480b70(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *param_2;
  iVar2 = (*(code *)param_4)(uVar1,*param_1);
  if (iVar2 != 0) {
    for (; param_2 != param_1; param_2 = param_2 + -1) {
      *param_2 = param_2[-1];
    }
    *param_1 = uVar1;
    return;
  }
  iVar2 = (*(code *)param_4)(uVar1,param_2[-1]);
  while (iVar2 != 0) {
    *param_2 = param_2[-1];
    iVar2 = (*(code *)param_4)(uVar1,param_2[-2]);
    param_2 = param_2 + -1;
  }
  *param_2 = uVar1;
  return;
}


