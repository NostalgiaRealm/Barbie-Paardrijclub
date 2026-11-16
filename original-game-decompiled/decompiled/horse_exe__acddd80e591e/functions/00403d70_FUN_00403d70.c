
/* ==== FUN_00403d70 @ 00403d70 ==== 
 * signature: undefined __fastcall FUN_00403d70(int param_1)
 * body: 00403d70-00403da6
 */

void __fastcall FUN_00403d70(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x38) != 0) && (iVar2 = 0, 0 < *(int *)(param_1 + 0x2c))) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x38) + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


