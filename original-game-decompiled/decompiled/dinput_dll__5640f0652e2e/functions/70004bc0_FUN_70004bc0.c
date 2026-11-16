
/* ==== FUN_70004bc0 @ 70004bc0 ==== 
 * signature: uint __stdcall FUN_70004bc0(int * param_1, FARPROC param_2, undefined4 param_3, uint param_4)
 * body: 70004bc0-70004cb7
 */

uint FUN_70004bc0(int *param_1,FARPROC param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_10;
  int local_c;
  int local_4;
  
  iVar2 = 0;
  uVar1 = FUN_70007a20(param_1,0x70001f24);
  if (((-1 < (int)uVar1) && (uVar1 = FUN_70008470(param_2), -1 < (int)uVar1)) &&
     (uVar1 = FUN_70008450(param_4,0), -1 < (int)uVar1)) {
    iVar4 = (int)param_1 - *(int *)(*param_1 + -4);
    FUN_70002050(iVar4);
    local_4 = FUN_70008290(&local_10,(undefined4 *)(iVar4 + 0xac));
    if ((-1 < local_4) && (iVar3 = 0, 0 < local_c)) {
      do {
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + 1;
        FUN_70007640(*(int *)(local_10 + -4 + iVar2));
      } while (iVar3 < local_c);
    }
    iVar2 = 0;
    FUN_70002070(iVar4);
    if (-1 < local_4) {
      iVar4 = 0;
      if (0 < local_c) {
        do {
          iVar3 = (*param_2)(*(undefined4 *)(local_10 + iVar2),param_3);
          if (iVar3 == 0) break;
          iVar2 = iVar2 + 4;
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_c);
      }
      iVar4 = 0;
      iVar2 = 0;
      if (0 < local_c) {
        do {
          iVar4 = iVar4 + 4;
          iVar2 = iVar2 + 1;
          FUN_70007660(*(int **)(local_10 + -4 + iVar4));
        } while (iVar2 < local_c);
      }
      FUN_70008300(&local_10);
    }
    uVar1 = 0;
  }
  return uVar1;
}


