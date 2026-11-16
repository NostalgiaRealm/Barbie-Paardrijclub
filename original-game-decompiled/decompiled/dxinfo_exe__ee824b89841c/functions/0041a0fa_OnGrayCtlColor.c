
/* ==== CWnd::OnGrayCtlColor @ 0041a0fa ==== 
 * signature: HBRUSH__ * __thiscall OnGrayCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 0041a0fa-0041a166
 * note: Library Function - Single Match  public: struct HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(class CDC *,class CWnd *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(class CDC *,class CWnd *,unsigned int)
   
   Library: Visual Studio 1998 Release */

HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(CWnd *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  int iVar1;
  CNoTrackObject *pCVar2;
  HWND__ *pHVar3;
  HBRUSH__ *local_8;
  
  iVar1 = SendChildNotifyLastMsg(param_2,(long *)&local_8);
  if (iVar1 == 0) {
    pCVar2 = CProcessLocalObject::GetData((CProcessLocalObject *)&DAT_00440048,FUN_00408920);
    pHVar3 = (HWND__ *)0x0;
    if (param_2 != (CWnd *)0x0) {
      pHVar3 = *(HWND__ **)(param_2 + 0x1c);
    }
    iVar1 = GrayCtlColor(*(HDC__ **)(param_1 + 4),pHVar3,param_3,*(HBRUSH__ **)(pCVar2 + 4),
                         *(ulong *)(pCVar2 + 8));
    if (iVar1 == 0) {
      local_8 = (HBRUSH__ *)Default(this);
    }
    else {
      local_8 = *(HBRUSH__ **)(pCVar2 + 4);
    }
  }
  return local_8;
}


