
/* ==== FUN_7000bde0 @ 7000bde0 ==== 
 * signature: undefined4 __stdcall FUN_7000bde0(int param_1, undefined4 param_2, int * param_3, undefined4 param_4, uint param_5)
 * body: 7000bde0-7000be73
 */

undefined4 FUN_7000bde0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  WaitForSingleObject(DAT_70010414,0xffffffff);
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(DAT_7001040c + 0xc + iVar1 * 0xc) == param_3[1]) {
    if (((param_5 & 0x80000000) == 0) && (*param_3 == 0)) {
      param_5 = param_5 | 0x1ff;
    }
  }
  else {
    *param_3 = 0;
    if ((param_5 & 0x80000000) == 0) {
      uVar2 = 0x80040205;
      goto LAB_7000be5f;
    }
  }
  if (param_5 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x24))
                      (*(int **)(param_1 + 4),iVar1,param_2,param_3,param_4,param_5);
  }
LAB_7000be5f:
  ReleaseMutex(DAT_70010414);
  return uVar2;
}


