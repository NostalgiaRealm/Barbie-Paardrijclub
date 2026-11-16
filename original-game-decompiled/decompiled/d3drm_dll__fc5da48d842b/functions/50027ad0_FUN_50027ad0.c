
/* ==== FUN_50027ad0 @ 50027ad0 ==== 
 * signature: undefined4 __cdecl FUN_50027ad0(int param_1, int param_2, undefined4 * param_3)
 * body: 50027ad0-50027d62
 */

undefined4 __cdecl FUN_50027ad0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *unaff_ESI;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *local_8;
  undefined4 uStack_4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x1ec);
  local_8 = *(int **)(param_1 + 0xb8);
  if (*(int *)(param_1 + 0x10c) == 0) {
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
  }
  else if (param_3 == (undefined4 *)0x0) goto LAB_50027b80;
  if (*(int *)(param_1 + 0x10c) != 0) {
    FUN_50027ad0(param_1,param_2,(undefined4 *)0x0);
  }
  if (local_8 == (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1e8) + 0x18))(*(int **)(param_1 + 0x1e8),&local_8,0);
    *(int **)(param_1 + 0xb8) = local_8;
  }
  (**(code **)(*local_8 + 0x10))(local_8,param_3);
  (**(code **)(*unaff_ESI + 0x18))(unaff_ESI,uVar3,&stack0xfffffff4);
  puVar2 = param_3;
  puVar4 = (undefined4 *)(param_1 + 0xbc);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
LAB_50027b80:
  uVar3 = 0;
  if (param_3 == (undefined4 *)0x0) {
    FUN_50031500(*(undefined4 **)(param_2 + 0x1be),7,0x101,0);
    FUN_50031500(*(undefined4 **)(param_2 + 0x1be),8,0x101,0);
    FUN_50031500(*(undefined4 **)(param_2 + 0x1be),8,0x11b,0);
    if (*(int *)(param_1 + 0x1fc) != 0) {
      FUN_50031500(*(undefined4 **)(param_2 + 0x1be),8,0x129,0);
    }
    uVar3 = 0;
  }
  else {
    uVar5 = 0;
    if (((0 < (int)param_3[9]) || (0 < (int)param_3[10])) || (0 < (int)param_3[0xb])) {
      uVar3 = 1;
    }
    if ((param_3[0x12] != 0) || ((int)param_3[4] < 0x3f800000)) {
      uVar5 = 1;
    }
    FUN_50031500(*(undefined4 **)(param_2 + 0x1be),7,1,uStack_4);
    FUN_50031500(*(undefined4 **)(param_2 + 0x1be),7,0x101,1);
    FUN_50031500(*(undefined4 **)(param_2 + 0x1be),8,1,param_3[0x12]);
    FUN_50031500(*(undefined4 **)(param_2 + 0x1be),8,0x101,1);
    FUN_50031500(*(undefined4 **)(param_2 + 0x1be),8,0x1b,uVar5);
    FUN_50031500(*(undefined4 **)(param_2 + 0x1be),8,0x11b,1);
    if (*(int *)(param_1 + 0x1fc) != 0) {
      FUN_50031500(*(undefined4 **)(param_2 + 0x1be),8,0x29,uVar5);
      FUN_50031500(*(undefined4 **)(param_2 + 0x1be),8,0x129,1);
    }
    FUN_50031500(*(undefined4 **)(param_2 + 0x1be),8,0x1d,uVar3);
    uVar3 = 1;
  }
  FUN_50031500(*(undefined4 **)(param_2 + 0x1be),8,0x11d,uVar3);
  FUN_50031660(*(undefined4 **)(param_2 + 0x1be));
  if (param_3 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x10c) = 0;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x10c) = 1;
  return 0;
}


