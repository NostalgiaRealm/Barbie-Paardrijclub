
/* ==== FUN_50022e30 @ 50022e30 ==== 
 * signature: undefined __stdcall FUN_50022e30(int param_1, uint param_2)
 * body: 50022e30-50022eab
 */

void FUN_50022e30(int param_1,uint param_2)

{
  FUN_50022d80(param_1,(float)((param_2 & 0xff0000) >> 0x10) * 0.003921569,
               (float)(param_2 >> 8 & 0xff) * 0.003921569,(float)(param_2 & 0xff) * 0.003921569);
  return;
}


