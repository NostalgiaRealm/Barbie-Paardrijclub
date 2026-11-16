
/* ==== FUN_500321e0 @ 500321e0 ==== 
 * signature: uint __stdcall FUN_500321e0(int param_1, int * param_2, int * param_3)
 * body: 500321e0-500322c5
 */

uint FUN_500321e0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  if ((param_3 == (int *)0x0) && (param_2 == (int *)0x0)) {
    uVar3 = FUN_500134b0(0x88760316);
    return uVar3;
  }
  uVar3 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004fa78);
  if (uVar3 != 0) {
    return DAT_50051afc;
  }
  for (iVar1 = *(int *)(local_4 + 0x2c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar5 = iVar5 + 1;
  }
  for (iVar1 = *(int *)(local_4 + 0x34); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar5 = iVar5 + 1;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar5;
  }
  if ((param_3 != (int *)0x0) && (iVar5 != 0)) {
    uVar3 = FUN_50010e20(param_3,iVar5 << 2);
    if (uVar3 != 0) {
      return DAT_50051afc;
    }
    puVar4 = (undefined4 *)*param_3;
    for (puVar2 = *(undefined4 **)(local_4 + 0x2c); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      *puVar4 = *puVar2;
      puVar4 = puVar4 + 1;
    }
    for (puVar2 = *(undefined4 **)(local_4 + 0x34); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      *puVar4 = *puVar2;
      puVar4 = puVar4 + 1;
    }
  }
  return 0;
}


