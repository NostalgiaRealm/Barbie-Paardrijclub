
/* ==== FUN_004101b8 @ 004101b8 ==== 
 * signature: undefined __register FUN_004101b8(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 004101b8-00410209
 */

void FUN_004101b8(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  if (*(int *)(*(int *)(*(int *)(param_4 + 8) + -4) + 0x18) == *(int *)(param_1 + 4)) {
    FUN_00403518(param_2,*(int *)(param_1 + 8));
  }
  else if (*(int *)(param_1 + 4) == 0) {
    FUN_00403484(param_2);
  }
  else {
    FUN_004036b8(param_2,3);
  }
  return;
}


