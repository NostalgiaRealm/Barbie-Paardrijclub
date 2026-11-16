
/* ==== FUN_50010ee0 @ 50010ee0 ==== 
 * signature: uint __stdcall FUN_50010ee0(undefined4 * param_1, uint param_2)
 * body: 50010ee0-50010faf
 */

uint FUN_50010ee0(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  undefined4 *local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  local_8 = (undefined4 *)*param_1;
  if (param_2 != 0) {
    if (local_8 == (undefined4 *)0x0) {
      uVar1 = FUN_50010e20((int *)&local_8,param_2);
      if (uVar1 != 0) {
        return uVar1;
      }
    }
    else {
      uVar1 = local_8[-1];
      uVar2 = FUN_50010e20((int *)&local_4,param_2);
      if (uVar2 != 0) {
        return DAT_50051afc;
      }
      if (param_2 <= uVar1) {
        uVar1 = param_2;
      }
      puVar3 = local_8;
      puVar4 = local_4;
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      FUN_50010ea0((int)local_8);
      local_8 = local_4;
    }
    *param_1 = local_8;
    return 0;
  }
  FUN_50010ea0((int)local_8);
  *param_1 = 0;
  return 0;
}


