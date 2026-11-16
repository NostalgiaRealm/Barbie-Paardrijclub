
/* ==== FUN_00480be0 @ 00480be0 ==== 
 * signature: undefined __cdecl FUN_00480be0(undefined4 * param_1, undefined4 * param_2, int param_3, undefined * param_4)
 * body: 00480be0-00480d5b
 */

void __cdecl FUN_00480be0(undefined4 *param_1,undefined4 *param_2,int param_3,undefined *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_10;
  
  local_10 = (int)param_2 - (int)param_1;
  if (param_3 <= local_10 >> 2) {
    puVar5 = param_1;
    do {
      puVar5 = puVar5 + param_3;
      if (param_1 != puVar5) {
        for (puVar4 = puVar5 + (1 - param_3); puVar4 != puVar5; puVar4 = puVar4 + 1) {
          uVar1 = *puVar4;
          iVar3 = (*(code *)param_4)(uVar1,*param_1);
          puVar2 = puVar4;
          if (iVar3 == 0) {
            iVar3 = (*(code *)param_4)(uVar1,puVar4[-1]);
            while (iVar3 != 0) {
              *puVar2 = puVar2[-1];
              iVar3 = (*(code *)param_4)(uVar1,puVar2[-2]);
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
      param_1 = param_1 + param_3;
      local_10 = local_10 + param_3 * -4;
    } while (param_3 <= local_10 >> 2);
  }
  puVar5 = param_1;
  if (param_1 != param_2) {
    while (puVar4 = puVar5 + 1, puVar4 != param_2) {
      uVar1 = *puVar4;
      iVar3 = (*(code *)param_4)(uVar1,*param_1);
      puVar2 = puVar4;
      if (iVar3 == 0) {
        iVar3 = (*(code *)param_4)(uVar1,*puVar5);
        puVar5 = puVar4;
        while (iVar3 != 0) {
          *puVar5 = puVar5[-1];
          iVar3 = (*(code *)param_4)(uVar1,puVar5[-2]);
          puVar5 = puVar5 + -1;
        }
        *puVar5 = uVar1;
        puVar5 = puVar4;
      }
      else {
        for (; param_1 != puVar2; puVar2 = puVar2 + -1) {
          *puVar2 = puVar2[-1];
        }
        *param_1 = uVar1;
        puVar5 = puVar4;
      }
    }
  }
  return;
}


