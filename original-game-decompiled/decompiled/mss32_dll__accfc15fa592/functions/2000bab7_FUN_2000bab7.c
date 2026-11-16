
/* ==== FUN_2000bab7 @ 2000bab7 ==== 
 * signature: undefined __fastcall FUN_2000bab7(int param_1)
 * body: 2000bab7-2000babf
 */

void __fastcall FUN_2000bab7(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar1 = _AIL_background_0();
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      waveOutReset(*(HWAVEOUT *)(param_1 + 0x68));
      return;
    }
    *(undefined4 *)(param_1 + 0x70) = 1;
  }
  return;
}


