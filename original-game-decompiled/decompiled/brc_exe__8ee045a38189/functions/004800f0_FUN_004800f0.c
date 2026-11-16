
/* ==== FUN_004800f0 @ 004800f0 ==== 
 * signature: undefined __cdecl FUN_004800f0(undefined4 * param_1, undefined4 * param_2, undefined * param_3)
 * body: 004800f0-00480173
 */

void __cdecl FUN_004800f0(undefined4 *param_1,undefined4 *param_2,undefined *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 1, puVar3 != param_2) {
      uVar1 = *puVar3;
      iVar4 = (*(code *)param_3)(uVar1,*param_1);
      puVar2 = puVar3;
      if (iVar4 == 0) {
        iVar4 = (*(code *)param_3)(uVar1,puVar3[-1]);
        while (iVar4 != 0) {
          *puVar2 = puVar2[-1];
          iVar4 = (*(code *)param_3)(uVar1,puVar2[-2]);
          puVar2 = puVar2 + -1;
        }
        *puVar2 = uVar1;
      }
      else {
        for (; param_1 != puVar2; puVar2 = puVar2 + -1) {
          *puVar2 = puVar2[-1];
        }
        *param_1 = uVar1;
      }
    }
  }
  return;
}


