
/* ==== FUN_7000bd10 @ 7000bd10 ==== 
 * signature: int __stdcall FUN_7000bd10(int param_1, int param_2, uint param_3)
 * body: 7000bd10-7000bd88
 */

int FUN_7000bd10(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_7000b9d0(param_1,param_2,param_3);
  if (-1 < iVar3) {
    if ((param_3 & 0x80000000) != 0) {
      param_3 = param_3 & 0x7fffffff | 1;
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                      (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_3);
    if ((-1 < iVar3) && ((param_3 & 1) != 0)) {
      iVar2 = *(int *)(param_1 + 8);
      iVar1 = DAT_7001040c + 0xc;
      iVar4 = *(int *)(DAT_7001040c + 0xc + iVar2 * 0xc) + 1;
      *(int *)(param_2 + 4) = iVar4;
      *(int *)(iVar1 + iVar2 * 0xc) = iVar4;
    }
    ReleaseMutex(DAT_70010414);
  }
  return iVar3;
}


