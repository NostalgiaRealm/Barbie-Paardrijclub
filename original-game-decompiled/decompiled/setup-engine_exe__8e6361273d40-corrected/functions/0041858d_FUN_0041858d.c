
/* ==== FUN_0041858d @ 0041858d ==== 
 * signature: undefined __register FUN_0041858d(int param_1)
 * body: 0041858d-0041858f
 */

void FUN_0041858d(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_0041884c(param_1);
  if (bVar1) {
    InvalidateRect(*(HWND *)(param_1 + 0xc0),(RECT *)0x0,
                   (uint)((*(byte *)(param_1 + 0x34) & 0x40) == 0));
  }
  return;
}


