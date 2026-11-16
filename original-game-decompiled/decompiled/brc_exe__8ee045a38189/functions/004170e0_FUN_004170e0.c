
/* ==== FUN_004170e0 @ 004170e0 ==== 
 * signature: undefined4 __fastcall FUN_004170e0(int param_1)
 * body: 004170e0-00417334
 */

uint __fastcall FUN_004170e0(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (uVar2 != 0xffffffff) {
    while (uVar2 != 0) {
      if (uVar2 != 1) goto LAB_0041732e;
      if (*(int *)(param_1 + 0x20) != 1) {
        (**(code **)(**(int **)(param_1 + 0xb4) + 0x30))(1);
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x30))(1);
        piVar1 = *(int **)(param_1 + 0xe4 + *(int *)(param_1 + 0x24) * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x30))(1);
        }
        piVar1 = *(int **)(param_1 + 0xe4 + *(int *)(param_1 + 0x28) * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x30))(1);
        }
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
        iVar3 = *(int *)(param_1 + 0x24) + -2;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -2;
        *(int *)(param_1 + 0x24) = iVar3;
        *(undefined4 *)(param_1 + 0x14) = 0;
        piVar1 = *(int **)(param_1 + 0xe4 + iVar3 * 4);
        if ((piVar1 != (int *)0x0) && (piVar1[0x12] != 0)) {
          piVar1[0x12] = 1;
          iVar3 = (**(code **)(*piVar1 + 0x30))(0);
        }
        piVar1 = *(int **)(param_1 + 0xe4 + *(int *)(param_1 + 0x28) * 4);
        if ((piVar1 != (int *)0x0) && (piVar1[0x12] != 0)) {
          piVar1[0x12] = 1;
          iVar3 = (**(code **)(*piVar1 + 0x30))(0);
        }
        goto LAB_00417217;
      }
      if (*(int *)(param_1 + 0x40) == 0) goto LAB_0041732e;
      (**(code **)(**(int **)(param_1 + 0xb4) + 0x30))(1);
      (**(code **)(**(int **)(param_1 + 0xb8) + 0x30))(1);
      piVar1 = *(int **)(param_1 + 0xe4 + *(int *)(param_1 + 0x24) * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x30))(1);
      }
      piVar1 = *(int **)(param_1 + 0xe4 + *(int *)(param_1 + 0x28) * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x30))(1);
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x114) + 0xac) + 0x30))(1);
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x30))(1);
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar2 = 0;
    }
    if (*(int *)(param_1 + 0x44) != **(int **)(param_1 + 0x3c)) {
      (**(code **)(**(int **)(param_1 + 0xb8) + 0x30))(1);
      if (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x3c)) {
        (**(code **)(**(int **)(param_1 + 0x48 + *(int *)(*(int *)(param_1 + 0x44) + 8) * 4) + 0x30)
        )(1);
        iVar3 = *(int *)(*(int *)(param_1 + 0x44) + 8);
        if ((&PTR_s_saying_cottage_00802450)[iVar3] != (undefined *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x7c + iVar3 * 4) + 0x30))(1);
        }
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x44) + 4);
      *(int *)(param_1 + 0x44) = iVar3;
      piVar1 = *(int **)(param_1 + 0x48 + *(int *)(iVar3 + 8) * 4);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x44) + 8);
      if (((&PTR_s_saying_cottage_00802450)[iVar3] != (undefined *)0x0) &&
         (piVar1 = *(int **)(param_1 + 0x7c + iVar3 * 4), piVar1[0x12] != 0)) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
        return CONCAT22(extraout_var_00,1);
      }
LAB_00417217:
      return CONCAT22((short)((uint)iVar3 >> 0x10),1);
    }
    uVar2 = *(uint *)(*(int *)(param_1 + 8) + 0x1b8);
    if (*(short *)(uVar2 + 0x364) == 1) {
      piVar1 = *(int **)(param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      (**(code **)(**(int **)(param_1 + 0x48 + *(int *)(*(int *)(param_1 + 0x44) + 8) * 4) + 0x30))
                (1);
      iVar3 = *(int *)(*(int *)(param_1 + 0x44) + 8);
      if ((&PTR_s_saying_cottage_00802450)[iVar3] != (undefined *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x7c + iVar3 * 4) + 0x30))(1);
      }
      (**(code **)(**(int **)(param_1 + 0xb8) + 0x30))(1);
      (**(code **)(**(int **)(param_1 + 0x30) + 0x30))(1);
      return CONCAT22(extraout_var,1);
    }
  }
LAB_0041732e:
  return uVar2 & 0xffff0000;
}


