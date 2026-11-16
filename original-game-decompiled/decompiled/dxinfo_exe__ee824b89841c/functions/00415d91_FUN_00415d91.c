
/* ==== FUN_00415d91 @ 00415d91 ==== 
 * signature: int __stdcall FUN_00415d91(HWND__ * param_1, uint param_2, uint param_3, uint param_4)
 * body: 00415d91-00415ee4
 */

int FUN_00415d91(HWND__ *param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  CNoTrackObject *pCVar2;
  CWnd *this;
  
  if (param_1 == (HWND__ *)0x0) {
    iVar1 = 0;
  }
  else {
    pCVar2 = CThreadLocalObject::GetData
                       ((CThreadLocalObject *)&DAT_0043ff10,
                        CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
    if (*(CWnd **)(pCVar2 + 0x18) != (CWnd *)0x0) {
      CWnd::SubclassWindow(*(CWnd **)(pCVar2 + 0x18),param_1);
      *(undefined4 *)(pCVar2 + 0x18) = 0;
    }
    if (param_2 == 0x110) {
      iVar1 = AfxDlgProc(param_1,0x110,param_3,param_4);
    }
    else if ((param_2 == DAT_00440334) || ((param_2 == 0x111 && ((short)param_3 == 0x40e)))) {
      SendMessageA(param_1,0x111,0xe146,0);
      iVar1 = 1;
    }
    else if (param_2 < 0xc000) {
      iVar1 = 0;
    }
    else {
      this = CWnd::FromHandlePermanent(param_1);
      iVar1 = FUN_0041d840(this,0x4335d8);
      if ((iVar1 == 0) || (((byte)this[0x92] & 8) == 0)) {
        if (param_2 == DAT_00440324) {
          iVar1 = (**(code **)(*(int *)this + 0xd8))(param_4);
        }
        else if (param_2 == DAT_00440330) {
          if (DAT_00440104 != 0) {
            *(uint *)(this + 500) = param_4;
          }
          iVar1 = (**(code **)(*(int *)this + 0xdc))();
          *(undefined4 *)(this + 500) = 0;
        }
        else if (param_2 == DAT_0044032c) {
          (**(code **)(*(int *)this + 0xe0))(param_3,param_4 & 0xffff,param_4 >> 0x10);
          iVar1 = 0;
        }
        else if (param_2 == DAT_00440328) {
          iVar1 = (**(code **)(*(int *)this + 0xd8))();
        }
        else {
          iVar1 = 0;
        }
      }
      else {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


