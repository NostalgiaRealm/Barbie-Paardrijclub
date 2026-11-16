
/* ==== TWinControl.virtual_24 @ 00416a24 ==== 
 * signature: undefined __register TWinControl.virtual_24(int param_1, undefined4 * param_2)
 * body: 00416a24-00416a66
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_24,TCustomControl.virtual_24,THintWindow.virtual_24,TScrollingWinControl.virtual_24,TCustomEdit.virtual_24,TEdit.virtual_24,TCustomComboBox.virtual_24,TComboBox.virtual_24,TButtonControl.virtual_24,TButton.virtual_24,TCustomListBox.virtual_24,TListBox.virtual_24,TCustomPanel.virtual_24,TPanel.virtual_24,TPage.virtual_24,TNotebook.virtual_24,TNewStaticText.virtual_24,TNewDirectoryListBox.virtual_24,TNewDriveComboBox.virtual_24,TNewProgressBar.virtual_24,TPasswordEdit.virtual_24
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_24,TCustomControl.virtual_24,THintWindow.virtual_24,TScrollingWinControl.virtual_24,TCustomEdit.virtual_24,TEdit.virtual_24,TCustomComboBox.virtual_24,TComboBox.virtual_24,TButtonControl.virtual_24,TButton.virtual_24,TCustomListBox.virtual_24,TListBox.virtual_24,TCustomPanel.virtual_24,TPanel.virtual_24,TPage.virtual_24,TNotebook.virtual_24,TNewStaticText.virtual_24,TNewDirectoryListBox.virtual_24,TNewDriveComboBox.virtual_24,TNewProgressBar.virtual_24,TPasswordEdit.virtual_24
    */

void TWinControl_virtual_24(int param_1,undefined4 *param_2)

{
  HWND pHVar1;
  
  pHVar1 = CreateWindowExA(param_2[2],(LPCSTR)(param_2 + 0x13),(LPCSTR)*param_2,param_2[1],
                           param_2[3],param_2[4],param_2[5],param_2[6],(HWND)param_2[7],(HMENU)0x0,
                           DAT_0047e014,(LPVOID)param_2[8]);
  *(HWND *)(param_1 + 0xc0) = pHVar1;
  return;
}


