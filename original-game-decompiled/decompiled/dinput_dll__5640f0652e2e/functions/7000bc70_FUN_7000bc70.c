
/* ==== FUN_7000bc70 @ 7000bc70 ==== 
 * signature: undefined4 __stdcall FUN_7000bc70(int param_1, undefined4 param_2)
 * body: 7000bc70-7000bcb3
 */

undefined4 FUN_7000bc70(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  WaitForSingleObject(DAT_70010414,0xffffffff);
  *(undefined4 *)(DAT_7001040c + 0x10 + *(int *)(param_1 + 8) * 0xc) = param_2;
  uVar1 = FUN_7000bc30(param_1);
  ReleaseMutex(DAT_70010414);
  return uVar1;
}


