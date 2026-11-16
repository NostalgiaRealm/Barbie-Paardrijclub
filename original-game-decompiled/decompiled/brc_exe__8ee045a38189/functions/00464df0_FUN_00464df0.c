
/* ==== FUN_00464df0 @ 00464df0 ==== 
 * signature: undefined __cdecl FUN_00464df0(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 00464df0-00464f22
 */

void __cdecl FUN_00464df0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_c;
  
  local_c = (int)param_2 - (int)param_1;
  if (param_3 <= local_c >> 2) {
    puVar5 = param_1;
    do {
      puVar5 = puVar5 + param_3;
      if (param_1 != puVar5) {
        for (puVar6 = puVar5 + (1 - param_3); puVar6 != puVar5; puVar6 = puVar6 + 1) {
          puVar1 = (uint *)*puVar6;
          puVar3 = puVar6;
          if (*puVar1 < *(uint *)*param_1) {
            for (; param_1 != puVar3; puVar3 = puVar3 + -1) {
              *puVar3 = puVar3[-1];
            }
            *param_1 = puVar1;
          }
          else {
            puVar2 = (uint *)puVar6[-1];
            puVar4 = puVar6;
            if (*puVar1 < *puVar2) {
              do {
                puVar4 = puVar3 + -1;
                *puVar3 = puVar2;
                puVar2 = (uint *)puVar3[-2];
                puVar3 = puVar4;
              } while (*puVar1 < *puVar2);
            }
            *puVar4 = puVar1;
          }
        }
      }
      param_1 = param_1 + param_3;
      local_c = local_c + param_3 * -4;
    } while (param_3 <= local_c >> 2);
  }
  puVar5 = param_1;
  if (param_1 != param_2) {
    while (puVar6 = puVar5 + 1, puVar6 != param_2) {
      puVar1 = (uint *)*puVar6;
      puVar3 = puVar6;
      if (*puVar1 < *(uint *)*param_1) {
        for (; param_1 != puVar3; puVar3 = puVar3 + -1) {
          *puVar3 = puVar3[-1];
        }
        *param_1 = puVar1;
        puVar5 = puVar6;
      }
      else {
        puVar2 = (uint *)*puVar5;
        puVar5 = puVar6;
        if (*puVar1 < *puVar2) {
          do {
            puVar3 = puVar5 + -1;
            *puVar5 = puVar2;
            puVar2 = (uint *)puVar5[-2];
            puVar5 = puVar3;
          } while (*puVar1 < *puVar2);
        }
        *puVar3 = puVar1;
        puVar5 = puVar6;
      }
    }
  }
  return;
}


