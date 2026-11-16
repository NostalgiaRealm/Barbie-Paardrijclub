
/* ==== TFont.get_Size @ 0041a85c ==== 
 * signature: int __register TFont.get_Size(int param_1)
 * body: 0041a85c-0041a875
 * note: Name source: TFont.get_Size
 */

/* Name source: TFont.get_Size */

int TFont_get_Size(int param_1)

{
  int nNumber;
  int iVar1;
  int nNumerator;
  
  iVar1 = *(int *)(param_1 + 0x14);
  nNumerator = 0x48;
  nNumber = TFont_get_Height(param_1);
  iVar1 = MulDiv(nNumber,nNumerator,iVar1);
  return -iVar1;
}


