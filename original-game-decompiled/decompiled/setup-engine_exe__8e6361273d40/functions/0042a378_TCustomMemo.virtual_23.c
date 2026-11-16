
/* ==== TCustomMemo.virtual_23 @ 0042a378 ==== 
 * signature: undefined __register TCustomMemo.virtual_23(int * param_1, int * param_2)
 * body: 0042a378-0042a3c3
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomMemo.virtual_23,TMemo.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomMemo.virtual_23,TMemo.virtual_23 */

void TCustomMemo_virtual_23(int *param_1,int *param_2)

{
  TCustomEdit_virtual_23(param_1,param_2);
  param_2[1] = param_2[1] & ~*(uint *)(&DAT_0047b6bc + (uint)*(byte *)((int)param_1 + 0x11a) * 4) |
               4 | *(uint *)(&DAT_0047b6a0 + (uint)*(byte *)(param_1 + 0x46) * 4) |
               *(uint *)(&DAT_0047b6ac + (uint)*(byte *)((int)param_1 + 0x119) * 4);
  return;
}


