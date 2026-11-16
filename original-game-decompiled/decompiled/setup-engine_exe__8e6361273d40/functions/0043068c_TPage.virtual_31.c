
/* ==== TPage.virtual_31 @ 0043068c ==== 
 * signature: undefined __register TPage.virtual_31(int param_1)
 * body: 0043068c-004306cc
 * note: Independently verified entry; input bytes unchanged. Evidence: TPage.virtual_31
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPage.virtual_31 */

void TPage_virtual_31(int param_1)

{
  int *piVar1;
  
  TCustomControl_virtual_31();
  if ((*(byte *)(param_1 + 0x1c) & 0x10) != 0) {
    piVar1 = *(int **)(param_1 + 0xfc);
    TPen_set_Style((int *)piVar1[4],1);
    TBrush_set_Style((int *)piVar1[5],'\x01');
    FUN_0041b2b4(piVar1,0,0,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x2c));
  }
  return;
}


