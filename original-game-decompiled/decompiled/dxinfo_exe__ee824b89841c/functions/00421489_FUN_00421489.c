
/* ==== FUN_00421489 @ 00421489 ==== 
 * signature: undefined4 __thiscall FUN_00421489(void * this, undefined4 param_1, undefined4 param_2, uint param_3, int * param_4, CWnd * param_5, LONG param_6, undefined4 param_7)
 * body: 00421489-004215b7
 */

undefined4 __thiscall
FUN_00421489(void *this,undefined4 param_1,undefined4 param_2,uint param_3,int *param_4,
            CWnd *param_5,LONG param_6,undefined4 param_7)

{
  tagSIZE tVar1;
  AFX_MODULE_STATE *pAVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_4c [32];
  uint local_2c;
  uint local_20;
  tagRECT local_1c;
  int local_c;
  int local_8;
  
  *(undefined4 *)((int)this + 0x70) = param_7;
  pAVar2 = AfxGetModuleState();
  if (((byte)pAVar2[0x18] & 0x10) == 0) {
    AfxEndDeferRegisterClass(0x10);
  }
  _memset(local_4c,0,0x30);
  if (param_3 == 0) {
    param_3 = 0x50800000;
  }
  local_2c = param_3;
  iVar3 = (**(code **)(*(int *)this + 100))(local_4c);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = CWnd::CreateDlg(this,*(char **)((int)this + 0x6c),param_5);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      *(undefined4 *)((int)this + 0x70) = 0;
      CWnd::ModifyStyle(this,0xc00000,local_2c & 0xc00000,0);
      CWnd::ModifyStyleEx(this,0x200,local_20 & 0x200,0);
      FUN_0041aba1(this,param_6);
      GetWindowRect(*(HWND *)((int)this + 0x1c),&local_1c);
      local_c = local_1c.right - local_1c.left;
      local_8 = local_1c.bottom - local_1c.top;
      tVar1.cy = local_8;
      tVar1.cx = local_c;
      CScrollView::SetScrollSizes(this,1,tVar1,(tagSIZE *)&DAT_004329f0,(tagSIZE *)&DAT_004329f0);
      iVar3 = CWnd::ExecuteDlgInit(this,*(char **)((int)this + 0x6c));
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        CWnd::SetWindowPos(this,(CWnd *)0x0,*param_4,param_4[1],param_4[2] - *param_4,
                           param_4[3] - param_4[1],0x14);
        if ((param_3 & 0x10000000) != 0) {
          CWnd::ShowWindow(this,1);
        }
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}


