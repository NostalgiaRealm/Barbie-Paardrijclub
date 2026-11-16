
/* ==== FUN_004c1a80 @ 004c1a80 ==== 
 * signature: undefined __stdcall FUN_004c1a80(int param_1, int param_2, int param_3, int * param_4, int * param_5, int * param_6)
 * body: 004c1a80-004c1ae8
 */

void FUN_004c1a80(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6)

{
  if (param_1 != 0) {
    *param_4 = (*(int *)(param_3 + 0xc) - *(int *)(param_2 + 0xc)) / param_1;
    *param_5 = (*(int *)(param_3 + 0x10) - *(int *)(param_2 + 0x10)) / param_1;
    *param_6 = (*(int *)(param_3 + 0x14) - *(int *)(param_2 + 0x14)) / param_1;
    return;
  }
  *param_6 = 0;
  *param_5 = 0;
  *param_4 = 0;
  return;
}


