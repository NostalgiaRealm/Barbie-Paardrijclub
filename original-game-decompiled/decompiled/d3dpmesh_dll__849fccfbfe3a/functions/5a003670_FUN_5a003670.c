
/* ==== FUN_5a003670 @ 5a003670 ==== 
 * signature: undefined4 __stdcall FUN_5a003670(int param_1, int param_2)
 * body: 5a003670-5a0036bc
 */

undefined4 FUN_5a003670(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) != param_2) {
    *(int *)(param_1 + 0xc) = param_2;
    if ((*(byte *)(param_1 + 0xc) & 7) == 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
    }
    else {
      FUN_5a002090(param_1);
    }
  }
  return 0;
}


