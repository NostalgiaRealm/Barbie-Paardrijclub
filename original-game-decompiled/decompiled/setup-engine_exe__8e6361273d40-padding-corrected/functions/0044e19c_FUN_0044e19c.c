
/* ==== FUN_0044e19c @ 0044e19c ==== 
 * signature: undefined __register FUN_0044e19c(int param_1)
 * body: 0044e19c-0044e1be
 */

void FUN_0044e19c(int param_1)

{
  LONG LVar1;
  int iVar2;
  
  LVar1 = FUN_0044db2c(*(int *)(param_1 + 0x44));
  iVar2 = LVar1 + 2;
  if (iVar2 < 0x10) {
    iVar2 = 0x10;
  }
  TComboBox_set_ItemHeight(param_1,iVar2);
  return;
}


