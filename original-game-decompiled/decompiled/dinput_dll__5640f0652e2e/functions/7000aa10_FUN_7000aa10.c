
/* ==== FUN_7000aa10 @ 7000aa10 ==== 
 * signature: int __stdcall FUN_7000aa10(int param_1, int param_2, uint param_3)
 * body: 7000aa10-7000aaaf
 */

int FUN_7000aa10(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_7000a5b0(param_1);
  if (((iVar1 == -0x7ff8ffe2) || (iVar1 == -0x7ffbfdfb)) && (param_1 - param_2 == -0x6c)) {
    param_3 = param_3 | 0x80000000;
    iVar1 = 0;
  }
  if (-1 < iVar1) {
    FUN_7000a9e0(param_1);
    if ((param_3 & 0x80000000) == 0) {
      if ((~param_3 & *(uint *)(param_1 + 0x20)) != 0) {
        return -0x7ffbfdfa;
      }
      param_3 = param_3 | *(uint *)(param_1 + 0x1c);
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x28))
                      (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x18),param_1 + 0x30,param_2
                       ,param_3);
    if (-1 < iVar1) {
      if ((param_3 & 0x80000000) != 0) {
        return 3;
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  return iVar1;
}


