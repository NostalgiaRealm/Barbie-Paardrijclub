
/* ==== TCustomEdit.DefaultHandler @ 00429d90 ==== 
 * signature: undefined __register TCustomEdit.DefaultHandler(int param_1, UINT * param_2)
 * body: 00429d90-00429dd7
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomEdit.DefaultHandler,TEdit.DefaultHandler,TCustomMemo.DefaultHandler,TMemo.DefaultHandler,TRichEditViewer.DefaultHandler,TPasswordEdit.DefaultHandler
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomEdit.DefaultHandler,TEdit.DefaultHandler,TCustomMemo.DefaultHandler,TMemo.DefaultHandler,TRichEditViewer.DefaultHandler,TPasswordEdit.DefaultHandler
    */

void TCustomEdit_DefaultHandler(int param_1,UINT *param_2)

{
  undefined4 uVar1;
  BOOL BVar2;
  
  if (*param_2 == 7) {
    if ((DAT_0047b0dc == 1) && (BVar2 = IsWindow((HWND)param_2[1]), BVar2 == 0)) {
      param_2[1] = 0;
    }
  }
  else if ((*param_2 == 0x205) && (uVar1 = FUN_00428fd4(param_1), (char)uVar1 != '\0')) {
    return;
  }
  TWinControl_DefaultHandler(param_1,param_2);
  return;
}


