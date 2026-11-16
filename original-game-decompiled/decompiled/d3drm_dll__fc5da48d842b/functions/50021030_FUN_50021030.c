
/* ==== FUN_50021030 @ 50021030 ==== 
 * signature: undefined4 __cdecl FUN_50021030(int param_1, int param_2)
 * body: 50021030-50021060
 */

undefined4 __cdecl FUN_50021030(int param_1,int param_2)

{
  if (*(float *)(param_1 + 0xc) < *(float *)(param_2 + 0xc)) {
    return 0xffffffff;
  }
  if (*(float *)(param_2 + 0xc) < *(float *)(param_1 + 0xc)) {
    return 1;
  }
  return 0;
}


