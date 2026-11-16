
/* ==== FUN_004c1740 @ 004c1740 ==== 
 * signature: undefined __fastcall FUN_004c1740(int param_1)
 * body: 004c1740-004c176a
 */

void __fastcall FUN_004c1740(int param_1)

{
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18);
  *(float *)(param_1 + 4) = *(float *)(param_1 + 8) + *(float *)(param_1 + 4);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20);
  return;
}


