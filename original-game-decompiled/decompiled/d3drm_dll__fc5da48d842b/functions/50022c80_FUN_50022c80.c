
/* ==== FUN_50022c80 @ 50022c80 ==== 
 * signature: undefined __stdcall FUN_50022c80(undefined4 param_1, uint param_2)
 * body: 50022c80-50022cfb
 */

void FUN_50022c80(undefined4 param_1,uint param_2)

{
  FUN_50022be0(param_1,(float)((param_2 & 0xff0000) >> 0x10) * 0.003921569,
               (float)(param_2 >> 8 & 0xff) * 0.003921569,(float)(param_2 & 0xff) * 0.003921569);
  return;
}


