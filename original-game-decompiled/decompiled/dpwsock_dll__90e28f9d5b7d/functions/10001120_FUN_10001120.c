
/* ==== FUN_10001120 @ 10001120 ==== 
 * signature: undefined __fastcall FUN_10001120(int param_1)
 * body: 10001120-10001144
 */

void __fastcall FUN_10001120(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x71dc) % 0xc739;
  *(ushort *)(param_1 + 0x71dc) = uVar1;
  *(ushort *)(param_1 + 0x71dc) = uVar1 + 1;
  return;
}


