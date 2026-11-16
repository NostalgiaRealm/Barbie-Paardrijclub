
/* ==== FUN_beb05430 @ beb05430 ==== 
 * signature: undefined __cdecl FUN_beb05430(undefined4 * param_1)
 * body: beb05430-beb0548b
 */

void __cdecl FUN_beb05430(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*param_1;
    for (uVar2 = param_1[1] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  puVar4 = (undefined4 *)param_1[3];
  if (puVar4 != (undefined4 *)0x0) {
    puVar5 = puVar4;
    for (iVar3 = (param_1[4] & 0x1fffffff) << 1; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  uVar1 = param_1[0xf];
  iVar3 = param_1[4];
  *puVar4 = param_1[0xd];
  puVar4[1] = uVar1;
  param_1[2] = 0;
  if (1 < iVar3) {
    param_1[5] = 1;
  }
  param_1[6] = 0;
  return;
}


