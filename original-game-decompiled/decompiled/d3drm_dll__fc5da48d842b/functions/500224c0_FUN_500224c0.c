
/* ==== FUN_500224c0 @ 500224c0 ==== 
 * signature: uint __stdcall FUN_500224c0(int param_1, int * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 500224c0-500225d0
 */

uint FUN_500224c0(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f6f0);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  if (param_2 == (int *)0x0) {
    uVar2 = FUN_500134b0(0x88760316);
    return uVar2;
  }
  if ((param_3 != (undefined4 *)0x0) || (param_4 != (undefined4 *)0x0)) {
    piVar4 = (int *)(local_4 + 0x2c);
    iVar3 = *(int *)(*(int *)(local_4 + 0x2c) + 0x18);
    if (*param_2 < iVar3) {
      uVar2 = FUN_500134b0(0x88760316);
      return uVar2;
    }
    iVar7 = 0;
    if (0 < iVar3) {
      iVar3 = 0;
      puVar5 = param_4;
      puVar6 = param_3;
      do {
        if (param_3 != (undefined4 *)0x0) {
          puVar1 = *(undefined4 **)(*(int *)(*piVar4 + 0x20) + iVar3);
          *puVar6 = *puVar1;
          puVar6[1] = puVar1[1];
          puVar6[2] = puVar1[2];
        }
        if (param_4 != (undefined4 *)0x0) {
          puVar1 = *(undefined4 **)(*(int *)(*piVar4 + 0x24) + iVar3);
          *puVar5 = *puVar1;
          puVar5[1] = puVar1[1];
          puVar5[2] = puVar1[2];
        }
        puVar5 = puVar5 + 3;
        puVar6 = puVar6 + 3;
        iVar3 = iVar3 + 4;
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(*piVar4 + 0x18));
    }
  }
  *param_2 = *(int *)(*(int *)(local_4 + 0x2c) + 0x18);
  return 0;
}


