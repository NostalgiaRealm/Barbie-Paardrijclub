
/* ==== FUN_00421a37 @ 00421a37 ==== 
 * signature: long __fastcall FUN_00421a37(CWnd * param_1)
 * body: 00421a37-00421aa3
 */

long __fastcall FUN_00421a37(CWnd *param_1)

{
  long lVar1;
  CFrameWnd *this;
  CWnd *pCVar2;
  HWND hWnd;
  BOOL BVar3;
  
  lVar1 = CWnd::Default(param_1);
  if (((lVar1 != 3) && (lVar1 != 4)) &&
     (this = CWnd::GetParentFrame(param_1), this != (CFrameWnd *)0x0)) {
    pCVar2 = (CWnd *)FUN_004292b7((int)this);
    hWnd = GetFocus();
    if (((param_1 == pCVar2) && (*(HWND *)(param_1 + 0x1c) != hWnd)) &&
       (BVar3 = IsChild(*(HWND *)(param_1 + 0x1c),hWnd), BVar3 == 0)) {
      (**(code **)(*(int *)param_1 + 0xec))(1,param_1,param_1);
      return lVar1;
    }
    FUN_004292be(this,(int *)param_1,1);
  }
  return lVar1;
}


