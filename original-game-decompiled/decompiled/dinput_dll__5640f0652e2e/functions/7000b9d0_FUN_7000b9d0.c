
/* ==== FUN_7000b9d0 @ 7000b9d0 ==== 
 * signature: undefined4 __stdcall FUN_7000b9d0(int param_1, int param_2, uint param_3)
 * body: 7000b9d0-7000ba2c
 */

undefined4 FUN_7000b9d0(int param_1,int param_2,uint param_3)

{
  WaitForSingleObject(DAT_70010414,0xffffffff);
  if ((param_3 & 0x80000000) != 0) {
    return 0;
  }
  if (*(int *)(DAT_7001040c + 0xc + *(int *)(param_1 + 8) * 0xc) == *(int *)(param_2 + 4)) {
    return 0;
  }
  ReleaseMutex(DAT_70010414);
  return 0x80040205;
}


