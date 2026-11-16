
/* ==== FUN_7000bbd0 @ 7000bbd0 ==== 
 * signature: undefined4 __stdcall FUN_7000bbd0(int param_1, int param_2, undefined4 param_3)
 * body: 7000bbd0-7000bc2d
 */

undefined4 FUN_7000bbd0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  WaitForSingleObject(DAT_70010414,0xffffffff);
  if (*(int *)(DAT_7001040c + 0xc + *(int *)(param_1 + 8) * 0xc) == *(int *)(param_2 + 4)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x14))
                      (*(int **)(param_1 + 4),*(int *)(param_1 + 8),0,param_3);
  }
  else {
    uVar1 = 0x80040205;
  }
  ReleaseMutex(DAT_70010414);
  return uVar1;
}


