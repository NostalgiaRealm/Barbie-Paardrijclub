
/* ==== FUN_00464d90 @ 00464d90 ==== 
 * signature: undefined __cdecl FUN_00464d90(undefined4 * param_1, undefined4 * param_2)
 * body: 00464d90-00464de1
 */

void __cdecl FUN_00464d90(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (uint *)*param_2;
  if (*puVar1 < *(uint *)*param_1) {
    for (; param_1 != param_2; param_2 = param_2 + -1) {
      *param_2 = param_2[-1];
    }
    *param_1 = puVar1;
    return;
  }
  puVar2 = (uint *)param_2[-1];
  puVar3 = param_2;
  if (*puVar1 < *puVar2) {
    do {
      param_2 = puVar3 + -1;
      *puVar3 = puVar2;
      puVar2 = (uint *)puVar3[-2];
      puVar3 = param_2;
    } while (*puVar1 < *puVar2);
  }
  *param_2 = puVar1;
  return;
}


