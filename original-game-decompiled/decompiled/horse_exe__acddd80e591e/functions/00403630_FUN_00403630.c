
/* ==== FUN_00403630 @ 00403630 ==== 
 * signature: undefined __fastcall FUN_00403630(int param_1)
 * body: 00403630-00403675
 */

void __fastcall FUN_00403630(int param_1)

{
  PlaySoundA((LPCSTR)0x0,*(HMODULE *)(param_1 + 0x60),0x42015);
  if (*(int *)(param_1 + 0xa4) == 0) {
    *(int *)(param_1 + 0xc) = param_1 + 0x760;
    *(int *)(param_1 + 0x10) = param_1 + 0x200;
    *(int *)(param_1 + 0x14) = param_1 + 0x4b0;
    *(int *)(param_1 + 8) = param_1 + 0xa8;
  }
  return;
}


