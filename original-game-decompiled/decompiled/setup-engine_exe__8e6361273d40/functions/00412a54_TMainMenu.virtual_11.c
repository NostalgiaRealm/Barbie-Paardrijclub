
/* ==== TMainMenu.virtual_11 @ 00412a54 ==== 
 * signature: int __register TMainMenu.virtual_11(int param_1)
 * body: 00412a54-00412a63
 * note: Independently verified entry; input bytes unchanged. Evidence: TMainMenu.virtual_11
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMainMenu.virtual_11 */

int TMainMenu_virtual_11(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    return *(int *)(param_1 + 0x30);
  }
  iVar1 = TMenu_virtual_11(param_1);
  return iVar1;
}


