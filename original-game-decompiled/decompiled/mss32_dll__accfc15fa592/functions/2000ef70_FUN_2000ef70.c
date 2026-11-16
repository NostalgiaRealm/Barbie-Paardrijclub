
/* ==== FUN_2000ef70 @ 2000ef70 ==== 
 * signature: undefined __stdcall FUN_2000ef70(int param_1, int param_2, int param_3)
 * body: 2000ef70-2000efa6
 */

void FUN_2000ef70(int param_1,int param_2,int param_3)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x44) != param_2) || (*(int *)(param_1 + 0x48) != param_3)) {
      *(int *)(param_1 + 0x44) = param_2;
      *(int *)(param_1 + 0x48) = param_3;
      *(undefined4 *)(param_1 + 0x8b0) = 0;
      *(undefined4 *)(param_1 + 0x8ac) = 0;
    }
  }
  return;
}


