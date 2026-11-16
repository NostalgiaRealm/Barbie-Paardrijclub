
/* ==== FUN_0041b6ac @ 0041b6ac ==== 
 * signature: undefined __register FUN_0041b6ac(int param_1)
 * body: 0041b6ac-0041b6d7
 */

void FUN_0041b6ac(int param_1)

{
  HGDIOBJ h;
  COLORREF color;
  
  h = (HGDIOBJ)FUN_0041a6bc(*(int *)(param_1 + 0xc));
  SelectObject(*(HDC *)(param_1 + 4),h);
  color = FUN_0041a52c(*(uint *)(*(int *)(param_1 + 0xc) + 0x10));
  SetTextColor(*(HDC *)(param_1 + 4),color);
  return;
}


