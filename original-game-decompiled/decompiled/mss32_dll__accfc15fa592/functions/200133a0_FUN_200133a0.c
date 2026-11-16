
/* ==== FUN_200133a0 @ 200133a0 ==== 
 * signature: int __stdcall FUN_200133a0(int param_1, int param_2)
 * body: 200133a0-200133bb
 */

int FUN_200133a0(int param_1,int param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x94 + param_2 * 4) + 1;
}


