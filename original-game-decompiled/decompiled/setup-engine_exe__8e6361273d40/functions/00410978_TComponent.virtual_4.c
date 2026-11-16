
/* ==== TComponent.virtual_4 @ 00410978 ==== 
 * signature: undefined __register TComponent.virtual_4(int param_1, int param_2, char param_3)
 * body: 00410978-004109e3
 * note: Independently verified entry; input bytes unchanged. Evidence: TComponent.virtual_4,TMenuItem.virtual_4,TMenu.virtual_4,TMainMenu.virtual_4,TPopupMenu.virtual_4,TScreen.virtual_4,TApplication.virtual_4
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TComponent.virtual_4,TMenuItem.virtual_4,TMenu.virtual_4,TMainMenu.virtual_4,TPopupMenu.virtual_4,TScreen.virtual_4,TApplication.virtual_4
    */

void TComponent_virtual_4(int param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((*(undefined4 **)(param_1 + 0x14) != (undefined4 *)0x0) && (param_3 == '\x01')) {
    FUN_0040ba40(*(undefined4 **)(param_1 + 0x14),param_2);
    if ((*(int **)(param_1 + 0x14))[2] == 0) {
      TObject_Free(*(int **)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 8), -1 < iVar2 + -1)) {
    iVar3 = 0;
    do {
      piVar1 = (int *)FUN_0040b954(*(undefined4 **)(param_1 + 0x10),iVar3);
      (**(code **)(*piVar1 + 0x10))(piVar1,param_2,param_3);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


