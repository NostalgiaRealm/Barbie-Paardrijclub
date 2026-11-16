
/* ==== FUN_50020de0 @ 50020de0 ==== 
 * signature: undefined4 __cdecl FUN_50020de0(int * param_1)
 * body: 50020de0-50020e2d
 */

undefined4 __cdecl FUN_50020de0(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*param_1 == param_1[1]) {
    uVar1 = FUN_50010ee0(param_1 + 2,(param_1[1] + 1) * 0x40);
    if (uVar1 != 0) {
      return DAT_50051afc;
    }
    param_1[1] = param_1[1] + 1;
  }
  puVar3 = (undefined4 *)&stack0x00000008;
  puVar4 = (undefined4 *)(param_1[2] + *param_1 * 0x40);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *param_1 = *param_1 + 1;
  return 0;
}


