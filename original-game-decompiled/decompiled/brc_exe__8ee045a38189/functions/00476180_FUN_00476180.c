
/* ==== FUN_00476180 @ 00476180 ==== 
 * signature: undefined4 __fastcall FUN_00476180(int param_1)
 * body: 00476180-00476271
 */

undefined4 __fastcall FUN_00476180(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 extraout_var;
  
  if ((*(int *)(param_1 + 0x48) != 0) && (*(short *)(param_1 + 0x92) != 0)) {
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x50);
    *(undefined2 *)(param_1 + 0x92) = 0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x6c))(*(int **)(param_1 + 0x40));
  if (iVar2 == 0) {
    iVar2 = 0;
    if (*(short *)(param_1 + 0x62) != 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x6c))(*(int **)(param_1 + 0x3c));
    }
    if (iVar2 == 0) {
      piVar1 = *(int **)(param_1 + 0x44);
      iVar2 = 0;
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar1 + 0x6c))(piVar1);
      }
      if (iVar2 == 0) {
        if (*(int *)(param_1 + 0x48) != 0) {
          (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))
                    (*(int **)(param_1 + 0x3c),0,0,*(int *)(param_1 + 0x48),&stack0xffffffec,0x10);
          return CONCAT22(extraout_var,1);
        }
        *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) & 0xfffd;
        return 1;
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 != 0) {
    if (*(short *)(param_1 + 0x92) == 0) {
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x40);
      *(int *)(param_1 + 0x40) = iVar2;
      *(int *)(param_1 + 0x3c) = iVar2;
      *(undefined2 *)(param_1 + 0x92) = 1;
    }
    return CONCAT22((short)((uint)iVar2 >> 0x10),1);
  }
  *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 2;
  return 0;
}


