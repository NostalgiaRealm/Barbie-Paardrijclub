
/* ==== FUN_00480080 @ 00480080 ==== 
 * signature: undefined __cdecl FUN_00480080(undefined4 * param_1, undefined4 * param_2)
 * body: 00480080-004800e9
 */

void __cdecl FUN_00480080(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar4 = param_1[2];
    uVar1 = param_1[-1];
    puVar5 = param_1;
    while (uVar1 < uVar4) {
      *puVar5 = puVar5[-3];
      puVar5[1] = puVar5[-2];
      puVar5[2] = puVar5[-1];
      uVar1 = puVar5[-4];
      puVar5 = puVar5 + -3;
    }
    *puVar5 = uVar2;
    puVar5[1] = uVar3;
    puVar5[2] = uVar4;
  }
  return;
}


