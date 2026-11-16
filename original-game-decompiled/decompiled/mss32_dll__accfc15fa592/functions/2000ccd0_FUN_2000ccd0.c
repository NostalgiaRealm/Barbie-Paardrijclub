
/* ==== FUN_2000ccd0 @ 2000ccd0 ==== 
 * signature: undefined __stdcall FUN_2000ccd0(int param_1, uint param_2, int param_3)
 * body: 2000ccd0-2000cd0f
 */

void FUN_2000ccd0(int param_1,uint param_2,int param_3)

{
  if (param_1 != 0) {
    if ((*(uint *)(param_1 + 0x44) != param_2) || (*(int *)(param_1 + 0x48) != param_3)) {
      *(uint *)(param_1 + 0x44) = param_2;
      *(int *)(param_1 + 0x48) = param_3;
      if ((param_2 & 4) != 0) {
        *(undefined4 *)(param_1 + 0x8b0) = 0;
        *(undefined4 *)(param_1 + 0x8ac) = 0;
      }
      FUN_2000ca40(param_1);
    }
  }
  return;
}


