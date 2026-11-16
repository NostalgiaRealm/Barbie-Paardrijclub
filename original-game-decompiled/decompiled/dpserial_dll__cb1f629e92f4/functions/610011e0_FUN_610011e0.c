
/* ==== FUN_610011e0 @ 610011e0 ==== 
 * signature: undefined __fastcall FUN_610011e0(int param_1)
 * body: 610011e0-61001204
 */

void __fastcall FUN_610011e0(int param_1)

{
  DAT_61008460 = 1;
  if (*(DWORD *)(param_1 + 0xba4) != 0) {
    PostThreadMessageA(*(DWORD *)(param_1 + 0xba4),0x7003,0,0);
  }
  return;
}


