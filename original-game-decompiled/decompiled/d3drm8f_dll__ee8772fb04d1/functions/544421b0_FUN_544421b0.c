
/* ==== FUN_544421b0 @ 544421b0 ==== 
 * signature: int __fastcall FUN_544421b0(int * param_1)
 * body: 544421b0-54442308
 */

int __fastcall FUN_544421b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1[0x1b] != 0) {
    if (*(int *)(*param_1 + 0x27cc) != param_1[4]) {
      piVar1 = param_1 + 6;
      if (param_1[6] != 0) {
        *(int *)(param_1[6] + 0x14) = param_1[5];
      }
      *(int *)param_1[5] = *piVar1;
      *piVar1 = 0;
      param_1[5] = 0;
      iVar4 = *(int *)(*(int *)(*param_1 + 0x27cc) + 8);
      *piVar1 = iVar4;
      if (iVar4 != 0) {
        *(int **)(*(int *)(*(int *)(*param_1 + 0x27cc) + 8) + 0x14) = piVar1;
      }
      *(int **)(*(int *)(*param_1 + 0x27cc) + 8) = param_1;
      param_1[5] = *(int *)(*param_1 + 0x27cc) + 8;
      param_1[4] = *(int *)(*param_1 + 0x27cc);
    }
    return 0;
  }
  iVar4 = 0;
  if (0 < param_1[0x22]) {
    iVar5 = 0;
    do {
      iVar2 = FUN_544427c0(*(int **)(param_1[0x23] + iVar5));
      if (iVar2 != 0) {
        if (0 < iVar4) {
          iVar5 = 0;
          do {
            iVar5 = iVar5 + 4;
            FUN_544427e0(*(int **)(param_1[0x23] + -4 + iVar5));
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        return iVar2;
      }
      iVar5 = iVar5 + 4;
      iVar4 = iVar4 + 1;
      uVar3 = FUN_544427f0(*(int *)(param_1[0x23] + -4 + iVar5));
      *(undefined4 *)(param_1[0x1c] + -4 + iVar5) = uVar3;
    } while (iVar4 < param_1[0x22]);
  }
  piVar1 = param_1 + 6;
  param_1[0x1b] = 1;
  if (param_1[6] != 0) {
    *(int *)(param_1[6] + 0x14) = param_1[5];
  }
  *(int *)param_1[5] = *piVar1;
  *piVar1 = 0;
  param_1[5] = 0;
  iVar4 = *(int *)(*(int *)(*param_1 + 0x27cc) + 8);
  *piVar1 = iVar4;
  if (iVar4 != 0) {
    *(int **)(*(int *)(*(int *)(*param_1 + 0x27cc) + 8) + 0x14) = piVar1;
  }
  *(int **)(*(int *)(*param_1 + 0x27cc) + 8) = param_1;
  param_1[5] = *(int *)(*param_1 + 0x27cc) + 8;
  param_1[4] = *(int *)(*param_1 + 0x27cc);
  return 0;
}


