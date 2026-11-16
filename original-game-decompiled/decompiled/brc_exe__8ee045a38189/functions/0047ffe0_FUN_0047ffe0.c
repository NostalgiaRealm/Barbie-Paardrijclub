
/* ==== FUN_0047ffe0 @ 0047ffe0 ==== 
 * signature: undefined __cdecl FUN_0047ffe0(undefined4 * param_1, undefined4 * param_2)
 * body: 0047ffe0-00480077
 */

void __cdecl FUN_0047ffe0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  if ((uint)param_1[2] < uVar3) {
    while (param_2 != param_1) {
      *param_2 = param_2[-3];
      param_2[1] = param_2[-2];
      param_2[2] = param_2[-1];
      param_2 = param_2 + -3;
    }
    *param_1 = uVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    return;
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[-1];
  while (uVar4 < uVar3) {
    *param_2 = param_2[-3];
    param_2[1] = param_2[-2];
    param_2[2] = param_2[-1];
    uVar4 = param_2[-4];
    param_2 = param_2 + -3;
  }
  *param_2 = uVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  return;
}


