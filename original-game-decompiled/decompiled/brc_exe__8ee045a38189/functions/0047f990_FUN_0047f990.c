
/* ==== FUN_0047f990 @ 0047f990 ==== 
 * signature: undefined __cdecl FUN_0047f990(undefined4 * param_1, undefined4 * param_2)
 * body: 0047f990-0047fa61
 */

void __cdecl FUN_0047f990(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar6 = param_1;
  if (param_1 != param_2) {
    while (puVar6 = puVar6 + 3, puVar6 != param_2) {
      uVar1 = *puVar6;
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      puVar5 = puVar6;
      if ((uint)param_1[2] < uVar3) {
        while (param_1 != puVar5) {
          *puVar5 = puVar5[-3];
          puVar5[1] = puVar5[-2];
          puVar5[2] = puVar5[-1];
          puVar5 = puVar5 + -3;
        }
        *param_1 = uVar1;
        param_1[1] = uVar2;
        param_1[2] = uVar3;
      }
      else {
        uVar1 = *puVar6;
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[-1];
        while (uVar4 < uVar3) {
          *puVar5 = puVar5[-3];
          puVar5[1] = puVar5[-2];
          puVar5[2] = puVar5[-1];
          uVar4 = puVar5[-4];
          puVar5 = puVar5 + -3;
        }
        *puVar5 = uVar1;
        puVar5[1] = uVar2;
        puVar5[2] = uVar3;
      }
    }
  }
  return;
}


