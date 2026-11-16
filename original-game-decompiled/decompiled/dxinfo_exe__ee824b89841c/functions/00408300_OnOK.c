
/* ==== CDialog::OnOK @ 00408300 ==== 
 * signature: void __thiscall OnOK(CDialog * this)
 * body: 00408300-00408304
 * thunk to: CDialog::OnOK
 */

void __thiscall CDialog::OnOK(CDialog *this)

{
  int iVar1;
  
  iVar1 = CWnd::UpdateData((CWnd *)this,1);
  if (iVar1 != 0) {
    EndDialog(this,1);
  }
  return;
}


