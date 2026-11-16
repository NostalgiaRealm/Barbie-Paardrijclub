
/* ==== FUN_70005930 @ 70005930 ==== 
 * signature: undefined4 __stdcall FUN_70005930(int param_1, int param_2, int param_3)
 * body: 70005930-7000597c
 */

undefined4 FUN_70005930(int param_1,int param_2,int param_3)

{
  if (*(uint *)(param_2 + 4) < *(uint *)(param_1 + 0x20)) {
    FUN_70007d20(DAT_70010448,(*(uint *)(param_2 + 8) >> 8 & 0xffff) + 0x200,
                 (undefined4 *)(param_3 + 0x20),0x104);
    return 0;
  }
  return 0x80070057;
}


