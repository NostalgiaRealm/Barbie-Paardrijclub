
/* ==== FUN_004185ec @ 004185ec ==== 
 * signature: undefined __register FUN_004185ec(int param_1)
 * body: 004185ec-00418623
 */

void FUN_004185ec(int param_1)

{
  tagRECT local_14;
  
  FUN_00414b30(param_1,&local_14.left);
  InflateRect(&local_14,1,1);
  InvalidateRect(*(HWND *)(*(int *)(param_1 + 0x20) + 0xc0),&local_14,1);
  return;
}


