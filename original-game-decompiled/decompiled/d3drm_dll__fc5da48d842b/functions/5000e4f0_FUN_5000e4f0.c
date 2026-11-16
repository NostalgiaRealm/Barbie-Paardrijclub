
/* ==== FUN_5000e4f0 @ 5000e4f0 ==== 
 * signature: uint __cdecl FUN_5000e4f0(uint * param_1, uint param_2, int param_3, int param_4, undefined4 * param_5)
 * body: 5000e4f0-5000e577
 */

uint __cdecl FUN_5000e4f0(uint *param_1,uint param_2,int param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((((param_1 == (uint *)0x0) || (param_5 == (undefined4 *)0x0)) || ((int)param_2 < 0)) ||
     (*param_1 <= param_2)) {
    uVar2 = FUN_500134b0(0x88760316);
    return uVar2;
  }
  piVar1 = (int *)param_1[2];
  iVar3 = *piVar1;
  while (iVar3 < (int)param_2) {
    piVar1 = (int *)piVar1[0x10];
    iVar3 = *piVar1;
  }
  if ((uint)(param_3 + param_4) <= (uint)piVar1[1]) {
    puVar4 = (undefined4 *)(piVar1[2] + param_3 * 0x24);
    for (uVar2 = (uint)(param_4 * 0x24) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_5 = *puVar4;
      puVar4 = puVar4 + 1;
      param_5 = param_5 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)param_5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      param_5 = (undefined4 *)((int)param_5 + 1);
    }
    return 0;
  }
  uVar2 = FUN_500134b0(0x88760316);
  return uVar2;
}


