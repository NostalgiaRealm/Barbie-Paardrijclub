
/* ==== TWinControl.message_65513 @ 004184dc ==== 
 * signature: undefined __register TWinControl.message_65513(int param_1, uint param_2)
 * body: 004184dc-0041853a
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65513
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65513 */

void TWinControl_message_65513(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != 0) {
    if ((char)param_2 == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(iVar1 + 0xb4) + 8) + -1;
    }
    iVar3 = 0;
    if (*(int *)(iVar1 + 0xb0) != 0) {
      iVar3 = *(int *)(*(int *)(iVar1 + 0xb0) + 8);
    }
    FUN_00418404(param_1,iVar2 + iVar3);
    return;
  }
  if (*(HWND *)(param_1 + 0xc0) != (HWND)0x0) {
    SetWindowPos(*(HWND *)(param_1 + 0xc0),
                 (HWND)(uint)*(ushort *)(&DAT_0047b384 + (param_2 & 0x7f) * 2),0,0,0,0,3);
  }
  return;
}


