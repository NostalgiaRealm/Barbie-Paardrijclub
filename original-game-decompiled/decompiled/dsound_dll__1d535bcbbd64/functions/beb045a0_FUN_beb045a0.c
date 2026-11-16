
/* ==== FUN_beb045a0 @ beb045a0 ==== 
 * signature: undefined4 __stdcall FUN_beb045a0(int param_1, int * param_2, int param_3)
 * body: beb045a0-beb04791
 */

undefined4 FUN_beb045a0(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 local_1c;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if (param_2 == (int *)0x0) {
    return 0x80070057;
  }
  if (*param_2 != 0x40) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  if (((0 < param_2[0xd]) &&
      ((((uint)param_2[0xf] < 0x80000001 && (param_2[0xf] < 0x41200001)) &&
       ((uint)param_2[0xe] < 0x80000001)))) && (param_2[0xe] < 0x41200001)) {
    iVar7 = FUN_beb04350(param_1,(float)param_2[7],param_2[8],param_2[9],(float)param_2[10],
                         param_2[0xb],param_2[0xc],param_3);
    if (iVar7 != 0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    uVar1 = *(undefined4 *)(param_1 + 0x8c);
    uVar2 = *(undefined4 *)(param_1 + 0x90);
    uVar3 = *(undefined4 *)(param_1 + 0x94);
    uVar4 = *(undefined4 *)(param_1 + 0x80);
    uVar5 = *(undefined4 *)(param_1 + 0x84);
    uVar6 = *(undefined4 *)(param_1 + 0x88);
    piVar9 = (int *)(param_1 + 100);
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar9 = *param_2;
      param_2 = param_2 + 1;
      piVar9 = piVar9 + 1;
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar1;
    *(undefined4 *)(param_1 + 0x90) = uVar2;
    *(undefined4 *)(param_1 + 0x94) = uVar3;
    *(undefined4 *)(param_1 + 0x80) = uVar4;
    *(undefined4 *)(param_1 + 0x84) = uVar5;
    *(undefined4 *)(param_1 + 0x88) = uVar6;
    local_1c = 0;
    if (param_3 == 1) {
      *(undefined4 *)(param_1 + 0xb0) = 1;
      *(undefined4 *)(param_1 + 0xb4) = 1;
    }
    else {
      puVar8 = (undefined4 *)(param_1 + 100);
      puVar10 = (undefined4 *)(param_1 + 8);
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)) {
        local_1c = FUN_beaf7f80();
      }
      FUN_beb03b20(param_1,0,1,1,0);
    }
    FUN_beafaa40();
    return local_1c;
  }
  return 0x80070057;
}


