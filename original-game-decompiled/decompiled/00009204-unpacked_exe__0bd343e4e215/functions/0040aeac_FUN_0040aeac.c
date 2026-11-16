
/* ==== FUN_0040aeac @ 0040aeac ==== 
 * signature: undefined __register FUN_0040aeac(HWND param_1)
 * body: 0040aeac-0040af26
 */

void FUN_0040aeac(HWND param_1)

{
  int iVar1;
  int iVar2;
  int nWidth;
  uint uVar3;
  int nHeight;
  tagRECT local_1c;
  
  iVar1 = ImportThunk_00404d24(0);
  iVar2 = ImportThunk_00404d24(1);
  ImportThunk_00404d2c(param_1,&local_1c);
  nWidth = local_1c.right - local_1c.left;
  nHeight = local_1c.bottom - local_1c.top;
  uVar3 = iVar1 - nWidth;
  local_1c.left = (int)uVar3 >> 1;
  if (local_1c.left < 0) {
    local_1c.left = local_1c.left + (uint)((uVar3 & 1) != 0);
  }
  if (local_1c.left < 0) {
    local_1c.left = 0;
  }
  uVar3 = iVar2 - nHeight;
  local_1c.top = (int)uVar3 >> 1;
  if (local_1c.top < 0) {
    local_1c.top = local_1c.top + (uint)((uVar3 & 1) != 0);
  }
  if (local_1c.top < 0) {
    local_1c.top = 0;
  }
  ImportThunk_00404d5c(param_1,local_1c.left,local_1c.top,nWidth,nHeight,1);
  return;
}


