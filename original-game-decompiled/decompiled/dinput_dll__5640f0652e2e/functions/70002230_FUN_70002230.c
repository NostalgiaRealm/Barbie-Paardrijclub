
/* ==== FUN_70002230 @ 70002230 ==== 
 * signature: undefined __stdcall FUN_70002230(int * param_1)
 * body: 70002230-700022b2
 */

void FUN_70002230(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  if ((param_1[5] & 1U) != 0) {
    FUN_70002fe0(param_1);
  }
  if ((param_1[5] & 4U) != 0) {
    FUN_70002050((int)param_1);
    local_4 = param_1[0x2b];
    iVar2 = param_1[0x2c];
    FUN_700082e0(param_1 + 0x2b);
    FUN_70002070((int)param_1);
    if (iVar2 != 0) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 4;
        piVar1 = *(int **)(local_4 + -4 + iVar3);
        (**(code **)(*piVar1 + 0x20))(piVar1);
        FUN_70007660(*(int **)(local_4 + -4 + iVar3));
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_70007a40(0,&local_4);
  }
  return;
}


