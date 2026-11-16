
/* ==== FUN_00464450 @ 00464450 ==== 
 * signature: undefined __cdecl FUN_00464450(undefined4 * param_1, undefined4 * param_2)
 * body: 00464450-004644b9
 */

void __cdecl FUN_00464450(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar2 + 1, puVar2 != param_2) {
      puVar1 = (uint *)*puVar2;
      puVar4 = puVar2;
      if (*puVar1 < *(uint *)*param_1) {
        for (; param_1 != puVar4; puVar4 = puVar4 + -1) {
          *puVar4 = puVar4[-1];
        }
        *param_1 = puVar1;
      }
      else {
        puVar3 = (uint *)puVar2[-1];
        puVar5 = puVar2;
        if (*puVar1 < *puVar3) {
          do {
            puVar5 = puVar4 + -1;
            *puVar4 = puVar3;
            puVar3 = (uint *)puVar4[-2];
            puVar4 = puVar5;
          } while (*puVar1 < *puVar3);
        }
        *puVar5 = puVar1;
      }
    }
  }
  return;
}


