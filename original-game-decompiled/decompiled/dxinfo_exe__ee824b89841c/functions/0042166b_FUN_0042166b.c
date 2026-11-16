
/* ==== FUN_0042166b @ 0042166b ==== 
 * signature: int __thiscall FUN_0042166b(void * this, tagMSG * param_1)
 * body: 0042166b-004216d7
 */

int __thiscall FUN_0042166b(void *this,tagMSG *param_1)

{
  int iVar1;
  CFrameWnd *pCVar2;
  CWnd *this_00;
  
  iVar1 = CWnd::PreTranslateMessage(this,param_1);
  if (iVar1 == 0) {
    pCVar2 = CWnd::GetTopLevelFrame(this);
    if ((pCVar2 == (CFrameWnd *)0x0) || (*(int *)(pCVar2 + 0x50) == 0)) {
      for (this_00 = (CWnd *)CWnd::GetParentFrame(this); this_00 != (CWnd *)0x0;
          this_00 = (CWnd *)CWnd::GetParentFrame(this_00)) {
        iVar1 = (**(code **)(*(int *)this_00 + 0x98))(param_1);
        if (iVar1 != 0) {
          return 1;
        }
      }
      iVar1 = CWnd::PreTranslateInput(this,param_1);
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


