
/* ==== FUN_50024360 @ 50024360 ==== 
 * signature: undefined __cdecl FUN_50024360(int param_1)
 * body: 50024360-50024665
 */

void __cdecl FUN_50024360(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_2c [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  piVar2 = *(int **)(iVar1 + 0x1ec);
  puVar3 = local_2c;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_2c[0] = 0x2c;
  local_2c[1] = *(undefined4 *)(param_1 + 0x34);
  local_2c[2] = *(undefined4 *)(param_1 + 0x38);
  local_2c[3] = *(undefined4 *)(param_1 + 0x3c);
  local_1c = *(undefined4 *)(param_1 + 0x40);
  local_18 = *(undefined4 *)(param_1 + 0xee);
  local_14 = *(undefined4 *)(param_1 + 0xf2);
  local_10 = *(undefined4 *)(param_1 + 0xf6);
  local_c = *(undefined4 *)(param_1 + 0xfa);
  (**(code **)(**(int **)(param_1 + 0x1a6) + 0x14))(*(int **)(param_1 + 0x1a6));
  (**(code **)(*piVar2 + 0x40))(piVar2,*(undefined4 *)(param_1 + 0x1ba),&stack0xffffff8c);
  FUN_50031500(*(undefined4 **)(param_1 + 0x1be),6,1,*(undefined4 *)(param_1 + 0x1b6));
  FUN_50031500(*(undefined4 **)(param_1 + 0x1be),6,2,*(undefined4 *)(param_1 + 0x1ba));
  FUN_50031500(*(undefined4 **)(param_1 + 0x1be),6,3,*(undefined4 *)(param_1 + 0x1b2));
  FUN_50024670(param_1);
  if (*(int *)(param_1 + 0x17a) == 0) {
    FUN_50031500(*(undefined4 **)(param_1 + 0x1be),7,4,0);
    puVar3 = *(undefined4 **)(param_1 + 0x1be);
    uVar6 = 0;
    uVar5 = 0x1c;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x17e);
    if (iVar4 == 0) {
      puVar3 = (undefined4 *)0x3;
    }
    else if (iVar4 == 1) {
      puVar3 = (undefined4 *)0x1;
    }
    else {
      puVar3 = (undefined4 *)0x2;
      if (iVar4 != 2) {
        puVar3 = local_2c;
      }
    }
    FUN_50031500(*(undefined4 **)(param_1 + 0x1be),7,4,puVar3);
    FUN_50031630(*(undefined4 **)(param_1 + 0x1be),7,5,*(undefined4 *)(param_1 + 0x186));
    FUN_50031630(*(undefined4 **)(param_1 + 0x1be),7,6,*(undefined4 *)(param_1 + 0x18a));
    FUN_50031630(*(undefined4 **)(param_1 + 0x1be),7,7,*(undefined4 *)(param_1 + 0x18e));
    FUN_50031500(*(undefined4 **)(param_1 + 0x1be),8,0x1c,1);
    uVar6 = *(undefined4 *)(param_1 + 0x182);
    puVar3 = *(undefined4 **)(param_1 + 0x1be);
    uVar5 = 0x22;
  }
  FUN_50031500(puVar3,8,uVar5,uVar6);
  FUN_50031500(*(undefined4 **)(param_1 + 0x1be),8,0x1a,*(undefined4 *)(iVar1 + 0x4c));
  FUN_50031500(*(undefined4 **)(param_1 + 0x1be),8,0x11,*(undefined4 *)(iVar1 + 100));
  FUN_50031500(*(undefined4 **)(param_1 + 0x1be),8,0x12,*(undefined4 *)(iVar1 + 100));
  if ((*(uint *)(iVar1 + 0x7c) & 1) == 0) {
    if (*(int *)(iVar1 + 0x1f8) == 0) goto LAB_5002464f;
    uVar5 = 1;
    uVar6 = 0x21;
  }
  else {
    FUN_50031500(*(undefined4 **)(param_1 + 0x1be),8,0x21,0);
    FUN_50031500(*(undefined4 **)(param_1 + 0x1be),8,0x13,5);
    uVar5 = 6;
    uVar6 = 0x14;
  }
  FUN_50031500(*(undefined4 **)(param_1 + 0x1be),8,uVar6,uVar5);
LAB_5002464f:
  FUN_50031660(*(undefined4 **)(param_1 + 0x1be));
  return;
}


