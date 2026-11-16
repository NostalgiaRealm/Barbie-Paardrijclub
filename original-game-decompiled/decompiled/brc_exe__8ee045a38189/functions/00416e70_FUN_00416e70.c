
/* ==== FUN_00416e70 @ 00416e70 ==== 
 * signature: undefined4 __fastcall FUN_00416e70(int param_1)
 * body: 00416e70-004170df
 */

undefined4 __fastcall FUN_00416e70(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar3;
  
  do {
    uVar1 = *(uint *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (uVar1 == 0xffffffff) {
      (**(code **)(**(int **)(param_1 + 0xb0) + 0x30))(1);
      if (*(int *)(param_1 + 0x40) != 0) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
        iVar3 = **(int **)(param_1 + 0x3c);
        *(int *)(param_1 + 0x44) = iVar3;
        piVar2 = *(int **)(param_1 + 0x48 + *(int *)(iVar3 + 8) * 4);
        if (piVar2[0x12] != 0) {
          piVar2[0x12] = 1;
          (**(code **)(*piVar2 + 0x30))(0);
        }
        iVar3 = *(int *)(*(int *)(param_1 + 0x44) + 8);
        if (((&PTR_s_saying_cottage_00802450)[iVar3] != (undefined *)0x0) &&
           (piVar2 = *(int **)(param_1 + 0x7c + iVar3 * 4), piVar2[0x12] != 0)) {
          piVar2[0x12] = 1;
          iVar3 = (**(code **)(*piVar2 + 0x30))(0);
        }
LAB_004170d9:
        return CONCAT22((short)((uint)iVar3 >> 0x10),1);
      }
      *(undefined4 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 1;
      piVar2 = *(int **)(*(int *)(param_1 + 0x114) + 0xac);
      if (piVar2[0x12] != 0) {
        piVar2[0x12] = 1;
        (**(code **)(*piVar2 + 0x30))(0);
      }
      piVar2 = *(int **)(param_1 + 0x2c);
      iVar3 = piVar2[0x12];
    }
    else {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          return uVar1 & 0xffff0000;
        }
        if (*(int *)(param_1 + 0x20) == 5) {
          return 0;
        }
        (**(code **)(**(int **)(param_1 + 0xb4) + 0x30))(1);
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x30))(1);
        if (*(int *)(param_1 + 0x20) == 0) {
          if ((*(short *)(param_1 + 0x18) == 0) && (*(short *)(param_1 + 4) == 0)) {
            *(undefined2 *)(param_1 + 4) = 1;
            FUN_0041d190(*(void **)(param_1 + 8),s_db02033_00802788);
          }
        }
        else {
          piVar2 = *(int **)(param_1 + 0xe4 + *(int *)(param_1 + 0x24) * 4);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x30))(1);
          }
          piVar2 = *(int **)(param_1 + 0xe4 + *(int *)(param_1 + 0x28) * 4);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x30))(1);
          }
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 2;
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 2;
        }
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        piVar2 = *(int **)(param_1 + 0xe4 + *(int *)(param_1 + 0x24) * 4);
        if ((piVar2 != (int *)0x0) && (piVar2[0x12] != 0)) {
          piVar2[0x12] = 1;
          (**(code **)(*piVar2 + 0x30))(0);
        }
        iVar3 = *(int *)(param_1 + 0x28);
        piVar2 = *(int **)(param_1 + 0xe4 + iVar3 * 4);
        if ((piVar2 != (int *)0x0) && (piVar2[0x12] != 0)) {
          piVar2[0x12] = 1;
          (**(code **)(*piVar2 + 0x30))(0);
          return CONCAT22(extraout_var,1);
        }
        goto LAB_004170d9;
      }
      (**(code **)(**(int **)(param_1 + 0x48 + *(int *)(*(int *)(param_1 + 0x44) + 8) * 4) + 0x30))
                (1);
      iVar3 = *(int *)(*(int *)(param_1 + 0x44) + 8);
      if ((&PTR_s_saying_cottage_00802450)[iVar3] != (undefined *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x7c + iVar3 * 4) + 0x30))(1);
      }
      (**(code **)(**(int **)(param_1 + 0xb8) + 0x30))(1);
      iVar3 = **(int **)(param_1 + 0x44);
      *(int *)(param_1 + 0x44) = iVar3;
      if (iVar3 != *(int *)(param_1 + 0x3c)) {
        piVar2 = *(int **)(param_1 + 0x48 + *(int *)(*(int *)(param_1 + 0x44) + 8) * 4);
        if (piVar2[0x12] != 0) {
          piVar2[0x12] = 1;
          (**(code **)(*piVar2 + 0x30))(0);
        }
        iVar3 = *(int *)(*(int *)(param_1 + 0x44) + 8);
        if (((&PTR_s_saying_cottage_00802450)[iVar3] != (undefined *)0x0) &&
           (piVar2 = *(int **)(param_1 + 0x7c + iVar3 * 4), piVar2[0x12] != 0)) {
          piVar2[0x12] = 1;
          (**(code **)(*piVar2 + 0x30))(0);
          return CONCAT22(extraout_var_00,1);
        }
        goto LAB_004170d9;
      }
      *(undefined4 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 1;
      piVar2 = *(int **)(*(int *)(param_1 + 0x114) + 0xac);
      if (piVar2[0x12] != 0) {
        piVar2[0x12] = 1;
        (**(code **)(*piVar2 + 0x30))(0);
      }
      piVar2 = *(int **)(param_1 + 0x2c);
      iVar3 = piVar2[0x12];
    }
    if (iVar3 != 0) {
      piVar2[0x12] = 1;
      (**(code **)(*piVar2 + 0x30))(0);
    }
    piVar2 = *(int **)(param_1 + 0x30);
    if (piVar2[0x12] != 0) {
      piVar2[0x12] = 1;
      (**(code **)(*piVar2 + 0x30))(0);
    }
  } while( true );
}


