
/* ==== FUN_beb091e0 @ beb091e0 ==== 
 * signature: undefined __fastcall FUN_beb091e0(int param_1)
 * body: beb091e0-beb091ee
 */

void __fastcall FUN_beb091e0(int param_1)

{
  if (*(HWAVEIN *)(param_1 + 4) != (HWAVEIN)0x0) {
    waveInClose(*(HWAVEIN *)(param_1 + 4));
  }
  return;
}


