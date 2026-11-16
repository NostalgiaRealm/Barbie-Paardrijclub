
/* ==== FUN_0044f52c @ 0044f52c ==== 
 * signature: undefined __register FUN_0044f52c(int * param_1)
 * body: 0044f52c-0044f54b
 */

void FUN_0044f52c(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0044db2c(param_1[0x11]);
  if (iVar1 < 0x10) {
    iVar1 = 0x10;
  }
  TListBox_set_ItemHeight(param_1,iVar1);
  return;
}


