
/* ==== FUN_50029e00 @ 50029e00 ==== 
 * signature: undefined __cdecl FUN_50029e00(undefined4 * param_1, undefined4 * param_2)
 * body: 50029e00-50029e68
 */

void __cdecl FUN_50029e00(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = param_1;
  for (iVar2 = 0x15e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *param_1 = *param_2;
  uVar1 = param_2[1];
  param_1[2] = 1;
  param_1[1] = uVar1;
  FUN_50029e70(param_1 + 3,(int)param_2);
  if (param_1[3] == 0) {
    uVar3 = param_2[0xd];
    param_1[0x1c] = uVar3;
    puVar4 = (undefined4 *)param_2[0xe];
    puVar5 = param_1 + 0x1d;
    for (uVar3 = uVar3 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  param_1[0x11d] = 1;
  param_1[0x11e] = param_2;
  return;
}


