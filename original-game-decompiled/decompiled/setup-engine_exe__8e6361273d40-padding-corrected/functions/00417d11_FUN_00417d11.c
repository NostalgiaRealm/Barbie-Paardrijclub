
/* ==== FUN_00417d11 @ 00417d11 ==== 
 * signature: undefined __register FUN_00417d11(int param_1)
 * body: 00417d11-00417d13
 */

void FUN_00417d11(int param_1)

{
  SetWindowPos(*(HWND *)(param_1 + 0xc0),(HWND)0x0,0,0,0,0,
               (uint)*(ushort *)(&DAT_0047b380 + (uint)*(byte *)(param_1 + 199) * 2));
  return;
}


