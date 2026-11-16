/* Ghidra 12.1.4 generated C-like pseudocode for joy.cpl.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_2bfd1000 @ 2bfd1000 ==== 
 * signature: undefined __stdcall FUN_2bfd1000(void)
 * body: 2bfd1000-2bfd1009;2bfd1010-2bfd101d
 */

void FUN_2bfd1000(void)

{
  FUN_2bfd1030();
  _atexit(FUN_2bfd1020);
  return;
}



/* ==== FUN_2bfd1020 @ 2bfd1020 ==== 
 * signature: undefined __stdcall FUN_2bfd1020(void)
 * body: 2bfd1020-2bfd1029
 */

void FUN_2bfd1020(void)

{
  FUN_2bfd608e();
  return;
}



/* ==== FUN_2bfd1030 @ 2bfd1030 ==== 
 * signature: undefined __stdcall FUN_2bfd1030(void)
 * body: 2bfd1030-2bfd1076
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfd1030(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd1077;
  *unaff_FS_OFFSET = &local_10;
  CWnd::CWnd((CWnd *)&DAT_2bfe7f50);
  _DAT_2bfe7f50 = &PTR_FUN_2bfe2b4c;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_2bfd1077 @ 2bfd1077 ==== 
 * signature: undefined __cdecl FUN_2bfd1077(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd1077-2bfd1080
 */

void __cdecl
FUN_2bfd1077(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd1081 @ 2bfd1081 ==== 
 * signature: undefined __stdcall FUN_2bfd1081(void)
 * body: 2bfd1081-2bfd108a
 */

void FUN_2bfd1081(void)

{
  CWnd::~CWnd((CWnd *)&DAT_2bfe7f50);
  return;
}



/* ==== __break @ 2bfd108b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd108b-2bfd108b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd108c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd108c-2bfd108c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd108d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd108d-2bfd108d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd108e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd108e-2bfd108e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd108f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd108f-2bfd108f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfd1090 @ 2bfd1090 ==== 
 * signature: LPVOID __thiscall FUN_2bfd1090(void * this, uint param_1)
 * body: 2bfd1090-2bfd10ae
 */

LPVOID __thiscall FUN_2bfd1090(void *this,uint param_1)

{
  FUN_2bfd608e();
  if ((param_1 & 1) != 0) {
    FUN_2bfdeb75(this);
  }
  return this;
}



/* ==== FUN_2bfd10b0 @ 2bfd10b0 ==== 
 * signature: undefined __stdcall FUN_2bfd10b0(void)
 * body: 2bfd10b0-2bfd10b2
 */

void FUN_2bfd10b0(void)

{
  return;
}



/* ==== FUN_2bfd10c0 @ 2bfd10c0 ==== 
 * signature: undefined __stdcall FUN_2bfd10c0(void)
 * body: 2bfd10c0-2bfd10c0
 */

void FUN_2bfd10c0(void)

{
  return;
}



/* ==== FUN_2bfd10d0 @ 2bfd10d0 ==== 
 * signature: undefined __stdcall FUN_2bfd10d0(void)
 * body: 2bfd10d0-2bfd10d2
 */

void FUN_2bfd10d0(void)

{
  return;
}



/* ==== FUN_2bfd10e0 @ 2bfd10e0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd10e0(HWND param_1, uint param_2, HWND param_3, int param_4)
 * body: 2bfd10e0-2bfd1244
 */

undefined4 FUN_2bfd10e0(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  int iVar3;
  
  if (param_2 < 0x11) {
    if (param_2 == 0x10) {
      FUN_2bfd1880(param_1);
      return 1;
    }
    if (param_2 == 2) {
      FUN_2bfd1890();
      return 1;
    }
  }
  else {
    switch(param_2) {
    case 0x4e:
      uVar1 = FUN_2bfd1390(param_1,(int)param_3,param_4);
      return uVar1;
    case 0x53:
      FUN_2bfd18c0(param_4);
      return 1;
    case 0x7b:
      FUN_2bfd1920(param_3);
      return 1;
    case 0x110:
      uVar1 = FUN_2bfd1330(param_1);
      return uVar1;
    case 0x111:
      if (param_3 == (HWND)0x1) {
        uVar2 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe7f50,DAT_2bfe6140);
        if (uVar2 != 0xffffffff) {
          FUN_2bfd22f0();
        }
      }
      else if (param_3 != (HWND)0x2) {
        if (param_3 != (HWND)0x40f) {
          return 1;
        }
        iVar3 = (**(code **)(*DAT_2bfe61d0 + 0x40))(DAT_2bfe61d0,param_1,&DAT_2bfe28d0);
        if (iVar3 < 0) {
          return 1;
        }
        iVar3 = FUN_2bfd5500();
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = FUN_2bfd2480();
        if (iVar3 != 0) {
          return 1;
        }
        return 0;
      }
      EndDialog(param_1,(INT_PTR)param_3);
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_2bfd1330 @ 2bfd1330 ==== 
 * signature: undefined4 __cdecl FUN_2bfd1330(HWND param_1)
 * body: 2bfd1330-2bfd1384
 */

undefined4 __cdecl FUN_2bfd1330(HWND param_1)

{
  HWND pHVar1;
  
  pHVar1 = GetDlgItem(param_1,0x421);
  CWnd::Attach((CWnd *)&DAT_2bfe7f50,pHVar1);
  CListCtrl::InsertColumn((CListCtrl *)&DAT_2bfe7f50,0,&DAT_2bfe6144,0,0x181,-1);
  SendMessageA(DAT_2bfe7f6c,0x1036,0,0x20);
  FUN_2bfd2480();
  return 0;
}



/* ==== FUN_2bfd1390 @ 2bfd1390 ==== 
 * signature: undefined4 __cdecl FUN_2bfd1390(HWND param_1, int param_2, int param_3)
 * body: 2bfd1390-2bfd15ae;2bfd15b7-2bfd1796
 */

undefined4 __cdecl FUN_2bfd1390(HWND param_1,int param_2,int param_3)

{
  LRESULT LVar1;
  ulong uVar2;
  undefined4 *puVar3;
  int iVar4;
  INT_PTR IVar5;
  short sVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar7;
  HWND pHVar8;
  uint *puVar9;
  undefined1 local_30 [4];
  uint local_2c;
  tagPOINT local_28;
  undefined4 *local_20;
  LPSTR local_1c;
  LPSTR local_18;
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd1797;
  *unaff_FS_OFFSET = &local_10;
  switch(*(undefined4 *)(param_3 + 8)) {
  case 0xffffff65:
    if (*(short *)(param_3 + 0xc) != 0x2e) break;
    uVar2 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe7f50,DAT_2bfe6140);
    sVar6 = (short)uVar2;
    local_14 = (undefined1 *)CONCAT22(sVar6,(undefined2)local_14);
    local_20 = &DAT_2bfe61d8 + sVar6;
    if ((*(short *)*local_20 == 0x23) || (sVar6 == -1)) break;
    local_1c = (LPSTR)FUN_2bfdeb43(0xff);
    local_18 = (LPSTR)FUN_2bfdeb43(0x80);
    LoadStringA(DAT_2bfe80a4,0x41d,local_18,0xff);
    CListCtrl::GetItemText((CListCtrl *)&DAT_2bfe7f50,(int)local_30,DAT_2bfe6140);
    local_8 = 0;
    wsprintfA(local_1c,local_18);
    local_8 = 0xffffffff;
    FUN_2bfd15af();
    LoadStringA(DAT_2bfe80a4,0x41e,local_18,0x80);
    iVar4 = MessageBoxA(param_1,local_1c,local_18,0x24);
    if (iVar4 == 6) {
      (**(code **)(*DAT_2bfe61d0 + 0x14))();
      (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
      FUN_2bfd25e0((wint_t *)*local_20);
      (**(code **)(*DAT_2bfe61d0 + 0x28))(DAT_2bfe61d0,*local_20);
      (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
      LVar1 = SendMessageA(DAT_2bfe7f6c,0x1004,0,0);
      sVar6 = (short)LVar1 + -2;
      if (local_14._2_2_ == sVar6) {
        DAT_2bfe6140 = 1;
      }
      else {
        _wcscpy((wchar_t *)*local_20,(wchar_t *)(&DAT_2bfe61d8)[sVar6]);
      }
      if ((LPVOID)(&DAT_2bfe61d8)[sVar6] != (LPVOID)0x0) {
        FUN_2bfdeb75((LPVOID)(&DAT_2bfe61d8)[sVar6]);
        (&DAT_2bfe61d8)[sVar6] = 0;
      }
      FUN_2bfd2480();
    }
    if (local_1c != (LPCSTR)0x0) {
      FUN_2bfdeb75(local_1c);
    }
    goto joined_r0x2bfd178c;
  case 0xffffff9b:
    iVar4 = *(int *)(param_3 + 0xc);
    if (((DAT_2bfe6140 != iVar4) &&
        (DAT_2bfe6140 = iVar4, uVar2 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe7f50,iVar4),
        uVar2 == 0xffffffff)) &&
       (IVar5 = DialogBoxParamA(DAT_2bfe80a4,(LPCSTR)0x1003,param_1,FUN_2bfd1970,0), IVar5 == 1)) {
      EndDialog(param_1,1);
    }
    break;
  case 0xfffffffd:
    if (param_2 == 0x421) {
      GetCursorPos(&local_28);
      uVar7 = 0x2bfd1637;
      pHVar8 = DAT_2bfe7f6c;
      ScreenToClient(DAT_2bfe7f6c,&local_28);
      puVar9 = &local_2c;
      local_14 = &stack0xffffffbc;
      FUN_2bfd1860(&stack0xffffffbc,local_28.x,local_28.y);
      DAT_2bfe6140 = HitTest(&DAT_2bfe7f50,uVar7,pHVar8,puVar9);
      FUN_2bfd22f0();
      EndDialog(param_1,1);
    }
    break;
  case 0xfffffffe:
    if (param_2 != 0x421) break;
    GetCursorPos(&local_28);
    uVar7 = 0x2bfd16b0;
    pHVar8 = DAT_2bfe7f6c;
    ScreenToClient(DAT_2bfe7f6c,&local_28);
    puVar9 = &local_2c;
    local_14 = &stack0xffffffbc;
    FUN_2bfd1860(&stack0xffffffbc,local_28.x,local_28.y);
    DAT_2bfe6140 = HitTest(&DAT_2bfe7f50,uVar7,pHVar8,puVar9);
    if (((local_2c & 2) == 0) && ((local_2c & 4) == 0)) break;
    local_18 = (LPSTR)FUN_2bfdeb43(0x20);
    LoadStringA(DAT_2bfe80a4,0x438,local_18,0x20);
    puVar3 = (undefined4 *)
             CListCtrl::GetItemText((CListCtrl *)&DAT_2bfe7f50,(int)&local_1c,DAT_2bfe6140);
    local_8 = 1;
    iVar4 = lstrcmpA((LPCSTR)*puVar3,local_18);
    local_8 = 0xffffffff;
    local_14 = (undefined1 *)(uint)(iVar4 == 0);
    FUN_2bfd17a1();
    if ((local_14 != (undefined1 *)0x0) &&
       (IVar5 = DialogBoxParamA(DAT_2bfe80a4,(LPCSTR)0x1003,param_1,FUN_2bfd1970,0), IVar5 == 1)) {
      EndDialog(param_1,1);
    }
joined_r0x2bfd178c:
    if (local_18 != (LPCSTR)0x0) {
      FUN_2bfdeb75(local_18);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return 1;
}



/* ==== FUN_2bfd15af @ 2bfd15af ==== 
 * signature: undefined __stdcall FUN_2bfd15af(void)
 * body: 2bfd15af-2bfd15b6
 */

void FUN_2bfd15af(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x2c));
  return;
}



/* ==== FUN_2bfd1797 @ 2bfd1797 ==== 
 * signature: undefined __cdecl FUN_2bfd1797(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd1797-2bfd17a0
 */

void __cdecl
FUN_2bfd1797(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd17a1 @ 2bfd17a1 ==== 
 * signature: undefined __stdcall FUN_2bfd17a1(void)
 * body: 2bfd17a1-2bfd17a8
 */

void FUN_2bfd17a1(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_2bfd1860 @ 2bfd1860 ==== 
 * signature: undefined4 * __thiscall FUN_2bfd1860(void * this, undefined4 param_1, undefined4 param_2)
 * body: 2bfd1860-2bfd1871
 */

undefined4 * __thiscall FUN_2bfd1860(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  return this;
}



/* ==== FUN_2bfd1880 @ 2bfd1880 ==== 
 * signature: undefined __cdecl FUN_2bfd1880(HWND param_1)
 * body: 2bfd1880-2bfd188f
 */

void __cdecl FUN_2bfd1880(HWND param_1)

{
  EndDialog(param_1,2);
  return;
}



/* ==== FUN_2bfd1890 @ 2bfd1890 ==== 
 * signature: undefined __stdcall FUN_2bfd1890(void)
 * body: 2bfd1890-2bfd18b1
 */

void FUN_2bfd1890(void)

{
  SendMessageA(DAT_2bfe7f6c,0x1009,0,0);
  FUN_2bfdc180(0x2bfe7f50);
  return;
}



/* ==== FUN_2bfd18c0 @ 2bfd18c0 ==== 
 * signature: undefined __cdecl FUN_2bfd18c0(int param_1)
 * body: 2bfd18c0-2bfd1916
 */

void __cdecl FUN_2bfd18c0(int param_1)

{
  LPSTR lpszHelp;
  short local_2;
  
  local_2 = 0x20;
  lpszHelp = (LPSTR)FUN_2bfdeb43(0x20);
  FUN_2bfd55f0(lpszHelp,&local_2);
  if (*(int *)(param_1 + 4) == 1) {
    WinHelpA(*(HWND *)(param_1 + 0xc),lpszHelp,0xc,0x2bfe2000);
  }
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bfdeb75(lpszHelp);
  }
  return;
}



/* ==== FUN_2bfd1920 @ 2bfd1920 ==== 
 * signature: undefined __cdecl FUN_2bfd1920(HWND param_1)
 * body: 2bfd1920-2bfd196e
 */

void __cdecl FUN_2bfd1920(HWND param_1)

{
  LPSTR lpszHelp;
  short local_2;
  
  local_2 = 0x80;
  lpszHelp = (LPSTR)FUN_2bfdeb43(0x80);
  FUN_2bfd55f0(lpszHelp,&local_2);
  WinHelpA(param_1,lpszHelp,10,0x2bfe2000);
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bfdeb75(lpszHelp);
  }
  return;
}



/* ==== FUN_2bfd1970 @ 2bfd1970 ==== 
 * signature: undefined4 __stdcall FUN_2bfd1970(HWND param_1, uint param_2, HWND param_3, undefined4 param_4)
 * body: 2bfd1970-2bfd197d
 */

undefined4 FUN_2bfd1970(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  undefined4 *puVar1;
  WPARAM WVar2;
  LPSTR lpBuffer;
  uint nIDCheckButton;
  LPCSTR pCVar3;
  int iVar4;
  LPCSTR lpBuffer_00;
  LPSTR pCVar5;
  wchar_t *_Dest;
  LRESULT LVar6;
  UINT UVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  HWND pHVar11;
  uint *puVar12;
  int iVar13;
  WPARAM wParam;
  wchar_t *_Source;
  uint uVar14;
  undefined4 uStack_8;
  
  if (param_2 < 0x54) {
    if (param_2 == 0x53) {
      FUN_2bfd18c0(param_4);
      return 1;
    }
    if (param_2 != 0x10) {
      return 0;
    }
    EndDialog(param_1,0);
    return 1;
  }
  if (param_2 == 0x7b) {
    uStack_8 = (undefined4 *)CONCAT22(0x20,(undefined2)uStack_8);
    pCVar5 = (LPSTR)FUN_2bfdeb43(0x20);
    FUN_2bfd55f0(pCVar5,(short *)((int)&uStack_8 + 2));
    WinHelpA(param_3,pCVar5,10,0x2bfe2000);
    if (pCVar5 != (LPSTR)0x0) {
      FUN_2bfdeb75(pCVar5);
    }
    return 1;
  }
  if (param_2 != 0x110) {
    if (param_2 != 0x111) {
      return 0;
    }
    nIDCheckButton = (uint)param_3 & 0xffff;
    if (nIDCheckButton < 0x417) {
      if (nIDCheckButton < 0x414) {
        if (nIDCheckButton == 1) {
          pCVar3 = (LPCSTR)FUN_2bfdeb43(0x80);
          GetDlgItemTextA(param_1,0x420,pCVar3,0x80);
          iVar4 = lstrlenA(pCVar3);
          if (iVar4 == 0) {
            lpBuffer_00 = (LPCSTR)FUN_2bfdeb43(0x40);
            pCVar5 = (LPSTR)FUN_2bfdeb43(0x20);
            LoadStringA(DAT_2bfe80a4,0x449,lpBuffer_00,0x40);
            LoadStringA(DAT_2bfe80a4,0x44a,pCVar5,0x20);
            MessageBoxA(param_1,lpBuffer_00,pCVar5,0x30);
            if (lpBuffer_00 != (LPCSTR)0x0) {
              FUN_2bfdeb75(lpBuffer_00);
            }
            if (pCVar5 != (LPSTR)0x0) {
              FUN_2bfdeb75(pCVar5);
            }
            if (pCVar3 != (LPCSTR)0x0) {
              FUN_2bfdeb75(pCVar3);
            }
            return 0;
          }
          uStack_8 = (undefined4 *)FUN_2bfdeb43(0x424);
          *uStack_8 = 0x424;
          _Dest = (wchar_t *)FUN_2bfdeb43(0x100);
          if (pCVar3 == (LPCSTR)0x0) {
            _Source = (wchar_t *)0x0;
          }
          else {
            iVar4 = lstrlenA(pCVar3);
            _Source = (wchar_t *)&stack0xffffffe0;
            FUN_2bfd7260();
            MultiByteToWideChar(0,0,pCVar3,-1,(LPWSTR)&stack0xffffffe0,iVar4 + 1);
          }
          _wcscpy(_Dest,_Source);
          if (pCVar3 != (LPCSTR)0x0) {
            FUN_2bfdeb75(pCVar3);
          }
          _wcscpy((wchar_t *)(uStack_8 + 7),_Dest);
          uStack_8[3] = 0x92187326;
          uStack_8[4] = 0x11d072b4;
          uStack_8[5] = 0xaca1;
          uStack_8[6] = 0x776902f8;
          LVar6 = SendDlgItemMessageA(param_1,0x418,0x147,0,0);
          uVar14 = 0x80001;
          uStack_8[2] = LVar6;
          UVar7 = IsDlgButtonChecked(param_1,0x416);
          if (UVar7 == 0) {
            UVar7 = IsDlgButtonChecked(param_1,0x415);
            uVar14 = (uint)(UVar7 != 0);
          }
          UVar7 = IsDlgButtonChecked(param_1,0x41e);
          if (UVar7 != 0) {
            uVar14 = uVar14 | 2;
          }
          UVar7 = IsDlgButtonChecked(param_1,0x41a);
          if (UVar7 != 0) {
            UVar7 = IsDlgButtonChecked(param_1,0x41b);
            if (UVar7 == 0) {
              UVar7 = IsDlgButtonChecked(param_1,0x41c);
              if (UVar7 == 0) {
                UVar7 = IsDlgButtonChecked(param_1,0x41d);
                uVar14 = uVar14 | (UVar7 == 0) - 1 & 0x40;
              }
              else {
                uVar14 = uVar14 | 0x20;
              }
            }
            else {
              uVar14 = uVar14 | 0x10;
            }
          }
          puVar1 = uStack_8;
          puVar12 = uStack_8 + 1;
          *puVar12 = uVar14;
          (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,param_1,9);
          (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
          puVar8 = (undefined4 *)FUN_2bfdeb43(0x424);
          *puVar8 = 0x424;
          iVar4 = (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,_Dest,puVar8,4);
          if (puVar8 != (undefined4 *)0x0) {
            FUN_2bfdeb75(puVar8);
          }
          if (-1 < iVar4) {
            pCVar3 = (LPCSTR)FUN_2bfdeb43(0x80);
            pCVar5 = (LPSTR)FUN_2bfdeb43(0x20);
            LoadStringA(DAT_2bfe80a4,0x9c43,pCVar3,0x80);
            LoadStringA(DAT_2bfe80a4,0x9c44,pCVar5,0x20);
            iVar4 = MessageBoxA(param_1,pCVar3,pCVar5,0x34);
            if (pCVar3 != (LPCSTR)0x0) {
              FUN_2bfdeb75(pCVar3);
            }
            if (pCVar5 != (LPSTR)0x0) {
              FUN_2bfdeb75(pCVar5);
            }
            if ((short)iVar4 == 7) {
              (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
              if (uStack_8 != (undefined4 *)0x0) {
                FUN_2bfdeb75(uStack_8);
              }
              if (_Dest == (wchar_t *)0x0) {
                return 1;
              }
              FUN_2bfdeb75(_Dest);
              return 1;
            }
          }
          (**(code **)(*DAT_2bfe61d0 + 0x24))(DAT_2bfe61d0,_Dest,uStack_8,7);
          uVar9 = FUN_2bfd2210();
          iVar13 = (int)(short)uVar9;
          puVar10 = (undefined4 *)FUN_2bfdeb43(0x488);
          puVar8 = puVar10;
          for (iVar4 = 0x122; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          *puVar10 = 0x488;
          uVar9 = puVar1[2];
          puVar10[5] = *puVar12;
          puVar10[6] = uVar9;
          puVar10[7] = puVar10[7] | 2;
          puVar10[0x1f] = DAT_2bfe6140 + -1;
          _wcscpy((wchar_t *)(puVar10 + 0x22),_Dest);
          (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar13,puVar10,10);
          (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,iVar13,puVar10,2);
          if ((puVar10[7] & 2) == 0) {
            puVar10[7] = puVar10[7] | 2;
            puVar10[0x1e] = puVar10[0x1e] | 0x80000000;
            (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,param_1,9);
            (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar13,puVar10,2);
          }
          if (puVar10 != (undefined4 *)0x0) {
            FUN_2bfdeb75(puVar10);
          }
          (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
          if (uStack_8 != (undefined4 *)0x0) {
            FUN_2bfdeb75(uStack_8);
          }
          if (_Dest != (wchar_t *)0x0) {
            FUN_2bfdeb75(_Dest);
          }
          FUN_2bfd5500();
          (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,param_1,9);
          (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
          (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
          (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
        }
        else if (nIDCheckButton != 2) {
          return 1;
        }
        EndDialog(param_1,nIDCheckButton);
      }
      else {
        CheckRadioButton(param_1,0x414,0x416,nIDCheckButton);
      }
    }
    else if (nIDCheckButton == 0x41a) {
      UVar7 = IsDlgButtonChecked(param_1,0x41a);
      pHVar11 = GetDlgItem(param_1,0x41b);
      EnableWindow(pHVar11,UVar7);
      pHVar11 = GetDlgItem(param_1,0x41c);
      EnableWindow(pHVar11,UVar7);
      pHVar11 = GetDlgItem(param_1,0x41d);
      EnableWindow(pHVar11,UVar7);
      if (UVar7 == 0) {
        CheckDlgButton(param_1,0x41b,0);
        CheckDlgButton(param_1,0x41c,0);
        CheckDlgButton(param_1,0x41d,0);
      }
      else {
        CheckRadioButton(param_1,0x41b,0x41d,0x41b);
      }
    }
    else if ((0x41a < nIDCheckButton) && (nIDCheckButton < 0x41e)) {
      CheckRadioButton(param_1,0x41b,0x41d,nIDCheckButton);
    }
    return 1;
  }
  FUN_2bfd2130(param_1,0x41a);
  CheckRadioButton(param_1,0x414,0x416,0x414);
  CheckDlgButton(param_1,0x3022,0);
  pCVar5 = (LPSTR)FUN_2bfdeb43(0x80);
  lpBuffer = (LPSTR)FUN_2bfdeb43(0x20);
  LoadStringA(DAT_2bfe80a4,0x432,lpBuffer,0x20);
  WVar2 = 0;
  do {
    wParam = WVar2;
    wsprintfA(pCVar5,s__d__s_2bfe6148,wParam,lpBuffer);
    SendDlgItemMessageA(param_1,0x418,0x143,0,(LPARAM)pCVar5);
    WVar2 = wParam + 1;
  } while ((int)(wParam + 1) < 5);
  if (pCVar5 != (LPSTR)0x0) {
    FUN_2bfdeb75(pCVar5);
  }
  if (lpBuffer != (LPSTR)0x0) {
    FUN_2bfdeb75(lpBuffer);
  }
  SendDlgItemMessageA(param_1,0x418,0x14e,wParam,0);
  SendDlgItemMessageA(param_1,0x420,0xc5,0x80,0);
  return 1;
}



/* ==== FUN_2bfd197e @ 2bfd197e ==== 
 * signature: undefined4 __stdcall FUN_2bfd197e(void)
 * body: 2bfd197e-2bfd20f5
 */

undefined4 FUN_2bfd197e(void)

{
  WPARAM WVar1;
  int in_EAX;
  LPSTR lpBuffer;
  uint uVar2;
  LPCSTR pCVar3;
  int iVar4;
  LPCSTR lpBuffer_00;
  LPSTR pCVar5;
  undefined4 *puVar6;
  LRESULT LVar7;
  UINT UVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  HWND pHVar11;
  uint *puVar12;
  int iVar13;
  int unaff_EBP;
  WPARAM wParam;
  wchar_t *pwVar14;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    if (in_ZF) {
      FUN_2bfd18c0(*(int *)(unaff_EBP + 0x14));
      return 1;
    }
    if (in_EAX != 0x10) {
      return 0;
    }
    EndDialog(*(HWND *)(unaff_EBP + 8),0);
    return 1;
  }
  if (in_EAX == 0x7b) {
    *(undefined2 *)(unaff_EBP + -2) = 0x20;
    pCVar5 = (LPSTR)FUN_2bfdeb43(0x20);
    FUN_2bfd55f0(pCVar5,(short *)(unaff_EBP + -2));
    WinHelpA(*(HWND *)(unaff_EBP + 0x10),pCVar5,10,0x2bfe2000);
    if (pCVar5 != (LPSTR)0x0) {
      FUN_2bfdeb75(pCVar5);
    }
    return 1;
  }
  if (in_EAX != 0x110) {
    if (in_EAX != 0x111) {
      return 0;
    }
    uVar2 = *(uint *)(unaff_EBP + 0x10) & 0xffff;
    *(uint *)(unaff_EBP + -0xc) = uVar2;
    if (uVar2 < 0x417) {
      if (uVar2 < 0x414) {
        if (uVar2 == 1) {
          pCVar3 = (LPCSTR)FUN_2bfdeb43(0x80);
          GetDlgItemTextA(*(HWND *)(unaff_EBP + 8),0x420,pCVar3,0x80);
          iVar4 = lstrlenA(pCVar3);
          if (iVar4 == 0) {
            lpBuffer_00 = (LPCSTR)FUN_2bfdeb43(0x40);
            pCVar5 = (LPSTR)FUN_2bfdeb43(0x20);
            LoadStringA(DAT_2bfe80a4,0x449,lpBuffer_00,0x40);
            LoadStringA(DAT_2bfe80a4,0x44a,pCVar5,0x20);
            MessageBoxA(*(HWND *)(unaff_EBP + 8),lpBuffer_00,pCVar5,0x30);
            if (lpBuffer_00 != (LPCSTR)0x0) {
              FUN_2bfdeb75(lpBuffer_00);
            }
            if (pCVar5 != (LPSTR)0x0) {
              FUN_2bfdeb75(pCVar5);
            }
            if (pCVar3 != (LPCSTR)0x0) {
              FUN_2bfdeb75(pCVar3);
            }
            return 0;
          }
          puVar6 = (undefined4 *)FUN_2bfdeb43(0x424);
          *(undefined4 **)(unaff_EBP + -4) = puVar6;
          *puVar6 = 0x424;
          iVar4 = FUN_2bfdeb43(0x100);
          *(int *)(unaff_EBP + -8) = iVar4;
          if (pCVar3 == (LPCSTR)0x0) {
            pwVar14 = (wchar_t *)0x0;
          }
          else {
            iVar4 = lstrlenA(pCVar3);
            pwVar14 = (wchar_t *)&stack0xfffffff4;
            FUN_2bfd7260();
            MultiByteToWideChar(0,0,pCVar3,-1,(LPWSTR)&stack0xfffffff4,iVar4 + 1);
          }
          _wcscpy(*(wchar_t **)(unaff_EBP + -8),pwVar14);
          if (pCVar3 != (LPCSTR)0x0) {
            FUN_2bfdeb75(pCVar3);
          }
          _wcscpy((wchar_t *)(*(int *)(unaff_EBP + -4) + 0x1c),*(wchar_t **)(unaff_EBP + -8));
          iVar4 = *(int *)(unaff_EBP + -4);
          *(undefined4 *)(iVar4 + 0xc) = 0x92187326;
          *(undefined4 *)(iVar4 + 0x10) = 0x11d072b4;
          *(undefined4 *)(iVar4 + 0x14) = 0xaca1;
          pHVar11 = *(HWND *)(unaff_EBP + 8);
          *(undefined4 *)(iVar4 + 0x18) = 0x776902f8;
          LVar7 = SendDlgItemMessageA(pHVar11,0x418,0x147,0,0);
          pHVar11 = *(HWND *)(unaff_EBP + 8);
          uVar2 = 0x80001;
          *(LRESULT *)(*(int *)(unaff_EBP + -4) + 8) = LVar7;
          UVar8 = IsDlgButtonChecked(pHVar11,0x416);
          if (UVar8 == 0) {
            UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x415);
            uVar2 = (uint)(UVar8 != 0);
          }
          UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x41e);
          if (UVar8 != 0) {
            uVar2 = uVar2 | 2;
          }
          UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x41a);
          if (UVar8 != 0) {
            UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x41b);
            if (UVar8 == 0) {
              UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x41c);
              if (UVar8 == 0) {
                UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x41d);
                uVar2 = uVar2 | (UVar8 == 0) - 1 & 0x40;
              }
              else {
                uVar2 = uVar2 | 0x20;
              }
            }
            else {
              uVar2 = uVar2 | 0x10;
            }
          }
          puVar12 = (uint *)(*(int *)(unaff_EBP + -4) + 4);
          uVar9 = *(undefined4 *)(unaff_EBP + 8);
          *(uint **)(unaff_EBP + -0x10) = puVar12;
          *puVar12 = uVar2;
          (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,uVar9,9);
          (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
          puVar6 = (undefined4 *)FUN_2bfdeb43(0x424);
          *puVar6 = 0x424;
          iVar4 = (**(code **)(*DAT_2bfe61d0 + 0x20))
                            (DAT_2bfe61d0,*(undefined4 *)(unaff_EBP + -8),puVar6,4);
          if (puVar6 != (undefined4 *)0x0) {
            FUN_2bfdeb75(puVar6);
          }
          if (-1 < iVar4) {
            pCVar3 = (LPCSTR)FUN_2bfdeb43(0x80);
            pCVar5 = (LPSTR)FUN_2bfdeb43(0x20);
            LoadStringA(DAT_2bfe80a4,0x9c43,pCVar3,0x80);
            LoadStringA(DAT_2bfe80a4,0x9c44,pCVar5,0x20);
            iVar4 = MessageBoxA(*(HWND *)(unaff_EBP + 8),pCVar3,pCVar5,0x34);
            if (pCVar3 != (LPCSTR)0x0) {
              FUN_2bfdeb75(pCVar3);
            }
            if (pCVar5 != (LPSTR)0x0) {
              FUN_2bfdeb75(pCVar5);
            }
            if ((short)iVar4 == 7) {
              (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
              if (*(LPVOID *)(unaff_EBP + -4) != (LPVOID)0x0) {
                FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -4));
              }
              if (*(LPVOID *)(unaff_EBP + -8) == (LPVOID)0x0) {
                return 1;
              }
              FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -8));
              return 1;
            }
          }
          (**(code **)(*DAT_2bfe61d0 + 0x24))
                    (DAT_2bfe61d0,*(undefined4 *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -4),7)
          ;
          uVar9 = FUN_2bfd2210();
          iVar13 = (int)(short)uVar9;
          puVar10 = (undefined4 *)FUN_2bfdeb43(0x488);
          puVar6 = puVar10;
          for (iVar4 = 0x122; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
          puVar6 = *(undefined4 **)(unaff_EBP + -0x10);
          *puVar10 = 0x488;
          uVar9 = puVar6[1];
          puVar10[5] = *puVar6;
          puVar10[6] = uVar9;
          pwVar14 = *(wchar_t **)(unaff_EBP + -8);
          puVar10[7] = puVar10[7] | 2;
          puVar10[0x1f] = DAT_2bfe6140 + -1;
          _wcscpy((wchar_t *)(puVar10 + 0x22),pwVar14);
          (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar13,puVar10,10);
          (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,iVar13,puVar10,2);
          if ((puVar10[7] & 2) == 0) {
            uVar9 = *(undefined4 *)(unaff_EBP + 8);
            puVar10[7] = puVar10[7] | 2;
            puVar10[0x1e] = puVar10[0x1e] | 0x80000000;
            (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,uVar9,9);
            (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar13,puVar10,2);
          }
          if (puVar10 != (undefined4 *)0x0) {
            FUN_2bfdeb75(puVar10);
          }
          (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
          if (*(LPVOID *)(unaff_EBP + -4) != (LPVOID)0x0) {
            FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -4));
          }
          if (*(LPVOID *)(unaff_EBP + -8) != (LPVOID)0x0) {
            FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -8));
          }
          FUN_2bfd5500();
          (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,*(undefined4 *)(unaff_EBP + 8),9);
          (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
          (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
          (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
        }
        else if (uVar2 != 2) {
          return 1;
        }
        EndDialog(*(HWND *)(unaff_EBP + 8),*(INT_PTR *)(unaff_EBP + -0xc));
      }
      else {
        CheckRadioButton(*(HWND *)(unaff_EBP + 8),0x414,0x416,*(int *)(unaff_EBP + -0xc));
      }
    }
    else if (uVar2 == 0x41a) {
      UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x41a);
      pHVar11 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x41b);
      EnableWindow(pHVar11,UVar8);
      pHVar11 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x41c);
      EnableWindow(pHVar11,UVar8);
      pHVar11 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x41d);
      EnableWindow(pHVar11,UVar8);
      if (UVar8 == 0) {
        CheckDlgButton(*(HWND *)(unaff_EBP + 8),0x41b,0);
        CheckDlgButton(*(HWND *)(unaff_EBP + 8),0x41c,0);
        CheckDlgButton(*(HWND *)(unaff_EBP + 8),0x41d,0);
      }
      else {
        CheckRadioButton(*(HWND *)(unaff_EBP + 8),0x41b,0x41d,0x41b);
      }
    }
    else if ((0x41a < uVar2) && (uVar2 < 0x41e)) {
      CheckRadioButton(*(HWND *)(unaff_EBP + 8),0x41b,0x41d,*(int *)(unaff_EBP + -0xc));
    }
    return 1;
  }
  FUN_2bfd2130(*(HWND *)(unaff_EBP + 8),0x41a);
  CheckRadioButton(*(HWND *)(unaff_EBP + 8),0x414,0x416,0x414);
  CheckDlgButton(*(HWND *)(unaff_EBP + 8),0x3022,0);
  pCVar5 = (LPSTR)FUN_2bfdeb43(0x80);
  lpBuffer = (LPSTR)FUN_2bfdeb43(0x20);
  LoadStringA(DAT_2bfe80a4,0x432,lpBuffer,0x20);
  WVar1 = 0;
  do {
    wParam = WVar1;
    wsprintfA(pCVar5,s__d__s_2bfe6148,wParam,lpBuffer);
    SendDlgItemMessageA(*(HWND *)(unaff_EBP + 8),0x418,0x143,0,(LPARAM)pCVar5);
    WVar1 = wParam + 1;
  } while ((int)(wParam + 1) < 5);
  if (pCVar5 != (LPSTR)0x0) {
    FUN_2bfdeb75(pCVar5);
  }
  if (lpBuffer != (LPSTR)0x0) {
    FUN_2bfdeb75(lpBuffer);
  }
  SendDlgItemMessageA(*(HWND *)(unaff_EBP + 8),0x418,0x14e,wParam,0);
  SendDlgItemMessageA(*(HWND *)(unaff_EBP + 8),0x420,0xc5,0x80,0);
  return 1;
}



/* ==== FUN_2bfd2100 @ 2bfd2100 ==== 
 * signature: undefined __stdcall FUN_2bfd2100(void)
 * body: 2bfd2100-2bfd2102
 */

void FUN_2bfd2100(void)

{
  return;
}



/* ==== FUN_2bfd2110 @ 2bfd2110 ==== 
 * signature: undefined __fastcall FUN_2bfd2110(int param_1)
 * body: 2bfd2110-2bfd211e
 */

void __fastcall FUN_2bfd2110(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x1c),0);
  return;
}



/* ==== FUN_2bfd2120 @ 2bfd2120 ==== 
 * signature: undefined __fastcall FUN_2bfd2120(int param_1)
 * body: 2bfd2120-2bfd212e
 */

void __fastcall FUN_2bfd2120(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x1c),1);
  return;
}



/* ==== FUN_2bfd2130 @ 2bfd2130 ==== 
 * signature: undefined4 __cdecl FUN_2bfd2130(HWND param_1, int param_2)
 * body: 2bfd2130-2bfd2202
 */

undefined4 __cdecl FUN_2bfd2130(HWND param_1,int param_2)

{
  HDC hdc;
  UINT cchText;
  HWND pHVar1;
  tagRECT local_90;
  CHAR local_80 [128];
  
  hdc = GetDC(param_1);
  cchText = GetDlgItemTextA(param_1,param_2,local_80,0x80);
  if (cchText == 0) {
    return 0;
  }
  pHVar1 = GetDlgItem(param_1,param_2);
  GetWindowRect(pHVar1,&local_90);
  MapWindowPoints((HWND)0x0,param_1,(LPPOINT)&local_90,2);
  DrawTextA(hdc,local_80,cchText,&local_90,0x520);
  local_90.right = local_90.right + 4;
  pHVar1 = GetDlgItem(param_1,param_2);
  SetWindowPos(pHVar1,(HWND)0x0,0,0,local_90.right - local_90.left,local_90.bottom - local_90.top,
               0x16);
  ReleaseDC(param_1,hdc);
  return 1;
}



/* ==== FUN_2bfd2210 @ 2bfd2210 ==== 
 * signature: undefined4 __stdcall FUN_2bfd2210(void)
 * body: 2bfd2210-2bfd22e8
 */

undefined4 FUN_2bfd2210(void)

{
  undefined4 *puVar1;
  int iVar2;
  LPCSTR lpBuffer;
  LPSTR lpBuffer_00;
  undefined2 uVar3;
  undefined2 extraout_var;
  short sVar4;
  
  sVar4 = 0;
  puVar1 = (undefined4 *)FUN_2bfdeb43(0x488);
  *puVar1 = 0x488;
  do {
    iVar2 = (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,(int)sVar4,puVar1,1);
    if (((iVar2 == 1) || (iVar2 == -0x7ff8fefd)) || (iVar2 == -0x7ff8fffe)) goto LAB_2bfd22d4;
    sVar4 = sVar4 + 1;
  } while (sVar4 < 0x10);
  lpBuffer = (LPCSTR)FUN_2bfdeb43(0xff);
  sVar4 = -1;
  lpBuffer_00 = (LPSTR)FUN_2bfdeb43(0x40);
  LoadStringA(DAT_2bfe80a4,0x447,lpBuffer,0xff);
  LoadStringA(DAT_2bfe80a4,0x448,lpBuffer_00,0x40);
  iVar2 = MessageBoxA((HWND)0x0,lpBuffer,lpBuffer_00,0x30);
  if (lpBuffer != (LPCSTR)0x0) {
    iVar2 = FUN_2bfdeb75(lpBuffer);
  }
  if (lpBuffer_00 != (LPSTR)0x0) {
    iVar2 = FUN_2bfdeb75(lpBuffer_00);
  }
LAB_2bfd22d4:
  uVar3 = (undefined2)((uint)iVar2 >> 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar1);
    uVar3 = extraout_var;
  }
  return CONCAT22(uVar3,sVar4);
}



/* ==== FUN_2bfd22f0 @ 2bfd22f0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd22f0(void)
 * body: 2bfd22f0-2bfd22fb
 */

undefined4 FUN_2bfd22f0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_ESI;
  undefined4 *puVar7;
  int *piVar8;
  short sVar9;
  
  if (DAT_2bfe6140 == -1) {
    return 0;
  }
  uVar1 = FUN_2bfd2210();
  if (-1 < (short)uVar1) {
    puVar2 = (undefined4 *)FUN_2bfdeb43(0x424);
    *puVar2 = 0x424;
    uVar3 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe7f50,DAT_2bfe6140);
    iVar6 = (int)(short)uVar3;
    piVar8 = DAT_2bfe61d0;
    (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,(&DAT_2bfe61d8)[iVar6],puVar2,0xf);
    sVar9 = (short)((uint)piVar8 >> 0x10);
    puVar4 = (undefined4 *)FUN_2bfdeb43(0x488);
    puVar7 = puVar4;
    for (iVar5 = 0x122; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    *puVar4 = 0x488;
    uVar1 = puVar2[2];
    puVar4[5] = puVar2[1];
    puVar4[6] = uVar1;
    puVar4[7] = puVar4[7] | 2;
    puVar4[0x1f] = iVar6;
    _wcscpy((wchar_t *)(puVar4 + 0xa2),(wchar_t *)(puVar2 + 0x87));
    if (puVar2 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar2);
    }
    _wcscpy((wchar_t *)(puVar4 + 0x22),(wchar_t *)(&DAT_2bfe61d8)[iVar6]);
    (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,unaff_ESI,9);
    (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
    iVar5 = (int)sVar9;
    (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar5,puVar4,10);
    (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,iVar5,puVar4,2);
    if ((puVar4[7] & 2) == 0) {
      puVar4[7] = puVar4[7] | 2;
      puVar4[0x1e] = puVar4[0x1e] | 0x80000000;
      (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,unaff_ESI,9);
      (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar5,puVar4,2);
    }
    (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
    (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar4);
    }
  }
  return 1;
}



/* ==== FUN_2bfd22fc @ 2bfd22fc ==== 
 * signature: undefined4 __stdcall FUN_2bfd22fc(void)
 * body: 2bfd22fc-2bfd247d
 */

undefined4 FUN_2bfd22fc(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_ESI;
  undefined4 *puVar7;
  bool in_ZF;
  int *piVar8;
  short sVar9;
  
  if (in_ZF) {
    return 0;
  }
  uVar1 = FUN_2bfd2210();
  if (-1 < (short)uVar1) {
    puVar2 = (undefined4 *)FUN_2bfdeb43(0x424);
    *puVar2 = 0x424;
    uVar3 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe7f50,DAT_2bfe6140);
    iVar6 = (int)(short)uVar3;
    piVar8 = DAT_2bfe61d0;
    (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,(&DAT_2bfe61d8)[iVar6],puVar2,0xf);
    sVar9 = (short)((uint)piVar8 >> 0x10);
    puVar4 = (undefined4 *)FUN_2bfdeb43(0x488);
    puVar7 = puVar4;
    for (iVar5 = 0x122; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    *puVar4 = 0x488;
    uVar1 = puVar2[2];
    puVar4[5] = puVar2[1];
    puVar4[6] = uVar1;
    puVar4[7] = puVar4[7] | 2;
    puVar4[0x1f] = iVar6;
    _wcscpy((wchar_t *)(puVar4 + 0xa2),(wchar_t *)(puVar2 + 0x87));
    if (puVar2 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar2);
    }
    _wcscpy((wchar_t *)(puVar4 + 0x22),(wchar_t *)(&DAT_2bfe61d8)[iVar6]);
    (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,unaff_ESI,9);
    (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
    iVar5 = (int)sVar9;
    (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar5,puVar4,10);
    (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,iVar5,puVar4,2);
    if ((puVar4[7] & 2) == 0) {
      puVar4[7] = puVar4[7] | 2;
      puVar4[0x1e] = puVar4[0x1e] | 0x80000000;
      (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,unaff_ESI,9);
      (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar5,puVar4,2);
    }
    (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
    (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar4);
    }
  }
  return 1;
}



/* ==== FUN_2bfd2480 @ 2bfd2480 ==== 
 * signature: undefined4 __stdcall FUN_2bfd2480(void)
 * body: 2bfd2480-2bfd25d0
 */

undefined4 FUN_2bfd2480(void)

{
  LRESULT LVar1;
  undefined4 *puVar2;
  LPSTR lpBuffer;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  byte bVar6;
  LPSTR pCVar7;
  uint uVar8;
  uint uVar9;
  
  LVar1 = SendMessageA(DAT_2bfe7f6c,0x1004,0,0);
  if (LVar1 != 0) {
    SendMessageA(DAT_2bfe7f6c,0x1009,0,0);
  }
  puVar2 = (undefined4 *)FUN_2bfdeb43(0x424);
  bVar6 = 0;
  lpBuffer = (LPSTR)FUN_2bfdeb43(0x80);
  iVar3 = DAT_2bfe61d8;
  while (iVar3 != 0) {
    iVar3 = FUN_2bfd3be0(bVar6,lpBuffer,puVar2);
    if (iVar3 == 0) {
      uVar4 = (uint)bVar6;
      iVar3 = 0;
      uVar9 = 0;
      uVar8 = 0;
      pCVar7 = lpBuffer;
      LVar1 = SendMessageA(DAT_2bfe7f6c,0x1004,0,0);
      CListCtrl::InsertItem((CListCtrl *)&DAT_2bfe7f50,5,LVar1,pCVar7,uVar8,uVar9,iVar3,uVar4);
    }
    bVar6 = bVar6 + 1;
    iVar3 = (&DAT_2bfe61d8)[bVar6];
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar2);
  }
  LoadStringA(DAT_2bfe80a4,0x438,lpBuffer,0x80);
  CListCtrl::InsertItem((CListCtrl *)&DAT_2bfe7f50,5,0,lpBuffer,0,0,0,-1);
  if (lpBuffer != (LPSTR)0x0) {
    FUN_2bfdeb75(lpBuffer);
  }
  uVar5 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe7f50,0);
  DAT_2bfe6140 = (WPARAM)(uVar5 == 0xffffffff);
  FUN_2bfde551(0x2bfe7f50);
  SetItem(&DAT_2bfe7f50,DAT_2bfe6140,0,8,0,0,3,3,0);
  SendMessageA(DAT_2bfe7f6c,0x1013,DAT_2bfe6140,1);
  return 1;
}



/* ==== FUN_2bfd25e0 @ 2bfd25e0 ==== 
 * signature: undefined4 __cdecl FUN_2bfd25e0(wint_t * param_1)
 * body: 2bfd25e0-2bfd2676
 */

undefined4 __cdecl FUN_2bfd25e0(wint_t *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  byte local_5;
  undefined4 local_4;
  
  puVar1 = (undefined4 *)FUN_2bfdeb43(0x488);
  *puVar1 = 0x488;
  local_5 = 0;
  local_4 = 0;
  do {
    iVar2 = (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,local_5,puVar1,2);
    if ((iVar2 != 1) && (-1 < iVar2)) {
      iVar2 = FUN_2bfdb600(param_1,(wint_t *)(puVar1 + 0x22));
      if (iVar2 == 0) {
        (**(code **)(*DAT_2bfe61d0 + 0x34))(DAT_2bfe61d0,local_5);
        local_4 = 1;
      }
    }
    local_5 = local_5 + 1;
  } while (local_5 < 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar1);
  }
  return local_4;
}



/* ==== FUN_2bfd2680 @ 2bfd2680 ==== 
 * signature: undefined __stdcall FUN_2bfd2680(void)
 * body: 2bfd2680-2bfd2689;2bfd2690-2bfd269d
 */

void FUN_2bfd2680(void)

{
  FUN_2bfd2760();
  _atexit(FUN_2bfd26a0);
  return;
}



/* ==== FUN_2bfd26a0 @ 2bfd26a0 ==== 
 * signature: undefined __stdcall FUN_2bfd26a0(void)
 * body: 2bfd26a0-2bfd26a9
 */

void FUN_2bfd26a0(void)

{
  FUN_2bfdfd73();
  return;
}



/* ==== FUN_2bfd26b0 @ 2bfd26b0 ==== 
 * signature: undefined __stdcall FUN_2bfd26b0(void)
 * body: 2bfd26b0-2bfd26b9;2bfd26c0-2bfd26cd
 */

void FUN_2bfd26b0(void)

{
  FUN_2bfd26e0();
  _atexit(FUN_2bfd26d0);
  return;
}



/* ==== FUN_2bfd26d0 @ 2bfd26d0 ==== 
 * signature: undefined __stdcall FUN_2bfd26d0(void)
 * body: 2bfd26d0-2bfd26d9
 */

void FUN_2bfd26d0(void)

{
  FUN_2bfdfd73();
  return;
}



/* ==== FUN_2bfd26e0 @ 2bfd26e0 ==== 
 * signature: undefined __stdcall FUN_2bfd26e0(void)
 * body: 2bfd26e0-2bfd2726
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfd26e0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd2727;
  *unaff_FS_OFFSET = &local_10;
  CWnd::CWnd((CWnd *)&DAT_2bfe8018);
  _DAT_2bfe8018 = &PTR_FUN_2bfe322c;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_2bfd2727 @ 2bfd2727 ==== 
 * signature: undefined __cdecl FUN_2bfd2727(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd2727-2bfd2730
 */

void __cdecl
FUN_2bfd2727(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd2731 @ 2bfd2731 ==== 
 * signature: undefined __stdcall FUN_2bfd2731(void)
 * body: 2bfd2731-2bfd273a
 */

void FUN_2bfd2731(void)

{
  CWnd::~CWnd((CWnd *)&DAT_2bfe8018);
  return;
}



/* ==== __break @ 2bfd273b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd273b-2bfd273b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd273c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd273c-2bfd273c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd273d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd273d-2bfd273d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd273e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd273e-2bfd273e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd273f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd273f-2bfd273f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfd2740 @ 2bfd2740 ==== 
 * signature: LPVOID __thiscall FUN_2bfd2740(void * this, uint param_1)
 * body: 2bfd2740-2bfd275e
 */

LPVOID __thiscall FUN_2bfd2740(void *this,uint param_1)

{
  FUN_2bfdfd73();
  if ((param_1 & 1) != 0) {
    FUN_2bfdeb75(this);
  }
  return this;
}



/* ==== FUN_2bfd2760 @ 2bfd2760 ==== 
 * signature: undefined __stdcall FUN_2bfd2760(void)
 * body: 2bfd2760-2bfd27a6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfd2760(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd27a7;
  *unaff_FS_OFFSET = &local_10;
  CWnd::CWnd((CWnd *)&DAT_2bfe7fd8);
  _DAT_2bfe7fd8 = &PTR_FUN_2bfe322c;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_2bfd27a7 @ 2bfd27a7 ==== 
 * signature: undefined __cdecl FUN_2bfd27a7(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd27a7-2bfd27b0
 */

void __cdecl
FUN_2bfd27a7(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd27b1 @ 2bfd27b1 ==== 
 * signature: undefined __stdcall FUN_2bfd27b1(void)
 * body: 2bfd27b1-2bfd27ba
 */

void FUN_2bfd27b1(void)

{
  CWnd::~CWnd((CWnd *)&DAT_2bfe7fd8);
  return;
}



/* ==== __break @ 2bfd27bb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd27bb-2bfd27bb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd27bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd27bc-2bfd27bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd27bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd27bd-2bfd27bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd27be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd27be-2bfd27be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd27bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd27bf-2bfd27bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfd27c0 @ 2bfd27c0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd27c0(HWND param_1, uint param_2, HWND param_3, int param_4)
 * body: 2bfd27c0-2bfd28a7
 */

undefined4 FUN_2bfd27c0(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_2 < 0x4f) {
    if (param_2 == 0x4e) {
      uVar1 = FUN_2bfd2d30(param_1,param_3,param_4);
      return uVar1;
    }
    if (param_2 == 2) {
      FUN_2bfd2dc0();
      return 1;
    }
  }
  else {
    switch(param_2) {
    case 0x53:
      FUN_2bfd2dd0(param_4);
      return 1;
    case 0x7b:
      FUN_2bfd2e30(param_3);
      return 1;
    case 0x110:
      uVar1 = FUN_2bfd2990(param_1);
      return uVar1;
    case 0x111:
      FUN_2bfd2b30(param_1,(uint)param_3 & 0xffff,param_4,(uint)param_3 >> 0x10);
      return 1;
    case 0x113:
      FUN_2bfd29c0();
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_2bfd2990 @ 2bfd2990 ==== 
 * signature: undefined4 __cdecl FUN_2bfd2990(HWND param_1)
 * body: 2bfd2990-2bfd29b7
 */

undefined4 __cdecl FUN_2bfd2990(HWND param_1)

{
  HWND pHVar1;
  
  DAT_2bfe7f90 = param_1;
  pHVar1 = GetDlgItem(param_1,0x2005);
  CWnd::Attach((CWnd *)&DAT_2bfe8018,pHVar1);
  return 1;
}



/* ==== FUN_2bfd29c0 @ 2bfd29c0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd29c0(void)
 * body: 2bfd29c0-2bfd2b29
 */

undefined4 FUN_2bfd29c0(void)

{
  uint wParam;
  wchar_t *lpString;
  LPCSTR lpString2;
  LPSTR lpString1;
  int iVar1;
  undefined1 *puVar2;
  byte local_5;
  
  lpString = (wchar_t *)FUN_2bfdeb43(0x200);
  lpString2 = (LPCSTR)FUN_2bfdeb43(0x100);
  lpString1 = (LPSTR)FUN_2bfdeb43(0x100);
  local_5 = 0;
  do {
    iVar1 = FUN_2bfd5680((ushort)local_5,lpString);
    if (iVar1 != 0) {
      puVar2 = (undefined1 *)0x0;
      if (lpString != (wchar_t *)0x0) {
        iVar1 = lstrlenW(lpString);
        FUN_2bfd7260();
        WideCharToMultiByte(0,0,lpString,-1,&stack0xffffffe0,iVar1 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
        puVar2 = &stack0xffffffe0;
      }
      wParam = (uint)local_5;
      wsprintfA(lpString1,PTR_s__3d__s_2bfe617c,wParam + 1,puVar2);
      SendMessageA(DAT_2bfe8034,0x189,wParam,(LPARAM)lpString2);
      iVar1 = lstrcmpA(lpString1,lpString2);
      if (iVar1 != 0) {
        SendMessageA(DAT_2bfe8034,0x182,wParam,0);
        SendMessageA(DAT_2bfe8034,0x181,wParam,(LPARAM)lpString1);
        SendMessageA(DAT_2bfe8034,0x186,wParam,0);
      }
    }
    local_5 = local_5 + 1;
  } while (local_5 < 0x10);
  if (lpString != (wchar_t *)0x0) {
    FUN_2bfdeb75(lpString);
  }
  if (lpString2 != (LPCSTR)0x0) {
    FUN_2bfdeb75(lpString2);
  }
  if (lpString1 != (LPSTR)0x0) {
    FUN_2bfdeb75(lpString1);
  }
  return 0;
}



/* ==== FUN_2bfd2b30 @ 2bfd2b30 ==== 
 * signature: undefined __cdecl FUN_2bfd2b30(HWND param_1, int param_2, undefined4 param_3, int param_4)
 * body: 2bfd2b30-2bfd2d2f
 */

void __cdecl FUN_2bfd2b30(HWND param_1,int param_2,undefined4 param_3,int param_4)

{
  LPSTR lpszHelp;
  HWND pHVar1;
  HWND hWnd;
  LRESULT LVar2;
  INT_PTR IVar3;
  int iVar4;
  HKEY hKey;
  UINT UVar5;
  LPARAM LVar6;
  short local_8 [4];
  
  if (param_2 < 0x416) {
    if (param_2 == 0x415) {
      local_8[0] = 0x80;
      lpszHelp = (LPSTR)FUN_2bfdeb43(0x80);
      FUN_2bfd55f0(lpszHelp,local_8);
      WinHelpA(DAT_2bfe8034,lpszHelp,0xc,0x2bfe2108);
      if (lpszHelp != (LPSTR)0x0) {
        FUN_2bfdeb75(lpszHelp);
      }
    }
    else if (param_2 != 0x406) {
      return;
    }
    if (param_4 == 1) {
      LVar6 = 0;
      UVar5 = 0x468;
      pHVar1 = GetParent(param_1);
      SendMessageA(pHVar1,UVar5,(WPARAM)param_1,LVar6);
      FUN_2bfd3170();
    }
  }
  else {
    if (param_2 == 0x44c) {
      pHVar1 = DAT_2bfe7f90;
      (**(code **)(DAT_2bfe61d0->unused + 0x14))();
      hKey = DAT_2bfe61d0;
      (**(code **)(DAT_2bfe61d0->unused + 0xc))();
      (**(code **)(DAT_2bfe61d0->unused + 0x44))(DAT_2bfe61d0,(&DAT_2bfe62a0)[DAT_2bfe6184],0xf003f)
      ;
      IsDlgButtonChecked(pHVar1,0x44c);
      RegSetValueExA(hKey,s_PollFlags_2bfe6188,0,3,&stack0xffffffd8,4);
      RegCloseKey(hKey);
      (**(code **)(DAT_2bfe61d0->unused + 0x18))(DAT_2bfe61d0);
      (**(code **)(DAT_2bfe61d0->unused + 0x10))(DAT_2bfe61d0);
      LVar6 = 0;
      UVar5 = 0x468;
      hWnd = GetParent(pHVar1);
      SendMessageA(hWnd,UVar5,(WPARAM)pHVar1,LVar6);
      return;
    }
    if (param_2 == 0x2005) {
      if (param_4 != 2) {
        return;
      }
    }
    else if (param_2 != 0x2006) {
      return;
    }
    LVar2 = SendMessageA(DAT_2bfe8034,0x188,0,0);
    DAT_2bfe6180 = (short)LVar2;
    IVar3 = DialogBoxParamA(DAT_2bfe80a4,(LPCSTR)0x1ffc,param_1,FUN_2bfd3770,0);
    if ((IVar3 != 2) && (iVar4 = FUN_2bfd34a0(), iVar4 != 0)) {
      LVar6 = 0;
      UVar5 = 0x468;
      pHVar1 = GetParent(param_1);
      SendMessageA(pHVar1,UVar5,(WPARAM)param_1,LVar6);
      return;
    }
  }
  return;
}



/* ==== FUN_2bfd2d30 @ 2bfd2d30 ==== 
 * signature: undefined4 __cdecl FUN_2bfd2d30(HWND param_1, undefined4 param_2, int param_3)
 * body: 2bfd2d30-2bfd2dba
 */

undefined4 __cdecl FUN_2bfd2d30(HWND param_1,undefined4 param_2,int param_3)

{
  LRESULT LVar1;
  int iVar2;
  
  if (*(int *)(param_3 + 8) == -0xc9) {
    KillTimer(param_1,1000);
    LVar1 = SendMessageA(DAT_2bfe8034,0x188,0,0);
    DAT_2bfe6180 = (short)LVar1;
    DAT_2bfe62c8 = (short)LVar1;
    return 1;
  }
  if (*(int *)(param_3 + 8) != -200) {
    return 1;
  }
  iVar2 = FUN_2bfd34a0();
  if (iVar2 == 0) {
    return 0;
  }
  FUN_2bfd3c70();
  FUN_2bfd2f40();
  SetTimer(param_1,1000,200,(TIMERPROC)0x0);
  return 1;
}



/* ==== FUN_2bfd2dc0 @ 2bfd2dc0 ==== 
 * signature: undefined __stdcall FUN_2bfd2dc0(void)
 * body: 2bfd2dc0-2bfd2dc9
 */

void FUN_2bfd2dc0(void)

{
  FUN_2bfdc180(0x2bfe8018);
  return;
}



/* ==== FUN_2bfd2dd0 @ 2bfd2dd0 ==== 
 * signature: undefined __cdecl FUN_2bfd2dd0(int param_1)
 * body: 2bfd2dd0-2bfd2e26
 */

void __cdecl FUN_2bfd2dd0(int param_1)

{
  LPSTR lpszHelp;
  short local_2;
  
  local_2 = 0x20;
  lpszHelp = (LPSTR)FUN_2bfdeb43(0x20);
  FUN_2bfd55f0(lpszHelp,&local_2);
  if (*(int *)(param_1 + 4) == 1) {
    WinHelpA(*(HWND *)(param_1 + 0xc),lpszHelp,0xc,0x2bfe2108);
  }
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bfdeb75(lpszHelp);
  }
  return;
}



/* ==== FUN_2bfd2e30 @ 2bfd2e30 ==== 
 * signature: undefined __cdecl FUN_2bfd2e30(HWND param_1)
 * body: 2bfd2e30-2bfd2f33
 */

/* WARNING: Removing unreachable block (ram,0x2bfd2e45) */
/* WARNING: Removing unreachable block (ram,0x2bfd2e4d) */

void __cdecl FUN_2bfd2e30(HWND param_1)

{
  uint uVar1;
  HWND hWnd;
  LPSTR lpszHelp;
  tagPOINT local_10;
  undefined1 *local_8;
  
  if (DAT_2bfe8034 == param_1) {
    GetCursorPos(&local_10);
    ScreenToClient(DAT_2bfe8034,&local_10);
    local_8 = &stack0xffffffd4;
    FUN_2bfd1860(&stack0xffffffd4,local_10.x,local_10.y);
    uVar1 = CListBox::ItemFromPoint((CListBox *)&DAT_2bfe8018);
    SendMessageA(DAT_2bfe8034,0x186,(int)(short)uVar1,0);
    hWnd = GetDlgItem(DAT_2bfe7f90,0x2005);
    SetFocus(hWnd);
    FUN_2bfd33f0();
    return;
  }
  local_10.x = CONCAT22(local_10.x._2_2_,0x20);
  lpszHelp = (LPSTR)FUN_2bfdeb43(0x20);
  FUN_2bfd55f0(lpszHelp,(short *)&local_10);
  WinHelpA(param_1,lpszHelp,10,0x2bfe2108);
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bfdeb75(lpszHelp);
  }
  return;
}



/* ==== FUN_2bfd2f40 @ 2bfd2f40 ==== 
 * signature: undefined4 __stdcall FUN_2bfd2f40(void)
 * body: 2bfd2f40-2bfd316b
 */

undefined4 FUN_2bfd2f40(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  HWND hWnd;
  LSTATUS LVar4;
  int **lParam;
  short sVar5;
  int *piStack_30;
  undefined4 *puStack_2c;
  DWORD local_18 [3];
  HKEY local_c;
  undefined4 *local_8;
  
  puStack_2c = (undefined4 *)0x2bfd2f53;
  puStack_2c = (undefined4 *)FUN_2bfdeb43(0x468);
  *puStack_2c = 0x468;
  piStack_30 = DAT_2bfe61d0;
  sVar5 = 0;
  local_8 = puStack_2c;
  (**(code **)(*DAT_2bfe61d0 + 0x38))();
  puVar1 = (undefined4 *)FUN_2bfdeb43(0x424);
  *puVar1 = 0x424;
  if (DAT_2bfe62a0 != 0) {
    local_c = (HKEY)(local_8 + 0x1a);
    do {
      (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,(&DAT_2bfe62a0)[sVar5],puVar1,0xc);
      iVar2 = FUN_2bfdb600((wint_t *)(puVar1 + 0x87),(wint_t *)local_c);
      if (iVar2 == 0) {
        lParam = (int **)0x0;
        if (puVar1 != (undefined4 *)0xffffffe4) {
          lParam = &piStack_30;
          iVar2 = lstrlenW((LPCWSTR)(puVar1 + 7));
          local_18[2] = iVar2 * 2 + 2;
          FUN_2bfd7260();
          piStack_30 = (int *)((uint)piStack_30 & 0xffffff00);
          WideCharToMultiByte(0,0,(LPCWSTR)(puVar1 + 7),-1,(LPSTR)&piStack_30,local_18[2],
                              (LPCSTR)0x0,(LPBOOL)0x0);
        }
        uVar3 = SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x14c,0xffffffff,(LPARAM)lParam);
        SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x14e,uVar3 & 0xff,0);
        DAT_2bfe6184 = sVar5;
        iVar2 = FUN_2bfdb600((wint_t *)local_c,(wint_t *)u_MSANALOG_VXD_2bfe6198);
        if (iVar2 == 0) {
          hWnd = GetDlgItem(DAT_2bfe7f90,0x44c);
          ShowWindow(hWnd,5);
          (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,DAT_2bfe7f90,9);
          (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
          (**(code **)(*DAT_2bfe61d0 + 0x44))(DAT_2bfe61d0,(&DAT_2bfe62a0)[sVar5],0xf003f,&local_c);
          local_18[1] = 3;
          local_18[0] = 4;
          LVar4 = RegQueryValueExA(local_c,s_PollFlags_2bfe6188,(LPDWORD)0x0,local_18 + 1,
                                   (LPBYTE)(local_18 + 2),local_18);
          if (LVar4 != 0) {
            local_18[2] = 0;
          }
          CheckDlgButton(DAT_2bfe7f90,0x44c,(uint)(local_18[2] != 0));
          RegCloseKey(local_c);
          (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
        }
        break;
      }
      sVar5 = sVar5 + 1;
    } while ((&DAT_2bfe62a0)[sVar5] != 0);
  }
  if (local_8 != (undefined4 *)0x0) {
    FUN_2bfdeb75(local_8);
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar1);
  }
  return 1;
}



/* ==== FUN_2bfd3170 @ 2bfd3170 ==== 
 * signature: undefined4 __stdcall FUN_2bfd3170(void)
 * body: 2bfd3170-2bfd33ea
 */

undefined4 FUN_2bfd3170(void)

{
  WPARAM wParam;
  LPCSTR lpString;
  int iVar1;
  LSTATUS LVar2;
  wint_t *pwVar3;
  wchar_t *_Dest;
  DWORD local_20 [2];
  HKEY local_18;
  HWND local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  short local_6;
  
  wParam = SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x147,0,0);
  if (wParam == 0xffffffff) {
    return 0;
  }
  local_10 = (undefined4 *)FUN_2bfdeb43(0x468);
  *local_10 = 0x468;
  lpString = (LPCSTR)FUN_2bfdeb43(0x40);
  local_c = (undefined4 *)FUN_2bfdeb43(0x424);
  *local_c = 0x424;
  SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x148,wParam,(LPARAM)lpString);
  local_14 = GetDlgItem(DAT_2bfe7f90,0x44c);
  ShowWindow(local_14,0);
  local_6 = 0;
  if (DAT_2bfe62a0 != 0) {
    local_18 = (HKEY)(local_c + 7);
    do {
      pwVar3 = (wint_t *)0x0;
      (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,(&DAT_2bfe62a0)[local_6],local_c,0xc);
      if (lpString != (LPCSTR)0x0) {
        pwVar3 = (wint_t *)&stack0xffffffd4;
        iVar1 = lstrlenA(lpString);
        FUN_2bfd7260();
        MultiByteToWideChar(0,0,lpString,-1,(LPWSTR)&stack0xffffffd4,iVar1 + 1);
      }
      iVar1 = FUN_2bfdb600((wint_t *)local_18,pwVar3);
      if (iVar1 == 0) {
        _Dest = (wchar_t *)(local_10 + 0x1a);
        _wcscpy(_Dest,(wchar_t *)(local_c + 0x87));
        (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,DAT_2bfe7f90,9);
        (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
        (**(code **)(*DAT_2bfe61d0 + 0x3c))(DAT_2bfe61d0,local_10,2);
        iVar1 = FUN_2bfdb600((wint_t *)_Dest,(wint_t *)u_MSANALOG_VXD_2bfe61b4);
        if (iVar1 == 0) {
          ShowWindow(local_14,5);
          (**(code **)(*DAT_2bfe61d0 + 0x44))
                    (DAT_2bfe61d0,(&DAT_2bfe62a0)[local_6],0xf003f,&local_18);
          local_20[1] = 3;
          local_20[0] = 4;
          LVar2 = RegQueryValueExA(local_18,s_PollFlags_2bfe6188,(LPDWORD)0x0,local_20 + 1,
                                   (LPBYTE)&local_14,local_20);
          if (LVar2 != 0) {
            local_14 = (HWND)0x0;
          }
          CheckDlgButton(DAT_2bfe7f90,0x44c,(uint)(local_14 != (HWND)0x0));
          RegCloseKey(local_18);
        }
        (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
        (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
        break;
      }
      local_6 = local_6 + 1;
    } while ((&DAT_2bfe62a0)[local_6] != 0);
  }
  if (local_c != (undefined4 *)0x0) {
    FUN_2bfdeb75(local_c);
  }
  if (lpString != (LPCSTR)0x0) {
    FUN_2bfdeb75(lpString);
  }
  if (local_10 != (undefined4 *)0x0) {
    FUN_2bfdeb75(local_10);
  }
  return 1;
}



/* ==== FUN_2bfd33f0 @ 2bfd33f0 ==== 
 * signature: undefined __stdcall FUN_2bfd33f0(void)
 * body: 2bfd33f0-2bfd349f
 */

void FUN_2bfd33f0(void)

{
  HMENU hMenu;
  LPSTR lpBuffer;
  tagPOINT local_8;
  
  hMenu = CreatePopupMenu();
  lpBuffer = (LPSTR)FUN_2bfdeb43(0x20);
  LoadStringA(DAT_2bfe80a4,0x200b,lpBuffer,0x20);
  AppendMenuA(hMenu,0,0x2006,lpBuffer);
  AppendMenuA(hMenu,0x800,0,(LPCSTR)0x0);
  LoadStringA(DAT_2bfe80a4,0x415,lpBuffer,0x20);
  AppendMenuA(hMenu,0,0x415,lpBuffer);
  if (lpBuffer != (LPSTR)0x0) {
    FUN_2bfdeb75(lpBuffer);
  }
  GetCursorPos(&local_8);
  TrackPopupMenu(hMenu,2,local_8.x,local_8.y,0,DAT_2bfe7f90,(RECT *)0x0);
  DestroyMenu(hMenu);
  return;
}



/* ==== FUN_2bfd34a0 @ 2bfd34a0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd34a0(void)
 * body: 2bfd34a0-2bfd3768
 */

undefined4 FUN_2bfd34a0(void)

{
  LPSTR lParam;
  LPSTR lpBuffer;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  wchar_t *_Dest;
  LPSTR pCVar4;
  HWND hWnd;
  uint uVar5;
  wchar_t *_Source;
  byte local_5;
  
  lParam = (LPSTR)FUN_2bfdeb43(0xff);
  lpBuffer = (LPSTR)FUN_2bfdeb43(0x20);
  puVar1 = (undefined4 *)FUN_2bfdeb43(0x488);
  *puVar1 = 0x488;
  puVar2 = (undefined4 *)FUN_2bfdeb43(0x424);
  *puVar2 = 0x424;
  LoadStringA(DAT_2bfe80a4,0x437,lpBuffer,0x20);
  SendMessageA(DAT_2bfe8034,0x184,0,0);
  local_5 = 0;
  do {
    uVar5 = (uint)local_5;
    iVar3 = (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,uVar5,puVar1,2);
    pCVar4 = lpBuffer;
    if ((iVar3 != 1) && (-1 < iVar3)) {
      iVar3 = (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,puVar1 + 0x22,puVar2,4);
      if (iVar3 != -0x7ff8fffe) {
        _Dest = (wchar_t *)(puVar2 + 7);
        iVar3 = FUN_2bfd7290(_Dest);
        if (iVar3 == 0) {
          pCVar4 = (LPSTR)FUN_2bfdeb43(0x20);
          LoadStringA(DAT_2bfe80a4,0x200c,pCVar4,0x20);
          wsprintfA(pCVar4,pCVar4,uVar5 + 1);
          _Source = (wchar_t *)0x0;
          if (pCVar4 != (LPSTR)0x0) {
            iVar3 = lstrlenA(pCVar4);
            FUN_2bfd7260();
            MultiByteToWideChar(0,0,pCVar4,-1,(LPWSTR)&stack0xffffffd4,iVar3 + 1);
            _Source = (wchar_t *)&stack0xffffffd4;
          }
          _wcscpy(_Dest,_Source);
          if (pCVar4 != (LPSTR)0x0) {
            FUN_2bfdeb75(pCVar4);
          }
        }
        pCVar4 = (LPSTR)0x0;
        if (puVar2 != (undefined4 *)0xffffffe4) {
          iVar3 = lstrlenW(_Dest);
          FUN_2bfd7260();
          WideCharToMultiByte(0,0,_Dest,-1,&stack0xffffffd4,iVar3 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
          pCVar4 = &stack0xffffffd4;
        }
      }
    }
    wsprintfA(lParam,PTR_s__3d__s_2bfe617c,uVar5 + 1,pCVar4);
    SendMessageA(DAT_2bfe8034,0x180,0,(LPARAM)lParam);
    local_5 = local_5 + 1;
  } while (local_5 < 0x10);
  if (lParam != (LPSTR)0x0) {
    FUN_2bfdeb75(lParam);
  }
  if (lpBuffer != (LPSTR)0x0) {
    FUN_2bfdeb75(lpBuffer);
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar1);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar2);
  }
  if (DAT_2bfe6180 == -1) {
    DAT_2bfe6180 = 0;
  }
  SendMessageA(DAT_2bfe8034,0x186,(int)DAT_2bfe6180,0);
  hWnd = GetDlgItem(DAT_2bfe7f90,0x2005);
  SetFocus(hWnd);
  return 1;
}



/* ==== FUN_2bfd3770 @ 2bfd3770 ==== 
 * signature: undefined4 __stdcall FUN_2bfd3770(HWND param_1, uint param_2, HWND param_3, int param_4)
 * body: 2bfd3770-2bfd377a
 */

undefined4 FUN_2bfd3770(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  LPSTR pCVar1;
  HWND pHVar2;
  undefined4 *puVar3;
  int iVar4;
  WPARAM WVar5;
  byte bVar6;
  short sStack_2;
  
  if (0x53 < param_2) {
    if (param_2 == 0x7b) {
      sStack_2 = 0x20;
      pCVar1 = (LPSTR)FUN_2bfdeb43(0x20);
      FUN_2bfd55f0(pCVar1,&sStack_2);
      WinHelpA(param_3,pCVar1,10,0x2bfe2108);
      if (pCVar1 != (LPSTR)0x0) {
        FUN_2bfdeb75(pCVar1);
      }
      return 1;
    }
    if (param_2 == 0x110) {
      pCVar1 = (LPSTR)FUN_2bfdeb43(5);
      wsprintfA(pCVar1,&DAT_2bfe6194,DAT_2bfe6180 + 1);
      SetDlgItemTextA(param_1,0x1fff,pCVar1);
      if (pCVar1 != (LPSTR)0x0) {
        FUN_2bfdeb75(pCVar1);
      }
      pHVar2 = GetDlgItem(param_1,0x2002);
      CWnd::Attach((CWnd *)&DAT_2bfe7fd8,pHVar2);
      pCVar1 = (LPSTR)FUN_2bfdeb43(0x100);
      bVar6 = 0;
      puVar3 = (undefined4 *)FUN_2bfdeb43(0x424);
      iVar4 = DAT_2bfe61d8;
      while (iVar4 != 0) {
        iVar4 = FUN_2bfd3be0(bVar6,pCVar1,puVar3);
        if (iVar4 == 0) {
          WVar5 = SendMessageA(DAT_2bfe7ff4,0x180,0,(LPARAM)pCVar1);
          SendMessageA(DAT_2bfe7ff4,0x19a,WVar5,(uint)bVar6);
        }
        bVar6 = bVar6 + 1;
        iVar4 = (&DAT_2bfe61d8)[bVar6];
      }
      if (puVar3 != (undefined4 *)0x0) {
        FUN_2bfdeb75(puVar3);
      }
      LoadStringA(DAT_2bfe80a4,0x437,pCVar1,0x100);
      WVar5 = SendMessageA(DAT_2bfe7ff4,0x180,0,(LPARAM)pCVar1);
      SendMessageA(DAT_2bfe7ff4,0x19a,WVar5,-2);
      if (pCVar1 != (LPSTR)0x0) {
        FUN_2bfdeb75(pCVar1);
      }
      SendMessageA(DAT_2bfe7ff4,0x186,0,0);
      return 0;
    }
    if (param_2 == 0x111) {
      FUN_2bfd39c0(param_1,(uint)param_3 & 0xffff,param_4,(uint)param_3 >> 0x10);
      return 1;
    }
    return 0;
  }
  if (param_2 == 0x53) {
    FUN_2bfd18c0(param_4);
    return 1;
  }
  if (param_2 == 2) {
    FUN_2bfdc180(0x2bfe7fd8);
    return 1;
  }
  return 0;
}



/* ==== FUN_2bfd377b @ 2bfd377b ==== 
 * signature: undefined4 __stdcall FUN_2bfd377b(undefined4 param_1, HWND param_2, undefined4 param_3, HWND param_4, int param_5)
 * body: 2bfd377b-2bfd39b1
 */

undefined4 FUN_2bfd377b(undefined4 param_1,HWND param_2,undefined4 param_3,HWND param_4,int param_5)

{
  int in_EAX;
  LPSTR pCVar1;
  HWND pHVar2;
  undefined4 *puVar3;
  int iVar4;
  WPARAM WVar5;
  byte bVar6;
  bool in_CF;
  bool in_ZF;
  
  if (!in_CF && !in_ZF) {
    if (in_EAX == 0x7b) {
      pCVar1 = (LPSTR)FUN_2bfdeb43(0x20);
      FUN_2bfd55f0(pCVar1,(short *)&stack0x00000002);
      WinHelpA(param_4,pCVar1,10,0x2bfe2108);
      if (pCVar1 != (LPSTR)0x0) {
        FUN_2bfdeb75(pCVar1);
      }
      return 1;
    }
    if (in_EAX == 0x110) {
      pCVar1 = (LPSTR)FUN_2bfdeb43(5);
      wsprintfA(pCVar1,&DAT_2bfe6194,DAT_2bfe6180 + 1);
      SetDlgItemTextA(param_2,0x1fff,pCVar1);
      if (pCVar1 != (LPSTR)0x0) {
        FUN_2bfdeb75(pCVar1);
      }
      pHVar2 = GetDlgItem(param_2,0x2002);
      CWnd::Attach((CWnd *)&DAT_2bfe7fd8,pHVar2);
      pCVar1 = (LPSTR)FUN_2bfdeb43(0x100);
      bVar6 = 0;
      puVar3 = (undefined4 *)FUN_2bfdeb43(0x424);
      iVar4 = DAT_2bfe61d8;
      while (iVar4 != 0) {
        iVar4 = FUN_2bfd3be0(bVar6,pCVar1,puVar3);
        if (iVar4 == 0) {
          WVar5 = SendMessageA(DAT_2bfe7ff4,0x180,0,(LPARAM)pCVar1);
          SendMessageA(DAT_2bfe7ff4,0x19a,WVar5,(uint)bVar6);
        }
        bVar6 = bVar6 + 1;
        iVar4 = (&DAT_2bfe61d8)[bVar6];
      }
      if (puVar3 != (undefined4 *)0x0) {
        FUN_2bfdeb75(puVar3);
      }
      LoadStringA(DAT_2bfe80a4,0x437,pCVar1,0x100);
      WVar5 = SendMessageA(DAT_2bfe7ff4,0x180,0,(LPARAM)pCVar1);
      SendMessageA(DAT_2bfe7ff4,0x19a,WVar5,-2);
      if (pCVar1 != (LPSTR)0x0) {
        FUN_2bfdeb75(pCVar1);
      }
      SendMessageA(DAT_2bfe7ff4,0x186,0,0);
      return 0;
    }
    if (in_EAX == 0x111) {
      FUN_2bfd39c0(param_2,(uint)param_4 & 0xffff,param_5,(uint)param_4 >> 0x10);
      return 1;
    }
    return 0;
  }
  if (in_ZF) {
    FUN_2bfd18c0(param_5);
    return 1;
  }
  if (in_EAX == 2) {
    FUN_2bfdc180(0x2bfe7fd8);
    return 1;
  }
  return 0;
}



/* ==== FUN_2bfd39c0 @ 2bfd39c0 ==== 
 * signature: undefined __cdecl FUN_2bfd39c0(HWND param_1, int param_2, undefined4 param_3, int param_4)
 * body: 2bfd39c0-2bfd3bd9
 */

void __cdecl FUN_2bfd39c0(HWND param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  short extraout_AX;
  WPARAM wParam;
  undefined4 *puVar3;
  undefined4 *puVar4;
  HWND hWnd;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 *puVar6;
  int *piVar7;
  UINT Msg;
  HWND wParam_00;
  LPARAM lParam;
  LRESULT LVar2;
  
  if (param_2 != 1) {
    if (param_2 == 2) goto LAB_2bfd3bc6;
    if (param_2 != 0x2002) {
      return;
    }
    if (param_4 != 2) {
      return;
    }
  }
  (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,param_1,9);
  piVar7 = DAT_2bfe61d0;
  (**(code **)(*DAT_2bfe61d0 + 0xc))();
  wParam = SendMessageA(DAT_2bfe7ff4,0x188,0,0);
  LVar2 = SendMessageA(DAT_2bfe7ff4,0x199,wParam,0);
  extraout_AX = (short)LVar2;
  if (extraout_AX == -2) {
    (**(code **)(*DAT_2bfe61d0 + 0x34))(DAT_2bfe61d0,(int)DAT_2bfe6180);
  }
  else if ((&DAT_2bfe61d8)[extraout_AX] != 0) {
    puVar3 = (undefined4 *)FUN_2bfdeb43(0x424);
    *puVar3 = 0x424;
    (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,(&DAT_2bfe61d8)[extraout_AX],puVar3,0xf);
    puVar4 = (undefined4 *)FUN_2bfdeb43(0x488);
    puVar6 = puVar4;
    for (iVar5 = 0x122; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *puVar4 = 0x488;
    uVar1 = puVar3[2];
    puVar4[5] = puVar3[1];
    puVar4[6] = uVar1;
    puVar4[7] = puVar4[7] | 2;
    puVar4[0x1f] = piVar7;
    _wcscpy((wchar_t *)(puVar4 + 0x22),(wchar_t *)(&DAT_2bfe61d8)[(int)piVar7]);
    _wcscpy((wchar_t *)(puVar4 + 0xa2),(wchar_t *)(puVar3 + 0x87));
    (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,(int)DAT_2bfe6180,puVar4,10);
    (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,(int)DAT_2bfe6180,puVar4,2);
    if ((puVar4[7] & 2) == 0) {
      puVar4[7] = puVar4[7] | 2;
      puVar4[0x1e] = puVar4[0x1e] | 0x80000000;
      (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,unaff_ESI,9);
      (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,(int)DAT_2bfe6180,puVar4,2);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar3);
    }
    if (puVar4 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar4);
    }
  }
  (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
  (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
  lParam = 0;
  Msg = 0x468;
  wParam_00 = param_1;
  hWnd = GetParent(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam_00,lParam);
LAB_2bfd3bc6:
  EndDialog(param_1,param_2);
  return;
}



/* ==== FUN_2bfd3be0 @ 2bfd3be0 ==== 
 * signature: undefined4 __cdecl FUN_2bfd3be0(byte param_1, LPSTR param_2, undefined4 * param_3)
 * body: 2bfd3be0-2bfd3c6a
 */

undefined4 __cdecl FUN_2bfd3be0(byte param_1,LPSTR param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int **lpString2;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = 0xf;
  puStack_1c = param_3;
  *param_3 = 0x424;
  uStack_20 = (&DAT_2bfe61d8)[param_1];
  lpString2 = (int **)0x0;
  piStack_24 = DAT_2bfe61d0;
  uVar1 = (**(code **)(*DAT_2bfe61d0 + 0x20))();
  if (param_3 != (undefined4 *)0xffffffe4) {
    lpString2 = &piStack_24;
    iVar2 = lstrlenW((LPCWSTR)(param_3 + 7));
    FUN_2bfd7260();
    piStack_24 = (int *)((uint)piStack_24 & 0xffffff00);
    WideCharToMultiByte(0,0,(LPCWSTR)(param_3 + 7),-1,(LPSTR)&piStack_24,iVar2 * 2 + 2,(LPCSTR)0x0,
                        (LPBOOL)0x0);
  }
  lstrcpyA(param_2,(LPCSTR)lpString2);
  return uVar1;
}



/* ==== FUN_2bfd3c70 @ 2bfd3c70 ==== 
 * signature: undefined4 __stdcall FUN_2bfd3c70(void)
 * body: 2bfd3c70-2bfd3daf
 */

undefined4 FUN_2bfd3c70(void)

{
  LPVOID pvVar1;
  LRESULT LVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  undefined1 *lParam;
  byte local_5;
  
  pvVar1 = (LPVOID)FUN_2bfdeb43(0x40);
  LVar2 = SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x146,0,0);
  bVar5 = (byte)LVar2;
  while (bVar5 != 0) {
    bVar5 = bVar5 - 1;
    SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x144,(uint)bVar5,0);
  }
  local_5 = 0;
  puVar3 = (undefined4 *)FUN_2bfdeb43(0x424);
  *puVar3 = 0x424;
  iVar4 = DAT_2bfe62a0;
  while (iVar4 != 0) {
    lParam = (undefined1 *)0x0;
    (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,(&DAT_2bfe62a0)[local_5],puVar3,4);
    if (puVar3 != (undefined4 *)0xffffffe4) {
      lParam = &stack0xffffffe8;
      iVar4 = lstrlenW((LPCWSTR)(puVar3 + 7));
      FUN_2bfd7260();
      WideCharToMultiByte(0,0,(LPCWSTR)(puVar3 + 7),-1,&stack0xffffffe8,iVar4 * 2 + 2,(LPCSTR)0x0,
                          (LPBOOL)0x0);
    }
    SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x143,0,(LPARAM)lParam);
    local_5 = local_5 + 1;
    iVar4 = (&DAT_2bfe62a0)[local_5];
  }
  if (pvVar1 != (LPVOID)0x0) {
    FUN_2bfdeb75(pvVar1);
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar3);
  }
  return 0;
}



/* ==== FUN_2bfd3db0 @ 2bfd3db0 ==== 
 * signature: undefined __stdcall FUN_2bfd3db0(void)
 * body: 2bfd3db0-2bfd3db9;2bfd3dc0-2bfd3dcd
 */

void FUN_2bfd3db0(void)

{
  FUN_2bfd3de0();
  _atexit(FUN_2bfd3dd0);
  return;
}



/* ==== FUN_2bfd3dd0 @ 2bfd3dd0 ==== 
 * signature: undefined __stdcall FUN_2bfd3dd0(void)
 * body: 2bfd3dd0-2bfd3dd9
 */

void FUN_2bfd3dd0(void)

{
  FUN_2bfd608e();
  return;
}



/* ==== FUN_2bfd3de0 @ 2bfd3de0 ==== 
 * signature: undefined __stdcall FUN_2bfd3de0(void)
 * body: 2bfd3de0-2bfd3e26
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfd3de0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd3e27;
  *unaff_FS_OFFSET = &local_10;
  CWnd::CWnd((CWnd *)&DAT_2bfe8060);
  _DAT_2bfe8060 = &PTR_FUN_2bfe2b4c;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_2bfd3e27 @ 2bfd3e27 ==== 
 * signature: undefined __cdecl FUN_2bfd3e27(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd3e27-2bfd3e30
 */

void __cdecl
FUN_2bfd3e27(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd3e31 @ 2bfd3e31 ==== 
 * signature: undefined __stdcall FUN_2bfd3e31(void)
 * body: 2bfd3e31-2bfd3e3a
 */

void FUN_2bfd3e31(void)

{
  CWnd::~CWnd((CWnd *)&DAT_2bfe8060);
  return;
}



/* ==== __break @ 2bfd3e3b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd3e3b-2bfd3e3b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd3e3c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd3e3c-2bfd3e3c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd3e3d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd3e3d-2bfd3e3d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd3e3e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd3e3e-2bfd3e3e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd3e3f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd3e3f-2bfd3e3f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfd3e40 @ 2bfd3e40 ==== 
 * signature: undefined2 * __fastcall FUN_2bfd3e40(undefined2 * param_1)
 * body: 2bfd3e40-2bfd3e79
 */

undefined2 * __fastcall FUN_2bfd3e40(undefined2 *param_1)

{
  *param_1 = 0xffff;
  param_1[1] = 0xffff;
  *(undefined4 *)(param_1 + 2) = 0x92187326;
  *(undefined4 *)(param_1 + 4) = 0x11d072b4;
  *(undefined4 *)(param_1 + 6) = 0xaca1;
  *(undefined4 *)(param_1 + 8) = 0x776902f8;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return param_1;
}



/* ==== FUN_2bfd3e80 @ 2bfd3e80 ==== 
 * signature: undefined4 __stdcall FUN_2bfd3e80(HWND param_1, uint param_2, HWND param_3, int param_4)
 * body: 2bfd3e80-2bfd3f67
 */

undefined4 FUN_2bfd3e80(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_2 < 0x4f) {
    if (param_2 == 0x4e) {
      uVar1 = FUN_2bfd4610(param_1,(int)param_3,param_4);
      return uVar1;
    }
    if (param_2 == 2) {
      FUN_2bfd4960();
      return 1;
    }
  }
  else {
    switch(param_2) {
    case 0x53:
      FUN_2bfd4aa0(param_4);
      return 1;
    case 0x7b:
      FUN_2bfd4b00(param_3);
      return 1;
    case 0x110:
      uVar1 = FUN_2bfd4050(param_1);
      return uVar1;
    case 0x111:
      FUN_2bfd44d0(param_1,(uint)param_3 & 0xffff);
      return 1;
    case 0x113:
      FUN_2bfd42d0(param_1);
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_2bfd4050 @ 2bfd4050 ==== 
 * signature: undefined4 __cdecl FUN_2bfd4050(HWND param_1)
 * body: 2bfd4050-2bfd42c7
 */

undefined4 __cdecl FUN_2bfd4050(HWND param_1)

{
  bool bVar1;
  DWORD DVar2;
  HWND pHVar3;
  char *lpBuffer;
  int iVar4;
  undefined4 *puVar5;
  undefined3 extraout_var;
  HWND pHVar6;
  int iVar7;
  LPPOINT lpPoint;
  byte bStack_19;
  
  DAT_2bfe62d4 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,s____MS_GameControllers_Cpl____2bfe62d8);
  DVar2 = GetLastError();
  if (DVar2 == 0xb7) {
    SetForegroundWindow(DAT_2bfe80a0);
    return 0;
  }
  DAT_2bfe80a0 = param_1;
  CoInitialize((LPVOID)0x0);
  DAT_2bfe8058 = param_1;
  pHVar3 = GetDlgItem(param_1,0x3fc);
  CWnd::Attach((CWnd *)&DAT_2bfe8060,pHVar3);
  SendMessageA(DAT_2bfe807c,0x1036,0,0x20);
  lpBuffer = (char *)FUN_2bfdeb43(0x40);
  LoadStringA(DAT_2bfe80a4,0x41b,lpBuffer,0x40);
  CListCtrl::InsertColumn((CListCtrl *)&DAT_2bfe8060,0,lpBuffer,2,0x159,-1);
  LoadStringA(DAT_2bfe80a4,0x41c,lpBuffer,0x40);
  CListCtrl::InsertColumn((CListCtrl *)&DAT_2bfe8060,1,lpBuffer,2,0x5a,-1);
  if (lpBuffer != (char *)0x0) {
    FUN_2bfdeb75(lpBuffer);
  }
  iVar4 = FUN_2bfd5500();
  if (iVar4 == 0) {
    return 0;
  }
  puVar5 = (undefined4 *)FUN_2bfdeb43(0x488);
  *puVar5 = 0x488;
  bStack_19 = 0;
  do {
    iVar4 = (**(code **)(*DAT_2bfe61d0 + 0x2c))();
    if (((iVar4 != 1) && (-1 < iVar4)) && ((puVar5[7] & 2) == 0)) {
      puVar5[7] = puVar5[7] | 2;
      puVar5[0x1e] = puVar5[0x1e] | 0x80000000;
      (**(code **)(*DAT_2bfe61d0 + 0x14))();
      (**(code **)(*DAT_2bfe61d0 + 0xc))();
      (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,bStack_19,puVar5,2);
      (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
    }
    bStack_19 = bStack_19 + 1;
  } while (bStack_19 < 0x10);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar5);
  }
  iVar4 = 9;
  pHVar3 = param_1;
  (**(code **)(*DAT_2bfe61d0 + 0x14))();
  (**(code **)(*DAT_2bfe61d0 + 0xc))();
  (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
  (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
  bVar1 = FUN_2bfd5620((int *)&DAT_2bfe61d4);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  (**(code **)(*DAT_2bfe61d4 + 0x1c))(DAT_2bfe61d4,DAT_2bfe80a8,0x500);
  iVar7 = 2;
  pHVar6 = GetParent(param_1);
  pHVar6 = GetDlgItem(pHVar6,iVar7);
  ShowWindow(pHVar6,0);
  GetWindowRect(pHVar6,(LPRECT)&stack0xffffffcc);
  lpPoint = (LPPOINT)&stack0xffffffc4;
  pHVar6 = GetParent(param_1);
  ScreenToClient(pHVar6,lpPoint);
  iVar7 = 1;
  pHVar6 = GetParent(param_1);
  pHVar6 = GetDlgItem(pHVar6,iVar7);
  SetWindowPos(pHVar6,(HWND)0x0,(int)pHVar3,iVar4,0,0,5);
  return 1;
}



/* ==== FUN_2bfd42d0 @ 2bfd42d0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd42d0(HWND param_1)
 * body: 2bfd42d0-2bfd42db
 */

undefined4 FUN_2bfd42d0(HWND param_1)

{
  int *piVar1;
  ushort uVar2;
  short extraout_AX;
  LRESULT LVar3;
  undefined4 *puVar4;
  short *psVar5;
  ulong uVar6;
  HWND pHVar7;
  uint uVar8;
  BOOL BVar9;
  byte bStack_5;
  
  LVar3 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
  puVar4 = (undefined4 *)FUN_2bfdeb43(0x18);
  *puVar4 = 0x18;
  bStack_5 = (byte)LVar3;
  while (bStack_5 != 0) {
    bStack_5 = bStack_5 - 1;
    uVar2 = (ushort)bStack_5;
    psVar5 = (short *)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(uint)uVar2);
    piVar1 = *(int **)(psVar5 + 0xc);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,puVar4);
      if (psVar5[1] != *(short *)(puVar4 + 1)) {
        psVar5[1] = *(short *)(puVar4 + 1);
        FUN_2bfd7260();
        LoadStringA(DAT_2bfe80a4,(-(uint)((puVar4[1] & 1) == 0) & 2) + 0x41f,&stack0xffffffe4,0x20);
        SetItem(&DAT_2bfe8060,(uint)uVar2,1,1,&stack0xffffffe4,0,0,0,0);
      }
      FUN_2bfd4c90(param_1,*psVar5,uVar2);
    }
  }
  if (puVar4 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar4);
  }
  LVar3 = SendMessageA(DAT_2bfe807c,0x100c,0xffffffff,2);
  extraout_AX = (short)LVar3;
  DAT_2bfe62c8 = extraout_AX;
  if (extraout_AX == -1) {
    pHVar7 = GetDlgItem(param_1,0x404);
    BVar9 = IsWindowEnabled(pHVar7);
    if (BVar9 != 0) {
      EnableWindow(pHVar7,0);
    }
    pHVar7 = GetDlgItem(param_1,0x3ea);
    BVar9 = IsWindowEnabled(pHVar7);
    if (BVar9 != 0) {
      EnableWindow(pHVar7,0);
    }
  }
  else {
    uVar6 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)extraout_AX);
    pHVar7 = GetDlgItem(param_1,0x3ea);
    uVar8 = IsWindowEnabled(pHVar7);
    if (uVar8 != (*(ushort *)(uVar6 + 2) & 1)) {
      EnableWindow(pHVar7,*(ushort *)(uVar6 + 2) & 1);
    }
    pHVar7 = GetDlgItem(param_1,0x404);
    BVar9 = IsWindowEnabled(pHVar7);
    if (BVar9 == 0) {
      EnableWindow(pHVar7,1);
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_2bfd42dc @ 2bfd42dc ==== 
 * signature: undefined4 __stdcall FUN_2bfd42dc(void)
 * body: 2bfd42dc-2bfd44c7
 */

undefined4 FUN_2bfd42dc(void)

{
  char cVar1;
  int *piVar2;
  short extraout_AX;
  HWND in_EAX;
  LRESULT LVar3;
  undefined4 *puVar4;
  short *psVar5;
  ulong uVar6;
  HWND pHVar7;
  BOOL BVar8;
  uint uVar9;
  int unaff_EBP;
  
  LVar3 = SendMessageA(in_EAX,0x1004,0,0);
  *(char *)(unaff_EBP + -1) = (char)LVar3;
  puVar4 = (undefined4 *)FUN_2bfdeb43(0x18);
  *puVar4 = 0x18;
  cVar1 = *(char *)(unaff_EBP + -1);
  *(char *)(unaff_EBP + -1) = cVar1 + -1;
  while (cVar1 != '\0') {
    *(ushort *)(unaff_EBP + -8) = (ushort)*(byte *)(unaff_EBP + -1);
    uVar9 = *(uint *)(unaff_EBP + -8) & 0xffff;
    psVar5 = (short *)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,uVar9);
    piVar2 = *(int **)(psVar5 + 0xc);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,puVar4);
      if (psVar5[1] != *(short *)(puVar4 + 1)) {
        psVar5[1] = *(short *)(puVar4 + 1);
        FUN_2bfd7260();
        *(undefined1 **)(unaff_EBP + -0xc) = &stack0xfffffff4;
        LoadStringA(DAT_2bfe80a4,(-(uint)((puVar4[1] & 1) == 0) & 2) + 0x41f,
                    *(LPSTR *)(unaff_EBP + -0xc),0x20);
        SetItem(&DAT_2bfe8060,uVar9,1,1,*(undefined4 *)(unaff_EBP + -0xc),0,0,0,0);
      }
      FUN_2bfd4c90(*(undefined4 *)(unaff_EBP + 8),*psVar5,(short)*(undefined4 *)(unaff_EBP + -8));
    }
    cVar1 = *(char *)(unaff_EBP + -1);
    *(char *)(unaff_EBP + -1) = cVar1 + -1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar4);
  }
  LVar3 = SendMessageA(DAT_2bfe807c,0x100c,0xffffffff,2);
  extraout_AX = (short)LVar3;
  DAT_2bfe62c8 = extraout_AX;
  if (extraout_AX == -1) {
    pHVar7 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x404);
    BVar8 = IsWindowEnabled(pHVar7);
    if (BVar8 != 0) {
      EnableWindow(pHVar7,0);
    }
    pHVar7 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x3ea);
    BVar8 = IsWindowEnabled(pHVar7);
    if (BVar8 != 0) {
      EnableWindow(pHVar7,0);
    }
  }
  else {
    uVar6 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)extraout_AX);
    pHVar7 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x3ea);
    uVar9 = IsWindowEnabled(pHVar7);
    if (uVar9 != (*(ushort *)(uVar6 + 2) & 1)) {
      EnableWindow(pHVar7,*(ushort *)(uVar6 + 2) & 1);
    }
    pHVar7 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x404);
    BVar8 = IsWindowEnabled(pHVar7);
    if (BVar8 == 0) {
      EnableWindow(pHVar7,1);
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_2bfd44d0 @ 2bfd44d0 ==== 
 * signature: undefined __cdecl FUN_2bfd44d0(HWND param_1, int param_2)
 * body: 2bfd44d0-2bfd460b
 */

void __cdecl FUN_2bfd44d0(HWND param_1,int param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  LPSTR lpszHelp;
  HWND hWnd;
  short local_2;
  
  if (param_2 < 0x3eb) {
    if (param_2 == 0x3ea) {
      param_2 = 0;
    }
    else if (param_2 == 400) {
      local_2 = 0x20;
      lpszHelp = (LPSTR)FUN_2bfdeb43(0x20);
      FUN_2bfd55f0(lpszHelp,&local_2);
      WinHelpA(DAT_2bfe807c,lpszHelp,0xc,0x2bfe2910);
      if (lpszHelp == (LPSTR)0x0) {
        return;
      }
      FUN_2bfdeb75(lpszHelp);
      return;
    }
  }
  else {
    if (param_2 == 0x3f2) {
      FUN_2bfd5e20(param_1);
      DialogBoxParamA(DAT_2bfe80a4,(LPCSTR)0x77,param_1,FUN_2bfd10e0,0);
      FUN_2bfd57e0(param_1);
      return;
    }
    if (param_2 == 0x404) {
      FUN_2bfd5130(param_1);
      hWnd = GetDlgItem(param_1,(-(uint)(DAT_2bfe62c8 == -1) & 0xffffffee) + 0x404);
      SetFocus(hWnd);
      return;
    }
  }
  if (DAT_2bfe62c8 != -1) {
    puVar2 = (undefined2 *)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
    piVar1 = *(int **)(puVar2 + 10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,param_1,param_2,*puVar2);
    }
  }
  return;
}



/* ==== FUN_2bfd4610 @ 2bfd4610 ==== 
 * signature: undefined4 __cdecl FUN_2bfd4610(HWND param_1, int param_2, int param_3)
 * body: 2bfd4610-2bfd4870
 */

undefined4 __cdecl FUN_2bfd4610(HWND param_1,int param_2,int param_3)

{
  ushort uVar1;
  short *psVar2;
  HWND pHVar3;
  ulong uVar4;
  code *lParam;
  BOOL bEnable;
  undefined4 uVar5;
  undefined4 *puVar6;
  tagPOINT local_10;
  undefined1 *local_8;
  undefined4 local_4;
  
  switch(*(undefined4 *)(param_3 + 8)) {
  case 0xffffff36:
    (**(code **)(*DAT_2bfe61d0 + 0x14))();
    (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
    (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
    (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
    break;
  case 0xffffff37:
    FUN_2bfd5e20(param_1);
    break;
  case 0xffffff38:
    FUN_2bfd57e0(param_1);
    break;
  case 0xffffff65:
    if ((*(short *)(param_3 + 0xc) == 0x2e) && (DAT_2bfe62c8 != -1)) {
      FUN_2bfd5130(param_1);
    }
    break;
  case 0xffffff94:
    DAT_2bfe62f8 = (uint)(DAT_2bfe62f8 == 0);
    lParam = FUN_2bfd5080;
    if (*(int *)(param_3 + 0x10) == 0) {
      lParam = FUN_2bfd5010;
    }
    SendMessageA(DAT_2bfe807c,0x1030,DAT_2bfe62f8,(LPARAM)lParam);
    break;
  case 0xffffff9b:
    if (DAT_2bfe62c8 != -1) {
      DAT_2bfe62c8 = (short)*(undefined4 *)(param_3 + 0xc);
      psVar2 = (short *)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
      uVar1 = psVar2[1];
      pHVar3 = GetDlgItem(param_1,0x3ea);
      if (((uVar1 & 1) == 0) || (bEnable = 1, *(int *)(psVar2 + 10) == 0)) {
        bEnable = 0;
      }
      EnableWindow(pHVar3,bEnable);
      pHVar3 = GetDlgItem(param_1,0x404);
      EnableWindow(pHVar3,(uint)(*psVar2 != -1));
    }
    break;
  case 0xfffffffb:
    if ((DAT_2bfe62c8 != -1) &&
       (uVar4 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8),
       *(int *)(uVar4 + 0x14) != 0)) {
      FUN_2bfd4b70(param_1);
    }
    break;
  case 0xfffffffd:
    if ((param_2 == 0x3fc) && (DAT_2bfe62c8 != -1)) {
      GetCursorPos(&local_10);
      uVar5 = 0x2bfd47fe;
      pHVar3 = DAT_2bfe807c;
      ScreenToClient(DAT_2bfe807c,&local_10);
      puVar6 = &local_4;
      local_8 = &stack0xffffffd4;
      FUN_2bfd1860(&stack0xffffffd4,local_10.x,local_10.y);
      DAT_2bfe62c8 = HitTest(&DAT_2bfe8060,uVar5,pHVar3,puVar6);
      if ((DAT_2bfe62c8 != -1) &&
         ((uVar4 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8),
          (*(byte *)(uVar4 + 2) & 1) != 0 && (*(int *)(uVar4 + 0x14) != 0)))) {
        FUN_2bfd44d0(param_1,0x3ea);
      }
    }
  }
  return 1;
}



/* ==== FUN_2bfd4960 @ 2bfd4960 ==== 
 * signature: undefined __stdcall FUN_2bfd4960(void)
 * body: 2bfd4960-2bfd4a99
 */

void FUN_2bfd4960(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  LRESULT LVar4;
  LPVOID pvVar5;
  byte bVar6;
  
  uVar3 = 0;
  iVar1 = DAT_2bfe62a0;
  while (iVar1 != 0) {
    bVar6 = (char)uVar3 + 1;
    FUN_2bfdeb75((LPVOID)(&DAT_2bfe62a0)[uVar3]);
    (&DAT_2bfe62a0)[uVar3] = 0;
    uVar3 = (uint)bVar6;
    iVar1 = (&DAT_2bfe62a0)[bVar6];
  }
  bVar6 = 0;
  iVar1 = DAT_2bfe61d8;
  while (iVar1 != 0) {
    FUN_2bfdeb75((LPVOID)(&DAT_2bfe61d8)[bVar6]);
    (&DAT_2bfe61d8)[bVar6] = 0;
    iVar1 = (&DAT_2bfe61d8)[(byte)(bVar6 + 1)];
    bVar6 = bVar6 + 1;
  }
  LVar4 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
  bVar6 = (byte)LVar4;
  while (bVar6 != 0) {
    bVar6 = bVar6 - 1;
    pvVar5 = (LPVOID)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(uint)bVar6);
    piVar2 = *(int **)((int)pvVar5 + 0x14);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)((int)pvVar5 + 0x14) = 0;
    }
    piVar2 = *(int **)((int)pvVar5 + 0x18);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)((int)pvVar5 + 0x18) = 0;
    }
    if (pvVar5 != (LPVOID)0x0) {
      FUN_2bfdeb75(pvVar5);
    }
  }
  FUN_2bfdc180(0x2bfe8060);
  if (DAT_2bfe61d0 != (int *)0x0) {
    (**(code **)(*DAT_2bfe61d0 + 8))(DAT_2bfe61d0);
    DAT_2bfe61d0 = (int *)0x0;
  }
  if (DAT_2bfe61d4 != (int *)0x0) {
    (**(code **)(*DAT_2bfe61d4 + 8))(DAT_2bfe61d4);
    DAT_2bfe61d4 = (int *)0x0;
  }
  CoUninitialize();
  CloseHandle(DAT_2bfe62d4);
  return;
}



/* ==== FUN_2bfd4aa0 @ 2bfd4aa0 ==== 
 * signature: undefined __cdecl FUN_2bfd4aa0(int param_1)
 * body: 2bfd4aa0-2bfd4af6
 */

void __cdecl FUN_2bfd4aa0(int param_1)

{
  LPSTR lpszHelp;
  short local_2;
  
  local_2 = 0x20;
  lpszHelp = (LPSTR)FUN_2bfdeb43(0x20);
  FUN_2bfd55f0(lpszHelp,&local_2);
  if (*(int *)(param_1 + 4) == 1) {
    WinHelpA(*(HWND *)(param_1 + 0xc),lpszHelp,0xc,0x2bfe2910);
  }
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bfdeb75(lpszHelp);
  }
  return;
}



/* ==== FUN_2bfd4b00 @ 2bfd4b00 ==== 
 * signature: undefined __cdecl FUN_2bfd4b00(HWND param_1)
 * body: 2bfd4b00-2bfd4b68
 */

/* WARNING: Removing unreachable block (ram,0x2bfd4b13) */
/* WARNING: Removing unreachable block (ram,0x2bfd4b17) */

void __cdecl FUN_2bfd4b00(HWND param_1)

{
  LPSTR lpszHelp;
  short local_2;
  
  if (DAT_2bfe807c != param_1) {
    local_2 = 0x20;
    lpszHelp = (LPSTR)FUN_2bfdeb43(0x20);
    FUN_2bfd55f0(lpszHelp,&local_2);
    WinHelpA(param_1,lpszHelp,10,0x2bfe2910);
    if (lpszHelp != (LPSTR)0x0) {
      FUN_2bfdeb75(lpszHelp);
    }
  }
  return;
}



/* ==== FUN_2bfd4b70 @ 2bfd4b70 ==== 
 * signature: undefined __cdecl FUN_2bfd4b70(HWND param_1)
 * body: 2bfd4b70-2bfd4c8f
 */

void __cdecl FUN_2bfd4b70(HWND param_1)

{
  ulong uVar1;
  HMENU hMenu;
  LPSTR lpString;
  HWND hWnd;
  int unaff_EBP;
  code *pcVar2;
  int unaff_EDI;
  
  uVar1 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
  hMenu = CreatePopupMenu();
  lpString = (LPSTR)FUN_2bfdeb43(0x20);
  pcVar2 = AppendMenuA_exref;
  if ((*(byte *)(uVar1 + 2) & 1) != 0) {
    if (*(int *)(uVar1 + 0x14) == 0) {
      return;
    }
    hWnd = GetDlgItem(param_1,0x3ea);
    GetWindowTextA(hWnd,lpString,0x20);
    pcVar2 = AppendMenuA_exref;
    AppendMenuA(hMenu,0,0,lpString);
    AppendMenuA(hMenu,0x800,0,(LPCSTR)0x0);
  }
  LoadStringA(DAT_2bfe80a4,0x415,lpString,0x20);
  (*pcVar2)(hMenu,0,400,lpString);
  if (lpString != (LPSTR)0x0) {
    FUN_2bfdeb75(lpString);
  }
  GetCursorPos((LPPOINT)&stack0xffffffe8);
  SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,1,1,0);
  SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,2,2,0);
  TrackPopupMenu(hMenu,2,unaff_EBP,unaff_EDI,0,param_1,(RECT *)0x0);
  DestroyMenu(hMenu);
  return;
}



/* ==== FUN_2bfd4c90 @ 2bfd4c90 ==== 
 * signature: undefined4 __cdecl FUN_2bfd4c90(undefined4 param_1, short param_2, short param_3)
 * body: 2bfd4c90-2bfd4feb
 */

undefined4 __cdecl FUN_2bfd4c90(undefined4 param_1,short param_2,short param_3)

{
  LPCWSTR lpString;
  undefined4 *puVar1;
  LRESULT LVar2;
  LPVOID pvVar3;
  int iVar4;
  char *pcVar5;
  short *psVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uVar8;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  undefined2 *local_2c;
  undefined4 local_28;
  LPCSTR local_24;
  int local_20;
  WPARAM local_1c;
  undefined4 *local_18;
  short *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd4ff9;
  *unaff_FS_OFFSET = &local_10;
  lpString = (LPCWSTR)FUN_2bfdeb43(0x200);
  local_28 = FUN_2bfd5680(param_2,lpString);
  if (lpString == (LPCWSTR)0x0) {
    local_24 = (LPCSTR)0x0;
  }
  else {
    iVar4 = lstrlenW(lpString);
    FUN_2bfd7260();
    WideCharToMultiByte(0,0,lpString,-1,&stack0xffffffa0,iVar4 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
    local_24 = &stack0xffffffa0;
    FUN_2bfdeb75(lpString);
  }
  local_1c = (WPARAM)param_3;
  puVar1 = (undefined4 *)CListCtrl::GetItemText((CListCtrl *)&DAT_2bfe8060,(int)&local_14,local_1c);
  local_8 = 0;
  local_18 = (undefined4 *)lstrcmpA(local_24,(LPCSTR)*puVar1);
  local_8 = 0xffffffff;
  FUN_2bfd5003();
  if (local_18 != (undefined4 *)0x0) {
    local_54 = 4;
    local_4c = 0;
    local_50 = (int)DAT_2bfe62c8;
    LVar2 = SendMessageA(DAT_2bfe807c,0x1005,0,(LPARAM)&local_54);
    if (LVar2 == 0) {
      pvVar3 = (LPVOID)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,local_1c);
      if (*(int **)((int)pvVar3 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)((int)pvVar3 + 0x14) + 8))();
        *(undefined4 *)((int)pvVar3 + 0x14) = 0;
      }
      if (*(int **)((int)pvVar3 + 0x18) != (int *)0x0) {
        (**(code **)(**(int **)((int)pvVar3 + 0x18) + 8))();
        *(undefined4 *)((int)pvVar3 + 0x18) = 0;
      }
      if (pvVar3 != (LPVOID)0x0) {
        FUN_2bfdeb75(pvVar3);
      }
      SendMessageA(DAT_2bfe807c,0x1008,local_1c,0);
      puVar1 = (undefined4 *)FUN_2bfdeb43(0x488);
      *puVar1 = 0x488;
      local_20 = (int)param_2;
      iVar4 = (**(code **)(*DAT_2bfe61d0 + 0x2c))();
      if (iVar4 != 1) {
        if (-1 < iVar4) {
          local_18 = (undefined4 *)FUN_2bfdeb43(0x424);
          *local_18 = 0x424;
          (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,puVar1 + 0x22,local_18,6);
          local_2c = (undefined2 *)FUN_2bfdeb43(0x1c);
          local_8 = 1;
          uVar8 = local_2c == (undefined2 *)0x0;
          if ((bool)uVar8) {
            local_14 = (short *)0x0;
          }
          else {
            local_14 = FUN_2bfd3e40(local_2c);
          }
          local_8 = 0xffffffff;
          *local_14 = param_2;
          iVar4 = 0x10;
          pcVar5 = (char *)(local_18 + 3);
          pcVar7 = "";
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            uVar8 = *pcVar5 == *pcVar7;
            pcVar5 = pcVar5 + 1;
            pcVar7 = pcVar7 + 1;
          } while ((bool)uVar8);
          if (!(bool)uVar8) {
            *(undefined4 *)(local_14 + 2) = local_18[3];
            *(undefined4 *)(local_14 + 4) = local_18[4];
            *(undefined4 *)(local_14 + 6) = local_18[5];
            *(undefined4 *)(local_14 + 8) = local_18[6];
          }
          psVar6 = local_14 + 0xc;
          iVar4 = (**(code **)(*DAT_2bfe61d4 + 0xc))(DAT_2bfe61d4,puVar1 + 1,psVar6,0);
          if (iVar4 == -0x7ffbfeac) {
            FUN_2bfd7260();
            LoadStringA(DAT_2bfe80a4,0x433,&stack0xffffff90,0x20);
            SetItem(&DAT_2bfe8060,local_20,1,1,&stack0xffffff90,0,0,0,0);
            psVar6[0] = 0;
            psVar6[1] = 0;
          }
          FUN_2bfd50d0((int)local_14);
          CListCtrl::InsertItem
                    ((CListCtrl *)&DAT_2bfe8060,0xd,local_20,local_24,0,0,0,(long)local_14);
          if (local_18 != (undefined4 *)0x0) {
            FUN_2bfdeb75(local_18);
          }
        }
        if (puVar1 != (undefined4 *)0x0) {
          FUN_2bfdeb75(puVar1);
        }
        SetItem(&DAT_2bfe8060,local_1c,0,8,0,0,1,1,0);
        SetItem(&DAT_2bfe8060,local_1c,0,8,0,0,2,2,0);
        goto LAB_2bfd4db0;
      }
      if (puVar1 != (undefined4 *)0x0) {
        FUN_2bfdeb75(puVar1);
      }
    }
    else {
      FUN_2bfd5a20();
    }
    local_28 = 0;
  }
LAB_2bfd4db0:
  *unaff_FS_OFFSET = local_10;
  return local_28;
}



/* ==== FUN_2bfd4fec @ 2bfd4fec ==== 
 * signature: undefined __stdcall FUN_2bfd4fec(void)
 * body: 2bfd4fec-2bfd4ff8
 */

void FUN_2bfd4fec(void)

{
  int unaff_EBP;
  
  FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x28));
  return;
}



/* ==== FUN_2bfd4ff9 @ 2bfd4ff9 ==== 
 * signature: undefined __cdecl FUN_2bfd4ff9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd4ff9-2bfd5002
 */

void __cdecl
FUN_2bfd4ff9(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd5003 @ 2bfd5003 ==== 
 * signature: undefined __stdcall FUN_2bfd5003(void)
 * body: 2bfd5003-2bfd500a
 */

void FUN_2bfd5003(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfd5010 @ 2bfd5010 ==== 
 * signature: int __stdcall FUN_2bfd5010(short * param_1, short * param_2, int param_3)
 * body: 2bfd5010-2bfd5078
 */

int FUN_2bfd5010(short *param_1,short *param_2,int param_3)

{
  int iVar1;
  
  FUN_2bfd7260();
  FUN_2bfd5680(*param_1,(wchar_t *)&stack0xfffffff4);
  FUN_2bfd7260();
  FUN_2bfd5680(*param_2,(wchar_t *)&stack0xfffffff4);
  iVar1 = FUN_2bfdb600((wint_t *)&stack0xfffffff4,(wint_t *)&stack0xfffffff4);
  if (param_3 != 0) {
    return (int)(short)iVar1;
  }
  return -(int)(short)iVar1;
}



/* ==== FUN_2bfd5080 @ 2bfd5080 ==== 
 * signature: undefined4 __stdcall FUN_2bfd5080(int param_1, int param_2, int param_3)
 * body: 2bfd5080-2bfd50c5
 */

undefined4 FUN_2bfd5080(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar1 = *(short *)(param_2 + 2);
  sVar2 = *(short *)(param_1 + 2);
  if (sVar1 == sVar2) {
    return 0;
  }
  if (param_3 == 0) {
    uVar3 = 0xffffffff;
    if (sVar2 < sVar1) {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
    if (sVar2 < sVar1) {
      return 0xffffffff;
    }
  }
  return uVar3;
}



/* ==== FUN_2bfd50d0 @ 2bfd50d0 ==== 
 * signature: bool __cdecl FUN_2bfd50d0(int param_1)
 * body: 2bfd50d0-2bfd512e
 */

bool __cdecl FUN_2bfd50d0(int param_1)

{
  HRESULT HVar1;
  int iVar2;
  undefined4 unaff_EDI;
  bool bVar3;
  int *piVar4;
  int *local_8;
  int local_4;
  
  bVar3 = false;
  HVar1 = CoGetClassObject((IID *)(param_1 + 4),2,(LPVOID)0x0,(IID *)&DAT_2bfe2a18,&local_8);
  if (-1 < HVar1) {
    piVar4 = &local_4;
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,0,&DAT_2bfe2210);
    bVar3 = -1 < iVar2;
    if (bVar3) {
      *(undefined4 *)(param_1 + 0x14) = unaff_EDI;
    }
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  return bVar3;
}



/* ==== FUN_2bfd5130 @ 2bfd5130 ==== 
 * signature: undefined4 __cdecl FUN_2bfd5130(undefined4 param_1)
 * body: 2bfd5130-2bfd53a1
 */

undefined4 __cdecl FUN_2bfd5130(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  short *psVar5;
  HWND hWnd;
  LRESULT LVar6;
  undefined4 *unaff_FS_OFFSET;
  UINT Msg;
  HWND wParam;
  LPARAM lParam;
  undefined1 local_1c [4];
  LPSTR local_18;
  LPSTR local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd53a2;
  *unaff_FS_OFFSET = &local_10;
  if (DAT_2bfe62c8 != -1) {
    local_18 = (LPSTR)FUN_2bfdeb43(0xff);
    local_14 = (LPSTR)FUN_2bfdeb43(0x40);
    LoadStringA(DAT_2bfe80a4,0x41d,local_14,0x40);
    puVar3 = (undefined4 *)
             CListCtrl::GetItemText((CListCtrl *)&DAT_2bfe8060,(int)local_1c,(int)DAT_2bfe62c8);
    local_8 = 0;
    wsprintfA(local_18,local_14,*puVar3);
    local_8 = 0xffffffff;
    FUN_2bfd53ac();
    LoadStringA(DAT_2bfe80a4,0x41e,local_14,0x40);
    iVar4 = MessageBoxA(DAT_2bfe8058,local_18,local_14,0x24);
    if (iVar4 != 7) {
      (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,param_1,9);
      (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
      psVar5 = (short *)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
      SendMessageA(DAT_2bfe807c,0x1008,(int)DAT_2bfe62c8,0);
      piVar1 = *(int **)(psVar5 + 10);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      piVar1 = *(int **)(psVar5 + 0xc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        psVar5[0xc] = 0;
        psVar5[0xd] = 0;
      }
      (**(code **)(*DAT_2bfe61d0 + 0x34))(DAT_2bfe61d0,(int)*psVar5);
      (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
      if (psVar5 != (short *)0x0) {
        FUN_2bfdeb75(psVar5);
      }
      if (local_18 != (LPCSTR)0x0) {
        FUN_2bfdeb75(local_18);
      }
      if (local_14 != (LPCSTR)0x0) {
        FUN_2bfdeb75(local_14);
      }
      (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
      lParam = 0;
      Msg = 0x468;
      wParam = DAT_2bfe8058;
      hWnd = GetParent(DAT_2bfe8058);
      SendMessageA(hWnd,Msg,(WPARAM)wParam,lParam);
      if ((DAT_2bfe62c8 == -1) || (DAT_2bfe62c8 = DAT_2bfe62c8 + -1, DAT_2bfe62c8 == -1)) {
        LVar6 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
        if (LVar6 != 0) {
          DAT_2bfe62c8 = 0;
        }
        if (DAT_2bfe62c8 != -1) goto LAB_2bfd5358;
      }
      else {
LAB_2bfd5358:
        SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,1,1,0);
        SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,2,2,0);
      }
      uVar2 = 1;
      goto LAB_2bfd515a;
    }
    if (local_18 != (LPCSTR)0x0) {
      FUN_2bfdeb75(local_18);
    }
    if (local_14 != (LPCSTR)0x0) {
      FUN_2bfdeb75(local_14);
    }
  }
  uVar2 = 0;
LAB_2bfd515a:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ==== FUN_2bfd53a2 @ 2bfd53a2 ==== 
 * signature: undefined __cdecl FUN_2bfd53a2(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd53a2-2bfd53ab
 */

void __cdecl
FUN_2bfd53a2(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd53ac @ 2bfd53ac ==== 
 * signature: undefined __stdcall FUN_2bfd53ac(void)
 * body: 2bfd53ac-2bfd53b3
 */

void FUN_2bfd53ac(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_2bfd53c0 @ 2bfd53c0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd53c0(wchar_t * param_1)
 * body: 2bfd53c0-2bfd54f5
 */

undefined4 FUN_2bfd53c0(wchar_t *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  wchar_t *pwVar4;
  
  if (DAT_2bfe62cc == 0x32) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_2bfdeb43(0x424);
  *puVar1 = 0x424;
  iVar2 = (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,param_1,puVar1,5);
  if (iVar2 == -0x7ff8fffe) {
    return 0;
  }
  if (iVar2 == -0x7ff8fefd) {
    return 0;
  }
  if ((puVar1[1] & 0x4000000) == 0) {
    uVar3 = (uint)DAT_2bfe62cc;
    if ((wchar_t *)(&DAT_2bfe61d8)[uVar3] == (wchar_t *)0x0) {
      pwVar4 = (wchar_t *)FUN_2bfdeb43(0x200);
      _wcscpy(pwVar4,param_1);
      (&DAT_2bfe61d8)[DAT_2bfe62cc] = pwVar4;
      DAT_2bfe62cc = DAT_2bfe62cc + 1;
    }
    else {
      DAT_2bfe62cc = DAT_2bfe62cc + 1;
      _wcscpy((wchar_t *)(&DAT_2bfe61d8)[uVar3],param_1);
    }
  }
  else {
    uVar3 = (uint)DAT_2bfe62d0;
    if ((wchar_t *)(&DAT_2bfe62a0)[uVar3] == (wchar_t *)0x0) {
      pwVar4 = (wchar_t *)FUN_2bfdeb43(0x200);
      _wcscpy(pwVar4,param_1);
      (&DAT_2bfe62a0)[DAT_2bfe62d0] = pwVar4;
      DAT_2bfe62d0 = DAT_2bfe62d0 + 1;
    }
    else {
      DAT_2bfe62d0 = DAT_2bfe62d0 + 1;
      _wcscpy((wchar_t *)(&DAT_2bfe62a0)[uVar3],param_1);
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar1);
  }
  return 1;
}



/* ==== FUN_2bfd5500 @ 2bfd5500 ==== 
 * signature: undefined4 __stdcall FUN_2bfd5500(void)
 * body: 2bfd5500-2bfd550a
 */

undefined4 FUN_2bfd5500(void)

{
  uint uVar1;
  HRESULT HVar2;
  int iVar3;
  byte bVar4;
  int *unaff_EDI;
  int *piStack_4;
  
  if (DAT_2bfe61d0 == (int *)0x0) {
    HVar2 = CoCreateInstance((IID *)&DAT_2bfe2650,(LPUNKNOWN)0x0,1,(IID *)&DAT_2bfe2a28,&piStack_4);
    if (HVar2 < 0) {
      return 0;
    }
    iVar3 = (**(code **)*piStack_4)(piStack_4,&DAT_2bfe28b0,&DAT_2bfe61d0);
    if (iVar3 < 0) {
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
      return 0;
    }
    (**(code **)(*DAT_2bfe61d0 + 0x1c))(DAT_2bfe61d0,FUN_2bfd53c0,0);
    (**(code **)(*piStack_4 + 8))(piStack_4);
  }
  else {
    uVar1 = 0;
    iVar3 = DAT_2bfe61d8;
    while (iVar3 != 0) {
      bVar4 = (char)uVar1 + 1;
      FUN_2bfdeb75((LPVOID)(&DAT_2bfe61d8)[uVar1]);
      (&DAT_2bfe61d8)[uVar1] = 0;
      uVar1 = (uint)bVar4;
      iVar3 = (&DAT_2bfe61d8)[bVar4];
    }
    (**(code **)(*DAT_2bfe61d0 + 0x1c))(DAT_2bfe61d0,FUN_2bfd53c0,0);
  }
  DAT_2bfe62d0 = 0;
  DAT_2bfe62cc = 0;
  return 1;
}



/* ==== FUN_2bfd550b @ 2bfd550b ==== 
 * signature: undefined4 __stdcall FUN_2bfd550b(void)
 * body: 2bfd550b-2bfd55e2
 */

undefined4 FUN_2bfd550b(void)

{
  uint uVar1;
  HRESULT HVar2;
  int iVar3;
  byte bVar4;
  int *unaff_EDI;
  bool in_ZF;
  int *unaff_retaddr;
  
  if (in_ZF) {
    HVar2 = CoCreateInstance((IID *)&DAT_2bfe2650,(LPUNKNOWN)0x0,1,(IID *)&DAT_2bfe2a28,
                             (LPVOID *)&stack0x00000000);
    if (HVar2 < 0) {
      return 0;
    }
    iVar3 = (**(code **)*unaff_retaddr)(unaff_retaddr,&DAT_2bfe28b0,&DAT_2bfe61d0);
    if (iVar3 < 0) {
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
      return 0;
    }
    (**(code **)(*DAT_2bfe61d0 + 0x1c))(DAT_2bfe61d0,FUN_2bfd53c0,0);
    (**(code **)(*unaff_retaddr + 8))(unaff_retaddr);
  }
  else {
    uVar1 = 0;
    iVar3 = DAT_2bfe61d8;
    while (iVar3 != 0) {
      bVar4 = (char)uVar1 + 1;
      FUN_2bfdeb75((LPVOID)(&DAT_2bfe61d8)[uVar1]);
      (&DAT_2bfe61d8)[uVar1] = 0;
      uVar1 = (uint)bVar4;
      iVar3 = (&DAT_2bfe61d8)[bVar4];
    }
    (**(code **)(*DAT_2bfe61d0 + 0x1c))(DAT_2bfe61d0,FUN_2bfd53c0,0);
  }
  DAT_2bfe62d0 = 0;
  DAT_2bfe62cc = 0;
  return 1;
}



/* ==== FUN_2bfd55f0 @ 2bfd55f0 ==== 
 * signature: uint __cdecl FUN_2bfd55f0(LPSTR param_1, short * param_2)
 * body: 2bfd55f0-2bfd561a
 */

uint __cdecl FUN_2bfd55f0(LPSTR param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = LoadStringA(DAT_2bfe80a4,0x9c42,param_1,(int)*param_2);
  return -(uint)(iVar1 == 0) & 0x80004005;
}



/* ==== FUN_2bfd5620 @ 2bfd5620 ==== 
 * signature: bool __cdecl FUN_2bfd5620(int * param_1)
 * body: 2bfd5620-2bfd5675
 */

bool __cdecl FUN_2bfd5620(int *param_1)

{
  HRESULT HVar1;
  int iVar2;
  undefined4 *local_4;
  
  HVar1 = CoCreateInstance((IID *)&DAT_2bfe2650,(LPUNKNOWN)0x0,1,(IID *)&DAT_2bfe2a28,&local_4);
  if (-1 < HVar1) {
    iVar2 = (**(code **)*local_4)(local_4,&DAT_2bfe2670);
    (**(code **)(*param_1 + 8))(param_1);
    return -1 < iVar2;
  }
  return false;
}



/* ==== FUN_2bfd5680 @ 2bfd5680 ==== 
 * signature: undefined4 __cdecl FUN_2bfd5680(short param_1, wchar_t * param_2)
 * body: 2bfd5680-2bfd57d8
 */

undefined4 __cdecl FUN_2bfd5680(short param_1,wchar_t *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  wchar_t *_Dest;
  int **_Source;
  int *piStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 local_10;
  
  local_10 = 1;
  puStack_28 = (undefined4 *)0x2bfd569a;
  puVar1 = (undefined4 *)FUN_2bfdeb43(0x488);
  *puVar1 = 0x488;
  piStack_30 = DAT_2bfe61d0;
  iStack_2c = (int)param_1;
  puStack_28 = puVar1;
  iVar2 = (**(code **)(*DAT_2bfe61d0 + 0x2c))();
  if (iVar2 == 1) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar1);
    }
    return 0;
  }
  if (iVar2 < 0) {
    local_10 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_2bfdeb43(0x424);
    *puVar3 = 0x424;
    (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,puVar1 + 0x22,puVar3,4);
    _Dest = (wchar_t *)(puVar3 + 7);
    iVar2 = FUN_2bfd7290(_Dest);
    if (iVar2 == 0) {
      FUN_2bfd7260();
      LoadStringA(DAT_2bfe80a4,0x200c,(LPSTR)&piStack_30,0x20);
      wsprintfA((LPSTR)&piStack_30,(LPCSTR)&piStack_30,param_1 + 1);
      _Source = (int **)(wchar_t *)0x0;
      if (&stack0x00000000 != (undefined1 *)0x30) {
        iVar2 = lstrlenA((LPCSTR)&piStack_30);
        FUN_2bfd7260();
        piStack_30 = (int *)((uint)piStack_30 & 0xffff0000);
        MultiByteToWideChar(0,0,(LPCSTR)&piStack_30,-1,(LPWSTR)&piStack_30,iVar2 + 1);
        _Source = &piStack_30;
      }
      _wcscpy(_Dest,(wchar_t *)_Source);
    }
    _wcscpy(param_2,_Dest);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar3);
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar1);
  }
  return local_10;
}



/* ==== FUN_2bfd57e0 @ 2bfd57e0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd57e0(HWND param_1)
 * body: 2bfd57e0-2bfd57ed
 */

undefined4 FUN_2bfd57e0(HWND param_1)

{
  HWND pHVar1;
  int iVar2;
  LRESULT LVar3;
  BOOL BVar4;
  LPCWSTR lpString;
  ulong uVar5;
  undefined1 *puVar6;
  short sVar7;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  int iStack_8;
  
  if (DAT_2bfe61d0 == 0) {
    lParam = 0;
    wParam = 0xf060;
    Msg = 0x112;
    pHVar1 = GetParent(param_1);
    PostMessageA(pHVar1,Msg,wParam,lParam);
    return 0;
  }
  iVar2 = FUN_2bfd5a20();
  if (iVar2 == 0) {
    return 0;
  }
  LVar3 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
  sVar7 = (short)LVar3 + -1;
  if (sVar7 == -1) {
    pHVar1 = GetDlgItem(param_1,0x404);
    BVar4 = IsWindowEnabled(pHVar1);
    if (BVar4 != 0) {
      EnableWindow(pHVar1,0);
    }
    pHVar1 = GetDlgItem(param_1,0x3ea);
    BVar4 = IsWindowEnabled(pHVar1);
    if (BVar4 != 0) {
      EnableWindow(pHVar1,0);
    }
    return 0;
  }
  if (DAT_2bfe62c8 != -1) {
    lpString = (LPCWSTR)FUN_2bfdeb43(0x200);
    puVar6 = (undefined1 *)0x0;
    FUN_2bfd5680(DAT_2bfe62c8,lpString);
    if (lpString != (LPCWSTR)0x0) {
      puVar6 = &stack0xffffffd4;
      iVar2 = lstrlenW(lpString);
      iStack_8 = iVar2 * 2 + 2;
      FUN_2bfd7260();
      WideCharToMultiByte(0,0,lpString,-1,&stack0xffffffd4,iStack_8,(LPCSTR)0x0,(LPBOOL)0x0);
    }
    uStack_18 = 0;
    uStack_20 = 2;
    puStack_1c = puVar6;
    LVar3 = SendMessageA(DAT_2bfe807c,0x100d,0xffffffff,(LPARAM)&uStack_20);
    DAT_2bfe62c8 = (short)LVar3;
    if (lpString != (LPCWSTR)0x0) {
      FUN_2bfdeb75(lpString);
    }
    if (DAT_2bfe62c8 != -1) goto LAB_2bfd5964;
  }
  DAT_2bfe62c8 = 0;
LAB_2bfd5964:
  SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,1,1,0);
  SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,2,2,0);
  pHVar1 = GetDlgItem(param_1,0x404);
  EnableWindow(pHVar1,(int)sVar7);
  if (sVar7 == 0) {
    BVar4 = 0;
  }
  else {
    uVar5 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
    pHVar1 = GetDlgItem(param_1,0x3ea);
    BVar4 = *(BOOL *)(uVar5 + 0x14);
  }
  EnableWindow(pHVar1,BVar4);
  SetTimer(param_1,1000,200,(TIMERPROC)0x0);
  return 1;
}



/* ==== FUN_2bfd57ee @ 2bfd57ee ==== 
 * signature: undefined4 __stdcall FUN_2bfd57ee(void)
 * body: 2bfd57ee-2bfd5a16
 */

undefined4 FUN_2bfd57ee(void)

{
  HWND pHVar1;
  int iVar2;
  LRESULT LVar3;
  HWND pHVar4;
  BOOL BVar5;
  LPCWSTR lpString;
  ulong uVar6;
  undefined1 *puVar7;
  int unaff_EBP;
  short sVar8;
  bool in_ZF;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  if (in_ZF) {
    lParam = 0;
    wParam = 0xf060;
    Msg = 0x112;
    pHVar1 = GetParent(*(HWND *)(unaff_EBP + 8));
    PostMessageA(pHVar1,Msg,wParam,lParam);
    return 0;
  }
  iVar2 = FUN_2bfd5a20();
  if (iVar2 == 0) {
    return 0;
  }
  LVar3 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
  sVar8 = (short)LVar3 + -1;
  if (sVar8 == -1) {
    pHVar1 = *(HWND *)(unaff_EBP + 8);
    pHVar4 = GetDlgItem(pHVar1,0x404);
    BVar5 = IsWindowEnabled(pHVar4);
    if (BVar5 != 0) {
      EnableWindow(pHVar4,0);
    }
    pHVar1 = GetDlgItem(pHVar1,0x3ea);
    BVar5 = IsWindowEnabled(pHVar1);
    if (BVar5 != 0) {
      EnableWindow(pHVar1,0);
    }
    return 0;
  }
  if (DAT_2bfe62c8 != -1) {
    lpString = (LPCWSTR)FUN_2bfdeb43(0x200);
    puVar7 = (undefined1 *)0x0;
    FUN_2bfd5680(DAT_2bfe62c8,lpString);
    if (lpString != (LPCWSTR)0x0) {
      puVar7 = &stack0xfffffff4;
      iVar2 = lstrlenW(lpString);
      *(int *)(unaff_EBP + -4) = iVar2 * 2 + 2;
      FUN_2bfd7260();
      WideCharToMultiByte(0,0,lpString,-1,&stack0xfffffff4,*(int *)(unaff_EBP + -4),(LPCSTR)0x0,
                          (LPBOOL)0x0);
    }
    *(undefined1 **)(unaff_EBP + -0x18) = puVar7;
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    *(undefined4 *)(unaff_EBP + -0x1c) = 2;
    LVar3 = SendMessageA(DAT_2bfe807c,0x100d,0xffffffff,unaff_EBP + -0x1c);
    DAT_2bfe62c8 = (short)LVar3;
    if (lpString != (LPCWSTR)0x0) {
      FUN_2bfdeb75(lpString);
    }
    if (DAT_2bfe62c8 != -1) goto LAB_2bfd5964;
  }
  DAT_2bfe62c8 = 0;
LAB_2bfd5964:
  SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,1,1,0);
  SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,2,2,0);
  pHVar1 = *(HWND *)(unaff_EBP + 8);
  pHVar4 = GetDlgItem(pHVar1,0x404);
  EnableWindow(pHVar4,(int)sVar8);
  if (sVar8 == 0) {
    BVar5 = 0;
  }
  else {
    uVar6 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
    pHVar4 = GetDlgItem(pHVar1,0x3ea);
    BVar5 = *(BOOL *)(uVar6 + 0x14);
  }
  EnableWindow(pHVar4,BVar5);
  SetTimer(pHVar1,1000,200,(TIMERPROC)0x0);
  return 1;
}



/* ==== FUN_2bfd5a20 @ 2bfd5a20 ==== 
 * signature: undefined4 __stdcall FUN_2bfd5a20(void)
 * body: 2bfd5a20-2bfd5dfb
 */

undefined4 FUN_2bfd5a20(void)

{
  int *piVar1;
  uint uVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  LPVOID pvVar7;
  wchar_t *_Dest;
  undefined2 *puVar8;
  int iVar9;
  LRESULT LVar10;
  ushort *puVar11;
  char *pcVar12;
  wchar_t *_Source;
  char *pcVar13;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uVar14;
  ushort *local_18;
  byte local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd5dfc;
  *unaff_FS_OFFSET = &local_10;
  pvVar3 = (LPVOID)FUN_2bfdeb43(0x40);
  puVar4 = (undefined4 *)FUN_2bfdeb43(0x488);
  *puVar4 = 0x488;
  puVar5 = (undefined4 *)FUN_2bfdeb43(0x424);
  *puVar5 = 0x424;
  iVar6 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
  while (iVar6 != 0) {
    iVar6 = iVar6 + -1;
    pvVar7 = (LPVOID)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,iVar6);
    piVar1 = *(int **)((int)pvVar7 + 0x14);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    piVar1 = *(int **)((int)pvVar7 + 0x18);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)((int)pvVar7 + 0x18) = 0;
    }
    if (pvVar7 != (LPVOID)0x0) {
      FUN_2bfdeb75(pvVar7);
    }
  }
  SendMessageA(DAT_2bfe807c,0x1009,0,0);
  local_11 = 0;
  do {
    uVar2 = (uint)(ushort)local_11;
    iVar6 = (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,uVar2,puVar4,0xb);
    if ((iVar6 != 1) && (-1 < iVar6)) {
      iVar6 = (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,puVar4 + 0x22,puVar5,6);
      if (iVar6 != -0x7ff8fffe) {
        _Dest = (wchar_t *)(puVar5 + 7);
        iVar6 = FUN_2bfd7290(_Dest);
        if (iVar6 == 0) {
          FUN_2bfd7260();
          LoadStringA(DAT_2bfe80a4,0x200c,&stack0xffffffc4,0x20);
          wsprintfA(&stack0xffffffc4,&stack0xffffffc4,uVar2 + 1);
          _Source = (wchar_t *)0x0;
          if (&stack0x00000000 != (undefined1 *)0x3c) {
            iVar6 = lstrlenA(&stack0xffffffc4);
            FUN_2bfd7260();
            MultiByteToWideChar(0,0,&stack0xffffffc4,-1,(LPWSTR)&stack0xffffffc4,iVar6 + 1);
            _Source = (wchar_t *)&stack0xffffffc4;
          }
          _wcscpy(_Dest,_Source);
        }
        puVar8 = (undefined2 *)FUN_2bfdeb43(0x1c);
        local_8 = 0;
        uVar14 = puVar8 == (undefined2 *)0x0;
        if ((bool)uVar14) {
          local_18 = (ushort *)0x0;
        }
        else {
          local_18 = FUN_2bfd3e40(puVar8);
        }
        local_8 = 0xffffffff;
        *local_18 = (ushort)local_11;
        iVar6 = 0x10;
        pcVar12 = (char *)(puVar5 + 3);
        pcVar13 = "";
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          uVar14 = *pcVar12 == *pcVar13;
          pcVar12 = pcVar12 + 1;
          pcVar13 = pcVar13 + 1;
        } while ((bool)uVar14);
        if (!(bool)uVar14) {
          *(undefined4 *)(local_18 + 2) = puVar5[3];
          *(undefined4 *)(local_18 + 4) = puVar5[4];
          *(undefined4 *)(local_18 + 6) = puVar5[5];
          *(undefined4 *)(local_18 + 8) = puVar5[6];
        }
        puVar11 = local_18 + 0xc;
        iVar6 = (**(code **)(*DAT_2bfe61d4 + 0xc))(DAT_2bfe61d4,puVar4 + 1,puVar11,0);
        FUN_2bfd50d0((int)local_18);
        pcVar12 = (char *)0x0;
        if (puVar5 != (undefined4 *)0xffffffe4) {
          iVar9 = lstrlenW(_Dest);
          FUN_2bfd7260();
          WideCharToMultiByte(0,0,_Dest,-1,&stack0xffffffc4,iVar9 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
          pcVar12 = &stack0xffffffc4;
        }
        CListCtrl::InsertItem((CListCtrl *)&DAT_2bfe8060,0xd,uVar2,pcVar12,0,0,0,(long)local_18);
        if (iVar6 == -0x7ffbfeac) {
          FUN_2bfd7260();
          LoadStringA(DAT_2bfe80a4,0x433,&stack0xffffffc4,0x20);
          SetItem(&DAT_2bfe8060,uVar2,1,1,&stack0xffffffc4,0,0,0,0);
          puVar11[0] = 0;
          puVar11[1] = 0;
        }
      }
    }
    local_11 = local_11 + 1;
    if (0xf < local_11) {
      if (pvVar3 != (LPVOID)0x0) {
        FUN_2bfdeb75(pvVar3);
      }
      if (puVar4 != (undefined4 *)0x0) {
        FUN_2bfdeb75(puVar4);
      }
      if (puVar5 != (undefined4 *)0x0) {
        FUN_2bfdeb75(puVar5);
      }
      SendMessageA(DAT_2bfe807c,0x1030,0,0x2bfd5080);
      LVar10 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
      DAT_2bfe62c8 = (short)LVar10 + -1;
      if (DAT_2bfe62c8 != -1) {
        SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,1,1,0);
        SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,2,2,0);
      }
      *unaff_FS_OFFSET = local_10;
      return 1;
    }
  } while( true );
}



/* ==== FUN_2bfd5dfc @ 2bfd5dfc ==== 
 * signature: undefined __cdecl FUN_2bfd5dfc(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd5dfc-2bfd5e05
 */

void __cdecl
FUN_2bfd5dfc(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd5e06 @ 2bfd5e06 ==== 
 * signature: undefined __stdcall FUN_2bfd5e06(void)
 * body: 2bfd5e06-2bfd5e12
 */

void FUN_2bfd5e06(void)

{
  int unaff_EBP;
  
  FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x28));
  return;
}



/* ==== __break @ 2bfd5e13 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e13-2bfd5e13
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd5e14 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e14-2bfd5e14
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd5e15 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e15-2bfd5e15
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd5e16 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e16-2bfd5e16
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd5e17 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e17-2bfd5e17
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd5e18 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e18-2bfd5e18
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd5e19 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e19-2bfd5e19
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd5e1a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e1a-2bfd5e1a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd5e1b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e1b-2bfd5e1b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd5e1c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e1c-2bfd5e1c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd5e1d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e1d-2bfd5e1d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd5e1e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e1e-2bfd5e1e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd5e1f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e1f-2bfd5e1f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfd5e20 @ 2bfd5e20 ==== 
 * signature: undefined4 __cdecl FUN_2bfd5e20(HWND param_1)
 * body: 2bfd5e20-2bfd5e5c
 */

undefined4 __cdecl FUN_2bfd5e20(HWND param_1)

{
  undefined2 *puVar1;
  
  KillTimer(param_1,1000);
  if (DAT_2bfe62c8 != -1) {
    puVar1 = (undefined2 *)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
    DAT_2bfe6180 = *puVar1;
  }
  return 1;
}



/* ==== FUN_2bfd5e60 @ 2bfd5e60 ==== 
 * signature: undefined4 __stdcall FUN_2bfd5e60(undefined4 param_1, int param_2)
 * body: 2bfd5e60-2bfd5e7e
 */

undefined4 FUN_2bfd5e60(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    DAT_2bfe80a4 = param_1;
    DAT_2bfe80a8 = param_1;
  }
  return 1;
}



/* ==== CPlApplet @ 2bfd5e80 ==== 
 * signature: undefined4 __stdcall CPlApplet(HWND param_1, undefined4 param_2, int param_3, undefined4 * param_4)
 * body: 2bfd5e80-2bfd5ee8
 */

undefined4 CPlApplet(HWND param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
                    /* 0x5e80  1  CPlApplet */
  switch(param_2) {
  case 1:
    return 1;
  case 2:
    return 1;
  case 3:
    *param_4 = 0x66;
    param_4[1] = 0x434;
    param_4[2] = 1099;
    param_4[3] = 0;
    return 0;
  default:
    return 1;
  case 5:
    break;
  case 7:
    return 0;
  }
  if (param_3 == 0) {
    ShowJoyCPL(param_1);
  }
  return 0;
}



/* ==== ShowJoyCPL @ 2bfd5f10 ==== 
 * signature: undefined __stdcall ShowJoyCPL(HWND param_1)
 * body: 2bfd5f10-2bfd605d
 */

void ShowJoyCPL(HWND param_1)

{
  uint uVar1;
  HPROPSHEETPAGE local_c0;
  HPROPSHEETPAGE local_bc;
  undefined1 local_b8 [44];
  HPALETTE local_8c;
  _union_1958 local_88;
  undefined4 local_84;
  LPCSTR *local_7c;
  code *local_78;
  PROPSHEETPAGEA_V4 local_68;
  
                    /* 0x5f10  2  ShowJoyCPL */
  if (param_1 != (HWND)0x0) {
    uVar1 = GetWindowLongA(param_1,-0x14);
    if ((uVar1 & 8) != 0) {
      param_1 = (HWND)0x0;
    }
  }
  LoadStringA(DAT_2bfe80a4,0x435,(LPSTR)&local_68.pszHeaderTitle,0x40);
  local_b8._40_4_ = (_union_1957)0x28;
  local_7c = &local_68.pszHeaderTitle;
  local_88.hbmHeader = (HBITMAP)DAT_2bfe80a4;
  local_8c = (HPALETTE)0x8;
  local_84 = 0x65;
  local_78 = FUN_2bfd3e80;
  local_c0 = CreatePropertySheetPageA((LPCPROPSHEETPAGEA)(local_b8 + 0x28));
  LoadStringA(DAT_2bfe80a4,0x436,(LPSTR)&local_68.pszHeaderTitle,0x40);
  local_68.dwSize = 0x28;
  local_68.pszTitle = (LPCSTR)&local_68.pszHeaderTitle;
  local_68.hInstance = DAT_2bfe80a4;
  local_68.dwFlags = 8;
  local_68.u = (_union_1933)0x75;
  local_68.pfnDlgProc = FUN_2bfd27c0;
  local_bc = CreatePropertySheetPageA(&local_68);
  LoadStringA(DAT_2bfe80a4,0x434,(LPSTR)&local_68.pszHeaderTitle,0x40);
  local_b8._20_4_ = &local_68.pszHeaderTitle;
  local_b8._12_4_ = DAT_2bfe80a4;
  local_b8._0_4_ = 0x28;
  local_b8._32_4_ = &local_c0;
  local_b8._4_4_ = 0x80;
  local_b8._24_4_ = 2;
  local_b8._28_4_ = 0;
  local_b8._8_4_ = param_1;
  PropertySheetA((LPCPROPSHEETHEADERA)local_b8);
  return;
}



/* ==== CToolBarCtrl::OnCreate @ 2bfd605e ==== 
 * signature: int __thiscall OnCreate(CToolBarCtrl * this, tagCREATESTRUCTA * param_1)
 * body: 2bfd605e-2bfd6087
 * note: Library Function - Single Match  protected: int __thiscall CToolBarCtrl::OnCreate(struct tagCREATESTRUCTA *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CToolBarCtrl::OnCreate(struct tagCREATESTRUCTA *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CToolBarCtrl::OnCreate(CToolBarCtrl *this,tagCREATESTRUCTA *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_2bfdc039((int *)this);
  iVar2 = -1;
  if (iVar1 != -1) {
    SendMessageA(*(HWND *)(this + 0x1c),0x41e,0x14,0);
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_2bfd6088 @ 2bfd6088 ==== 
 * signature: undefined * * __stdcall FUN_2bfd6088(void)
 * body: 2bfd6088-2bfd608d
 */

undefined ** FUN_2bfd6088(void)

{
  return &PTR_PTR_2bfe2a70;
}



/* ==== FUN_2bfd608e @ 2bfd608e ==== 
 * signature: undefined __stdcall FUN_2bfd608e(void)
 * body: 2bfd608e-2bfd60c8
 */

void FUN_2bfd608e(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe2b4c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfdca7d((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfd60d3();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfd60c9 @ 2bfd60c9 ==== 
 * signature: undefined __cdecl FUN_2bfd60c9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd60c9-2bfd60d2
 */

void __cdecl
FUN_2bfd60c9(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd60d3 @ 2bfd60d3 ==== 
 * signature: undefined __stdcall FUN_2bfd60d3(void)
 * body: 2bfd60d3-2bfd60da
 */

void FUN_2bfd60d3(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== CListCtrl::InsertColumn @ 2bfd60db ==== 
 * signature: int __thiscall InsertColumn(CListCtrl * this, int param_1, char * param_2, int param_3, int param_4, int param_5)
 * body: 2bfd60db-2bfd6130
 * note: Library Function - Single Match  public: int __thiscall CListCtrl::InsertColumn(int,char const *,int,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CListCtrl::InsertColumn(int,char const *,int,int,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CListCtrl::InsertColumn
          (CListCtrl *this,int param_1,char *param_2,int param_3,int param_4,int param_5)

{
  LRESULT LVar1;
  uint local_1c;
  int local_18;
  int local_14;
  char *local_10;
  int local_8;
  
  local_10 = param_2;
  local_18 = param_3;
  local_1c = 5;
  if (param_4 != -1) {
    local_1c = 7;
    local_14 = param_4;
  }
  if (param_5 != -1) {
    local_1c = local_1c | 8;
    local_8 = param_5;
  }
  LVar1 = SendMessageA(*(HWND *)(this + 0x1c),0x101b,param_1,(LPARAM)&local_1c);
  return LVar1;
}



/* ==== CListCtrl::InsertItem @ 2bfd6131 ==== 
 * signature: int __thiscall InsertItem(CListCtrl * this, uint param_1, int param_2, char * param_3, uint param_4, uint param_5, int param_6, long param_7)
 * body: 2bfd6131-2bfd617f
 * note: Library Function - Single Match  public: int __thiscall CListCtrl::InsertItem(unsigned int,int,char const *,unsigned int,unsigned int,int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CListCtrl::InsertItem(unsigned int,int,char const *,unsigned int,unsigned
   int,int,long)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CListCtrl::InsertItem
          (CListCtrl *this,uint param_1,int param_2,char *param_3,uint param_4,uint param_5,
          int param_6,long param_7)

{
  LRESULT LVar1;
  uint local_28;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  char *local_14;
  int local_c;
  long local_8;
  
  local_28 = param_1;
  local_24 = param_2;
  local_14 = param_3;
  local_20 = 0;
  local_1c = param_4;
  local_18 = param_5;
  local_c = param_6;
  local_8 = param_7;
  LVar1 = SendMessageA(*(HWND *)(this + 0x1c),0x1007,0,(LPARAM)&local_28);
  return LVar1;
}



/* ==== HitTest @ 2bfd6180 ==== 
 * signature: undefined __thiscall HitTest(void * this, undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 2bfd6180-2bfd61b8
 * note: Library Function - Multiple Matches With Same Base Name  public: int __thiscall CListCtrl::HitTest(class CPoint,unsigned int *)const   public: struct _TREEITEM * __thiscall CTreeCtrl::HitTest(class CPoint,unsigned int *)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall CListCtrl::HitTest(class CPoint,unsigned int *)const 
    public: struct _TREEITEM * __thiscall CTreeCtrl::HitTest(class CPoint,unsigned int *)const 
   
   Library: Visual Studio 1998 Release */

void __thiscall HitTest(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = param_1;
  local_10 = param_2;
  SendMessageA(*(HWND *)((int)this + 0x1c),0x1012,0,(LPARAM)&local_14);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_c;
  }
  return;
}



/* ==== SetItem @ 2bfd61b9 ==== 
 * signature: undefined __thiscall SetItem(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 2bfd61b9-2bfd6209
 * note: Library Function - Multiple Matches With Same Base Name  public: int __thiscall CListCtrl::SetItem(int,int,unsigned int,char const *,int,unsigned int,unsigned int,long)  public: int __thiscall CTreeCtrl::SetItem(struct _TREEITEM *,unsigned int,char const *,int,int,unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall CListCtrl::SetItem(int,int,unsigned int,char const *,int,unsigned
   int,unsigned int,long)
    public: int __thiscall CTreeCtrl::SetItem(struct _TREEITEM *,unsigned int,char const
   *,int,int,unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

void __thiscall
SetItem(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
       undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  local_28 = param_3;
  local_24 = param_1;
  local_20 = param_2;
  local_18 = param_7;
  local_1c = param_6;
  local_14 = param_4;
  local_c = param_5;
  local_8 = param_8;
  SendMessageA(*(HWND *)((int)this + 0x1c),0x1006,0,(LPARAM)&local_28);
  return;
}



/* ==== CListCtrl::GetItemText @ 2bfd620a ==== 
 * signature: CString __thiscall GetItemText(CListCtrl * this, int param_1, int param_2)
 * body: 2bfd620a-2bfd62b2
 * note: Library Function - Single Match  public: class CString __thiscall CListCtrl::GetItemText(int,int)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CString __thiscall CListCtrl::GetItemText(int,int)const 
   
   Library: Visual Studio 1998 Release */

undefined4 __thiscall CListCtrl::GetItemText(CListCtrl *this,int param_1,int param_2)

{
  WPARAM wParam;
  undefined4 uVar1;
  char *pcVar2;
  LRESULT LVar3;
  int extraout_ECX;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  _memset((void *)(unaff_EBP + -0x38),0,0x24);
  iVar4 = 0x80;
  *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + 0x10);
  FUN_2bfdeb88((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  wParam = *(WPARAM *)(unaff_EBP + 0xc);
  do {
    iVar4 = iVar4 * 2;
    *(int *)(unaff_EBP + -0x20) = iVar4;
    pcVar2 = CString::GetBufferSetLength((CString *)(unaff_EBP + -0x10),iVar4);
    *(char **)(unaff_EBP + -0x24) = pcVar2;
    LVar3 = SendMessageA(*(HWND *)(extraout_ECX + 0x1c),0x102d,wParam,unaff_EBP + -0x38);
  } while (iVar4 - LVar3 == 1);
  CString::ReleaseBuffer((CString *)(unaff_EBP + -0x10),-1);
  CString::CString(*(CString **)(unaff_EBP + 8),(CString *)(unaff_EBP + -0x10));
  *(byte *)(unaff_EBP + -0x14) = *(byte *)(unaff_EBP + -0x14) | 1;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bfd62cc();
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfd62b3 @ 2bfd62b3 ==== 
 * signature: undefined __stdcall FUN_2bfd62b3(void)
 * body: 2bfd62b3-2bfd62c1
 */

void FUN_2bfd62b3(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x14) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}



/* ==== FUN_2bfd62c2 @ 2bfd62c2 ==== 
 * signature: undefined __cdecl FUN_2bfd62c2(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd62c2-2bfd62cb
 */

void __cdecl
FUN_2bfd62c2(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd62cc @ 2bfd62cc ==== 
 * signature: undefined __stdcall FUN_2bfd62cc(void)
 * body: 2bfd62cc-2bfd62d3
 */

void FUN_2bfd62cc(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x10));
  return;
}



/* ==== CListCtrl::GetItemData @ 2bfd62d4 ==== 
 * signature: ulong __thiscall GetItemData(CListCtrl * this, int param_1)
 * body: 2bfd62d4-2bfd6317
 * note: Library Function - Single Match  public: unsigned long __thiscall CListCtrl::GetItemData(int)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned long __thiscall CListCtrl::GetItemData(int)const 
   
   Library: Visual Studio 1998 Release */

ulong __thiscall CListCtrl::GetItemData(CListCtrl *this,int param_1)

{
  undefined4 local_28;
  int local_24;
  ulong local_8;
  
  _memset(&local_28,0,0x24);
  local_24 = param_1;
  local_28 = 4;
  SendMessageA(*(HWND *)(this + 0x1c),0x1005,0,(LPARAM)&local_28);
  return local_8;
}



/* ==== FUN_2bfd6318 @ 2bfd6318 ==== 
 * signature: undefined __stdcall FUN_2bfd6318(void)
 * body: 2bfd6318-2bfd631a
 */

void FUN_2bfd6318(void)

{
  return;
}



/* ==== FUN_2bfd631b @ 2bfd631b ==== 
 * signature: int __thiscall FUN_2bfd631b(void * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 2bfd631b-2bfd634b
 */

int __thiscall FUN_2bfd631b(void *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  
  if (param_1 == 0x2b) {
    (**(code **)(*(int *)this + 0xbc))(param_3);
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_2bfddbb3(this,param_1,param_2,param_3,param_4);
  }
  return iVar1;
}



/* ==== RemoveImageList @ 2bfd634c ==== 
 * signature: undefined __thiscall RemoveImageList(void * this, WPARAM param_1)
 * body: 2bfd634c-2bfd6384
 * note: Library Function - Multiple Matches With Same Base Name  protected: void __thiscall CTreeCtrl::RemoveImageList(int)  protected: void __thiscall CTreeView::RemoveImageList(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CTreeCtrl::RemoveImageList(int)
    protected: void __thiscall CTreeView::RemoveImageList(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall RemoveImageList(void *this,WPARAM param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)SendMessageA(*(HWND *)((int)this + 0x1c),0x1002,param_1,0);
  pvVar1 = FUN_2bfd65cb(pvVar1);
  if (pvVar1 != (void *)0x0) {
    SendMessageA(*(HWND *)((int)this + 0x1c),0x1003,param_1,0);
  }
  return;
}



/* ==== FUN_2bfd6385 @ 2bfd6385 ==== 
 * signature: undefined __fastcall FUN_2bfd6385(CWnd * param_1)
 * body: 2bfd6385-2bfd63a9
 */

void __fastcall FUN_2bfd6385(CWnd *param_1)

{
  RemoveImageList(param_1,0);
  RemoveImageList(param_1,1);
  RemoveImageList(param_1,2);
  CWnd::OnNcDestroy(param_1);
  return;
}



/* ==== RemoveImageList @ 2bfd63aa ==== 
 * signature: undefined __thiscall RemoveImageList(void * this, WPARAM param_1)
 * body: 2bfd63aa-2bfd63e2
 * note: Library Function - Multiple Matches With Same Base Name  protected: void __thiscall CTreeCtrl::RemoveImageList(int)  protected: void __thiscall CTreeView::RemoveImageList(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CTreeCtrl::RemoveImageList(int)
    protected: void __thiscall CTreeView::RemoveImageList(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall RemoveImageList(void *this,WPARAM param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)SendMessageA(*(HWND *)((int)this + 0x1c),0x1108,param_1,0);
  pvVar1 = FUN_2bfd65cb(pvVar1);
  if (pvVar1 != (void *)0x0) {
    SendMessageA(*(HWND *)((int)this + 0x1c),0x1109,param_1,0);
  }
  return;
}



/* ==== FUN_2bfd63e3 @ 2bfd63e3 ==== 
 * signature: undefined __fastcall FUN_2bfd63e3(int * param_1)
 * body: 2bfd63e3-2bfd63fe
 */

void __fastcall FUN_2bfd63e3(int *param_1)

{
  RemoveImageList(param_1,0);
  RemoveImageList(param_1,2);
  FUN_2bfdc039(param_1);
  return;
}



/* ==== CTabCtrl::OnDestroy @ 2bfd63ff ==== 
 * signature: void __thiscall OnDestroy(CTabCtrl * this)
 * body: 2bfd63ff-2bfd6438
 * note: Library Function - Single Match  protected: void __thiscall CTabCtrl::OnDestroy(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CTabCtrl::OnDestroy(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CTabCtrl::OnDestroy(CTabCtrl *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)SendMessageA(*(HWND *)(this + 0x1c),0x1302,0,0);
  pvVar1 = FUN_2bfd65cb(pvVar1);
  if (pvVar1 != (void *)0x0) {
    SendMessageA(*(HWND *)(this + 0x1c),0x1303,0,0);
  }
  FUN_2bfdc039((int *)this);
  return;
}



/* ==== CImageList::CImageList @ 2bfd6439 ==== 
 * signature: undefined __thiscall CImageList(CImageList * this)
 * body: 2bfd6439-2bfd6477
 * note: Library Function - Single Match  public: __thiscall CImageList::CImageList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CImageList::CImageList(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CImageList::CImageList(CImageList *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe2b34;
  *extraout_ECX = &PTR_FUN_2bfe2c14;
  extraout_ECX[1] = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfd6478 @ 2bfd6478 ==== 
 * signature: undefined __cdecl FUN_2bfd6478(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd6478-2bfd6481
 */

void __cdecl
FUN_2bfd6478(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd6482 @ 2bfd6482 ==== 
 * signature: undefined __stdcall FUN_2bfd6482(void)
 * body: 2bfd6482-2bfd6489
 */

void FUN_2bfd6482(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfd648a @ 2bfd648a ==== 
 * signature: CImageList * __thiscall FUN_2bfd648a(void * this, byte param_1)
 * body: 2bfd648a-2bfd64a7
 */

CImageList * __thiscall FUN_2bfd648a(void *this,byte param_1)

{
  CImageList::~CImageList(this);
  if ((param_1 & 1) != 0) {
    FUN_2bfdeb75(this);
  }
  return this;
}



/* ==== CImageList::~CImageList @ 2bfd64a8 ==== 
 * signature: void __thiscall ~CImageList(CImageList * this)
 * body: 2bfd64a8-2bfd64e2
 * note: Library Function - Single Match  public: virtual __thiscall CImageList::~CImageList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CImageList::~CImageList(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CImageList::~CImageList(CImageList *this)

{
  CGdiObject *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined ***)this_00 = &PTR_FUN_2bfe2c14;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CGdiObject **)(unaff_EBP + -0x10) = this_00;
  CGdiObject::DeleteObject(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfd64ed();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfd64e3 @ 2bfd64e3 ==== 
 * signature: undefined __cdecl FUN_2bfd64e3(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd64e3-2bfd64ec
 */

void __cdecl
FUN_2bfd64e3(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd64ed @ 2bfd64ed ==== 
 * signature: undefined __stdcall FUN_2bfd64ed(void)
 * body: 2bfd64ed-2bfd64f4
 */

void FUN_2bfd64ed(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== Detach @ 2bfd64f5 ==== 
 * signature: int __fastcall Detach(int param_1)
 * body: 2bfd64f5-2bfd6521
 * note: Library Function - Multiple Matches With Same Base Name  public: void * __thiscall CGdiObject::Detach(void)  public: struct HMENU__ * __thiscall CMenu::Detach(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void * __thiscall CGdiObject::Detach(void)
    public: struct HMENU__ * __thiscall CMenu::Detach(void)
   
   Library: Visual Studio 1998 Release */

int __fastcall Detach(int param_1)

{
  int *piVar1;
  int iVar2;
  CMapPtrToPtr *this;
  
  piVar1 = (int *)(param_1 + 4);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    if (this != (CMapPtrToPtr *)0x0) {
      CMapPtrToPtr::RemoveKey(this,(void *)*piVar1);
    }
  }
  *piVar1 = 0;
  return iVar2;
}



/* ==== FID_conflict:afxMapHGDIOBJ @ 2bfd6522 ==== 
 * signature: undefined4 __stdcall FID_conflict:afxMapHGDIOBJ(void)
 * body: 2bfd6522-2bfd659c
 * note: Library Function - Multiple Matches With Different Base Names  class CHandleMap * __cdecl afxMapHGDIOBJ(int)  class CHandleMap * __cdecl afxMapHMENU(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    class CHandleMap * __cdecl afxMapHGDIOBJ(int)
    class CHandleMap * __cdecl afxMapHMENU(int)
   
   Library: Visual Studio 1998 Release */

undefined4 FID_conflict_afxMapHGDIOBJ(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x24) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bfdfc0b);
    this = (CHandleMap *)FUN_2bfdeb43(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = this;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap(this,(CRuntimeClass *)&PTR_s_CImageList_2bfe6500,4,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x24) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  uVar3 = *(undefined4 *)(pAVar1 + 0x24);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_2bfd659d @ 2bfd659d ==== 
 * signature: undefined __cdecl FUN_2bfd659d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd659d-2bfd65a6
 */

void __cdecl
FUN_2bfd659d(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd65a7 @ 2bfd65a7 ==== 
 * signature: undefined __stdcall FUN_2bfd65a7(void)
 * body: 2bfd65a7-2bfd65b2
 */

void FUN_2bfd65a7(void)

{
  int unaff_EBP;
  
  FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== CGdiObject::DeleteObject @ 2bfd65b3 ==== 
 * signature: int __thiscall DeleteObject(CGdiObject * this)
 * body: 2bfd65b3-2bfd65ca
 * note: Library Function - Single Match  public: int __thiscall CGdiObject::DeleteObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CGdiObject::DeleteObject(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CGdiObject::DeleteObject(CGdiObject *this)

{
  int iVar1;
  HIMAGELIST himl;
  
  iVar1 = 0;
  if (*(int *)(this + 4) != 0) {
    himl = (HIMAGELIST)Detach((int)this);
    iVar1 = ImageList_Destroy(himl);
  }
  return iVar1;
}



/* ==== FUN_2bfd65cb @ 2bfd65cb ==== 
 * signature: void * __stdcall FUN_2bfd65cb(void * param_1)
 * body: 2bfd65cb-2bfd65fb
 */

void * FUN_2bfd65cb(void *param_1)

{
  CMapPtrToPtr *this;
  void *local_8;
  
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  local_8 = (void *)0x0;
  if (this != (CMapPtrToPtr *)0x0) {
    CMapPtrToPtr::Lookup(this,param_1,&local_8);
  }
  return local_8;
}



/* ==== FUN_2bfd65fc @ 2bfd65fc ==== 
 * signature: undefined4 * __thiscall FUN_2bfd65fc(void * this, byte param_1)
 * body: 2bfd65fc-2bfd661a
 */

undefined4 * __thiscall FUN_2bfd65fc(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_2bfe2b34;
  if ((param_1 & 1) != 0) {
    FUN_2bfdeb75(this);
  }
  return this;
}



/* ==== FUN_2bfd661b @ 2bfd661b ==== 
 * signature: undefined __fastcall FUN_2bfd661b(undefined4 * param_1)
 * body: 2bfd661b-2bfd6621
 */

void __fastcall FUN_2bfd661b(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bfe2b34;
  return;
}



/* ==== FUN_2bfd6622 @ 2bfd6622 ==== 
 * signature: undefined __stdcall FUN_2bfd6622(LPVOID param_1)
 * body: 2bfd6622-2bfd6630
 */

void FUN_2bfd6622(LPVOID param_1)

{
  FUN_2bfdeb75(param_1);
  return;
}



/* ==== FUN_2bfd6631 @ 2bfd6631 ==== 
 * signature: undefined4 __stdcall FUN_2bfd6631(void)
 * body: 2bfd6631-2bfd6682
 */

undefined4 FUN_2bfd6631(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined ***)this = &PTR_FUN_2bfe2b1c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfd668d();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfd6683 @ 2bfd6683 ==== 
 * signature: undefined __cdecl FUN_2bfd6683(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd6683-2bfd668c
 */

void __cdecl
FUN_2bfd6683(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd668d @ 2bfd668d ==== 
 * signature: undefined __stdcall FUN_2bfd668d(void)
 * body: 2bfd668d-2bfd6694
 */

void FUN_2bfd668d(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfd6695 @ 2bfd6695 ==== 
 * signature: undefined __fastcall FUN_2bfd6695(int * param_1)
 * body: 2bfd6695-2bfd669c
 */

void __fastcall FUN_2bfd6695(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x2bfd6697. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 200))();
  return;
}



/* ==== FUN_2bfd669d @ 2bfd669d ==== 
 * signature: undefined __fastcall FUN_2bfd669d(int * param_1)
 * body: 2bfd669d-2bfd66a4
 */

void __fastcall FUN_2bfd669d(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x2bfd669f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xcc))();
  return;
}



/* ==== FUN_2bfd66a5 @ 2bfd66a5 ==== 
 * signature: undefined4 * __stdcall FUN_2bfd66a5(void)
 * body: 2bfd66a5-2bfd66eb
 */

undefined4 * FUN_2bfd66a5(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  pvVar1 = CNoTrackObject::operator_new(0x10);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    puVar2 = FUN_2bfe152a();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar2;
}



/* ==== FUN_2bfd66ec @ 2bfd66ec ==== 
 * signature: undefined __cdecl FUN_2bfd66ec(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd66ec-2bfd66f5
 */

void __cdecl
FUN_2bfd66ec(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd66f6 @ 2bfd66f6 ==== 
 * signature: undefined __stdcall FUN_2bfd66f6(void)
 * body: 2bfd66f6-2bfd66fe
 */

void FUN_2bfd66f6(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfd66ff @ 2bfd66ff ==== 
 * signature: undefined __stdcall FUN_2bfd66ff(void)
 * body: 2bfd66ff-2bfd670b
 */

void FUN_2bfd66ff(void)

{
  FUN_2bfe0d01();
  FUN_2bfde8f9();
  return;
}



/* ==== CreateObject @ 2bfd670c ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bfd670c-2bfd6745;2bfd674e-2bfd6765
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CNoTrackObject * __stdcall CProcessLocal<class COccManager>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_CTL3D_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_DB_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_MAIL_STATE>::CreateObject(void)   6 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   COccManager>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_CTL3D_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_DB_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_MAIL_STATE>::CreateObject(void)
     6 names - too many to list
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  puVar1 = CNoTrackObject::operator_new(0x30);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_2bfe30e4;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR__scalar_deleting_destructor__2bfe30ec;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_2bfd6746 @ 2bfd6746 ==== 
 * signature: undefined __stdcall FUN_2bfd6746(void)
 * body: 2bfd6746-2bfd674d
 */

void FUN_2bfd6746(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfd6766 @ 2bfd6766 ==== 
 * signature: undefined __cdecl FUN_2bfd6766(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd6766-2bfd676f
 */

void __cdecl
FUN_2bfd6766(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd6770 @ 2bfd6770 ==== 
 * signature: undefined __stdcall FUN_2bfd6770(void)
 * body: 2bfd6770-2bfd6778
 */

void FUN_2bfd6770(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfd6779 @ 2bfd6779 ==== 
 * signature: undefined __fastcall FUN_2bfd6779(undefined4 * param_1)
 * body: 2bfd6779-2bfd677f
 */

void __fastcall FUN_2bfd6779(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bfe30e4;
  return;
}



/* ==== FUN_2bfd6780 @ 2bfd6780 ==== 
 * signature: undefined4 * __thiscall FUN_2bfd6780(void * this, byte param_1)
 * body: 2bfd6780-2bfd679b
 */

undefined4 * __thiscall FUN_2bfd6780(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_2bfe30e4;
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== _AFX_CTL3D_STATE::`scalar_deleting_destructor' @ 2bfd679c ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_CTL3D_STATE * this, uint param_1)
 * body: 2bfd679c-2bfd67b6
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_CTL3D_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_CTL3D_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall
_AFX_CTL3D_STATE::_scalar_deleting_destructor_(_AFX_CTL3D_STATE *this,uint param_1)

{
  ~_AFX_CTL3D_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== FUN_2bfd67b7 @ 2bfd67b7 ==== 
 * signature: undefined __stdcall FUN_2bfd67b7(void)
 * body: 2bfd67b7-2bfd67e5
 */

void FUN_2bfd67b7(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe33e4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfd67f0();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfd67e6 @ 2bfd67e6 ==== 
 * signature: undefined __cdecl FUN_2bfd67e6(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd67e6-2bfd67ef
 */

void __cdecl
FUN_2bfd67e6(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd67f0 @ 2bfd67f0 ==== 
 * signature: undefined __stdcall FUN_2bfd67f0(void)
 * body: 2bfd67f0-2bfd67f7
 */

void FUN_2bfd67f0(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfd67f8 @ 2bfd67f8 ==== 
 * signature: undefined4 __stdcall FUN_2bfd67f8(void)
 * body: 2bfd67f8-2bfd683d
 */

undefined4 FUN_2bfd67f8(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe33e4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfd6848();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfd683e @ 2bfd683e ==== 
 * signature: undefined __cdecl FUN_2bfd683e(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd683e-2bfd6847
 */

void __cdecl
FUN_2bfd683e(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd6848 @ 2bfd6848 ==== 
 * signature: undefined __stdcall FUN_2bfd6848(void)
 * body: 2bfd6848-2bfd684f
 */

void FUN_2bfd6848(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfd6850 @ 2bfd6850 ==== 
 * signature: undefined4 __stdcall FUN_2bfd6850(void)
 * body: 2bfd6850-2bfd6895
 */

undefined4 FUN_2bfd6850(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe33a4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfd68a0();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfd6896 @ 2bfd6896 ==== 
 * signature: undefined __cdecl FUN_2bfd6896(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd6896-2bfd689f
 */

void __cdecl
FUN_2bfd6896(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd68a0 @ 2bfd68a0 ==== 
 * signature: undefined __stdcall FUN_2bfd68a0(void)
 * body: 2bfd68a0-2bfd68a7
 */

void FUN_2bfd68a0(void)

{
  FUN_2bfd67b7();
  return;
}



/* ==== FUN_2bfd68a8 @ 2bfd68a8 ==== 
 * signature: undefined __stdcall FUN_2bfd68a8(void)
 * body: 2bfd68a8-2bfd68d6
 */

void FUN_2bfd68a8(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe33a4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfd68e1();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfd68d7 @ 2bfd68d7 ==== 
 * signature: undefined __cdecl FUN_2bfd68d7(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd68d7-2bfd68e0
 */

void __cdecl
FUN_2bfd68d7(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd68e1 @ 2bfd68e1 ==== 
 * signature: undefined __stdcall FUN_2bfd68e1(void)
 * body: 2bfd68e1-2bfd68e8
 */

void FUN_2bfd68e1(void)

{
  FUN_2bfd67b7();
  return;
}



/* ==== FUN_2bfd68e9 @ 2bfd68e9 ==== 
 * signature: undefined4 __stdcall FUN_2bfd68e9(void)
 * body: 2bfd68e9-2bfd692e
 */

undefined4 FUN_2bfd68e9(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe3384;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfd6939();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfd692f @ 2bfd692f ==== 
 * signature: undefined __cdecl FUN_2bfd692f(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd692f-2bfd6938
 */

void __cdecl
FUN_2bfd692f(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd6939 @ 2bfd6939 ==== 
 * signature: undefined __stdcall FUN_2bfd6939(void)
 * body: 2bfd6939-2bfd6940
 */

void FUN_2bfd6939(void)

{
  FUN_2bfd68a8();
  return;
}



/* ==== FUN_2bfd6941 @ 2bfd6941 ==== 
 * signature: undefined4 __stdcall FUN_2bfd6941(void)
 * body: 2bfd6941-2bfd6986
 */

undefined4 FUN_2bfd6941(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe33c4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfd6991();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfd6987 @ 2bfd6987 ==== 
 * signature: undefined __cdecl FUN_2bfd6987(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd6987-2bfd6990
 */

void __cdecl
FUN_2bfd6987(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd6991 @ 2bfd6991 ==== 
 * signature: undefined __stdcall FUN_2bfd6991(void)
 * body: 2bfd6991-2bfd6998
 */

void FUN_2bfd6991(void)

{
  FUN_2bfd68a8();
  return;
}



/* ==== FUN_2bfd6999 @ 2bfd6999 ==== 
 * signature: undefined __thiscall FUN_2bfd6999(void * this, int param_1, int param_2)
 * body: 2bfd6999-2bfd69ac
 */

void __thiscall FUN_2bfd6999(void *this,int param_1,int param_2)

{
  PtVisible(*(HDC *)((int)this + 4),param_1,param_2);
  return;
}



/* ==== FUN_2bfd69ad @ 2bfd69ad ==== 
 * signature: undefined __thiscall FUN_2bfd69ad(void * this, RECT * param_1)
 * body: 2bfd69ad-2bfd69bc
 */

void __thiscall FUN_2bfd69ad(void *this,RECT *param_1)

{
  RectVisible(*(HDC *)((int)this + 4),param_1);
  return;
}



/* ==== FUN_2bfd69bd @ 2bfd69bd ==== 
 * signature: undefined __thiscall FUN_2bfd69bd(void * this, int param_1, int param_2, LPCSTR param_3, int param_4)
 * body: 2bfd69bd-2bfd69d9
 */

void __thiscall FUN_2bfd69bd(void *this,int param_1,int param_2,LPCSTR param_3,int param_4)

{
  TextOutA(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ==== CDC::ExtTextOutA @ 2bfd69da ==== 
 * signature: int __thiscall ExtTextOutA(CDC * this, int param_1, int param_2, uint param_3, tagRECT * param_4, char * param_5, uint param_6, int * param_7)
 * body: 2bfd69da-2bfd69ff
 * note: Library Function - Single Match  public: virtual int __thiscall CDC::ExtTextOutA(int,int,unsigned int,struct tagRECT const *,char const *,unsigned int,int *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CDC::ExtTextOutA(int,int,unsigned int,struct tagRECT const *,char
   const *,unsigned int,int *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CDC::ExtTextOutA(CDC *this,int param_1,int param_2,uint param_3,tagRECT *param_4,char *param_5,
                uint param_6,int *param_7)

{
  BOOL BVar1;
  
  BVar1 = ::ExtTextOutA(*(HDC *)(this + 4),param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return BVar1;
}



/* ==== CDC::TabbedTextOutA @ 2bfd6a00 ==== 
 * signature: CSize __thiscall TabbedTextOutA(CDC * this, int param_1, int param_2, char * param_3, int param_4, int param_5, int * param_6, int param_7)
 * body: 2bfd6a00-2bfd6a38
 * note: Library Function - Single Match  public: virtual class CSize __thiscall CDC::TabbedTextOutA(int,int,char const *,int,int,int *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CSize __thiscall CDC::TabbedTextOutA(int,int,char const *,int,int,int
   *,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CDC::TabbedTextOutA(CDC *this,int param_1,int param_2,char *param_3,int param_4,int param_5,
                   int *param_6,int param_7)

{
  LONG LVar1;
  int in_stack_00000020;
  
  LVar1 = ::TabbedTextOutA(*(HDC *)(this + 4),param_2,(int)param_3,(LPCSTR)param_4,param_5,
                           (int)param_6,(INT *)param_7,in_stack_00000020);
  *(int *)param_1 = (int)(short)LVar1;
  *(int *)(param_1 + 4) = (int)(short)((uint)LVar1 >> 0x10);
  return param_1;
}



/* ==== FUN_2bfd6a39 @ 2bfd6a39 ==== 
 * signature: undefined __thiscall FUN_2bfd6a39(void * this, LPCSTR param_1, int param_2, LPRECT param_3, UINT param_4)
 * body: 2bfd6a39-2bfd6a55
 */

void __thiscall FUN_2bfd6a39(void *this,LPCSTR param_1,int param_2,LPRECT param_3,UINT param_4)

{
  DrawTextA(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd6a56 @ 2bfd6a56 ==== 
 * signature: undefined __thiscall FUN_2bfd6a56(void * this, int param_1, GRAYSTRINGPROC param_2, LPARAM param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 2bfd6a56-2bfd6a8b
 */

void __thiscall
FUN_2bfd6a56(void *this,int param_1,GRAYSTRINGPROC param_2,LPARAM param_3,int param_4,int param_5,
            int param_6,int param_7,int param_8)

{
  HBRUSH hBrush;
  
  hBrush = (HBRUSH)0x0;
  if (param_1 != 0) {
    hBrush = *(HBRUSH *)(param_1 + 4);
  }
  GrayStringA(*(HDC *)((int)this + 4),hBrush,param_2,param_3,param_4,param_5,param_6,param_7,param_8
             );
  return;
}



/* ==== FUN_2bfd6a8c @ 2bfd6a8c ==== 
 * signature: undefined __thiscall FUN_2bfd6a8c(void * this, int param_1, int param_2, LPCSTR param_3, LPVOID param_4)
 * body: 2bfd6a8c-2bfd6aa8
 */

void __thiscall FUN_2bfd6a8c(void *this,int param_1,int param_2,LPCSTR param_3,LPVOID param_4)

{
  Escape(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ==== CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject @ 2bfd6aa9 ==== 
 * signature: CNoTrackObject * __stdcall CreateObject(void)
 * body: 2bfd6aa9-2bfd6ae9;2bfd6af2-2bfd6b0a
 * note: Library Function - Single Match  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_BASE_MODULE_STATE>::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_BASE_MODULE_STATE>::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CNoTrackObject * CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject(void)

{
  CNoTrackObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  pCVar1 = CNoTrackObject::operator_new(0x103c);
  *(CNoTrackObject **)(unaff_EBP + -0x10) = pCVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pCVar1 == (CNoTrackObject *)0x0) {
    pCVar1 = (CNoTrackObject *)0x0;
  }
  else {
    FUN_2bfe07ab();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined ***)pCVar1 = &PTR_FUN_2bfe3424;
    *(undefined1 *)(unaff_EBP + -4) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_2bfd6aea @ 2bfd6aea ==== 
 * signature: undefined __stdcall FUN_2bfd6aea(void)
 * body: 2bfd6aea-2bfd6af1
 */

void FUN_2bfd6aea(void)

{
  FUN_2bfe0c46();
  return;
}



/* ==== FUN_2bfd6b0b @ 2bfd6b0b ==== 
 * signature: undefined __cdecl FUN_2bfd6b0b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd6b0b-2bfd6b14
 */

void __cdecl
FUN_2bfd6b0b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd6b15 @ 2bfd6b15 ==== 
 * signature: undefined __stdcall FUN_2bfd6b15(void)
 * body: 2bfd6b15-2bfd6b1d
 */

void FUN_2bfd6b15(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== CreateObject @ 2bfd6b1e ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bfd6b1e-2bfd6b64
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_CHECKLIST_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_COLOR_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_EDIT_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_OLE_STATE>::CreateObject(void)   5 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_CHECKLIST_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_COLOR_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_EDIT_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_OLE_STATE>::CreateObject(void)
     5 names - too many to list
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  pvVar1 = CNoTrackObject::operator_new(0x14);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    puVar2 = FUN_2bfe093c();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar2;
}



/* ==== FUN_2bfd6b65 @ 2bfd6b65 ==== 
 * signature: undefined __cdecl FUN_2bfd6b65(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd6b65-2bfd6b6e
 */

void __cdecl
FUN_2bfd6b65(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd6b6f @ 2bfd6b6f ==== 
 * signature: undefined __stdcall FUN_2bfd6b6f(void)
 * body: 2bfd6b6f-2bfd6b77
 */

void FUN_2bfd6b6f(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== CreateObject @ 2bfd6b78 ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bfd6b78-2bfd6bbe
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_CHECKLIST_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_COLOR_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_EDIT_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_OLE_STATE>::CreateObject(void)   5 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_CHECKLIST_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_COLOR_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_EDIT_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_OLE_STATE>::CreateObject(void)
     5 names - too many to list
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  pvVar1 = CNoTrackObject::operator_new(0x2c);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    puVar2 = FUN_2bfe09f3();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar2;
}



/* ==== FUN_2bfd6bbf @ 2bfd6bbf ==== 
 * signature: undefined __cdecl FUN_2bfd6bbf(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd6bbf-2bfd6bc8
 */

void __cdecl
FUN_2bfd6bbf(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd6bc9 @ 2bfd6bc9 ==== 
 * signature: undefined __stdcall FUN_2bfd6bc9(void)
 * body: 2bfd6bc9-2bfd6bd1
 */

void FUN_2bfd6bc9(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== CThreadLocal<_AFX_THREAD_STATE>::CreateObject @ 2bfd6bd2 ==== 
 * signature: CNoTrackObject * __stdcall CreateObject(void)
 * body: 2bfd6bd2-2bfd6c1b
 * note: Library Function - Single Match  public: static class CNoTrackObject * __stdcall CThreadLocal<class _AFX_THREAD_STATE>::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CNoTrackObject * __stdcall CThreadLocal<class
   _AFX_THREAD_STATE>::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CNoTrackObject * CThreadLocal<_AFX_THREAD_STATE>::CreateObject(void)

{
  _AFX_THREAD_STATE *this;
  CNoTrackObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  this = CNoTrackObject::operator_new(0x10c);
  *(_AFX_THREAD_STATE **)(unaff_EBP + -0x10) = this;
  pCVar1 = (CNoTrackObject *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (this != (_AFX_THREAD_STATE *)0x0) {
    pCVar1 = (CNoTrackObject *)_AFX_THREAD_STATE::_AFX_THREAD_STATE(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_2bfd6c1c @ 2bfd6c1c ==== 
 * signature: undefined __cdecl FUN_2bfd6c1c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd6c1c-2bfd6c25
 */

void __cdecl
FUN_2bfd6c1c(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd6c26 @ 2bfd6c26 ==== 
 * signature: undefined __stdcall FUN_2bfd6c26(void)
 * body: 2bfd6c26-2bfd6c2e
 */

void FUN_2bfd6c26(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfd6c2f @ 2bfd6c2f ==== 
 * signature: undefined4 __stdcall FUN_2bfd6c2f(void)
 * body: 2bfd6c2f-2bfd6c74
 */

undefined4 FUN_2bfd6c2f(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe342c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfd6c7f();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfd6c75 @ 2bfd6c75 ==== 
 * signature: undefined __cdecl FUN_2bfd6c75(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd6c75-2bfd6c7e
 */

void __cdecl
FUN_2bfd6c75(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd6c7f @ 2bfd6c7f ==== 
 * signature: undefined __stdcall FUN_2bfd6c7f(void)
 * body: 2bfd6c7f-2bfd6c86
 */

void FUN_2bfd6c7f(void)

{
  FUN_2bfd68a8();
  return;
}



/* ==== FUN_2bfd6c87 @ 2bfd6c87 ==== 
 * signature: undefined4 __stdcall FUN_2bfd6c87(void)
 * body: 2bfd6c87-2bfd6ccc
 */

undefined4 FUN_2bfd6c87(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe344c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfd6cd7();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfd6ccd @ 2bfd6ccd ==== 
 * signature: undefined __cdecl FUN_2bfd6ccd(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd6ccd-2bfd6cd6
 */

void __cdecl
FUN_2bfd6ccd(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd6cd7 @ 2bfd6cd7 ==== 
 * signature: undefined __stdcall FUN_2bfd6cd7(void)
 * body: 2bfd6cd7-2bfd6cde
 */

void FUN_2bfd6cd7(void)

{
  FUN_2bfd68a8();
  return;
}



/* ==== FUN_2bfd6cdf @ 2bfd6cdf ==== 
 * signature: undefined4 __stdcall FUN_2bfd6cdf(void)
 * body: 2bfd6cdf-2bfd6d30
 */

undefined4 FUN_2bfd6cdf(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined ***)this = &PTR_FUN_2bfe354c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfd6d3b();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfd6d31 @ 2bfd6d31 ==== 
 * signature: undefined __cdecl FUN_2bfd6d31(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd6d31-2bfd6d3a
 */

void __cdecl
FUN_2bfd6d31(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfd6d3b @ 2bfd6d3b ==== 
 * signature: undefined __stdcall FUN_2bfd6d3b(void)
 * body: 2bfd6d3b-2bfd6d42
 */

void FUN_2bfd6d3b(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== __onexit @ 2bfd6d50 ==== 
 * signature: _onexit_t __cdecl __onexit(_onexit_t _Func)
 * body: 2bfd6d50-2bfd6ddb
 * note: Library Function - Single Match  __onexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 1998 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FID_conflict___lockexit();
  uVar1 = FUN_2bfd7990(DAT_2bfeb2cc);
  if (uVar1 < (uint)((int)DAT_2bfeb2c4 + (4 - (int)DAT_2bfeb2cc))) {
    iVar2 = FUN_2bfd7990(DAT_2bfeb2cc);
    pvVar3 = FUN_2bfd7f80(DAT_2bfeb2cc,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FID_conflict___lockexit();
      return (_onexit_t)0x0;
    }
    DAT_2bfeb2c4 = (undefined4 *)
                   (((int)DAT_2bfeb2c4 - (int)DAT_2bfeb2cc & 0xfffffffcU) + (int)pvVar3);
    DAT_2bfeb2cc = pvVar3;
  }
  *DAT_2bfeb2c4 = _Func;
  DAT_2bfeb2c4 = DAT_2bfeb2c4 + 1;
  FID_conflict___lockexit();
  return _Func;
}



/* ==== _atexit @ 2bfd6de0 ==== 
 * signature: int __cdecl _atexit(_func_4879 * param_1)
 * body: 2bfd6de0-2bfd6df2
 * note: Library Function - Single Match  _atexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atexit
   
   Library: Visual Studio 1998 Release */

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return -(uint)(p_Var1 == (_onexit_t)0x0);
}



/* ==== FUN_2bfd6e00 @ 2bfd6e00 ==== 
 * signature: undefined __stdcall FUN_2bfd6e00(void)
 * body: 2bfd6e00-2bfd6e35
 */

void FUN_2bfd6e00(void)

{
  DAT_2bfeb2cc = (undefined4 *)FUN_2bfd7650(0x80);
  if (DAT_2bfeb2cc == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_2bfeb2cc = 0;
  DAT_2bfeb2c4 = DAT_2bfeb2cc;
  return;
}



/* ==== __break @ 2bfd6e36 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e36-2bfd6e36
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e37 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e37-2bfd6e37
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e38 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e38-2bfd6e38
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e39 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e39-2bfd6e39
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e3a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e3a-2bfd6e3a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e3b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e3b-2bfd6e3b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e3c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e3c-2bfd6e3c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e3d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e3d-2bfd6e3d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e3e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e3e-2bfd6e3e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e3f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e3f-2bfd6e3f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _JumpToContinuation @ 2bfd6e40 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 2bfd6e40-2bfd6e6d
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x2bfd6e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_2bfd6e6e @ 2bfd6e6e ==== 
 * signature: undefined __stdcall FUN_2bfd6e6e(void)
 * body: 2bfd6e6e-2bfd6e74
 */

void FUN_2bfd6e6e(void)

{
  return;
}



/* ==== __break @ 2bfd6e75 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e75-2bfd6e75
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e76 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e76-2bfd6e76
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e77 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e77-2bfd6e77
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e78 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e78-2bfd6e78
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e79 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e79-2bfd6e79
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e7a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e7a-2bfd6e7a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e7b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e7b-2bfd6e7b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e7c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e7c-2bfd6e7c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e7d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e7d-2bfd6e7d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e7e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e7e-2bfd6e7e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd6e7f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e7f-2bfd6e7f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 2bfd6e80 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 2bfd6e80-2bfd6e86
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x2bfd6e85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 2bfd6e90 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 2bfd6e90-2bfd6e96
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x2bfd6e95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 2bfd6ea0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 2bfd6ea0-2bfd6ea6
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x2bfd6ea5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 2bfd6eb0 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 2bfd6eb0-2bfd6f00
 * note: Library Function - Single Match  void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x2bfd6edc,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 2bfd6f10 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfd6f10-2bfd6f4b
 * note: Library Function - Single Match  ___CxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___CxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___CxxFrameHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
                  void *param_4)

{
  _s_FuncInfo *in_EAX;
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler
                    (param_1,param_2,param_3,param_4,in_EAX,0,(EHRegistrationNode *)0x0,0);
  return uVar1;
}



/* ==== _CallCatchBlock2 @ 2bfd6f50 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 2bfd6f50-2bfd6fb1
 * note: Library Function - Single Match  void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
   *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *local_10;
  _s_FuncInfo *local_c;
  EHRegistrationNode *local_8;
  int local_4;
  
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_2bfd6fc0;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_2bfd6fc0 @ 2bfd6fc0 ==== 
 * signature: undefined __cdecl FUN_2bfd6fc0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 2bfd6fc0-2bfd6fe8
 */

void __cdecl FUN_2bfd6fc0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 2bfd6ff0 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 2bfd6ff0-2bfd70c2
 * note: Library Function - Single Match  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
   *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  _ptiddata p_Var1;
  int *unaff_FS_OFFSET;
  undefined4 uVar2;
  EHExceptionRecord **ppEVar3;
  undefined4 *local_38;
  code *local_34;
  _s_FuncInfo *local_30;
  EHRegistrationNode *local_2c;
  int local_28;
  EHRegistrationNode *local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  int local_14;
  EHExceptionRecord *local_10;
  void *local_c;
  undefined4 local_8;
  
  local_18 = &stack0xfffffffc;
  local_1c = &stack0xffffffbc;
  local_34 = TranslatorGuardHandler;
  local_30 = param_5;
  local_2c = param_2;
  local_28 = param_6;
  local_24 = param_7;
  local_14 = 0;
  local_20 = 0x2bfd7089;
  local_38 = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_38;
  local_8 = 1;
  local_10 = param_1;
  local_c = param_3;
  ppEVar3 = &local_10;
  uVar2 = *(undefined4 *)param_1;
  p_Var1 = __getptd();
  (*(code *)p_Var1->ptmbcinfo)(uVar2,ppEVar3);
  if (local_14 == 0) {
    *unaff_FS_OFFSET = (int)local_38;
  }
  else {
    *local_38 = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_38;
  }
  return 0;
}



/* ==== TranslatorGuardHandler @ 2bfd70d0 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 2bfd70d0-2bfd7131
 * note: Library Function - Single Match  enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct TranslatorGuardRN *,void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct
   TranslatorGuardRN *,void *,void *)
   
   Library: Visual Studio 1998 Release */

_EXCEPTION_DISPOSITION __cdecl
TranslatorGuardHandler
          (EHExceptionRecord *param_1,TranslatorGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  
  if (((byte)param_1[4] & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),
             *(EHRegistrationNode **)(param_2 + 0x14),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x2bfd712f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_2bfd7132 @ 2bfd7132 ==== 
 * signature: undefined4 __stdcall FUN_2bfd7132(void)
 * body: 2bfd7132-2bfd713a
 */

undefined4 FUN_2bfd7132(void)

{
  return 1;
}



/* ==== __break @ 2bfd713b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd713b-2bfd713b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 2bfd713c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 2bfd713c-2bfd715b
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x2bfd7154,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_2bfd715c @ 2bfd715c ==== 
 * signature: undefined4 __cdecl FUN_2bfd715c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 2bfd715c-2bfd717d
 */

undefined4 __cdecl
FUN_2bfd715c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 2bfd717e ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 2bfd717e-2bfd71e5
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_2bfd715c;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_2bfd7212();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 2bfd71e6 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 2bfd71e6-2bfd7208
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  iVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_2bfd715c) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_2bfd7209 @ 2bfd7209 ==== 
 * signature: undefined __fastcall FUN_2bfd7209(undefined4 param_1)
 * body: 2bfd7209-2bfd7211
 */

void __fastcall FUN_2bfd7209(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_2bfe6df8 = param_1;
  DAT_2bfe6df4 = in_EAX;
  DAT_2bfe6dfc = unaff_EBP;
  return;
}



/* ==== FUN_2bfd7212 @ 2bfd7212 ==== 
 * signature: undefined __stdcall FUN_2bfd7212(void)
 * body: 2bfd7212-2bfd7229
 */

void FUN_2bfd7212(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_2bfe6df8 = *(undefined4 *)(unaff_EBP + 8);
  DAT_2bfe6df4 = in_EAX;
  DAT_2bfe6dfc = unaff_EBP;
  return;
}



/* ==== _wcscpy @ 2bfd7230 ==== 
 * signature: wchar_t * __cdecl _wcscpy(wchar_t * _Dest, wchar_t * _Source)
 * body: 2bfd7230-2bfd7251
 * note: Library Function - Single Match  _wcscpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _wcscpy
   
   Library: Visual Studio 1998 Release */

wchar_t * __cdecl _wcscpy(wchar_t *_Dest,wchar_t *_Source)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  pwVar2 = _Dest;
  do {
    wVar1 = *_Source;
    *_Dest = wVar1;
    _Dest = _Dest + 1;
    _Source = _Source + 1;
  } while (wVar1 != L'\0');
  return pwVar2;
}



/* ==== FUN_2bfd7260 @ 2bfd7260 ==== 
 * signature: undefined __stdcall FUN_2bfd7260(void)
 * body: 2bfd7260-2bfd728e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_2bfd7260(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== FUN_2bfd7290 @ 2bfd7290 ==== 
 * signature: int __cdecl FUN_2bfd7290(short * param_1)
 * body: 2bfd7290-2bfd72a7
 */

int __cdecl FUN_2bfd7290(short *param_1)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar2 = param_1;
  do {
    psVar3 = psVar2 + 1;
    sVar1 = *psVar2;
    psVar2 = psVar3;
  } while (sVar1 != 0);
  return ((int)psVar3 - (int)param_1 >> 1) + -1;
}



/* ==== FUN_2bfd72b0 @ 2bfd72b0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd72b0(undefined4 param_1, int param_2)
 * body: 2bfd72b0-2bfd73fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_2bfd72b0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_2bfe6e50 = GetVersion();
    if (DAT_2bfe6e14 == 0) {
      if (((char)DAT_2bfe6e50 == '\x03') && ((DAT_2bfe6e50 & 0x80000000) != 0)) {
        FUN_2bfd93f0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_2bfe6e20);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_2bfe6e18);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_2bfd93f0(1);
        }
      }
    }
    FUN_2bfd8c80();
    _DAT_2bfe6e5c = DAT_2bfe6e50 >> 8 & 0xff;
    _DAT_2bfe6e58 = DAT_2bfe6e50 & 0xff;
    DAT_2bfe6e00 = DAT_2bfe6e00 + 1;
    DAT_2bfe6e50 = DAT_2bfe6e50 >> 0x10;
    _DAT_2bfe6e54 = _DAT_2bfe6e58 * 0x100 + _DAT_2bfe6e5c;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_2bfd8ca0();
      return 0;
    }
    DAT_2bfeb2d0 = GetCommandLineA();
    DAT_2bfe6e04 = FUN_2bfd9250();
    if ((DAT_2bfeb2d0 != (LPSTR)0x0) && (DAT_2bfe6e04 != (LPSTR)0x0)) {
      FUN_2bfd8cb0();
      FUN_2bfd7ed0();
      __setargv();
      FUN_2bfd8ef0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_2bfd8ca0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_2bfe6e00) {
    DAT_2bfe6e00 = DAT_2bfe6e00 + -1;
    if (DAT_2bfe6e88 == 0) {
      FUN_2bfd7a30();
    }
    __ioterm();
    __mtterm();
    FUN_2bfd8ca0();
    return 1;
  }
  return 0;
}



/* ==== entry @ 2bfd7400 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 2bfd7400-2bfd74cd
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_2bfe6e00 = DAT_2bfe6e00 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_2bfe6e00 < 1) {
      return 0;
    }
    DAT_2bfe6e00 = DAT_2bfe6e00 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_2bfeb2d4 != (code *)0x0) {
      iVar2 = (*DAT_2bfeb2d4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_2bfd72b0(param_1,param_2);
      goto LAB_2bfd7479;
    }
LAB_2bfd7487:
    if (iVar1 != 0) goto LAB_2bfd749a;
  }
  else {
LAB_2bfd7479:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_2bfd5e60(param_1,param_2);
      goto LAB_2bfd7487;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_2bfd8ca0();
  }
LAB_2bfd749a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_2bfd72b0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_2bfeb2d4 != (code *)0x0)) {
      iVar1 = (*DAT_2bfeb2d4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 2bfd74d0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 2bfd74d0-2bfd7503
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_2bfe6e10 == 1) || ((DAT_2bfe6e10 == 0 && (DAT_2bfe6e14 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_2bfd9440(param_1);
  (*(code *)PTR___exit_2bfe6e0c)(0xff);
  return;
}



/* ==== type_info::~type_info @ 2bfd7510 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 2bfd7510-2bfd753e
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__2bfe35bc;
  __lock(0x1b);
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_2bfd76d0(*(LPVOID *)(this + 4));
  }
  FUN_2bfd9740(0x1b);
  return;
}



/* ==== type_info::`scalar_deleting_destructor' @ 2bfd7540 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(type_info * this, uint param_1)
 * body: 2bfd7540-2bfd755d
 * note: Library Function - Single Match  public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall type_info::_scalar_deleting_destructor_(type_info *this,uint param_1)

{
  ~type_info(this);
  if ((param_1 & 1) != 0) {
    FUN_2bfdeb75(this);
  }
  return this;
}



/* ==== FUN_2bfd7560 @ 2bfd7560 ==== 
 * signature: undefined __stdcall FUN_2bfd7560(void)
 * body: 2bfd7560-2bfd757e
 */

void FUN_2bfd7560(void)

{
  undefined4 unaff_FS_OFFSET;
  undefined1 auStack_c [12];
  
  *(undefined1 **)unaff_FS_OFFSET = auStack_c;
  return;
}



/* ==== _memset @ 2bfd7580 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 2bfd7580-2bfd75d7
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_2bfd75e0 @ 2bfd75e0 ==== 
 * signature: int __cdecl FUN_2bfd75e0(byte * param_1, byte * param_2, int param_3)
 * body: 2bfd75e0-2bfd75fe
 */

int __cdecl FUN_2bfd75e0(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  
  bVar2 = false;
  iVar1 = 0;
  bVar3 = true;
  if (param_3 != 0) {
    do {
      if (param_3 == 0) break;
      param_3 = param_3 + -1;
      bVar2 = *param_1 < *param_2;
      bVar3 = *param_1 == *param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (bVar3);
    if (!bVar3) {
      iVar1 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
    }
  }
  return iVar1;
}



/* ==== __CxxThrowException@8 @ 2bfd7600 ==== 
 * signature: undefined __stdcall __CxxThrowException@8(undefined4 param_1, undefined4 param_2)
 * body: 2bfd7600-2bfd7646
 * note: Library Function - Single Match  __CxxThrowException@8  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CxxThrowException@8
   
   Library: Visual Studio 1998 Release */

void __CxxThrowException_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD local_20 [4];
  DWORD local_10;
  ULONG_PTR local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pDVar2 = &DAT_2bfe35c0;
  pDVar3 = local_20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pDVar3 = *pDVar2;
    pDVar2 = pDVar2 + 1;
    pDVar3 = pDVar3 + 1;
  }
  local_8 = param_1;
  local_4 = param_2;
  RaiseException(local_20[0],local_20[1],local_10,&local_c);
  return;
}



/* ==== FUN_2bfd7650 @ 2bfd7650 ==== 
 * signature: undefined __cdecl FUN_2bfd7650(SIZE_T param_1)
 * body: 2bfd7650-2bfd7663
 */

void __cdecl FUN_2bfd7650(SIZE_T param_1)

{
  FUN_2bfd7670(param_1,DAT_2bfe7860);
  return;
}



/* ==== FUN_2bfd7670 @ 2bfd7670 ==== 
 * signature: int __cdecl FUN_2bfd7670(SIZE_T param_1, int param_2)
 * body: 2bfd7670-2bfd76af
 */

int __cdecl FUN_2bfd7670(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_2bfd76b0(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_2bfd76b0 @ 2bfd76b0 ==== 
 * signature: undefined __cdecl FUN_2bfd76b0(SIZE_T param_1)
 * body: 2bfd76b0-2bfd76c4
 */

void __cdecl FUN_2bfd76b0(SIZE_T param_1)

{
  HeapAlloc(DAT_2bfeb2c0,0,param_1);
  return;
}



/* ==== FUN_2bfd76d0 @ 2bfd76d0 ==== 
 * signature: undefined __cdecl FUN_2bfd76d0(LPVOID param_1)
 * body: 2bfd76d0-2bfd76e7
 */

void __cdecl FUN_2bfd76d0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_2bfeb2c0,0,param_1);
  }
  return;
}



/* ==== FID_conflict:_memcpy @ 2bfd76f0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 2bfd76f0-2bfd7726;2bfd7738-2bfd774a;2bfd774c-2bfd7758;2bfd7768-2bfd778c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_2bfd77b9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_2bfd77b9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_2bfd77b9_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_2bfd77b9_caseD_1;
      case 2:
        goto switchD_2bfd77b9_caseD_2;
      case 3:
        goto switchD_2bfd77b9_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_2bfd7720_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_2bfd7720_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_2bfd7720_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_2bfd7720_caseD_1;
    case 2:
      goto switchD_2bfd7720_caseD_2;
    case 3:
      goto switchD_2bfd7720_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_2bfd7759 @ 2bfd7759 ==== 
 * signature: undefined4 __stdcall FUN_2bfd7759(void)
 * body: 2bfd7759-2bfd7766
 */

undefined4 FUN_2bfd7759(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfd778d @ 2bfd778d ==== 
 * signature: undefined4 __fastcall FUN_2bfd778d(int param_1)
 * body: 2bfd778d-2bfd7798
 */

undefined4 __fastcall FUN_2bfd778d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfd7799 @ 2bfd7799 ==== 
 * signature: undefined4 __fastcall FUN_2bfd7799(uint param_1, int param_2)
 * body: 2bfd7799-2bfd77bf;2bfd77d0-2bfd77e5;2bfd77f8-2bfd7805
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_2bfd7799(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_2bfd77b9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_2bfd77b9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_2bfd77b9_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_2bfd77b9_caseD_0;
    case 2:
      goto switchD_2bfd77b9_caseD_2;
    case 3:
      goto switchD_2bfd77b9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_2bfd77b9_caseD_0;
}



/* ==== FUN_2bfd77e6 @ 2bfd77e6 ==== 
 * signature: undefined4 __stdcall FUN_2bfd77e6(void)
 * body: 2bfd77e6-2bfd77f7
 */

undefined4 FUN_2bfd77e6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfd7806 @ 2bfd7806 ==== 
 * signature: undefined4 __fastcall FUN_2bfd7806(uint param_1, int param_2)
 * body: 2bfd7806-2bfd7832;2bfd7834-2bfd783d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_2bfd7806(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FID_conflict:_memcpy @ 2bfd7840 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 2bfd7840-2bfd7876;2bfd7888-2bfd789a;2bfd789c-2bfd78a8;2bfd78b8-2bfd78dc
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_2bfd7909_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_2bfd7909_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_2bfd7909_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_2bfd7909_caseD_1;
      case 2:
        goto switchD_2bfd7909_caseD_2;
      case 3:
        goto switchD_2bfd7909_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_2bfd7870_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_2bfd7870_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_2bfd7870_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_2bfd7870_caseD_1;
    case 2:
      goto switchD_2bfd7870_caseD_2;
    case 3:
      goto switchD_2bfd7870_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_2bfd78a9 @ 2bfd78a9 ==== 
 * signature: undefined4 __stdcall FUN_2bfd78a9(void)
 * body: 2bfd78a9-2bfd78b6
 */

undefined4 FUN_2bfd78a9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfd78dd @ 2bfd78dd ==== 
 * signature: undefined4 __fastcall FUN_2bfd78dd(int param_1)
 * body: 2bfd78dd-2bfd78e8
 */

undefined4 __fastcall FUN_2bfd78dd(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfd78e9 @ 2bfd78e9 ==== 
 * signature: undefined4 __fastcall FUN_2bfd78e9(uint param_1, int param_2)
 * body: 2bfd78e9-2bfd790f;2bfd7920-2bfd7935;2bfd7948-2bfd7955
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_2bfd78e9(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_2bfd7909_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_2bfd7909_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_2bfd7909_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_2bfd7909_caseD_0;
    case 2:
      goto switchD_2bfd7909_caseD_2;
    case 3:
      goto switchD_2bfd7909_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_2bfd7909_caseD_0;
}



/* ==== FUN_2bfd7936 @ 2bfd7936 ==== 
 * signature: undefined4 __stdcall FUN_2bfd7936(void)
 * body: 2bfd7936-2bfd7947
 */

undefined4 FUN_2bfd7936(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfd7956 @ 2bfd7956 ==== 
 * signature: undefined4 __fastcall FUN_2bfd7956(uint param_1, int param_2)
 * body: 2bfd7956-2bfd7982;2bfd7984-2bfd798d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_2bfd7956(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bfd7990 @ 2bfd7990 ==== 
 * signature: undefined __cdecl FUN_2bfd7990(LPCVOID param_1)
 * body: 2bfd7990-2bfd79a4
 */

void __cdecl FUN_2bfd7990(LPCVOID param_1)

{
  HeapSize(DAT_2bfeb2c0,0,param_1);
  return;
}



/* ==== FUN_2bfd79b0 @ 2bfd79b0 ==== 
 * signature: undefined __cdecl FUN_2bfd79b0(LPVOID param_1, SIZE_T param_2)
 * body: 2bfd79b0-2bfd79dc
 */

void __cdecl FUN_2bfd79b0(LPVOID param_1,SIZE_T param_2)

{
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (0xffffffe0 < param_2) {
    param_2 = 0xffffffe0;
  }
  HeapReAlloc(DAT_2bfeb2c0,0x10,param_1,param_2);
  return;
}



/* ==== __cinit @ 2bfd79e0 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 2bfd79e0-2bfd7a0f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_2bfeb2c8 != (code *)0x0) {
    (*DAT_2bfeb2c8)();
  }
  __initterm((undefined4 *)&DAT_2bfe6118,(undefined4 *)&DAT_2bfe6124);
  iVar1 = __initterm((undefined4 *)&DAT_2bfe6000,(undefined4 *)&DAT_2bfe6114);
  return iVar1;
}



/* ==== __exit @ 2bfd7a10 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 2bfd7a10-2bfd7a21
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_2bfd7a40(_Code,1,0);
  return;
}



/* ==== FUN_2bfd7a30 @ 2bfd7a30 ==== 
 * signature: undefined __stdcall FUN_2bfd7a30(void)
 * body: 2bfd7a30-2bfd7a3e
 */

void FUN_2bfd7a30(void)

{
  FUN_2bfd7a40(0,0,1);
  return;
}



/* ==== FUN_2bfd7a40 @ 2bfd7a40 ==== 
 * signature: undefined __cdecl FUN_2bfd7a40(UINT param_1, int param_2, int param_3)
 * body: 2bfd7a40-2bfd7ac9
 */

void __cdecl FUN_2bfd7a40(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FID_conflict___lockexit();
  DAT_2bfe6e88 = 1;
  DAT_2bfe6e84 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_2bfeb2cc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_2bfeb2c4 + -4), DAT_2bfeb2cc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_2bfeb2cc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_2bfe6128,(undefined4 *)&DAT_2bfe6130);
  }
  __initterm((undefined4 *)&DAT_2bfe6134,(undefined4 *)&DAT_2bfe6138);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FID_conflict:__lockexit @ 2bfd7ad0 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 2bfd7ad0-2bfd7ada
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  __lock(0xd);
  return;
}



/* ==== FID_conflict:__lockexit @ 2bfd7ae0 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 2bfd7ae0-2bfd7aea
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  FUN_2bfd9740(0xd);
  return;
}



/* ==== __initterm @ 2bfd7af0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 2bfd7af0-2bfd7b0f
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_2bfd7b10 @ 2bfd7b10 ==== 
 * signature: char * __cdecl FUN_2bfd7b10(uint * param_1)
 * body: 2bfd7b10-2bfd7b86
 */

char * __cdecl FUN_2bfd7b10(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = param_1;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_2bfd7b2c;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_2bfd7b5f:
  return (char *)((int)puVar2 + (-1 - (int)param_1));
LAB_2bfd7b2c:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (char *)((int)puVar3 - (int)param_1);
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (char *)((int)puVar3 + (1 - (int)param_1));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (char *)((int)puVar3 + (2 - (int)param_1));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_2bfd7b5f;
}



/* ==== FUN_2bfd7b90 @ 2bfd7b90 ==== 
 * signature: undefined __cdecl FUN_2bfd7b90(uint * param_1)
 * body: 2bfd7b90-2bfd7bb5
 */

void __cdecl FUN_2bfd7b90(uint *param_1)

{
  char *pcVar1;
  
  pcVar1 = FUN_2bfd7b10(param_1);
  pcVar1 = (char *)FUN_2bfd7650((SIZE_T)(pcVar1 + 1));
  if (pcVar1 != (char *)0x0) {
    FID_conflict___mbscpy(pcVar1,(char *)param_1);
  }
  return;
}



/* ==== FUN_2bfd7bc0 @ 2bfd7bc0 ==== 
 * signature: undefined4 __cdecl FUN_2bfd7bc0(int param_1)
 * body: 2bfd7bc0-2bfd7de2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_2bfd7bc0(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_2bfe6f94) {
    FUN_2bfd9740(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_2bfd9740(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_2bfe6fb8;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_2bfe6e90;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_2bfe6fc8 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_2bfe6fb0)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_2bfe6e90 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_2bfe6f94 = CodePage;
      _DAT_2bfe6f98 = _CPtoLCID(CodePage);
      DAT_2bfe6fa4 = *(undefined4 *)(&DAT_2bfe6fc0 + local_18 * 0x30);
      DAT_2bfe6fa0 = *(undefined4 *)(&DAT_2bfe6fbc + local_18 * 0x30);
      DAT_2bfe6fa8 = *(undefined4 *)(local_18 * 0x30 + 0x2bfe6fc4);
      FUN_2bfd9740(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_2bfe70a8);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_2bfe6e90;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_2bfe6f98 = 0;
      DAT_2bfe6f94 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_2bfe6e90 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_2bfe6e90 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_2bfe6f94 = CodePage;
      _DAT_2bfe6f98 = _CPtoLCID(CodePage);
    }
    DAT_2bfe6fa0 = 0;
    DAT_2bfe6fa4 = 0;
    DAT_2bfe6fa8 = 0;
    FUN_2bfd9740(0x19);
    return 0;
  }
  if (DAT_2bfe6fac == 0) {
    FUN_2bfd9740(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_2bfd9740(0x19);
  return 0;
}



/* ==== getSystemCP @ 2bfd7df0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 2bfd7df0-2bfd7e3c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_2bfe6fac = 1;
                    /* WARNING: Could not recover jumptable at 0x2bfd7e0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_2bfe6fac = 1;
                    /* WARNING: Could not recover jumptable at 0x2bfd7e22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_2bfe7b28;
  }
  DAT_2bfe6fac = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 2bfd7e40 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 2bfd7e40-2bfd7e77
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 2bfd7ea0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 2bfd7ea0-2bfd7ecb
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_2bfe6e90;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_2bfe6fa0 = 0;
  DAT_2bfe6f94 = 0;
  _DAT_2bfe6f98 = 0;
  DAT_2bfe6fa4 = 0;
  DAT_2bfe6fa8 = 0;
  return;
}



/* ==== FUN_2bfd7ed0 @ 2bfd7ed0 ==== 
 * signature: undefined __stdcall FUN_2bfd7ed0(void)
 * body: 2bfd7ed0-2bfd7eda
 */

void FUN_2bfd7ed0(void)

{
  FUN_2bfd7bc0(-3);
  return;
}



/* ==== __dosmaperr @ 2bfd7ee0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 2bfd7ee0-2bfd7f52
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_2bfd7f70();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_2bfe70a8;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_2bfd7f60();
      *piVar2 = *(int *)(iVar3 * 8 + 0x2bfe70ac);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_2bfe7210);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_2bfd7f60();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_2bfd7f60();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_2bfd7f60();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_2bfd7f60 @ 2bfd7f60 ==== 
 * signature: int * __stdcall FUN_2bfd7f60(void)
 * body: 2bfd7f60-2bfd7f68
 */

int * FUN_2bfd7f60(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_2bfd7f70 @ 2bfd7f70 ==== 
 * signature: ulong * __stdcall FUN_2bfd7f70(void)
 * body: 2bfd7f70-2bfd7f78
 */

ulong * FUN_2bfd7f70(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_2bfd7f80 @ 2bfd7f80 ==== 
 * signature: LPVOID __cdecl FUN_2bfd7f80(LPVOID param_1, uint param_2)
 * body: 2bfd7f80-2bfd7fee
 */

LPVOID __cdecl FUN_2bfd7f80(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_2bfd7650(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_2bfeb2c0,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_2bfe7860 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_2bfd76d0(param_1);
  return (LPVOID)0x0;
}



/* ==== ___InternalCxxFrameHandler @ 2bfd7ff0 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 2bfd7ff0-2bfd80ab
 * note: Library Function - Single Match  ___InternalCxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___InternalCxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (*(int *)param_5 != 0x19930520) {
    FUN_2bfd9d00();
  }
  if (((byte)param_1[4] & 0x66) != 0) {
    if ((*(int *)(param_5 + 4) != 0) && (param_6 == 0)) {
      ___FrameUnwindToState((int)param_2,param_4,(int)param_5,-1);
    }
    return 1;
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    if (((*(int *)param_1 == -0x1f928c9d) && (0x19930520 < *(uint *)(param_1 + 0x14))) &&
       (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar1;
    }
    FindHandler(param_1,param_2,param_3,param_4,param_5,(uchar)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FindHandler @ 2bfd80b0 ==== 
 * signature: void __cdecl FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
 * body: 2bfd80b0-2bfd834d
 * note: Library Function - Single Match  void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  _ptiddata p_Var4;
  int iVar5;
  _s_HandlerType *p_Var6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  int *piStack_18;
  uint uStack_c;
  uint uStack_8;
  uint *puStack_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    FUN_2bfd9d00();
  }
  if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
      (*(int *)(param_1 + 0x14) == 0x19930520)) && (*(int *)(param_1 + 0x1c) == 0)) {
    p_Var4 = __getptd();
    if (p_Var4->ptlocinfo == (pthreadlocinfo)0x0) {
      return;
    }
    p_Var4 = __getptd();
    param_1 = (EHExceptionRecord *)p_Var4->ptlocinfo;
    p_Var4 = __getptd();
    param_3 = (_CONTEXT *)p_Var4->_ownlocale;
    iVar5 = _ValidateRead(param_1,1);
    if (iVar5 == 0) {
      FUN_2bfd9d00();
    }
    if (((((pthreadlocinfo)param_1)->refcount == -0x1f928c9d) &&
        (((pthreadlocinfo)param_1)->lc_category[0].locale == (char *)0x3)) &&
       ((((pthreadlocinfo)param_1)->lc_category[0].wlocale == (wchar_t *)0x19930520 &&
        (((pthreadlocinfo)param_1)->lc_category[0].wrefcount == (int *)0x0)))) {
      FUN_2bfd9d00();
    }
  }
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     (*(int *)(param_1 + 0x14) == 0x19930520)) {
    piStack_18 = (int *)FUN_2bfd8430((int)param_5,param_7,iVar2,&uStack_c,&uStack_8);
    if (uStack_c < uStack_8) {
      do {
        if ((*piStack_18 <= iVar2) && (iVar2 <= piStack_18[1])) {
          p_Var6 = (_s_HandlerType *)piStack_18[4];
          for (iVar5 = piStack_18[3]; iVar5 != 0; iVar5 = iVar5 + -1) {
            piVar8 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
            for (iVar7 = *piVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
              piVar8 = piVar8 + 1;
              iVar10 = *(int *)(p_Var6 + 4);
              puStack_4 = *(uint **)(param_1 + 0x1c);
              pbVar3 = (byte *)*piVar8;
              if ((iVar10 == 0) || (*(char *)(iVar10 + 8) == '\0')) {
LAB_2bfd826f:
                bVar12 = true;
              }
              else {
                if (iVar10 == *(int *)(pbVar3 + 4)) {
LAB_2bfd8249:
                  if (((((*pbVar3 & 2) == 0) || (((byte)*p_Var6 & 8) != 0)) &&
                      (((*puStack_4 & 1) == 0 || (((byte)*p_Var6 & 1) != 0)))) &&
                     (((*puStack_4 & 2) == 0 || (((byte)*p_Var6 & 2) != 0)))) goto LAB_2bfd826f;
                }
                else {
                  pbVar9 = (byte *)(iVar10 + 8);
                  pbVar11 = (byte *)(*(int *)(pbVar3 + 4) + 8);
                  do {
                    bVar1 = *pbVar9;
                    bVar12 = bVar1 < *pbVar11;
                    if (bVar1 != *pbVar11) {
LAB_2bfd8240:
                      iVar10 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                      goto LAB_2bfd8245;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar9[1];
                    bVar12 = bVar1 < pbVar11[1];
                    if (bVar1 != pbVar11[1]) goto LAB_2bfd8240;
                    pbVar9 = pbVar9 + 2;
                    pbVar11 = pbVar11 + 2;
                  } while (bVar1 != 0);
                  iVar10 = 0;
LAB_2bfd8245:
                  if (iVar10 == 0) goto LAB_2bfd8249;
                }
                bVar12 = false;
              }
              if (bVar12) {
                FUN_2bfd85c0((pthreadlocinfo)param_1,param_2,(int)param_3,param_4,param_5,p_Var6,
                             (_s_CatchableType *)*piVar8,piStack_18,param_7,param_8);
                goto LAB_2bfd82cd;
              }
            }
            p_Var6 = p_Var6 + 0x10;
          }
        }
LAB_2bfd82cd:
        piStack_18 = piStack_18 + 5;
        uStack_c = uStack_c + 1;
      } while (uStack_c < uStack_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject(param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FUN_2bfd8350((pthreadlocinfo)param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
      return;
    }
    FUN_2bfd9c80();
  }
  return;
}



/* ==== FUN_2bfd8350 @ 2bfd8350 ==== 
 * signature: undefined __cdecl FUN_2bfd8350(pthreadlocinfo param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 2bfd8350-2bfd8425
 */

void __cdecl
FUN_2bfd8350(pthreadlocinfo param_1,EHRegistrationNode *param_2,void *param_3,void *param_4,
            _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  _ptiddata p_Var1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  p_Var1 = __getptd();
  if (((p_Var1->ptmbcinfo == (pthreadmbcinfo)0x0) ||
      (iVar2 = _CallSETranslator((EHExceptionRecord *)param_1,param_2,param_3,param_4,param_5,
                                 param_7,param_8), iVar2 == 0)) &&
     (piVar3 = (int *)FUN_2bfd8430((int)param_5,param_7,param_6,&local_8,&local_4),
     local_8 < local_4)) {
    do {
      if ((*piVar3 <= param_6) && (param_6 <= piVar3[1])) {
        iVar4 = piVar3[3] * 0x10 + piVar3[4];
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          FUN_2bfd85c0(param_1,param_2,(int)param_3,param_4,param_5,
                       (_s_HandlerType *)(iVar4 + -0x10),(_s_CatchableType *)0x0,piVar3,param_7,
                       param_8);
        }
      }
      piVar3 = piVar3 + 5;
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== FUN_2bfd8430 @ 2bfd8430 ==== 
 * signature: int __cdecl FUN_2bfd8430(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 2bfd8430-2bfd84ce
 */

int __cdecl FUN_2bfd8430(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0xc);
  local_c = uVar3;
  if (-1 < param_2) {
    piVar2 = (int *)(uVar3 * 0x14 + 4 + iVar1);
    local_8 = uVar3;
    do {
      if (uVar3 == 0xffffffff) {
        FUN_2bfd9d00();
      }
      uVar3 = uVar3 - 1;
      if (((piVar2[-5] < param_3) && (param_3 <= piVar2[-4])) || (uVar3 == 0xffffffff)) {
        param_2 = param_2 + -1;
        local_c = local_8;
        local_8 = uVar3;
      }
      piVar2 = piVar2 + -5;
    } while (-1 < param_2);
  }
  uVar3 = uVar3 + 1;
  *param_4 = uVar3;
  *param_5 = local_c;
  if ((*(uint *)(param_1 + 0xc) < local_c) || (local_c < uVar3)) {
    FUN_2bfd9d00();
  }
  return iVar1 + uVar3 * 0x14;
}



/* ==== ___FrameUnwindToState @ 2bfd84d0 ==== 
 * signature: undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 2bfd84d0-2bfd854d
 * note: Library Function - Single Match  ___FrameUnwindToState  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___FrameUnwindToState
   
   Library: Visual Studio 1998 Release */

void __cdecl ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bfe35e0;
  pcStack_10 = FUN_2bfd9aac;
  *unaff_FS_OFFSET = &local_14;
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != param_4;
      iVar1 = *(int *)(*(int *)(param_3 + 8) + iVar1 * 8)) {
    local_8 = 0xffffffff;
    if ((iVar1 < 0) || (*(int *)(param_3 + 4) <= iVar1)) {
      FUN_2bfd9d00();
    }
    local_8 = 0;
    iVar2 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar1 * 8);
    if (iVar2 != 0) {
      __CallSettingFrame_12(iVar2,param_1,0x103);
    }
  }
  local_8 = 0xffffffff;
  if (iVar1 != param_4) {
    FUN_2bfd9d00();
  }
  *(int *)(param_1 + 8) = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_2bfd854e @ 2bfd854e ==== 
 * signature: undefined __stdcall FUN_2bfd854e(void)
 * body: 2bfd854e-2bfd855a
 */

void FUN_2bfd854e(void)

{
  int unaff_EBP;
  
  FUN_2bfd85a0(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_2bfd855b @ 2bfd855b ==== 
 * signature: undefined __stdcall FUN_2bfd855b(void)
 * body: 2bfd855b-2bfd859d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bfd855b(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  while( true ) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + *(int *)(unaff_EBP + -0x1c) * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar2;
    if (iVar2 == *(int *)(unaff_EBP + 0x14)) break;
    if ((*(int *)(unaff_EBP + -0x1c) < 0) ||
       (*(int *)(*(int *)(unaff_EBP + 0x10) + 4) <= *(int *)(unaff_EBP + -0x1c))) {
      *(undefined4 *)(iVar1 + -4) = 0x2bfd851f;
      FUN_2bfd9d00();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + 4 + *(int *)(unaff_EBP + -0x1c) * 8)
    ;
    *(int *)(unaff_EBP + -0x24) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + -4) = 0x103;
      *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(iVar1 + -0x10) = 0x2bfd854c;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x2bfd8586;
    FUN_2bfd9d00();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_2bfd85a0 @ 2bfd85a0 ==== 
 * signature: undefined4 __cdecl FUN_2bfd85a0(undefined4 * param_1)
 * body: 2bfd85a0-2bfd85b5
 */

undefined4 __cdecl FUN_2bfd85a0(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    FUN_2bfd9c80();
  }
  return 0;
}



/* ==== __break @ 2bfd85b6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85b6-2bfd85b6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd85b7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85b7-2bfd85b7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd85b8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85b8-2bfd85b8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd85b9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85b9-2bfd85b9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd85ba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85ba-2bfd85ba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd85bb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85bb-2bfd85bb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd85bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85bc-2bfd85bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd85bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85bd-2bfd85bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd85be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85be-2bfd85be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd85bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85bf-2bfd85bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfd85c0 @ 2bfd85c0 ==== 
 * signature: undefined __cdecl FUN_2bfd85c0(pthreadlocinfo param_1, EHRegistrationNode * param_2, int param_3, undefined4 param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, int * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 2bfd85c0-2bfd8653
 */

void __cdecl
FUN_2bfd85c0(pthreadlocinfo param_1,EHRegistrationNode *param_2,int param_3,undefined4 param_4,
            _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,int *param_8,
            int param_9,EHRegistrationNode *param_10)

{
  void *pvVar1;
  
  if (param_7 != (_s_CatchableType *)0x0) {
    BuildCatchObject((EHExceptionRecord *)param_1,param_2,param_6,param_7);
  }
  if (param_10 == (EHRegistrationNode *)0x0) {
    param_10 = param_2;
  }
  _UnwindNestedFrames(param_10,(EHExceptionRecord *)param_1);
  ___FrameUnwindToState((int)param_2,param_4,(int)param_5,*param_8);
  *(int *)(param_2 + 8) = param_8[1] + 1;
  pvVar1 = (void *)FUN_2bfd8660(param_1,param_2,param_3,param_5,*(void **)(param_6 + 0xc),param_9,
                                0x100);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}



/* ==== FUN_2bfd8660 @ 2bfd8660 ==== 
 * signature: undefined __cdecl FUN_2bfd8660(pthreadlocinfo param_1, EHRegistrationNode * param_2, int param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 2bfd8660-2bfd8742
 */

void __cdecl
FUN_2bfd8660(pthreadlocinfo param_1,EHRegistrationNode *param_2,int param_3,_s_FuncInfo *param_4,
            void *param_5,int param_6,ulong param_7)

{
  undefined4 uVar1;
  pthreadlocinfo ptVar2;
  _ptiddata p_Var3;
  void *pvVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_2bfe35f0;
  pcStack_10 = FUN_2bfd9aac;
  *unaff_FS_OFFSET = &uStack_14;
  uVar1 = *(undefined4 *)(param_2 + -4);
  p_Var3 = __getptd();
  ptVar2 = p_Var3->ptlocinfo;
  p_Var3 = __getptd();
  iVar5 = p_Var3->_ownlocale;
  p_Var3 = __getptd();
  p_Var3->ptlocinfo = param_1;
  p_Var3 = __getptd();
  p_Var3->_ownlocale = param_3;
  local_8 = 1;
  pvVar4 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  *(undefined4 *)(param_2 + -4) = uVar1;
  p_Var3 = __getptd();
  p_Var3->ptlocinfo = ptVar2;
  p_Var3 = __getptd();
  p_Var3->_ownlocale = iVar5;
  if ((((param_1->refcount == -0x1f928c9d) && (param_1->lc_category[0].locale == (char *)0x3)) &&
      (param_1->lc_category[0].wlocale == (wchar_t *)0x19930520)) && (pvVar4 != (void *)0x0)) {
    iVar5 = __abnormal_termination();
    DestructExceptionObject((EHExceptionRecord *)param_1,(uchar)iVar5);
  }
  return;
}



/* ==== FUN_2bfd8743 @ 2bfd8743 ==== 
 * signature: undefined __stdcall FUN_2bfd8743(void)
 * body: 2bfd8743-2bfd874f
 */

void FUN_2bfd8743(void)

{
  int unaff_EBP;
  
  FUN_2bfd8780(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_2bfd8750 @ 2bfd8750 ==== 
 * signature: undefined4 __stdcall FUN_2bfd8750(void)
 * body: 2bfd8750-2bfd8769
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_2bfd8750(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x2bfd8763;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_2bfd876a @ 2bfd876a ==== 
 * signature: undefined4 __stdcall FUN_2bfd876a(void)
 * body: 2bfd876a-2bfd877d
 */

undefined4 FUN_2bfd876a(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar1;
}



/* ==== FUN_2bfd8780 @ 2bfd8780 ==== 
 * signature: undefined4 __cdecl FUN_2bfd8780(int * param_1)
 * body: 2bfd8780-2bfd87ab
 */

undefined4 __cdecl FUN_2bfd8780(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== __break @ 2bfd87ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd87ac-2bfd87ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd87ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd87ad-2bfd87ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd87ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd87ae-2bfd87ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd87af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd87af-2bfd87af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== BuildCatchObject @ 2bfd87b0 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 2bfd87b0-2bfd8988
 * note: Library Function - Single Match  void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _s_HandlerType const *,struct _s_CatchableType const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _s_HandlerType const *,struct _s_CatchableType const *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
BuildCatchObject(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_s_HandlerType *param_3,
                _s_CatchableType *param_4)

{
  EHRegistrationNode *_Dst;
  int iVar1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  size_t _Size;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bfe3608;
  pcStack_10 = FUN_2bfd9aac;
  *unaff_FS_OFFSET = &local_14;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    _Dst = param_2 + *(int *)(param_3 + 8) + 0xc;
    local_8 = 0;
    if (((byte)*param_3 & 8) == 0) {
      if (((byte)*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
            _Size = *(size_t *)(param_4 + 0x14);
            pvVar2 = AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
            FID_conflict__memcpy(_Dst,pvVar2,_Size);
            goto LAB_2bfd899e;
          }
        }
        else {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if (((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) &&
             (iVar1 = _ValidateExecute(*(_func_int **)(param_4 + 0x18)), iVar1 != 0)) {
            if (((byte)*param_4 & 4) == 0) {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            else {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            goto LAB_2bfd899e;
          }
        }
      }
      else {
        iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
        if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
          FID_conflict__memcpy(_Dst,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
          if ((*(int *)(param_4 + 0x14) == 4) && (*(void **)_Dst != (void *)0x0)) {
            pvVar2 = AdjustPointer(*(void **)_Dst,(PMD *)(param_4 + 8));
            *(void **)_Dst = pvVar2;
          }
          goto LAB_2bfd899e;
        }
      }
    }
    else {
      iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
      if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
        pvVar2 = *(void **)(param_1 + 0x18);
        *(void **)_Dst = pvVar2;
        pvVar2 = AdjustPointer(pvVar2,(PMD *)(param_4 + 8));
        *(void **)_Dst = pvVar2;
        goto LAB_2bfd899e;
      }
    }
    FUN_2bfd9d00();
  }
LAB_2bfd899e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_2bfd8989 @ 2bfd8989 ==== 
 * signature: undefined4 __stdcall FUN_2bfd8989(void)
 * body: 2bfd8989-2bfd898e
 */

undefined4 FUN_2bfd8989(void)

{
  return 1;
}



/* ==== FUN_2bfd898f @ 2bfd898f ==== 
 * signature: undefined __stdcall FUN_2bfd898f(void)
 * body: 2bfd898f-2bfd89ad
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bfd898f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x2bfd8997;
  FUN_2bfd9c80();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 2bfd89b0 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 2bfd89b0-2bfd89f9
 * note: Library Function - Single Match  void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)
   
   Library: Visual Studio 1998 Release */

void __cdecl DestructExceptionObject(EHExceptionRecord *param_1,uchar param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bfe3618;
  pcStack_10 = FUN_2bfd9aac;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_2bfd89fa @ 2bfd89fa ==== 
 * signature: bool __stdcall FUN_2bfd89fa(void)
 * body: 2bfd89fa-2bfd8a01
 */

bool FUN_2bfd89fa(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_2bfd8a02 @ 2bfd8a02 ==== 
 * signature: undefined __stdcall FUN_2bfd8a02(void)
 * body: 2bfd8a02-2bfd8a20
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bfd8a02(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x2bfd8a0a;
  FUN_2bfd9c80();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 2bfd8a30 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 2bfd8a30-2bfd8a50
 * note: Library Function - Single Match  void * __cdecl AdjustPointer(void *,struct PMD const &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl AdjustPointer(void *,struct PMD const &)
   
   Library: Visual Studio 1998 Release */

void * __cdecl AdjustPointer(void *param_1,PMD *param_2)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = (void *)(*(int *)param_2 + (int)param_1);
  iVar1 = *(int *)(param_2 + 4);
  if (-1 < iVar1) {
    pvVar2 = (void *)((int)pvVar2 +
                     iVar1 + *(int *)(*(int *)(iVar1 + (int)param_1) + *(int *)(param_2 + 8)));
  }
  return pvVar2;
}



/* ==== __CallSettingFrame@12 @ 2bfd8a60 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 2bfd8a60-2bfd8aa7
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_2bfd7209(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_2bfd7209(param_3);
  return;
}



/* ==== __mtinit @ 2bfd8ab0 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 2bfd8ab0-2bfd8b0f
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_2bfe7414 = TlsAlloc();
  if (DAT_2bfe7414 == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_2bfd9a50(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_2bfe7414,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 2bfd8b10 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 2bfd8b10-2bfd8b30
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_2bfe7414 != 0xffffffff) {
    TlsFree(DAT_2bfe7414);
    DAT_2bfe7414 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 2bfd8b40 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 2bfd8b40-2bfd8b52
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_2bfe7a80;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 2bfd8b60 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 2bfd8b60-2bfd8bce
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_2bfe7414);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_2bfd9a50(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_2bfe7414,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_2bfd8bc3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_2bfd8bc3:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 2bfd8bd0 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 2bfd8bd0-2bfd8c70
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_2bfe7414 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_2bfe7414), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_2bfd76d0(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_2bfd76d0(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_2bfd76d0(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_2bfd76d0(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_2bfd76d0(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_2bfd76d0(_Ptd->_gmtimebuf);
      }
      FUN_2bfd76d0(_Ptd);
    }
    TlsSetValue(DAT_2bfe7414,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_2bfd8c80 @ 2bfd8c80 ==== 
 * signature: undefined __stdcall FUN_2bfd8c80(void)
 * body: 2bfd8c80-2bfd8c94
 */

void FUN_2bfd8c80(void)

{
  DAT_2bfeb2c0 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_2bfd8ca0 @ 2bfd8ca0 ==== 
 * signature: undefined __stdcall FUN_2bfd8ca0(void)
 * body: 2bfd8ca0-2bfd8cac
 */

void FUN_2bfd8ca0(void)

{
  HeapDestroy(DAT_2bfeb2c0);
  return;
}



/* ==== FUN_2bfd8cb0 @ 2bfd8cb0 ==== 
 * signature: undefined __stdcall FUN_2bfd8cb0(void)
 * body: 2bfd8cb0-2bfd8e8a
 */

void FUN_2bfd8cb0(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_2bfd7650(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_2bfeb1b0 = 0x20;
  DAT_2bfeb1c0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_2bfeb1c0 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)(UVar4 + (int)pUVar10);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_2bfeb1b0 < (int)UVar4) {
      piVar7 = &DAT_2bfeb1c4;
      do {
        puVar1 = (undefined4 *)FUN_2bfd7650(0x480);
        UVar5 = DAT_2bfeb1b0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_2bfeb1b0 = DAT_2bfeb1b0 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar7 + 0x480));
        }
        piVar7 = piVar7 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_2bfeb1b0 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_2bfeb1c0 + ((int)(uVar8 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar8 = uVar8 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar8 < (int)UVar5);
    }
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    piVar7 = (int *)((int)DAT_2bfeb1c0 + iVar9);
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar7 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
      }
      else {
        *piVar7 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x80;
    }
    iVar9 = iVar9 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0x6c);
  SetHandleCount(DAT_2bfeb1b0);
  return;
}



/* ==== __ioterm @ 2bfd8e90 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 2bfd8e90-2bfd8ee4
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_2bfeb1c0;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      FUN_2bfd76d0((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_2bfeb2c0);
  return;
}



/* ==== FUN_2bfd8ef0 @ 2bfd8ef0 ==== 
 * signature: undefined __stdcall FUN_2bfd8ef0(void)
 * body: 2bfd8ef0-2bfd8fca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfd8ef0(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_2bfe6e04;
  pcVar6 = DAT_2bfe6e04;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_2bfd7650(iVar7 * 4 + 4);
  _DAT_2bfe6e6c = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_2bfe6e04;
  pcVar6 = DAT_2bfe6e04;
  do {
    if (cVar1 == '\0') {
      FUN_2bfd76d0(DAT_2bfe6e04);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_2bfd7650(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== __setargv @ 2bfd8fd0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 2bfd8fd0-2bfd906a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_2bfea030,0x104);
  _DAT_2bfe6e7c = &DAT_2bfea030;
  pbVar2 = &DAT_2bfea030;
  if (*DAT_2bfeb2d0 != 0) {
    pbVar2 = DAT_2bfeb2d0;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_2bfd7650(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_2bfe6e64 = puVar1;
  _DAT_2bfe6e60 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 2bfd9070 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 2bfd9070-2bfd9241
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_2bfe6e90 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_2bfe6e90 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_2bfd90e0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_2bfd90e0:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_2bfe6e90 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_2bfd9211;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_2bfe6e90 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_2bfd9211:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_2bfd9250 @ 2bfd9250 ==== 
 * signature: LPSTR __stdcall FUN_2bfd9250(void)
 * body: 2bfd9250-2bfd93ea
 */

LPSTR FUN_2bfd9250(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_2bfe7448 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_2bfe7448 = 2;
    }
    else {
      DAT_2bfe7448 = 1;
    }
  }
  if (DAT_2bfe7448 != 1) {
    if (DAT_2bfe7448 != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_2bfd7650((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_2bfd7650(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_2bfd76d0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_2bfd93f0 @ 2bfd93f0 ==== 
 * signature: undefined __cdecl FUN_2bfd93f0(undefined4 param_1)
 * body: 2bfd93f0-2bfd93f9
 */

void __cdecl FUN_2bfd93f0(undefined4 param_1)

{
  DAT_2bfe6e14 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 2bfd9400 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 2bfd9400-2bfd943c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_2bfe6e10 == 1) || ((DAT_2bfe6e10 == 0 && (DAT_2bfe6e14 == 1)))) {
    FUN_2bfd9440(0xfc);
    if (DAT_2bfe7738 != (code *)0x0) {
      (*DAT_2bfe7738)();
    }
    FUN_2bfd9440(0xff);
  }
  return;
}



/* ==== FUN_2bfd9440 @ 2bfd9440 ==== 
 * signature: undefined __cdecl FUN_2bfd9440(int param_1)
 * body: 2bfd9440-2bfd962d
 */

void __cdecl FUN_2bfd9440(int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  HANDLE hFile;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar2 = 0;
  piVar4 = &DAT_2bfe76b0;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_2bfe7738);
  if ((&DAT_2bfe76b0)[iVar2 * 2] == param_1) {
    if ((DAT_2bfe6e10 == 1) || ((DAT_2bfe6e10 == 0 && (DAT_2bfe6e14 == 1)))) {
      hFile = *(HANDLE *)(DAT_2bfeb1c0 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x2bfe76b4);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = s_<program_name_unknown>_2bfe7788;
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        FUN_2bfd9f60(pcVar8,&DAT_2bfe7784,3);
      }
      pcVar9 = s_Runtime_Error__Program__2bfe7768;
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_2bfe7764;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar2 * 8 + 0x2bfe76b4);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar2 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_2bfe773c,0x12010);
      return;
    }
  }
  return;
}



/* ==== __mtinitlocks @ 2bfd9630 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 2bfd9630-2bfd9659
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfe77e4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfe77d4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfe77c4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfe77a4);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 2bfd9660 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 2bfd9660-2bfd96c3
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_2bfe77a0)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_2bfd76d0((LPVOID)(&DAT_2bfe77a0)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfe77c4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfe77d4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfe77e4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfe77a4);
  return;
}



/* ==== __lock @ 2bfd96d0 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 2bfd96d0-2bfd9737
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_2bfe77a0 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_2bfd7650(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_2bfd76d0(lpCriticalSection);
    }
    FUN_2bfd9740(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_2bfd9740 @ 2bfd9740 ==== 
 * signature: undefined __cdecl FUN_2bfd9740(int param_1)
 * body: 2bfd9740-2bfd9756
 */

void __cdecl FUN_2bfd9740(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfe77a0)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 2bfd9760 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 2bfd9760-2bfd9795
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x2bfe7c1f < _File) && (_File < (FILE *)0x2bfe7e81)) {
    __lock(((int)(_File + -0x15ff3e1) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_2bfd97a0 @ 2bfd97a0 ==== 
 * signature: undefined __cdecl FUN_2bfd97a0(int param_1, int param_2)
 * body: 2bfd97a0-2bfd97c7
 */

void __cdecl FUN_2bfd97a0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 2bfd97d0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 2bfd97d0-2bfd9805
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x2bfe7c1f < _File) && (_File < (FILE *)0x2bfe7e81)) {
    FUN_2bfd9740(((int)(_File + -0x15ff3e1) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_2bfd9810 @ 2bfd9810 ==== 
 * signature: undefined __cdecl FUN_2bfd9810(int param_1, int param_2)
 * body: 2bfd9810-2bfd9837
 */

void __cdecl FUN_2bfd9810(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_2bfd9740(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== thunk_FUN_2bfd9850 @ 2bfd9840 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfd9850(void)
 * body: 2bfd9840-2bfd9844
 * thunk to: FUN_2bfd9850
 */

void thunk_FUN_2bfd9850(void)

{
  _atexit(FUN_2bfd98d0);
  DAT_2bfea198 = SetUnhandledExceptionFilter(FUN_2bfd9870);
  return;
}



/* ==== FUN_2bfd9850 @ 2bfd9850 ==== 
 * signature: undefined __stdcall FUN_2bfd9850(void)
 * body: 2bfd9850-2bfd986d
 */

void FUN_2bfd9850(void)

{
  _atexit(FUN_2bfd98d0);
  DAT_2bfea198 = SetUnhandledExceptionFilter(FUN_2bfd9870);
  return;
}



/* ==== FUN_2bfd9870 @ 2bfd9870 ==== 
 * signature: int __stdcall FUN_2bfd9870(int * param_1)
 * body: 2bfd9870-2bfd98c7
 */

int FUN_2bfd9870(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_2bfd9c80();
    return 1;
  }
  if (DAT_2bfea198 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_2bfea198);
    if (iVar2 != 0) {
      iVar2 = (*DAT_2bfea198)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_2bfd98d0 @ 2bfd98d0 ==== 
 * signature: undefined __stdcall FUN_2bfd98d0(void)
 * body: 2bfd98d0-2bfd98dc
 */

void FUN_2bfd98d0(void)

{
  SetUnhandledExceptionFilter(DAT_2bfea198);
  return;
}



/* ==== __callnewh @ 2bfd98e0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 2bfd98e0-2bfd991d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_2bfea19c != (code *)0x0) {
    iVar1 = (*DAT_2bfea19c)(_Size);
    if (iVar1 != 0) {
      FUN_2bfd9740(9);
      return 1;
    }
  }
  FUN_2bfd9740(9);
  return 0;
}



/* ==== FUN_2bfd9920 @ 2bfd9920 ==== 
 * signature: char * __cdecl FUN_2bfd9920(char * param_1, char param_2)
 * body: 2bfd9920-2bfd9937
 */

char * __cdecl FUN_2bfd9920(char *param_1,char param_2)

{
  while( true ) {
    if (param_2 == *param_1) {
      return param_1;
    }
    if (*param_1 == '\0') break;
    param_1 = param_1 + 1;
  }
  return (char *)0x0;
}



/* ==== __break @ 2bfd9938 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9938-2bfd9938
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd9939 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9939-2bfd9939
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd993a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd993a-2bfd993a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd993b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd993b-2bfd993b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd993c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd993c-2bfd993c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd993d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd993d-2bfd993d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd993e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd993e-2bfd993e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd993f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd993f-2bfd993f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _strpbrk @ 2bfd9940 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 2bfd9940-2bfd9979
 * note: Library Function - Single Match  _strpbrk  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strpbrk
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ==== __strrev @ 2bfd9980 ==== 
 * signature: char * __cdecl __strrev(char * _Str)
 * body: 2bfd9980-2bfd99af
 * note: Library Function - Single Match  __strrev  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strrev
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl __strrev(char *_Str)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  pcVar3 = _Str;
  do {
    pcVar4 = pcVar3;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar4;
  } while (cVar1 != '\0');
  if (iVar2 != -2) {
    pcVar4 = pcVar4 + -2;
    for (pcVar3 = _Str; pcVar3 < pcVar4; pcVar3 = pcVar3 + 1) {
      cVar1 = *pcVar3;
      *pcVar3 = *pcVar4;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + -1;
    }
  }
  return _Str;
}



/* ==== __isctype @ 2bfd99b0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 2bfd99b0-2bfd9a40
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_2bfe7868 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_2bfe7868[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== FUN_2bfd9a50 @ 2bfd9a50 ==== 
 * signature: LPVOID __cdecl FUN_2bfd9a50(int param_1, int param_2)
 * body: 2bfd9a50-2bfd9aa1
 */

LPVOID __cdecl FUN_2bfd9a50(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_2bfeb2c0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_2bfe7860 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_2bfd9aac @ 2bfd9aac ==== 
 * signature: undefined4 __cdecl FUN_2bfd9aac(int param_1, PVOID param_2, undefined4 param_3)
 * body: 2bfd9aac-2bfd9b68
 */

undefined4 __cdecl FUN_2bfd9aac(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_2bfd7212();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_2bfd9b69 @ 2bfd9b69 ==== 
 * signature: undefined __stdcall FUN_2bfd9b69(int param_1)
 * body: 2bfd9b69-2bfd9b83
 */

void FUN_2bfd9b69(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FID_conflict:__mbscpy @ 2bfd9b90 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 2bfd9b90-2bfd9b96
 * note: Library Function - Multiple Matches With Different Base Names  __mbscpy  _strcpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __mbscpy
    _strcpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl FID_conflict___mbscpy(char *_Dest,char *_Source)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)_Dest;
  while (((uint)_Source & 3) != 0) {
    bVar1 = (byte)*(uint *)_Source;
    uVar3 = (uint)bVar1;
    _Source = (char *)((int)_Source + 1);
    if (bVar1 == 0) goto LAB_2bfd9c70;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_2bfd9c70:
        *(byte *)puVar4 = (byte)uVar3;
        return _Dest;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return _Dest;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return _Dest;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return _Dest;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_2bfd9b98 @ 2bfd9b98 ==== 
 * signature: uint * __cdecl FUN_2bfd9b98(uint * param_1, uint * param_2)
 * body: 2bfd9b98-2bfd9c77
 */

uint * __cdecl FUN_2bfd9b98(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_2bfd9bb4;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_2bfd9be7;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x2bfd9c03;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_2bfd9bb4:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x2bfd9c03;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x2bfd9c03;
    }
  }
LAB_2bfd9be7:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x2bfd9c03:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_2bfd9c70:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_2bfd9c70;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_2bfd9c80 @ 2bfd9c80 ==== 
 * signature: undefined __stdcall FUN_2bfd9c80(void)
 * body: 2bfd9c80-2bfd9cc8
 */

void FUN_2bfd9c80(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bfe3628;
  pcStack_10 = FUN_2bfd9aac;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_2bfd9ce2();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== crt_exception_filter_2bfd9cc9 @ 2bfd9cc9 ==== 
 * signature: undefined crt_exception_filter_2bfd9cc9(void)
 * body: 2bfd9cc9-2bfd9cce
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/crt-filter-evidence/joy_cpl__68bc171322bc/evidence.json
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/crt-filter-evidence/joy_cpl__68bc171322bc/evidence.json */

undefined4 crt_exception_filter_2bfd9cc9(void)

{
  return 1;
}



/* ==== FUN_2bfd9ccf @ 2bfd9ccf ==== 
 * signature: undefined __stdcall FUN_2bfd9ccf(void)
 * body: 2bfd9ccf-2bfd9cde
 */

void FUN_2bfd9ccf(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_2bfd9cdf @ 2bfd9cdf ==== 
 * signature: undefined __stdcall FUN_2bfd9cdf(void)
 * body: 2bfd9cdf-2bfd9ce1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bfd9cdf(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(code **)(*(int *)(unaff_EBP + -0x18) + -4) = FUN_2bfd9ccf;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_2bfd9ce2 @ 2bfd9ce2 ==== 
 * signature: undefined __stdcall FUN_2bfd9ce2(void)
 * body: 2bfd9ce2-2bfd9cf9
 */

void FUN_2bfd9ce2(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_2bfd9d00 @ 2bfd9d00 ==== 
 * signature: undefined __stdcall FUN_2bfd9d00(void)
 * body: 2bfd9d00-2bfd9d40
 */

void FUN_2bfd9d00(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bfe3640;
  pcStack_10 = FUN_2bfd9aac;
  *unaff_FS_OFFSET = &uStack_14;
  if (PTR_FUN_2bfe7b08 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_2bfe7b08)();
    FUN_2bfd9d5a();
    return;
  }
  local_8 = 0xffffffff;
  FUN_2bfd9c80();
  return;
}



/* ==== crt_exception_filter_2bfd9d41 @ 2bfd9d41 ==== 
 * signature: undefined crt_exception_filter_2bfd9d41(void)
 * body: 2bfd9d41-2bfd9d46
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/crt-filter-evidence/joy_cpl__68bc171322bc/evidence.json
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/crt-filter-evidence/joy_cpl__68bc171322bc/evidence.json */

undefined4 crt_exception_filter_2bfd9d41(void)

{
  return 1;
}



/* ==== FUN_2bfd9d47 @ 2bfd9d47 ==== 
 * signature: undefined __stdcall FUN_2bfd9d47(void)
 * body: 2bfd9d47-2bfd9d56
 */

void FUN_2bfd9d47(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_2bfd9d57 @ 2bfd9d57 ==== 
 * signature: undefined __stdcall FUN_2bfd9d57(void)
 * body: 2bfd9d57-2bfd9d59
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bfd9d57(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(code **)(*(int *)(unaff_EBP + -0x18) + -4) = FUN_2bfd9d47;
  FUN_2bfd9c80();
  return;
}



/* ==== FUN_2bfd9d5a @ 2bfd9d5a ==== 
 * signature: undefined __stdcall FUN_2bfd9d5a(void)
 * body: 2bfd9d5a-2bfd9d71
 */

void FUN_2bfd9d5a(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfd9c80();
  return;
}



/* ==== FUN_2bfd9d72 @ 2bfd9d72 ==== 
 * signature: undefined __stdcall FUN_2bfd9d72(void)
 * body: 2bfd9d72-2bfd9d72
 */

void FUN_2bfd9d72(void)

{
  return;
}



/* ==== __break @ 2bfd9d73 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d73-2bfd9d73
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd9d74 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d74-2bfd9d74
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd9d75 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d75-2bfd9d75
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd9d76 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d76-2bfd9d76
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd9d77 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d77-2bfd9d77
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd9d78 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d78-2bfd9d78
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd9d79 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d79-2bfd9d79
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd9d7a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d7a-2bfd9d7a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd9d7b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d7b-2bfd9d7b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd9d7c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d7c-2bfd9d7c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd9d7d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d7d-2bfd9d7d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd9d7e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d7e-2bfd9d7e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfd9d7f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d7f-2bfd9d7f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _strrchr @ 2bfd9d80 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 2bfd9d80-2bfd9da6
 * note: Library Function - Single Match  _strrchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strrchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



/* ==== FUN_2bfd9db0 @ 2bfd9db0 ==== 
 * signature: int __cdecl FUN_2bfd9db0(byte * param_1, byte * param_2)
 * body: 2bfd9db0-2bfd9e51
 */

int __cdecl FUN_2bfd9db0(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int _C_00;
  int _C;
  
  if (DAT_2bfe7b18 == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_2bfd9dfe;
        bVar4 = *param_2;
        param_2 = param_2 + 1;
        bVar3 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar3 == bVar4);
      bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar3 = bVar3 + 0xbf;
      bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
    } while (bVar4 == bVar2);
    cVar5 = (bVar4 < bVar2) * -2 + '\x01';
LAB_2bfd9dfe:
    _C = (int)cVar5;
  }
  else {
    __lock(0x15);
    _C = 0xff;
    _C_00 = 0;
    do {
      do {
        if ((char)_C == '\0') goto LAB_2bfd9e3f;
        bVar4 = *param_2;
        _C = CONCAT31((int3)((uint)_C >> 8),bVar4);
        param_2 = param_2 + 1;
        bVar3 = *param_1;
        _C_00 = CONCAT31((int3)((uint)_C_00 >> 8),bVar3);
        param_1 = param_1 + 1;
      } while (bVar4 == bVar3);
      _C_00 = FID_conflict__tolower(_C_00);
      _C = FID_conflict__tolower(_C);
    } while ((byte)_C_00 == (byte)_C);
    uVar1 = (uint)((byte)_C_00 < (byte)_C);
    _C = (1 - uVar1) - (uint)(uVar1 != 0);
LAB_2bfd9e3f:
    FUN_2bfd9740(0x15);
  }
  return _C;
}



/* ==== _ValidateRead @ 2bfd9e60 ==== 
 * signature: int __cdecl _ValidateRead(void * param_1, uint param_2)
 * body: 2bfd9e60-2bfd9e7f
 * note: Library Function - Single Match  int __cdecl _ValidateRead(void const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateWrite @ 2bfd9e80 ==== 
 * signature: int __cdecl _ValidateWrite(void * param_1, uint param_2)
 * body: 2bfd9e80-2bfd9e9f
 * note: Library Function - Multiple Matches With Different Base Names  int __cdecl _ValidateRead(void const *,unsigned int)  int __cdecl _ValidateWrite(void *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateWrite(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateExecute @ 2bfd9ea0 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 2bfd9ea0-2bfd9eba
 * note: Library Function - Single Match  int __cdecl _ValidateExecute(int (__stdcall*)(void))  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr((FARPROC)param_1);
  return (uint)(BVar1 == 0);
}



/* ==== ___crtMessageBoxA @ 2bfd9ec0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 2bfd9ec0-2bfd9f51
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_2bfe7bd4 != (FARPROC)0x0) {
LAB_2bfd9f0f:
    if (DAT_2bfe7bd8 != (FARPROC)0x0) {
      iVar1 = (*DAT_2bfe7bd8)();
    }
    if ((iVar1 != 0) && (DAT_2bfe7bdc != (FARPROC)0x0)) {
      iVar1 = (*DAT_2bfe7bdc)(iVar1);
    }
    iVar1 = (*DAT_2bfe7bd4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_2bfe7c10);
  if (hModule != (HMODULE)0x0) {
    DAT_2bfe7bd4 = GetProcAddress(hModule,s_MessageBoxA_2bfe7c04);
    if (DAT_2bfe7bd4 != (FARPROC)0x0) {
      DAT_2bfe7bd8 = GetProcAddress(hModule,s_GetActiveWindow_2bfe7bf4);
      DAT_2bfe7bdc = GetProcAddress(hModule,s_GetLastActivePopup_2bfe7be0);
      goto LAB_2bfd9f0f;
    }
  }
  return 0;
}



/* ==== FUN_2bfd9f60 @ 2bfd9f60 ==== 
 * signature: char * __cdecl FUN_2bfd9f60(char * param_1, char * param_2, int param_3)
 * body: 2bfd9f60-2bfd9f83
 */

char * __cdecl FUN_2bfd9f60(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_3 != 0) {
    do {
      pcVar2 = pcVar1;
      if (*param_2 == '\0') break;
      pcVar2 = pcVar1 + 1;
      *pcVar1 = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      pcVar1 = pcVar2;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
  }
  return param_1;
}



/* ==== FUN_2bfd9f90 @ 2bfd9f90 ==== 
 * signature: undefined __stdcall FUN_2bfd9f90(void)
 * body: 2bfd9f90-2bfda056
 */

void FUN_2bfd9f90(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_2bfea1a0 == 0) {
    DAT_2bfea1a0 = 0x200;
  }
  else if (DAT_2bfea1a0 < 0x14) {
    DAT_2bfea1a0 = 0x14;
  }
  DAT_2bfea1a4 = FUN_2bfd9a50(DAT_2bfea1a0,4);
  if (DAT_2bfea1a4 == (LPVOID)0x0) {
    DAT_2bfea1a0 = 0x14;
    DAT_2bfea1a4 = FUN_2bfd9a50(0x14,4);
    if (DAT_2bfea1a4 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_2bfe7c20;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_2bfea1a4 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_2bfe7c30;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_2bfeb1c0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_2bfe7c90);
  return;
}



/* ==== __break @ 2bfda057 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda057-2bfda057
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda058 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda058-2bfda058
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda059 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda059-2bfda059
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda05a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda05a-2bfda05a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda05b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda05b-2bfda05b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda05c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda05c-2bfda05c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda05d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda05d-2bfda05d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda05e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda05e-2bfda05e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda05f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda05f-2bfda05f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfda060 @ 2bfda060 ==== 
 * signature: undefined __stdcall FUN_2bfda060(void)
 * body: 2bfda060-2bfda073
 */

void FUN_2bfda060(void)

{
  FUN_2bfda5d0();
  if (DAT_2bfe6e84 != '\0') {
    FUN_2bfda480();
    return;
  }
  return;
}



/* ==== __break @ 2bfda074 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda074-2bfda074
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda075 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda075-2bfda075
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda076 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda076-2bfda076
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda077 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda077-2bfda077
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda078 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda078-2bfda078
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda079 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda079-2bfda079
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda07a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda07a-2bfda07a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda07b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda07b-2bfda07b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda07c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda07c-2bfda07c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda07d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda07d-2bfda07d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda07e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda07e-2bfda07e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda07f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda07f-2bfda07f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtGetStringTypeW @ 2bfda080 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 2bfda080-2bfda233
 * note: Library Function - Single Match  ___crtGetStringTypeW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeW
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeW
          (DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  LPWORD pWVar1;
  BOOL in_EAX;
  BOOL BVar2;
  int cbMultiByte;
  LPCSTR lpMultiByteStr;
  int iVar3;
  LPWORD lpCharType;
  BOOL local_4;
  
  local_4 = in_EAX;
  if (DAT_2bfe7edc == 0) {
    local_4 = GetStringTypeW(1,(LPCWSTR)&DAT_2bfe7ee8,1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,&DAT_2bfe7ee4,1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_2bfe7edc = 2;
    }
    else {
      DAT_2bfe7edc = 1;
    }
  }
  if (DAT_2bfe7edc != 1) {
    if (DAT_2bfe7edc == 2) {
      lpCharType = (LPWORD)0x0;
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_2bfe7b28;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_2bfd9a50(1,cbMultiByte);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar3 != 0) &&
         (lpCharType = (LPWORD)FUN_2bfd7650(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_2bfe7b18;
        }
        pWVar1 = lpCharType + param_3;
        *pWVar1 = 0xffff;
        pWVar1[-1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,lpMultiByteStr,cbMultiByte,lpCharType);
        if ((pWVar1[-1] == 0xffff) || (*pWVar1 != 0xffff)) {
          local_4 = 0;
        }
        else {
          FID_conflict__memcpy(param_4,lpCharType,param_3 * 2);
        }
      }
      FUN_2bfd76d0(lpMultiByteStr);
      FUN_2bfd76d0(lpCharType);
    }
    return local_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== ___crtGetStringTypeA @ 2bfda240 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 2bfda240-2bfda362
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_2bfe7ee0;
  if (DAT_2bfe7ee0 == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_2bfe7ee4,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_2bfe7ee8,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_2bfe7ee0 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_2bfe7b28;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_2bfd9a50(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_2bfd76d0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_2bfe7b18;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== _abort @ 2bfda370 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 2bfda370-2bfda38a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_2bfd9440(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FID_conflict:_tolower @ 2bfda390 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 2bfda390-2bfda474
 * note: Library Function - Multiple Matches With Different Base Names  __tolower_lk  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __tolower_lk
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__tolower(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_2bfe7b18 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_2bfe7a74 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_2bfe7868 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_2bfe7868[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_2bfe7b18,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== FUN_2bfda480 @ 2bfda480 ==== 
 * signature: int __stdcall FUN_2bfda480(void)
 * body: 2bfda480-2bfda517
 */

int FUN_2bfda480(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_2bfea1a0) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_2bfea1a4 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_2bfea1a4 + iVar2) + 0x20));
          FUN_2bfd76d0(*(LPVOID *)(DAT_2bfea1a4 + iVar2));
          *(undefined4 *)(DAT_2bfea1a4 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_2bfea1a0);
  }
  FUN_2bfd9740(2);
  return iVar3;
}



/* ==== __fflush_lk @ 2bfda520 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 2bfda520-2bfda55b
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = FUN_2bfdae50(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 2bfda560 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 2bfda560-2bfda5c3
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_2bfda5d0 @ 2bfda5d0 ==== 
 * signature: undefined __stdcall FUN_2bfda5d0(void)
 * body: 2bfda5d0-2bfda5d1
 */

void FUN_2bfda5d0(void)

{
  FUN_2bfda5e0(1);
  return;
}



/* ==== FUN_2bfda5d2 @ 2bfda5d2 ==== 
 * signature: undefined __stdcall FUN_2bfda5d2(void)
 * body: 2bfda5d2-2bfda5da
 */

void FUN_2bfda5d2(void)

{
  int unaff_retaddr;
  
  FUN_2bfda5e0(unaff_retaddr);
  return;
}



/* ==== __break @ 2bfda5db ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda5db-2bfda5db
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda5dc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda5dc-2bfda5dc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda5dd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda5dd-2bfda5dd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda5de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda5de-2bfda5de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfda5df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda5df-2bfda5df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfda5e0 @ 2bfda5e0 ==== 
 * signature: int __cdecl FUN_2bfda5e0(int param_1)
 * body: 2bfda5e0-2bfda698
 */

int __cdecl FUN_2bfda5e0(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  local_4 = 0;
  __lock(2);
  do {
    iVar2 = *(int *)(DAT_2bfea1a4 + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_2bfd97a0(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_2bfea1a4 + iVar3);
      if ((pFVar1->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 != -1) {
            iVar5 = iVar5 + 1;
          }
        }
        else if ((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 == -1) {
            local_4 = -1;
          }
        }
      }
      FUN_2bfd9810(iVar4,*(int *)(DAT_2bfea1a4 + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_2bfd9740(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== _raise @ 2bfda6a0 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 2bfda6a0-2bfda77b;2bfda77f-2bfda847
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  _ptiddata p_Var2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *local_c;
  _ptiddata local_8;
  void *local_4;
  
  bVar1 = false;
  switch(_SigNum) {
  case 2:
    local_c = &DAT_2bfe7eec;
    pcVar6 = DAT_2bfe7eec;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    p_Var2 = __getptd();
    uVar3 = siglookup(_SigNum,*(uint *)(p_Var2->_con_ch_buf + 4));
    pcVar6 = *(code **)(uVar3 + 8);
    local_c = (undefined4 *)(uVar3 + 8);
    goto LAB_2bfda738;
  case 0xf:
    local_c = &DAT_2bfe7ef8;
    pcVar6 = DAT_2bfe7ef8;
    break;
  case 0x15:
    local_c = &DAT_2bfe7ef0;
    pcVar6 = DAT_2bfe7ef0;
    break;
  case 0x16:
    local_c = &DAT_2bfe7ef4;
    pcVar6 = DAT_2bfe7ef4;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_2bfda738:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_2bfd9740(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_2bfd9740(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_8 = p_Var2->_initaddr;
    p_Var2->_initaddr = (void *)0x0;
    if (_SigNum == 8) {
      local_4 = p_Var2->_initarg;
      p_Var2->_initarg = (void *)0x8c;
      goto LAB_2bfda7af;
    }
  }
  else {
LAB_2bfda7af:
    if (_SigNum == 8) {
      if (DAT_2bfe7af8 < DAT_2bfe7afc + DAT_2bfe7af8) {
        iVar4 = DAT_2bfe7af8 * 0xc;
        iVar5 = DAT_2bfe7af8;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_2bfe7afc + DAT_2bfe7af8);
      }
      goto LAB_2bfda7f6;
    }
  }
  *local_c = 0;
LAB_2bfda7f6:
  if (bVar1) {
    FUN_2bfd9740(1);
  }
  if (_SigNum == 8) {
    (*pcVar6)(8,p_Var2->_initarg);
  }
  else {
    (*pcVar6)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var2->_initaddr = local_8;
  if (_SigNum == 8) {
    p_Var2->_initarg = local_4;
  }
  return 0;
}



/* ==== siglookup @ 2bfda880 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 2bfda880-2bfda8b0
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  do {
    if (*(int *)(uVar1 + 4) == param_1) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < param_2 + DAT_2bfe7b04 * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}



/* ==== FUN_2bfda8c0 @ 2bfda8c0 ==== 
 * signature: char * __cdecl FUN_2bfda8c0(char * param_1, char * param_2, int param_3)
 * body: 2bfda8c0-2bfda8f0
 */

char * __cdecl FUN_2bfda8c0(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = -1;
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar1 != '\0');
  bVar5 = pcVar3 + -1 == (char *)0x0;
  iVar2 = param_3;
  pcVar4 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar4 == '\0';
    pcVar4 = pcVar4 + 1;
  } while (!bVar5);
  if (bVar5) {
    iVar2 = iVar2 + 1;
  }
  pcVar4 = pcVar3 + -1;
  for (iVar2 = -(iVar2 - param_3); iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar4 = *param_2;
    param_2 = param_2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  *pcVar4 = '\0';
  return param_1;
}



/* ==== FUN_2bfda900 @ 2bfda900 ==== 
 * signature: SIZE_T __cdecl FUN_2bfda900(LCID param_1, uint param_2, LPCWSTR param_3, int param_4, LPWSTR param_5, SIZE_T param_6, UINT param_7)
 * body: 2bfda900-2bfdab0b
 */

SIZE_T __cdecl
FUN_2bfda900(LCID param_1,uint param_2,LPCWSTR param_3,int param_4,LPWSTR param_5,SIZE_T param_6,
            UINT param_7)

{
  int iVar1;
  SIZE_T SVar2;
  LPCSTR lpMultiByteStr;
  SIZE_T cchDest;
  char *lpDestStr;
  
  if (DAT_2bfe7f00 == 0) {
    iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_2bfe7ee8,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,&DAT_2bfe7ee4,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_2bfe7f00 = 2;
    }
    else {
      DAT_2bfe7f00 = 1;
    }
  }
  SVar2 = DAT_2bfe7f00;
  if (0 < param_4) {
    param_4 = FUN_2bfdab10(param_3,param_4);
    SVar2 = DAT_2bfe7f00;
  }
  DAT_2bfe7f00 = SVar2;
  if (SVar2 == 1) {
    SVar2 = LCMapStringW(param_1,param_2,param_3,param_4,param_5,param_6);
    return SVar2;
  }
  if (SVar2 == 2) {
    lpDestStr = (char *)0x0;
    if (param_7 == 0) {
      param_7 = DAT_2bfe7b28;
    }
    SVar2 = WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (SVar2 == 0) {
      return 0;
    }
    lpMultiByteStr = (LPCSTR)FUN_2bfd7650(SVar2);
    if (lpMultiByteStr == (LPCSTR)0x0) {
      return 0;
    }
    iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,SVar2,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    if ((((iVar1 != 0) &&
         (cchDest = LCMapStringA(param_1,param_2,lpMultiByteStr,SVar2,(LPSTR)0x0,0), cchDest != 0))
        && (lpDestStr = (char *)FUN_2bfd7650(cchDest), lpDestStr != (char *)0x0)) &&
       (iVar1 = LCMapStringA(param_1,param_2,lpMultiByteStr,SVar2,lpDestStr,cchDest), iVar1 != 0)) {
      if ((param_2 & 0x400) != 0) {
        if (param_6 != 0) {
          if ((int)cchDest <= (int)param_6) {
            param_6 = cchDest;
          }
          FUN_2bfd9f60((char *)param_5,lpDestStr,param_6);
        }
LAB_2bfdaaf3:
        FUN_2bfd76d0(lpMultiByteStr);
        FUN_2bfd76d0(lpDestStr);
        return cchDest;
      }
      if (param_6 == 0) {
        cchDest = MultiByteToWideChar(param_7,1,lpDestStr,cchDest,(LPWSTR)0x0,0);
      }
      else {
        cchDest = MultiByteToWideChar(param_7,1,lpDestStr,cchDest,param_5,param_6);
      }
      if (cchDest != 0) goto LAB_2bfdaaf3;
    }
    FUN_2bfd76d0(lpMultiByteStr);
    FUN_2bfd76d0(lpDestStr);
    SVar2 = 0;
  }
  return SVar2;
}



/* ==== FUN_2bfdab10 @ 2bfdab10 ==== 
 * signature: int __cdecl FUN_2bfdab10(short * param_1, int param_2)
 * body: 2bfdab10-2bfdab42
 */

int __cdecl FUN_2bfdab10(short *param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  
  psVar1 = param_1;
  iVar2 = param_2;
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    if (*psVar1 == 0) goto LAB_2bfdab39;
    psVar1 = psVar1 + 1;
  }
  if (*psVar1 == 0) {
LAB_2bfdab39:
    param_2 = (int)psVar1 - (int)param_1 >> 1;
  }
  return param_2;
}



/* ==== ___crtLCMapStringA @ 2bfdab50 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 2bfdab50-2bfdad7a
 * note: Library Function - Single Match  ___crtLCMapStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_2bfe7f04 == 0) {
    iVar1 = LCMapStringA(0,0x100,&DAT_2bfe7ee4,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_2bfe7ee8,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_2bfe7f04 = 1;
    }
    else {
      DAT_2bfe7f04 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)FUN_2bfdad80((char *)_DwMapFlag,(int)_LpSrcStr);
  }
  if (DAT_2bfe7f04 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_2bfe7f04 != 1) {
    return DAT_2bfe7f04;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_2bfe7b28;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_2bfd7650(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_2bfd7650(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_2bfdaccb;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_2bfdad62;
      if ((int)_LpDestStr < iVar2) goto LAB_2bfdaccb;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_2bfdad62:
      FUN_2bfd76d0(lpWideCharStr);
      FUN_2bfd76d0(lpDestStr);
      return iVar2;
    }
  }
LAB_2bfdaccb:
  FUN_2bfd76d0(lpWideCharStr);
  FUN_2bfd76d0(lpDestStr);
  return 0;
}



/* ==== FUN_2bfdad80 @ 2bfdad80 ==== 
 * signature: int __cdecl FUN_2bfdad80(char * param_1, int param_2)
 * body: 2bfdad80-2bfdadab
 */

int __cdecl FUN_2bfdad80(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_2bfdada5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_2bfdada5:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== _fclose @ 2bfdadb0 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 2bfdadb0-2bfdadee
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 2bfdadf0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 2bfdadf0-2bfdae4e
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_2bfd76d0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_2bfdae50 @ 2bfdae50 ==== 
 * signature: undefined4 __cdecl FUN_2bfdae50(uint param_1)
 * body: 2bfdae50-2bfdaef1
 */

undefined4 __cdecl FUN_2bfdae50(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_2bfeb1b0 <= param_1) {
LAB_2bfdaede:
    piVar4 = FUN_2bfd7f60();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_2bfeb1c0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_2bfdaede;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_2bfdb360(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_2bfdaecf;
    puVar3 = FUN_2bfd7f70();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_2bfd7f60();
  *piVar4 = 9;
LAB_2bfdaecf:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 2bfdaf00 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 2bfdaf00-2bfdaf77
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_2bfeb1b0) &&
     ((*(byte *)(*(int *)((int)&DAT_2bfeb1c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_2bfd7f60();
  *piVar2 = 9;
  puVar3 = FUN_2bfd7f70();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 2bfdaf80 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 2bfdaf80-2bfdb17a
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_2bfeb1c0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_2bfdb0b4:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_2bfdb0b4;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_2bfd7f60();
    *piVar3 = 0x1c;
    puVar4 = FUN_2bfd7f70();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_2bfd7f60();
  *piVar3 = 9;
  puVar4 = FUN_2bfd7f70();
  *puVar4 = 5;
  return -1;
}



/* ==== __freebuf @ 2bfdb180 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 2bfdb180-2bfdb1b8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_2bfd76d0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __close @ 2bfdb1c0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 2bfdb1c0-2bfdb22d
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_2bfeb1b0) &&
     ((*(byte *)(*(int *)((int)&DAT_2bfeb1c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_2bfd7f60();
  *piVar2 = 9;
  puVar3 = FUN_2bfd7f70();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 2bfdb230 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 2bfdb230-2bfdb2b8
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_2bfdb360(2);
    iVar2 = FUN_2bfdb360(1);
    if (iVar1 != iVar2) goto LAB_2bfdb25a;
  }
  else {
LAB_2bfdb25a:
    hObject = (HANDLE)FUN_2bfdb360(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_2bfdb27a;
    }
  }
  DVar4 = 0;
LAB_2bfdb27a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_2bfeb1c0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __free_osfhnd @ 2bfdb2c0 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 2bfdb2c0-2bfdb350
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_2bfeb1b0) {
    piVar3 = (int *)((int)&DAT_2bfeb1c0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_2bfe6e14 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_2bfdb325;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_2bfdb325:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_2bfd7f60();
  *piVar3 = 9;
  puVar4 = FUN_2bfd7f70();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_2bfdb360 @ 2bfdb360 ==== 
 * signature: undefined4 __cdecl FUN_2bfdb360(uint param_1)
 * body: 2bfdb360-2bfdb3a9
 */

undefined4 __cdecl FUN_2bfdb360(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_2bfeb1b0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_2bfeb1c0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_2bfd7f60();
  *piVar2 = 9;
  puVar3 = FUN_2bfd7f70();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 2bfdb3b0 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 2bfdb3b0-2bfdb410
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_2bfeb1c0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_2bfd9740(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 2bfdb420 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 2bfdb420-2bfdb447
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_2bfeb1c0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 2bfdb450 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 2bfdb450-2bfdb4d1
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)FUN_2bfdb360(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_2bfd7f60();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_2bfeb1c0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_2bfdb4e0 @ 2bfdb4e0 ==== 
 * signature: undefined8 __stdcall FUN_2bfdb4e0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 2bfdb4e0-2bfdb547
 */

undefined8 FUN_2bfdb4e0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __break @ 2bfdb548 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb548-2bfdb548
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb549 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb549-2bfdb549
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb54a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb54a-2bfdb54a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb54b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb54b-2bfdb54b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb54c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb54c-2bfdb54c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb54d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb54d-2bfdb54d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb54e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb54e-2bfdb54e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb54f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb54f-2bfdb54f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfdb550 @ 2bfdb550 ==== 
 * signature: undefined8 __stdcall FUN_2bfdb550(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 2bfdb550-2bfdb570
 */

undefined8 FUN_2bfdb550(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_2bfdb571 @ 2bfdb571 ==== 
 * signature: undefined8 __stdcall FUN_2bfdb571(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 2bfdb571-2bfdb5c4
 */

undefined8 FUN_2bfdb571(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_2;
  uVar5 = param_3;
  uVar3 = param_4;
  do {
    uVar6 = in_EAX & 1;
    in_EAX = in_EAX >> 1;
    uVar3 = (uint)(CONCAT14(uVar6 != 0,uVar3) >> 1);
    uVar6 = uVar5 & 1;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(CONCAT14(uVar6 != 0,uVar4) >> 1);
  } while (in_EAX != 0);
  uVar1 = CONCAT44(uVar5,uVar4) / (ulonglong)uVar3;
  uVar3 = (int)uVar1 * param_5;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_4;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_3 < uVar6)) || ((param_3 <= uVar6 && (param_2 < uVar4)))) {
    bVar7 = uVar4 < param_4;
    uVar4 = uVar4 - param_4;
    uVar6 = (uVar6 - param_5) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_2 != 0) - ((uVar6 - param_3) - (uint)(uVar4 < param_2)),
                  -(uVar4 - param_2));
}



/* ==== __break @ 2bfdb5c5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5c5-2bfdb5c5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb5c6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5c6-2bfdb5c6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb5c7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5c7-2bfdb5c7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb5c8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5c8-2bfdb5c8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb5c9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5c9-2bfdb5c9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb5ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5ca-2bfdb5ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb5cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5cb-2bfdb5cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb5cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5cc-2bfdb5cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb5cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5cd-2bfdb5cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb5ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5ce-2bfdb5ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bfdb5cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5cf-2bfdb5cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bfdb5d0 @ 2bfdb5d0 ==== 
 * signature: undefined __stdcall FUN_2bfdb5d0(void)
 * body: 2bfdb5d0-2bfdb5da
 */

void FUN_2bfdb5d0(void)

{
  __amsg_exit(2);
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 2bfdb5dc ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 2bfdb5dc-2bfdb5e1
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x2bfdb5dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== WINSPOOL.DRV::ClosePrinter @ 2bfdb5e2 ==== 
 * signature: BOOL __stdcall ClosePrinter(HANDLE hPrinter)
 * body: 2bfdb5e2-2bfdb5e7
 * thunk to: WINSPOOL.DRV::ClosePrinter
 */

BOOL ClosePrinter(HANDLE hPrinter)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x2bfdb5e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ClosePrinter(hPrinter);
  return BVar1;
}



/* ==== WINSPOOL.DRV::DocumentPropertiesA @ 2bfdb5e8 ==== 
 * signature: LONG __stdcall DocumentPropertiesA(HWND hWnd, HANDLE hPrinter, LPSTR pDeviceName, PDEVMODEA pDevModeOutput, PDEVMODEA pDevModeInput, DWORD fMode)
 * body: 2bfdb5e8-2bfdb5ed
 * thunk to: WINSPOOL.DRV::DocumentPropertiesA
 */

LONG DocumentPropertiesA(HWND hWnd,HANDLE hPrinter,LPSTR pDeviceName,PDEVMODEA pDevModeOutput,
                        PDEVMODEA pDevModeInput,DWORD fMode)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x2bfdb5e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DocumentPropertiesA(hWnd,hPrinter,pDeviceName,pDevModeOutput,pDevModeInput,fMode);
  return LVar1;
}



/* ==== WINSPOOL.DRV::OpenPrinterA @ 2bfdb5ee ==== 
 * signature: BOOL __stdcall OpenPrinterA(LPSTR pPrinterName, LPHANDLE phPrinter, LPPRINTER_DEFAULTSA pDefault)
 * body: 2bfdb5ee-2bfdb5f3
 * thunk to: WINSPOOL.DRV::OpenPrinterA
 */

BOOL OpenPrinterA(LPSTR pPrinterName,LPHANDLE phPrinter,LPPRINTER_DEFAULTSA pDefault)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x2bfdb5ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenPrinterA(pPrinterName,phPrinter,pDefault);
  return BVar1;
}



/* ==== FUN_2bfdb600 @ 2bfdb600 ==== 
 * signature: int __cdecl FUN_2bfdb600(wint_t * param_1, wint_t * param_2)
 * body: 2bfdb600-2bfdb6a7
 */

int __cdecl FUN_2bfdb600(wint_t *param_1,wint_t *param_2)

{
  ushort uVar1;
  ushort uVar2;
  
  if (DAT_2bfe7b18 == 0) {
    do {
      uVar1 = *param_1;
      if ((uVar1 < 0x5b) && (0x40 < uVar1)) {
        uVar1 = uVar1 + 0x20;
      }
      uVar2 = *param_2;
      if ((uVar2 < 0x5b) && (0x40 < uVar2)) {
        uVar2 = uVar2 + 0x20;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while ((uVar1 != 0) && (uVar2 == uVar1));
  }
  else {
    __lock(0x15);
    do {
      uVar1 = FID_conflict___towlower_lk(*param_1);
      uVar2 = FID_conflict___towlower_lk(*param_2);
      if (uVar1 == 0) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (uVar2 == uVar1);
    FUN_2bfd9740(0x15);
  }
  return (uint)uVar1 - (uint)uVar2;
}



/* ==== FID_conflict:__towlower_lk @ 2bfdb6b0 ==== 
 * signature: wint_t __cdecl FID_conflict:__towlower_lk(wint_t _C)
 * body: 2bfdb6b0-2bfdb74b
 * note: Library Function - Multiple Matches With Different Base Names  __towlower_lk  _towlower  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __towlower_lk
    _towlower
   
   Library: Visual Studio 1998 Release */

wint_t __cdecl FID_conflict___towlower_lk(wint_t _C)

{
  int iVar1;
  SIZE_T SVar2;
  undefined2 in_stack_00000006;
  WCHAR local_2;
  
  if (_C == 0xffff) {
    return 0xffff;
  }
  if (DAT_2bfe7b18 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      __C = (uint)(ushort)(_C + 0x20);
    }
    return _C;
  }
  if (_C < 0x100) {
    iVar1 = _iswctype(_C,1);
    if (iVar1 == 0) {
      return _C;
    }
  }
  SVar2 = FUN_2bfda900(DAT_2bfe7b18,0x100,(LPCWSTR)&_C,1,&local_2,1,0);
  if (SVar2 == 0) {
    return _C;
  }
  return local_2;
}



/* ==== _iswctype @ 2bfdb750 ==== 
 * signature: int __cdecl _iswctype(wint_t _C, wctype_t _Type)
 * body: 2bfdb750-2bfdb7c2
 * note: Library Function - Single Match  _iswctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _iswctype
   
   Library: Visual Studio 1998 Release */

int __cdecl _iswctype(wint_t _C,wctype_t _Type)

{
  BOOL BVar1;
  undefined2 in_stack_00000006;
  ushort local_2;
  
  if (_C == 0xffff) {
    return 0;
  }
  if (_C < 0x100) {
    local_2 = *(ushort *)(PTR_DAT_2bfe786c + (uint)_C * 2);
LAB_2bfdb7ac:
    return (uint)(local_2 & _Type);
  }
  if (DAT_2bfe7b18 != 0) {
    BVar1 = ___crtGetStringTypeW(1,(LPCWSTR)&_C,1,&local_2,0,0);
    if (BVar1 != 0) goto LAB_2bfdb7ac;
  }
  return 0;
}



/* ==== CSimpleException::InitString @ 2bfdb7c3 ==== 
 * signature: void __thiscall InitString(CSimpleException * this)
 * body: 2bfdb7c3-2bfdb7eb
 * note: Library Function - Single Match  public: void __thiscall CSimpleException::InitString(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CSimpleException::InitString(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CSimpleException::InitString(CSimpleException *this)

{
  int iVar1;
  
  *(undefined4 *)(this + 0xc) = 1;
  iVar1 = AfxLoadString(*(uint *)(this + 0x94),(char *)(this + 0x14),0x80);
  *(uint *)(this + 0x10) = (uint)(iVar1 != 0);
  return;
}



/* ==== FUN_2bfdb7ec @ 2bfdb7ec ==== 
 * signature: undefined4 __thiscall FUN_2bfdb7ec(void * this, LPSTR param_1, int param_2, undefined4 * param_3)
 * body: 2bfdb7ec-2bfdb830
 */

undefined4 __thiscall FUN_2bfdb7ec(void *this,LPSTR param_1,int param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (*(int *)((int)this + 0xc) == 0) {
    CSimpleException::InitString(this);
  }
  if (*(int *)((int)this + 0x10) == 0) {
    *param_1 = '\0';
  }
  else {
    lstrcpynA(param_1,(LPCSTR)((int)this + 0x14),param_2);
  }
  return *(undefined4 *)((int)this + 0x10);
}



/* ==== FUN_2bfdb831 @ 2bfdb831 ==== 
 * signature: undefined __stdcall FUN_2bfdb831(void)
 * body: 2bfdb831-2bfdb84e
 */

void FUN_2bfdb831(void)

{
  undefined *local_4;
  
  local_4 = &DAT_2bfe9ba8;
  __CxxThrowException_8(&local_4,&DAT_2bfe4d60);
  return;
}



/* ==== FUN_2bfdb84f @ 2bfdb84f ==== 
 * signature: undefined __stdcall FUN_2bfdb84f(undefined4 * param_1, int param_2, int param_3)
 * body: 2bfdb84f-2bfdb870
 */

void FUN_2bfdb84f(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_2bfdeb43(param_3 * param_2 + 4);
  *puVar1 = *param_1;
  *param_1 = puVar1;
  return;
}



/* ==== CPlex::FreeDataChain @ 2bfdb871 ==== 
 * signature: void __thiscall FreeDataChain(CPlex * this)
 * body: 2bfdb871-2bfdb888
 * note: Library Function - Single Match  public: void __thiscall CPlex::FreeDataChain(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CPlex::FreeDataChain(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CPlex::FreeDataChain(CPlex *this)

{
  CPlex *pCVar1;
  
  while (this != (CPlex *)0x0) {
    pCVar1 = *(CPlex **)this;
    FUN_2bfdeb75(this);
    this = pCVar1;
  }
  return;
}



/* ==== CMapPtrToPtr::CMapPtrToPtr @ 2bfdb889 ==== 
 * signature: undefined __thiscall CMapPtrToPtr(CMapPtrToPtr * this, int param_1)
 * body: 2bfdb889-2bfdb8df
 * note: Library Function - Single Match  public: __thiscall CMapPtrToPtr::CMapPtrToPtr(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CMapPtrToPtr::CMapPtrToPtr(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CMapPtrToPtr::CMapPtrToPtr(CMapPtrToPtr *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe2b34;
  *extraout_ECX = &PTR_FUN_2bfe346c;
  extraout_ECX[1] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[5] = 0;
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  extraout_ECX[2] = 0x11;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[6] = uVar1;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfdb8e0 @ 2bfdb8e0 ==== 
 * signature: undefined __cdecl FUN_2bfdb8e0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdb8e0-2bfdb8e9
 */

void __cdecl
FUN_2bfdb8e0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdb8ea @ 2bfdb8ea ==== 
 * signature: undefined __stdcall FUN_2bfdb8ea(void)
 * body: 2bfdb8ea-2bfdb8f1
 */

void FUN_2bfdb8ea(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfdb8f2 @ 2bfdb8f2 ==== 
 * signature: LPVOID __thiscall FUN_2bfdb8f2(void * this, byte param_1)
 * body: 2bfdb8f2-2bfdb90f
 */

LPVOID __thiscall FUN_2bfdb8f2(void *this,byte param_1)

{
  FID_conflict__CMapPtrToWord();
  if ((param_1 & 1) != 0) {
    FUN_2bfdeb75(this);
  }
  return this;
}



/* ==== FUN_2bfdb910 @ 2bfdb910 ==== 
 * signature: undefined __thiscall FUN_2bfdb910(void * this, int param_1, int param_2)
 * body: 2bfdb910-2bfdb95e
 */

void __thiscall FUN_2bfdb910(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Dst;
  
  puVar1 = (undefined4 *)((int)this + 4);
  if ((LPVOID)*puVar1 != (LPVOID)0x0) {
    FUN_2bfdeb75((LPVOID)*puVar1);
    *puVar1 = 0;
  }
  if (param_2 != 0) {
    _Dst = (void *)FUN_2bfdeb43(param_1 * 4);
    *puVar1 = _Dst;
    _memset(_Dst,0,param_1 * 4);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}



/* ==== RemoveAll @ 2bfdb95f ==== 
 * signature: undefined __fastcall RemoveAll(int param_1)
 * body: 2bfdb95f-2bfdb98d
 * note: Library Function - Multiple Matches With Same Base Name  public: void __thiscall CMapPtrToPtr::RemoveAll(void)  public: void __thiscall CMapPtrToWord::RemoveAll(void)  public: void __thiscall CMapWordToOb::RemoveAll(void)  public: void __thiscall CMapWordToPtr::RemoveAll(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CMapPtrToPtr::RemoveAll(void)
    public: void __thiscall CMapPtrToWord::RemoveAll(void)
    public: void __thiscall CMapWordToOb::RemoveAll(void)
    public: void __thiscall CMapWordToPtr::RemoveAll(void)
   
   Library: Visual Studio 1998 Release */

void __fastcall RemoveAll(int param_1)

{
  if (*(LPVOID *)(param_1 + 4) != (LPVOID)0x0) {
    FUN_2bfdeb75(*(LPVOID *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  CPlex::FreeDataChain(*(CPlex **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ==== FID_conflict:~CMapPtrToWord @ 2bfdb98e ==== 
 * signature: undefined __stdcall FID_conflict:~CMapPtrToWord(void)
 * body: 2bfdb98e-2bfdb9c8
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall CMapPtrToPtr::~CMapPtrToPtr(void)  public: virtual __thiscall CMapPtrToWord::~CMapPtrToWord(void)  public: virtual __thiscall CMapWordToOb::~CMapWordToOb(void)  public: virtual __thiscall CMapWordToPtr::~CMapWordToPtr(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CMapPtrToPtr::~CMapPtrToPtr(void)
    public: virtual __thiscall CMapPtrToWord::~CMapPtrToWord(void)
    public: virtual __thiscall CMapWordToOb::~CMapWordToOb(void)
    public: virtual __thiscall CMapWordToPtr::~CMapWordToPtr(void)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CMapPtrToWord(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe346c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  RemoveAll((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfdb9d3();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfdb9c9 @ 2bfdb9c9 ==== 
 * signature: undefined __cdecl FUN_2bfdb9c9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdb9c9-2bfdb9d2
 */

void __cdecl
FUN_2bfdb9c9(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdb9d3 @ 2bfdb9d3 ==== 
 * signature: undefined __stdcall FUN_2bfdb9d3(void)
 * body: 2bfdb9d3-2bfdb9da
 */

void FUN_2bfdb9d3(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfdb9db @ 2bfdb9db ==== 
 * signature: undefined __fastcall FUN_2bfdb9db(int param_1)
 * body: 2bfdb9db-2bfdba25
 */

void __fastcall FUN_2bfdb9db(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = (int *)(param_1 + 0x10);
  if (*piVar1 == 0) {
    iVar3 = FUN_2bfdb84f((undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),0x10);
    iVar2 = *(int *)(param_1 + 0x18);
    piVar4 = (int *)(iVar2 * 0x10 + -0xc + iVar3);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      *piVar4 = *piVar1;
      *piVar1 = (int)piVar4;
      piVar4 = piVar4 + -4;
    }
  }
  piVar4 = (int *)*piVar1;
  *piVar1 = *piVar4;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  piVar4[2] = 0;
  piVar4[3] = 0;
  return;
}



/* ==== FreeAssoc @ 2bfdba26 ==== 
 * signature: undefined __thiscall FreeAssoc(void * this, undefined4 * param_1)
 * body: 2bfdba26-2bfdba42
 * note: Library Function - Multiple Matches With Same Base Name  protected: void __thiscall CMapPtrToPtr::FreeAssoc(struct CMapPtrToPtr::CAssoc *)  protected: void __thiscall CMapPtrToWord::FreeAssoc(struct CMapPtrToWord::CAssoc *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CMapPtrToPtr::FreeAssoc(struct CMapPtrToPtr::CAssoc *)
    protected: void __thiscall CMapPtrToWord::FreeAssoc(struct CMapPtrToWord::CAssoc *)
   
   Library: Visual Studio 1998 Release */

void __thiscall FreeAssoc(void *this,undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x10);
  *(undefined4 **)((int)this + 0x10) = param_1;
  iVar1 = *(int *)((int)this + 0xc) + -1;
  *(int *)((int)this + 0xc) = iVar1;
  if (iVar1 == 0) {
    RemoveAll((int)this);
  }
  return;
}



/* ==== CMapPtrToPtr::GetAssocAt @ 2bfdba43 ==== 
 * signature: CAssoc * __thiscall GetAssocAt(CMapPtrToPtr * this, void * param_1, uint * param_2)
 * body: 2bfdba43-2bfdba76
 * note: Library Function - Single Match  protected: struct CMapPtrToPtr::CAssoc * __thiscall CMapPtrToPtr::GetAssocAt(void *,unsigned int &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: struct CMapPtrToPtr::CAssoc * __thiscall CMapPtrToPtr::GetAssocAt(void *,unsigned int
   &)const 
   
   Library: Visual Studio 1998 Release */

CAssoc * __thiscall CMapPtrToPtr::GetAssocAt(CMapPtrToPtr *this,void *param_1,uint *param_2)

{
  CAssoc *pCVar1;
  uint uVar2;
  
  uVar2 = ((uint)param_1 >> 4) % *(uint *)(this + 8);
  *param_2 = uVar2;
  if (*(int *)(this + 4) != 0) {
    for (pCVar1 = *(CAssoc **)(*(int *)(this + 4) + uVar2 * 4); pCVar1 != (CAssoc *)0x0;
        pCVar1 = *(CAssoc **)pCVar1) {
      if (*(void **)(pCVar1 + 8) == param_1) {
        return pCVar1;
      }
    }
  }
  return (CAssoc *)0x0;
}



/* ==== CMapPtrToPtr::Lookup @ 2bfdba77 ==== 
 * signature: int __thiscall Lookup(CMapPtrToPtr * this, void * param_1, void * * param_2)
 * body: 2bfdba77-2bfdbaa3
 * note: Library Function - Single Match  public: int __thiscall CMapPtrToPtr::Lookup(void *,void * &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CMapPtrToPtr::Lookup(void *,void * &)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CMapPtrToPtr::Lookup(CMapPtrToPtr *this,void *param_1,void **param_2)

{
  CAssoc *pCVar1;
  uint local_4;
  
  pCVar1 = GetAssocAt(this,param_1,&local_4);
  if (pCVar1 != (CAssoc *)0x0) {
    *param_2 = *(void **)(pCVar1 + 0xc);
  }
  return (uint)(pCVar1 != (CAssoc *)0x0);
}



/* ==== FUN_2bfdbaa4 @ 2bfdbaa4 ==== 
 * signature: CAssoc * __thiscall FUN_2bfdbaa4(void * this, void * param_1)
 * body: 2bfdbaa4-2bfdbb01
 */

CAssoc * __thiscall FUN_2bfdbaa4(void *this,void *param_1)

{
  int *piVar1;
  CAssoc *pCVar2;
  uint local_8;
  
  pCVar2 = CMapPtrToPtr::GetAssocAt(this,param_1,&local_8);
  if (pCVar2 == (CAssoc *)0x0) {
    piVar1 = (int *)((int)this + 4);
    if (*piVar1 == 0) {
      FUN_2bfdb910(this,*(int *)((int)this + 8),1);
    }
    pCVar2 = (CAssoc *)FUN_2bfdb9db((int)this);
    *(uint *)(pCVar2 + 4) = local_8;
    *(void **)(pCVar2 + 8) = param_1;
    *(undefined4 *)pCVar2 = *(undefined4 *)(*piVar1 + local_8 * 4);
    *(CAssoc **)(*piVar1 + local_8 * 4) = pCVar2;
  }
  return pCVar2 + 0xc;
}



/* ==== CMapPtrToPtr::RemoveKey @ 2bfdbb02 ==== 
 * signature: int __thiscall RemoveKey(CMapPtrToPtr * this, void * param_1)
 * body: 2bfdbb02-2bfdbb46
 * note: Library Function - Single Match  public: int __thiscall CMapPtrToPtr::RemoveKey(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CMapPtrToPtr::RemoveKey(void *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CMapPtrToPtr::RemoveKey(CMapPtrToPtr *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)(this + 4) != 0) {
    puVar1 = (undefined4 *)(*(int *)(this + 4) + (((uint)param_1 >> 4) % *(uint *)(this + 8)) * 4);
    for (puVar2 = (undefined4 *)*puVar1; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2
        ) {
      if ((void *)puVar2[2] == param_1) {
        *puVar1 = *puVar2;
        FreeAssoc(this,puVar2);
        return 1;
      }
      puVar1 = puVar2;
    }
  }
  return 0;
}



/* ==== FUN_2bfdbb47 @ 2bfdbb47 ==== 
 * signature: undefined4 __stdcall FUN_2bfdbb47(void)
 * body: 2bfdbb47-2bfdbb4b
 */

undefined4 FUN_2bfdbb47(void)

{
  return 0;
}



/* ==== FUN_2bfdbb4c @ 2bfdbb4c ==== 
 * signature: undefined __thiscall FUN_2bfdbb4c(void * this, INT_PTR param_1)
 * body: 2bfdbb4c-2bfdbb6e
 */

void __thiscall FUN_2bfdbb4c(void *this,INT_PTR param_1)

{
  if ((*(byte *)((int)this + 0x24) & 0x18) != 0) {
    (**(code **)(*(int *)this + 0x78))(param_1);
  }
  EndDialog(*(HWND *)((int)this + 0x1c),param_1);
  return;
}



/* ==== FUN_2bfdbb6f @ 2bfdbb6f ==== 
 * signature: undefined __thiscall FUN_2bfdbb6f(void * this, void * param_1)
 * body: 2bfdbb6f-2bfdbb90
 */

void __thiscall FUN_2bfdbb6f(void *this,void *param_1)

{
  CGdiObject *pCVar1;
  
  pCVar1 = CGdiObject::FromHandle(param_1);
  (**(code **)(*(int *)this + 0xc4))(pCVar1);
  FUN_2bfdc039(this);
  return;
}



/* ==== FUN_2bfdbb91 @ 2bfdbb91 ==== 
 * signature: int __fastcall FUN_2bfdbb91(int * param_1)
 * body: 2bfdbb91-2bfdbc16
 */

int __fastcall FUN_2bfdbb91(int *param_1)

{
  int *piVar1;
  int iVar2;
  HWND pHVar3;
  CWnd *pCVar4;
  
  (**(code **)(*param_1 + 0xd0))();
  iVar2 = FUN_2bfe0d1d();
  piVar1 = *(int **)(iVar2 + 8);
  if ((piVar1 != (int *)0x0) && (param_1[0x16] != 0)) {
    if (param_1[0x13] == 0) {
      iVar2 = (**(code **)(*piVar1 + 0x18))(param_1,param_1[0x10],param_1[0x16]);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x14))(param_1,param_1[0x13]);
    }
    if (iVar2 == 0) {
      FUN_2bfdbb4c(param_1,-1);
      return 0;
    }
  }
  iVar2 = FUN_2bfdc039(param_1);
  if ((iVar2 != 0) && ((*(byte *)((int)param_1 + 0x25) & 1) != 0)) {
    pHVar3 = GetNextDlgTabItem((HWND)param_1[7],(HWND)0x0,0);
    pCVar4 = CWnd::FromHandle(pHVar3);
    if (pCVar4 != (CWnd *)0x0) {
      iVar2 = 0;
      FUN_2bfde551((int)pCVar4);
    }
  }
  return iVar2;
}



/* ==== FUN_2bfdbc17 @ 2bfdbc17 ==== 
 * signature: undefined __thiscall FUN_2bfdbc17(void * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 2bfdbc17-2bfdbc2a
 */

void __thiscall FUN_2bfdbc17(void *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  CWnd::OnGrayCtlColor(this,param_1,param_2,param_3);
  return;
}



/* ==== FUN_2bfdbc2b @ 2bfdbc2b ==== 
 * signature: undefined4 __thiscall FUN_2bfdbc2b(void * this, undefined4 param_1, int param_2)
 * body: 2bfdbc2b-2bfdbc5e
 */

undefined4 __thiscall FUN_2bfdbc2b(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (*(int *)((int)this + 0x3c) != 0) {
      param_2 = *(int *)((int)this + 0x3c) + 0x20000;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_2bfe0d01();
  (**(code **)(**(int **)(iVar1 + 4) + 0x9c))(param_2,1);
  return 1;
}



/* ==== FUN_2bfdbc5f @ 2bfdbc5f ==== 
 * signature: undefined4 __stdcall FUN_2bfdbc5f(void)
 * body: 2bfdbc5f-2bfdbc64
 */

undefined4 FUN_2bfdbc5f(void)

{
  return 0;
}



/* ==== FUN_2bfdbc65 @ 2bfdbc65 ==== 
 * signature: int __fastcall FUN_2bfdbc65(int param_1)
 * body: 2bfdbc65-2bfdbc77
 */

int __fastcall FUN_2bfdbc65(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x3c) + 0x20000;
  }
  return iVar1;
}



/* ==== thunk_FUN_2bfdbc7d @ 2bfdbc78 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdbc7d(void)
 * body: 2bfdbc78-2bfdbc7c
 * thunk to: FUN_2bfdbc7d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_2bfdbc7d(void)

{
  _DAT_2bfe9978 = RegisterWindowMessageA(s_commctrl_DragListMsg_2bfe6650);
  return;
}



/* ==== FUN_2bfdbc7d @ 2bfdbc7d ==== 
 * signature: undefined __stdcall FUN_2bfdbc7d(void)
 * body: 2bfdbc7d-2bfdbc8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfdbc7d(void)

{
  _DAT_2bfe9978 = RegisterWindowMessageA(s_commctrl_DragListMsg_2bfe6650);
  return;
}



/* ==== FUN_2bfdbc8e @ 2bfdbc8e ==== 
 * signature: undefined __stdcall FUN_2bfdbc8e(void)
 * body: 2bfdbc8e-2bfdbc97
 */

void FUN_2bfdbc8e(void)

{
  FUN_2bfdbc98();
  FUN_2bfdbca5();
  return;
}



/* ==== FUN_2bfdbc98 @ 2bfdbc98 ==== 
 * signature: undefined __stdcall FUN_2bfdbc98(void)
 * body: 2bfdbc98-2bfdbca4
 */

void FUN_2bfdbc98(void)

{
  FUN_2bfdbe08();
  return;
}



/* ==== FUN_2bfdbca5 @ 2bfdbca5 ==== 
 * signature: undefined __stdcall FUN_2bfdbca5(void)
 * body: 2bfdbca5-2bfdbcb2
 */

void FUN_2bfdbca5(void)

{
  _atexit(FUN_2bfdbcb3);
  return;
}



/* ==== FUN_2bfdbcb3 @ 2bfdbcb3 ==== 
 * signature: undefined __stdcall FUN_2bfdbcb3(void)
 * body: 2bfdbcb3-2bfdbccd
 */

void FUN_2bfdbcb3(void)

{
  if ((DAT_2bfe816c & 1) == 0) {
    DAT_2bfe816c = DAT_2bfe816c | 1;
    CWnd::~CWnd((CWnd *)&DAT_2bfe80f0);
    return;
  }
  return;
}



/* ==== FUN_2bfdbcce @ 2bfdbcce ==== 
 * signature: undefined __stdcall FUN_2bfdbcce(void)
 * body: 2bfdbcce-2bfdbcd7
 */

void FUN_2bfdbcce(void)

{
  FUN_2bfdbcd8();
  FUN_2bfdbce5();
  return;
}



/* ==== FUN_2bfdbcd8 @ 2bfdbcd8 ==== 
 * signature: undefined __stdcall FUN_2bfdbcd8(void)
 * body: 2bfdbcd8-2bfdbce4
 */

void FUN_2bfdbcd8(void)

{
  FUN_2bfdbe08();
  return;
}



/* ==== FUN_2bfdbce5 @ 2bfdbce5 ==== 
 * signature: undefined __stdcall FUN_2bfdbce5(void)
 * body: 2bfdbce5-2bfdbcf2
 */

void FUN_2bfdbce5(void)

{
  _atexit(FUN_2bfdbcf3);
  return;
}



/* ==== FUN_2bfdbcf3 @ 2bfdbcf3 ==== 
 * signature: undefined __stdcall FUN_2bfdbcf3(void)
 * body: 2bfdbcf3-2bfdbd0d
 */

void FUN_2bfdbcf3(void)

{
  if ((DAT_2bfe816c & 2) == 0) {
    DAT_2bfe816c = DAT_2bfe816c | 2;
    CWnd::~CWnd((CWnd *)&DAT_2bfe99c0);
    return;
  }
  return;
}



/* ==== FUN_2bfdbd0e @ 2bfdbd0e ==== 
 * signature: undefined __stdcall FUN_2bfdbd0e(void)
 * body: 2bfdbd0e-2bfdbd17
 */

void FUN_2bfdbd0e(void)

{
  FUN_2bfdbd18();
  FUN_2bfdbd25();
  return;
}



/* ==== FUN_2bfdbd18 @ 2bfdbd18 ==== 
 * signature: undefined __stdcall FUN_2bfdbd18(void)
 * body: 2bfdbd18-2bfdbd24
 */

void FUN_2bfdbd18(void)

{
  FUN_2bfdbe08();
  return;
}



/* ==== FUN_2bfdbd25 @ 2bfdbd25 ==== 
 * signature: undefined __stdcall FUN_2bfdbd25(void)
 * body: 2bfdbd25-2bfdbd32
 */

void FUN_2bfdbd25(void)

{
  _atexit(FUN_2bfdbd33);
  return;
}



/* ==== FUN_2bfdbd33 @ 2bfdbd33 ==== 
 * signature: undefined __stdcall FUN_2bfdbd33(void)
 * body: 2bfdbd33-2bfdbd4d
 */

void FUN_2bfdbd33(void)

{
  if ((DAT_2bfe816c & 4) == 0) {
    DAT_2bfe816c = DAT_2bfe816c | 4;
    CWnd::~CWnd((CWnd *)&DAT_2bfe8130);
    return;
  }
  return;
}



/* ==== FUN_2bfdbd4e @ 2bfdbd4e ==== 
 * signature: undefined __stdcall FUN_2bfdbd4e(void)
 * body: 2bfdbd4e-2bfdbd57
 */

void FUN_2bfdbd4e(void)

{
  FUN_2bfdbd58();
  FUN_2bfdbd65();
  return;
}



/* ==== FUN_2bfdbd58 @ 2bfdbd58 ==== 
 * signature: undefined __stdcall FUN_2bfdbd58(void)
 * body: 2bfdbd58-2bfdbd64
 */

void FUN_2bfdbd58(void)

{
  FUN_2bfdbe08();
  return;
}



/* ==== FUN_2bfdbd65 @ 2bfdbd65 ==== 
 * signature: undefined __stdcall FUN_2bfdbd65(void)
 * body: 2bfdbd65-2bfdbd72
 */

void FUN_2bfdbd65(void)

{
  _atexit(FUN_2bfdbd73);
  return;
}



/* ==== FUN_2bfdbd73 @ 2bfdbd73 ==== 
 * signature: undefined __stdcall FUN_2bfdbd73(void)
 * body: 2bfdbd73-2bfdbd8d
 */

void FUN_2bfdbd73(void)

{
  if ((DAT_2bfe816c & 8) == 0) {
    DAT_2bfe816c = DAT_2bfe816c | 8;
    CWnd::~CWnd((CWnd *)&DAT_2bfe9980);
    return;
  }
  return;
}



/* ==== CWnd::CWnd @ 2bfdbd8e ==== 
 * signature: undefined __thiscall CWnd(CWnd * this)
 * body: 2bfdbd8e-2bfdbdd7
 * note: Library Function - Single Match  public: __thiscall CWnd::CWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CWnd::CWnd(void)
   
   Library: Visual Studio 1998 Release */

CCmdTarget * __thiscall CWnd::CWnd(CWnd *this)

{
  CCmdTarget *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(CCmdTarget **)(unaff_EBP + -0x10) = this_00;
  CCmdTarget::CCmdTarget(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this_00 = &PTR_FUN_2bfe300c;
  _memset(this_00 + 0x1c,0,0x20);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}



/* ==== FUN_2bfdbdd8 @ 2bfdbdd8 ==== 
 * signature: undefined __cdecl FUN_2bfdbdd8(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdbdd8-2bfdbde1
 */

void __cdecl
FUN_2bfdbdd8(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdbde2 @ 2bfdbde2 ==== 
 * signature: undefined __stdcall FUN_2bfdbde2(void)
 * body: 2bfdbde2-2bfdbde9
 */

void FUN_2bfdbde2(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ==== CWnd::`scalar_deleting_destructor' @ 2bfdbdea ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CWnd * this, uint param_1)
 * body: 2bfdbdea-2bfdbe07
 * note: Library Function - Single Match  public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CWnd::_scalar_deleting_destructor_(CWnd *this,uint param_1)

{
  ~CWnd(this);
  if ((param_1 & 1) != 0) {
    FUN_2bfdeb75(this);
  }
  return this;
}



/* ==== FUN_2bfdbe08 @ 2bfdbe08 ==== 
 * signature: CCmdTarget * __stdcall FUN_2bfdbe08(void)
 * body: 2bfdbe08-2bfdbe5a
 */

CCmdTarget * FUN_2bfdbe08(void)

{
  undefined4 uVar1;
  CCmdTarget *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(CCmdTarget **)(unaff_EBP + -0x10) = this;
  CCmdTarget::CCmdTarget(this);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this = &PTR_FUN_2bfe300c;
  _memset(this + 0x1c,0,0x20);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = uVar1;
  return this;
}



/* ==== FUN_2bfdbe5b @ 2bfdbe5b ==== 
 * signature: undefined __cdecl FUN_2bfdbe5b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdbe5b-2bfdbe64
 */

void __cdecl
FUN_2bfdbe5b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdbe65 @ 2bfdbe65 ==== 
 * signature: undefined __stdcall FUN_2bfdbe65(void)
 * body: 2bfdbe65-2bfdbe6c
 */

void FUN_2bfdbe65(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfdbe6d @ 2bfdbe6d ==== 
 * signature: undefined4 __stdcall FUN_2bfdbe6d(void)
 * body: 2bfdbe6d-2bfdbf31
 */

undefined4 FUN_2bfdbe6d(void)

{
  undefined4 uVar1;
  CWnd *pCVar2;
  _AFX_THREAD_STATE *p_Var3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EBP;
  _AFX_THREAD_STATE *p_Var6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb4;
  p_Var3 = AfxGetThreadState();
  *(_AFX_THREAD_STATE **)(unaff_EBP + -0x14) = p_Var3 + 0x38;
  p_Var6 = p_Var3 + 0x38;
  puVar7 = (undefined4 *)(unaff_EBP + -0x4c);
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *(undefined4 *)p_Var6;
    p_Var6 = p_Var6 + 4;
    puVar7 = puVar7 + 1;
  }
  iVar5 = *(int *)(unaff_EBP + 0x10);
  uVar4 = *(undefined4 *)(unaff_EBP + 0x18);
  **(undefined4 **)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  *(int *)(p_Var3 + 0x3c) = iVar5;
  *(undefined4 *)(p_Var3 + 0x40) = uVar1;
  *(undefined4 *)(p_Var3 + 0x44) = uVar4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar2 = *(CWnd **)(unaff_EBP + 8);
  if ((iVar5 == 2) && (*(int **)(pCVar2 + 0x34) != (int *)0x0)) {
    (**(code **)(**(int **)(pCVar2 + 0x34) + 0x60))(0);
  }
  if (iVar5 == 0x110) {
    _AfxPreInitDialog(pCVar2,(tagRECT *)(unaff_EBP + -0x30),(ulong *)(unaff_EBP + -0x20));
  }
  uVar4 = (**(code **)(*(int *)pCVar2 + 0x9c))(iVar5,uVar1,*(undefined4 *)(unaff_EBP + 0x18));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar4;
  if (iVar5 == 0x110) {
    _AfxPostInitDialog(pCVar2,(tagRECT *)(unaff_EBP + -0x30),*(ulong *)(unaff_EBP + -0x20));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  puVar7 = (undefined4 *)(unaff_EBP + -0x4c);
  puVar8 = *(undefined4 **)(unaff_EBP + -0x14);
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar4 = *(undefined4 *)(unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar4;
}



/* ==== FUN_2bfdbf32 @ 2bfdbf32 ==== 
 * signature: undefined4 __stdcall FUN_2bfdbf32(void)
 * body: 2bfdbf32-2bfdbf54
 */

undefined4 FUN_2bfdbf32(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  piVar1 = (int *)FUN_2bfdf08c();
  uVar2 = (**(code **)(*piVar1 + 0x70))
                    (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  FUN_2bfdeee6(*(int **)(unaff_EBP + -0x1c));
  return 0x2bfdbf08;
}



/* ==== FUN_2bfdbf55 @ 2bfdbf55 ==== 
 * signature: undefined __cdecl FUN_2bfdbf55(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdbf55-2bfdbf5e
 */

void __cdecl
FUN_2bfdbf55(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== _AfxPreInitDialog @ 2bfdbf5f ==== 
 * signature: void __stdcall _AfxPreInitDialog(CWnd * param_1, tagRECT * param_2, ulong * param_3)
 * body: 2bfdbf5f-2bfdbf81
 * note: Library Function - Single Match  void __stdcall _AfxPreInitDialog(class CWnd *,struct tagRECT *,unsigned long *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _AfxPreInitDialog(class CWnd *,struct tagRECT *,unsigned long *)
   
   Library: Visual Studio 1998 Release */

void _AfxPreInitDialog(CWnd *param_1,tagRECT *param_2,ulong *param_3)

{
  ulong uVar1;
  
  GetWindowRect(*(HWND *)(param_1 + 0x1c),param_2);
  uVar1 = CWnd::GetExStyle(param_1);
  *param_3 = uVar1;
  return;
}



/* ==== _AfxPostInitDialog @ 2bfdbf82 ==== 
 * signature: void __stdcall _AfxPostInitDialog(CWnd * param_1, tagRECT * param_2, ulong param_3)
 * body: 2bfdbf82-2bfdbffc
 * note: Library Function - Single Match  void __stdcall _AfxPostInitDialog(class CWnd *,struct tagRECT const &,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _AfxPostInitDialog(class CWnd *,struct tagRECT const &,unsigned long)
   
   Library: Visual Studio 1998 Release */

void _AfxPostInitDialog(CWnd *param_1,tagRECT *param_2,ulong param_3)

{
  ulong uVar1;
  HWND pHVar2;
  CWnd *this;
  int iVar3;
  tagRECT local_14;
  
  if (((((param_3 & 0x10000000) == 0) &&
       (uVar1 = CWnd::GetExStyle(param_1), (uVar1 & 0x50000000) == 0)) &&
      (GetWindowRect(*(HWND *)(param_1 + 0x1c),&local_14), param_2->left == local_14.left)) &&
     (param_2->top == local_14.top)) {
    pHVar2 = GetWindow(*(HWND *)(param_1 + 0x1c),4);
    this = CWnd::FromHandle(pHVar2);
    if ((this != (CWnd *)0x0) && (iVar3 = CWnd::IsWindowEnabled(this), iVar3 != 0)) {
      return;
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0xb0))();
    if (iVar3 != 0) {
      CWnd::CenterWindow(param_1,(CWnd *)0x0);
    }
  }
  return;
}



/* ==== FUN_2bfdbffd @ 2bfdbffd ==== 
 * signature: _AFX_THREAD_STATE * __stdcall FUN_2bfdbffd(void)
 * body: 2bfdbffd-2bfdc038
 */

_AFX_THREAD_STATE * FUN_2bfdbffd(void)

{
  _AFX_THREAD_STATE *p_Var1;
  LONG LVar2;
  DWORD DVar3;
  
  p_Var1 = AfxGetThreadState();
  LVar2 = GetMessageTime();
  *(LONG *)(p_Var1 + 0x48) = LVar2;
  DVar3 = GetMessagePos();
  *(int *)(p_Var1 + 0x4c) = (int)(short)DVar3;
  *(int *)(p_Var1 + 0x50) = (int)(short)(DVar3 >> 0x10);
  return p_Var1 + 0x38;
}



/* ==== FUN_2bfdc039 @ 2bfdc039 ==== 
 * signature: undefined __fastcall FUN_2bfdc039(int * param_1)
 * body: 2bfdc039-2bfdc055
 */

void __fastcall FUN_2bfdc039(int *param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  (**(code **)(*param_1 + 0xa4))
            (*(undefined4 *)(p_Var1 + 0x3c),*(undefined4 *)(p_Var1 + 0x40),
             *(undefined4 *)(p_Var1 + 0x44));
  return;
}



/* ==== FID_conflict:afxMapHGDIOBJ @ 2bfdc056 ==== 
 * signature: undefined4 __stdcall FID_conflict:afxMapHGDIOBJ(void)
 * body: 2bfdc056-2bfdc0d0
 * note: Library Function - Multiple Matches With Different Base Names  class CHandleMap * __cdecl afxMapHDC(int)  class CHandleMap * __cdecl afxMapHGDIOBJ(int)  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  class CHandleMap * __cdecl afxMapHMENU(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    class CHandleMap * __cdecl afxMapHDC(int)
    class CHandleMap * __cdecl afxMapHGDIOBJ(int)
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
    class CHandleMap * __cdecl afxMapHMENU(int)
   
   Library: Visual Studio 1998 Release */

undefined4 FID_conflict_afxMapHGDIOBJ(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x14) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bfdfc0b);
    this = (CHandleMap *)FUN_2bfdeb43(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = this;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap(this,(CRuntimeClass *)&PTR_DAT_2bfe6638,0x1c,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x14) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  uVar3 = *(undefined4 *)(pAVar1 + 0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_2bfdc0d1 @ 2bfdc0d1 ==== 
 * signature: undefined __cdecl FUN_2bfdc0d1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdc0d1-2bfdc0da
 */

void __cdecl
FUN_2bfdc0d1(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdc0db @ 2bfdc0db ==== 
 * signature: undefined __stdcall FUN_2bfdc0db(void)
 * body: 2bfdc0db-2bfdc0e6
 */

void FUN_2bfdc0db(void)

{
  int unaff_EBP;
  
  FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== CWnd::FromHandle @ 2bfdc0e7 ==== 
 * signature: CWnd * __stdcall FromHandle(HWND__ * param_1)
 * body: 2bfdc0e7-2bfdc110
 * note: Library Function - Single Match  public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

CWnd * CWnd::FromHandle(HWND__ *param_1)

{
  CMapPtrToPtr *this;
  CObject *this_00;
  
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  this_00 = FUN_2bfdeff5(this,param_1);
  FUN_2bfde574(this_00,this);
  return (CWnd *)this_00;
}



/* ==== FUN_2bfdc111 @ 2bfdc111 ==== 
 * signature: void * __stdcall FUN_2bfdc111(void * param_1)
 * body: 2bfdc111-2bfdc141
 */

void * FUN_2bfdc111(void *param_1)

{
  CMapPtrToPtr *this;
  void *local_8;
  
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  local_8 = (void *)0x0;
  if (this != (CMapPtrToPtr *)0x0) {
    CMapPtrToPtr::Lookup(this,param_1,&local_8);
  }
  return local_8;
}



/* ==== CWnd::Attach @ 2bfdc142 ==== 
 * signature: int __thiscall Attach(CWnd * this, HWND__ * param_1)
 * body: 2bfdc142-2bfdc17f
 * note: Library Function - Single Match  public: int __thiscall CWnd::Attach(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::Attach(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::Attach(CWnd *this,HWND__ *param_1)

{
  CMapPtrToPtr *this_00;
  CAssoc *pCVar1;
  
  if (param_1 != (HWND__ *)0x0) {
    this_00 = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    *(HWND__ **)(this + 0x1c) = param_1;
    pCVar1 = FUN_2bfdbaa4(this_00,param_1);
    *(CWnd **)pCVar1 = this;
    FUN_2bfde574(this,this_00);
  }
  return (uint)(param_1 != (HWND__ *)0x0);
}



/* ==== FUN_2bfdc180 @ 2bfdc180 ==== 
 * signature: int __fastcall FUN_2bfdc180(int param_1)
 * body: 2bfdc180-2bfdc1b1
 */

int __fastcall FUN_2bfdc180(int param_1)

{
  int *piVar1;
  int iVar2;
  CMapPtrToPtr *this;
  
  piVar1 = (int *)(param_1 + 0x1c);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    if (this != (CMapPtrToPtr *)0x0) {
      CMapPtrToPtr::RemoveKey(this,(void *)*piVar1);
    }
  }
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return iVar2;
}



/* ==== FUN_2bfdc1b2 @ 2bfdc1b2 ==== 
 * signature: undefined __stdcall FUN_2bfdc1b2(void)
 * body: 2bfdc1b2-2bfdc1b2
 */

void FUN_2bfdc1b2(void)

{
  return;
}



/* ==== FUN_2bfdc1b3 @ 2bfdc1b3 ==== 
 * signature: undefined4 __stdcall FUN_2bfdc1b3(void * param_1, int param_2)
 * body: 2bfdc1b3-2bfdc1e2
 */

undefined4 FUN_2bfdc1b3(void *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_2 != 0x360) {
    FUN_2bfdc111(param_1);
    uVar1 = FUN_2bfdbe6d();
  }
  return uVar1;
}



/* ==== FUN_2bfdc1e3 @ 2bfdc1e3 ==== 
 * signature: undefined1 * __stdcall FUN_2bfdc1e3(void)
 * body: 2bfdc1e3-2bfdc1e8
 */

undefined1 * FUN_2bfdc1e3(void)

{
  return FUN_2bfdc1b3;
}



/* ==== _AfxActivationWndProc @ 2bfdc1e9 ==== 
 * signature: long __stdcall _AfxActivationWndProc(HWND__ * param_1, uint param_2, uint param_3, long param_4)
 * body: 2bfdc1e9-2bfdc319
 * note: Library Function - Single Match  long __stdcall _AfxActivationWndProc(struct HWND__ *,unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    long __stdcall _AfxActivationWndProc(struct HWND__ *,unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long _AfxActivationWndProc(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  long lVar1;
  WNDPROC lpPrevWndFunc;
  CWnd *pCVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  CWnd *pCVar6;
  LRESULT LVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb0;
  lpPrevWndFunc = GetPropA(*(HWND *)(unaff_EBP + 8),"AfxOldWndProc");
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 1;
  iVar5 = *(int *)(unaff_EBP + 0xc);
  if (iVar5 == 6) {
    pCVar6 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x14));
    uVar3 = *(uint *)(unaff_EBP + 0x10);
    pCVar2 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 8));
    _AfxHandleActivate(pCVar2,uVar3,pCVar6);
  }
  else if (iVar5 == 0x20) {
    uVar3 = *(uint *)(unaff_EBP + 0x14) >> 0x10;
    uVar4 = (uint)*(short *)(unaff_EBP + 0x14);
    pCVar6 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 8));
    iVar5 = _AfxHandleSetCursor(pCVar6,uVar4,uVar3);
    *(uint *)(unaff_EBP + -0x18) = (uint)(iVar5 == 0);
  }
  else if (iVar5 == 0x82) {
    SetWindowLongA(*(HWND *)(unaff_EBP + 8),-4,(LONG)lpPrevWndFunc);
    RemovePropA(*(HWND *)(unaff_EBP + 8),"AfxOldWndProc");
  }
  else if (iVar5 == 0x110) {
    pCVar6 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 8));
    _AfxPreInitDialog(pCVar6,(tagRECT *)(unaff_EBP + -0x34),(ulong *)(unaff_EBP + -0x20));
    *(undefined4 *)(unaff_EBP + -0x18) = 0;
    LVar7 = CallWindowProcA(lpPrevWndFunc,*(HWND *)(unaff_EBP + 8),*(UINT *)(unaff_EBP + 0xc),
                            *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
    *(LRESULT *)(unaff_EBP + -0x14) = LVar7;
    _AfxPostInitDialog(pCVar6,(tagRECT *)(unaff_EBP + -0x34),*(ulong *)(unaff_EBP + -0x20));
  }
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    LVar7 = CallWindowProcA(lpPrevWndFunc,*(HWND *)(unaff_EBP + 8),*(UINT *)(unaff_EBP + 0xc),
                            *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
    *(LRESULT *)(unaff_EBP + -0x14) = LVar7;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  lVar1 = *(long *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return lVar1;
}



/* ==== FUN_2bfdc31a @ 2bfdc31a ==== 
 * signature: undefined4 __stdcall FUN_2bfdc31a(void)
 * body: 2bfdc31a-2bfdc355
 */

undefined4 FUN_2bfdc31a(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + 0x14);
  piVar1 = (int *)FUN_2bfdf08c();
  uVar2 = (**(code **)(*piVar1 + 0x70))(*(undefined4 *)(unaff_EBP + -0x1c),unaff_EBP + -0x50);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  FUN_2bfdeee6(*(int **)(unaff_EBP + -0x1c));
  return 0x2bfdc2fd;
}



/* ==== FUN_2bfdc356 @ 2bfdc356 ==== 
 * signature: undefined __cdecl FUN_2bfdc356(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdc356-2bfdc35f
 */

void __cdecl
FUN_2bfdc356(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== _AfxHandleActivate @ 2bfdc360 ==== 
 * signature: void __stdcall _AfxHandleActivate(CWnd * param_1, uint param_2, CWnd * param_3)
 * body: 2bfdc360-2bfdc3c0
 * note: Library Function - Single Match  void __stdcall _AfxHandleActivate(class CWnd *,unsigned int,class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _AfxHandleActivate(class CWnd *,unsigned int,class CWnd *)
   
   Library: Visual Studio 1998 Release */

void _AfxHandleActivate(CWnd *param_1,uint param_2,CWnd *param_3)

{
  ulong uVar1;
  CWnd *pCVar2;
  CWnd *pCVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = CWnd::GetExStyle(param_1);
  if ((uVar1 & 0x40000000) == 0) {
    pCVar2 = CWnd::GetTopLevelParent(param_1);
    pCVar3 = CWnd::GetTopLevelParent(param_3);
    if (pCVar3 != pCVar2) {
      local_c = *(undefined4 *)(param_1 + 0x1c);
      local_8 = 0;
      if (param_3 != (CWnd *)0x0) {
        local_8 = *(undefined4 *)(param_3 + 0x1c);
      }
      SendMessageA(*(HWND *)(pCVar2 + 0x1c),0x36e,param_2,(LPARAM)&local_c);
    }
  }
  return;
}



/* ==== _AfxHandleSetCursor @ 2bfdc3c1 ==== 
 * signature: int __stdcall _AfxHandleSetCursor(CWnd * param_1, uint param_2, uint param_3)
 * body: 2bfdc3c1-2bfdc436
 * note: Library Function - Single Match  int __stdcall _AfxHandleSetCursor(class CWnd *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall _AfxHandleSetCursor(class CWnd *,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int _AfxHandleSetCursor(CWnd *param_1,uint param_2,uint param_3)

{
  CWnd *pCVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  int iVar4;
  
  if (((param_2 == 0xfffffffe) && (((param_3 == 0x201 || (param_3 == 0x207)) || (param_3 == 0x204)))
      ) && (pCVar1 = CWnd::GetTopLevelParent(param_1), pCVar1 != (CWnd *)0x0)) {
    pHVar2 = GetLastActivePopup(*(HWND *)(pCVar1 + 0x1c));
    pCVar1 = CWnd::FromHandle(pHVar2);
    if (pCVar1 != (CWnd *)0x0) {
      pHVar2 = GetForegroundWindow();
      pCVar3 = CWnd::FromHandle(pHVar2);
      if ((pCVar3 != pCVar1) && (iVar4 = CWnd::IsWindowEnabled(pCVar1), iVar4 != 0)) {
        SetForegroundWindow(*(HWND *)(pCVar1 + 0x1c));
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_2bfdc437 @ 2bfdc437 ==== 
 * signature: long __stdcall FUN_2bfdc437(HWND__ * param_1, uint param_2, HDC__ * param_3, HWND__ * param_4)
 * body: 2bfdc437-2bfdc4b2
 */

long FUN_2bfdc437(HWND__ *param_1,uint param_2,HDC__ *param_3,HWND__ *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = FUN_2bfe13fb();
  if (((*(HBRUSH__ **)(iVar1 + 4) != (HBRUSH__ *)0x0) &&
      ((((param_2 == 0x135 || (param_2 == 0x136)) || (param_2 == 0x138)) ||
       ((param_2 == 0x137 || (param_2 == 0x134)))))) &&
     (iVar2 = CWnd::GrayCtlColor(param_3,param_4,param_2 - 0x132,*(HBRUSH__ **)(iVar1 + 4),
                                 *(ulong *)(iVar1 + 8)), iVar2 != 0)) {
    return *(long *)(iVar1 + 4);
  }
  lVar3 = _AfxActivationWndProc(param_1,param_2,(uint)param_3,(long)param_4);
  return lVar3;
}



/* ==== FUN_2bfdc4b3 @ 2bfdc4b3 ==== 
 * signature: undefined __stdcall FUN_2bfdc4b3(HWND__ * param_1)
 * body: 2bfdc4b3-2bfdc5b8
 */

void FUN_2bfdc4b3(HWND__ *param_1)

{
  CWnd *this;
  _AFX_THREAD_STATE *p_Var1;
  LONG *pLVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  LONG LVar7;
  HANDLE hData;
  HANDLE pvVar8;
  code *dwNewLong;
  
  p_Var1 = AfxGetThreadState();
  this = *(CWnd **)(p_Var1 + 0x14);
  if (this == (CWnd *)0x0) {
    hData = (HANDLE)GetWindowLongA(param_1,-4);
    if (hData != (HANDLE)0x0) {
      SetPropA(param_1,"AfxOldWndProc",hData);
      pvVar8 = GetPropA(param_1,"AfxOldWndProc");
      if (pvVar8 == hData) {
        dwNewLong = FUN_2bfdc437;
        if (*(int *)(p_Var1 + 0x28) == 0) {
          dwNewLong = _AfxActivationWndProc;
        }
        SetWindowLongA(param_1,-4,(LONG)dwNewLong);
      }
    }
  }
  else {
    CWnd::Attach(this,param_1);
    iVar5 = *(int *)this;
    (**(code **)(iVar5 + 0x54))();
    pLVar2 = (LONG *)(**(code **)(iVar5 + 0x84))();
    puVar3 = (undefined1 *)GetWindowLongA(param_1,-4);
    puVar4 = FUN_2bfdc1e3();
    iVar5 = FUN_2bfe0d01();
    if (*(char *)(iVar5 + 0x14) == '\0') {
      iVar5 = FUN_2bfe13fb();
      if (*(int *)(iVar5 + 0x20) != 0) {
        iVar6 = FUN_2bfdbe6d();
        if (iVar6 != 0) {
          (**(code **)(iVar5 + 0x20))(param_1,iVar6);
        }
      }
    }
    if (puVar3 != puVar4) {
      puVar3 = FUN_2bfdc1e3();
      LVar7 = SetWindowLongA(param_1,-4,(LONG)puVar3);
      *pLVar2 = LVar7;
    }
    *(undefined4 *)(p_Var1 + 0x14) = 0;
  }
  return;
}



/* ==== FUN_2bfdc5b9 @ 2bfdc5b9 ==== 
 * signature: LRESULT __stdcall FUN_2bfdc5b9(int param_1, HWND__ * param_2, int * param_3)
 * body: 2bfdc5b9-2bfdc67b
 */

LRESULT FUN_2bfdc5b9(int param_1,HWND__ *param_2,int *param_3)

{
  _AFX_THREAD_STATE *p_Var1;
  LRESULT LVar2;
  int iVar3;
  int iVar4;
  DWORD dwThreadId;
  HHOOK pHVar5;
  
  p_Var1 = AfxGetThreadState();
  if (param_1 == 3) {
    iVar4 = *param_3;
    if ((*(int *)(p_Var1 + 0x14) != 0) ||
       (((*(byte *)(iVar4 + 0x23) & 0x40) == 0 &&
        (iVar3 = FUN_2bfe0d01(), *(char *)(iVar3 + 0x14) == '\0')))) {
      *(uint *)(p_Var1 + 0x28) = (uint)(*(int *)(iVar4 + 0x28) == 0x8002);
      if (DAT_2bfe9df4 == 0) {
        FUN_2bfdc4b3(param_2);
      }
      else {
        *(HWND__ **)(p_Var1 + 0x24) = param_2;
        dwThreadId = GetCurrentThreadId();
        pHVar5 = SetWindowsHookExA(4,FUN_2bfdc67c,(HINSTANCE)0x0,dwThreadId);
        *(HHOOK *)(p_Var1 + 0x2c) = pHVar5;
        if (pHVar5 == (HHOOK)0x0) {
          return 1;
        }
      }
    }
    p_Var1 = p_Var1 + 0x30;
    LVar2 = CallNextHookEx(*(HHOOK *)p_Var1,3,(WPARAM)param_2,(LPARAM)param_3);
    iVar4 = FUN_2bfe0d01();
    if (*(char *)(iVar4 + 0x14) != '\0') {
      UnhookWindowsHookEx(*(HHOOK *)p_Var1);
      *(undefined4 *)p_Var1 = 0;
    }
  }
  else {
    LVar2 = CallNextHookEx(*(HHOOK *)(p_Var1 + 0x30),param_1,(WPARAM)param_2,(LPARAM)param_3);
  }
  return LVar2;
}



/* ==== FUN_2bfdc67c @ 2bfdc67c ==== 
 * signature: LRESULT __stdcall FUN_2bfdc67c(int param_1, WPARAM param_2, int param_3)
 * body: 2bfdc67c-2bfdc6ce
 */

LRESULT FUN_2bfdc67c(int param_1,WPARAM param_2,int param_3)

{
  _AFX_THREAD_STATE *p_Var1;
  LRESULT LVar2;
  
  p_Var1 = AfxGetThreadState();
  if ((param_1 < 0) || (*(int *)(param_3 + 0xc) != *(int *)(p_Var1 + 0x24))) {
    LVar2 = CallNextHookEx(*(HHOOK *)(p_Var1 + 0x2c),param_1,param_2,param_3);
  }
  else {
    UnhookWindowsHookEx(*(HHOOK *)(p_Var1 + 0x2c));
    *(undefined4 *)(p_Var1 + 0x2c) = 0;
    FUN_2bfdc4b3(*(HWND__ **)(param_3 + 0xc));
    LVar2 = 0;
    *(undefined4 *)(p_Var1 + 0x24) = 0;
  }
  return LVar2;
}



/* ==== FUN_2bfdc6cf @ 2bfdc6cf ==== 
 * signature: undefined __stdcall FUN_2bfdc6cf(int param_1)
 * body: 2bfdc6cf-2bfdc713
 */

void FUN_2bfdc6cf(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  
  p_Var1 = AfxGetThreadState();
  if (*(int *)(p_Var1 + 0x14) != param_1) {
    if (*(int *)(p_Var1 + 0x30) == 0) {
      dwThreadId = GetCurrentThreadId();
      pHVar2 = SetWindowsHookExA(5,FUN_2bfdc5b9,(HINSTANCE)0x0,dwThreadId);
      *(HHOOK *)(p_Var1 + 0x30) = pHVar2;
      if (pHVar2 == (HHOOK)0x0) {
        FUN_2bfdb831();
      }
    }
    *(int *)(p_Var1 + 0x14) = param_1;
  }
  return;
}



/* ==== FUN_2bfdc714 @ 2bfdc714 ==== 
 * signature: bool __stdcall FUN_2bfdc714(void)
 * body: 2bfdc714-2bfdc762
 */

bool FUN_2bfdc714(void)

{
  _AFX_THREAD_STATE *p_Var1;
  int iVar2;
  
  p_Var1 = AfxGetThreadState();
  iVar2 = FUN_2bfe0d01();
  if ((*(char *)(iVar2 + 0x14) != '\0') && (*(HHOOK *)(p_Var1 + 0x30) != (HHOOK)0x0)) {
    UnhookWindowsHookEx(*(HHOOK *)(p_Var1 + 0x30));
    *(undefined4 *)(p_Var1 + 0x30) = 0;
  }
  if (*(HHOOK *)(p_Var1 + 0x2c) != (HHOOK)0x0) {
    UnhookWindowsHookEx(*(HHOOK *)(p_Var1 + 0x2c));
    *(undefined4 *)(p_Var1 + 0x2c) = 0;
  }
  iVar2 = *(int *)(p_Var1 + 0x14);
  if (iVar2 != 0) {
    *(undefined4 *)(p_Var1 + 0x14) = 0;
  }
  return iVar2 == 0;
}



/* ==== FUN_2bfdc763 @ 2bfdc763 ==== 
 * signature: bool __thiscall FUN_2bfdc763(void * this, DWORD param_1, LPCSTR param_2, LPCSTR param_3, DWORD param_4, int param_5, int param_6, int param_7, int param_8, HWND param_9, HMENU param_10, LPVOID param_11)
 * body: 2bfdc763-2bfdc828
 */

bool __thiscall
FUN_2bfdc763(void *this,DWORD param_1,LPCSTR param_2,LPCSTR param_3,DWORD param_4,int param_5,
            int param_6,int param_7,int param_8,HWND param_9,HMENU param_10,LPVOID param_11)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  HWND pHVar5;
  undefined3 extraout_var;
  LPVOID local_34;
  HINSTANCE local_30;
  HMENU local_2c;
  HWND local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  DWORD local_14;
  LPCSTR local_10;
  LPCSTR local_c;
  DWORD local_8;
  
  local_8 = param_1;
  local_c = param_2;
  local_10 = param_3;
  local_14 = param_4;
  local_18 = param_5;
  local_1c = param_6;
  local_20 = param_7;
  local_24 = param_8;
  local_28 = param_9;
  local_2c = param_10;
  iVar3 = FUN_2bfe0d01();
  local_30 = *(HINSTANCE *)(iVar3 + 8);
  iVar3 = *(int *)this;
  local_34 = param_11;
  iVar4 = (**(code **)(iVar3 + 0x60))(&local_34);
  if (iVar4 == 0) {
    (**(code **)(iVar3 + 0xa8))();
    cVar2 = '\0';
  }
  else {
    FUN_2bfdc6cf((int)this);
    pHVar5 = CreateWindowExA(local_8,local_c,local_10,local_14,local_18,local_1c,local_20,local_24,
                             local_28,local_2c,local_30,local_34);
    bVar1 = FUN_2bfdc714();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      (**(code **)(iVar3 + 0xa8))();
    }
    cVar2 = '\x01' - (pHVar5 == (HWND)0x0);
  }
  return (bool)cVar2;
}



/* ==== FUN_2bfdc829 @ 2bfdc829 ==== 
 * signature: undefined4 __stdcall FUN_2bfdc829(int param_1)
 * body: 2bfdc829-2bfdc862
 */

undefined4 FUN_2bfdc829(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_2bfe0d01();
    iVar2 = 1;
    if ((*(byte *)(iVar1 + 0x18) & 1) == 0) {
      iVar2 = FUN_2bfde30a(1);
    }
    if (iVar2 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxWnd40s";
  }
  return 1;
}



/* ==== FUN_2bfdc863 @ 2bfdc863 ==== 
 * signature: undefined __thiscall FUN_2bfdc863(void * this, LPCSTR param_1, LPCSTR param_2, uint param_3, int * param_4, int param_5, HMENU param_6, LPVOID param_7)
 * body: 2bfdc863-2bfdc8b1
 */

void __thiscall
FUN_2bfdc863(void *this,LPCSTR param_1,LPCSTR param_2,uint param_3,int *param_4,int param_5,
            HMENU param_6,LPVOID param_7)

{
  HWND pHVar1;
  
  if (param_5 == 0) {
    pHVar1 = (HWND)0x0;
  }
  else {
    pHVar1 = *(HWND *)(param_5 + 0x1c);
  }
  FUN_2bfdc763(this,0,param_1,param_2,param_3 | 0x40000000,*param_4,param_4[1],param_4[2] - *param_4
               ,param_4[3] - param_4[1],pHVar1,param_6,param_7);
  return;
}



/* ==== CWnd::~CWnd @ 2bfdc8b2 ==== 
 * signature: void __thiscall ~CWnd(CWnd * this)
 * body: 2bfdc8b2-2bfdc934
 * note: Library Function - Single Match  public: virtual __thiscall CWnd::~CWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CWnd::~CWnd(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::~CWnd(CWnd *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe300c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((extraout_ECX[7] != 0) && (extraout_ECX != (undefined4 *)&DAT_2bfe80f0)) &&
      (extraout_ECX != (undefined4 *)&DAT_2bfe99c0)) &&
     ((extraout_ECX != (undefined4 *)&DAT_2bfe8130 && (extraout_ECX != (undefined4 *)&DAT_2bfe9980))
     )) {
    FUN_2bfdca7d((int)extraout_ECX);
  }
  piVar1 = *(int **)(*(int *)(unaff_EBP + -0x10) + 0x34);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(1);
  }
  iVar2 = *(int *)(*(int *)(unaff_EBP + -0x10) + 0x38);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x24) == *(int *)(unaff_EBP + -0x10))) {
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfdc93f();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfdc935 @ 2bfdc935 ==== 
 * signature: undefined __cdecl FUN_2bfdc935(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdc935-2bfdc93e
 */

void __cdecl
FUN_2bfdc935(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdc93f @ 2bfdc93f ==== 
 * signature: undefined __stdcall FUN_2bfdc93f(void)
 * body: 2bfdc93f-2bfdc946
 */

void FUN_2bfdc93f(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ==== CWnd::OnNcDestroy @ 2bfdc947 ==== 
 * signature: void __thiscall OnNcDestroy(CWnd * this)
 * body: 2bfdc947-2bfdca67
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnNcDestroy(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnNcDestroy(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnNcDestroy(CWnd *this)

{
  CWnd *pCVar1;
  int iVar2;
  int iVar3;
  _AFX_THREAD_STATE *p_Var4;
  LONG LVar5;
  LONG LVar6;
  int *piVar7;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar2 = FUN_2bfdf08c();
  if (iVar2 == 0) goto LAB_2bfdc99a;
  if (*(CWnd **)(iVar2 + 0x1c) == this) {
    iVar3 = FUN_2bfe0d01();
    if (*(char *)(iVar3 + 0x14) == '\0') {
      iVar3 = FUN_2bfe0d01();
      if (*(int *)(iVar3 + 4) == iVar2) {
        iVar3 = AfxOleCanExitApp();
        if (iVar3 == 0) goto LAB_2bfdc987;
      }
      FUN_2bfe1bac(0);
    }
LAB_2bfdc987:
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  if (*(CWnd **)(iVar2 + 0x20) == this) {
    *(undefined4 *)(iVar2 + 0x20) = 0;
  }
LAB_2bfdc99a:
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 0x54))();
    *(undefined4 *)(this + 0x30) = 0;
  }
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))(1);
  }
  *(undefined4 *)(this + 0x34) = 0;
  if (((byte)this[0x24] & 1) != 0) {
    p_Var4 = AfxGetThreadState();
    iVar2 = *(int *)(p_Var4 + 0xd0);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
      _memset(&local_2c,0,0x28);
      local_24 = *(undefined4 *)(this + 0x1c);
      local_2c = 0x28;
      local_28 = 1;
      local_20 = local_24;
      SendMessageA(*(HWND *)(iVar2 + 0x1c),0x405,0,(LPARAM)&local_2c);
    }
  }
  pCVar1 = this + 0x1c;
  LVar5 = GetWindowLongA(*(HWND *)pCVar1,-4);
  FUN_2bfdc039((int *)this);
  LVar6 = GetWindowLongA(*(HWND *)pCVar1,-4);
  if (LVar6 == LVar5) {
    piVar7 = (int *)(**(code **)(*(int *)this + 0x84))();
    if (*piVar7 != 0) {
      SetWindowLongA(*(HWND *)pCVar1,-4,*piVar7);
    }
  }
  FUN_2bfdc180((int)this);
  (**(code **)(*(int *)this + 0xa8))();
  return;
}



/* ==== FUN_2bfdca68 @ 2bfdca68 ==== 
 * signature: undefined __stdcall FUN_2bfdca68(void)
 * body: 2bfdca68-2bfdca68
 */

void FUN_2bfdca68(void)

{
  return;
}



/* ==== FUN_2bfdca69 @ 2bfdca69 ==== 
 * signature: undefined __fastcall FUN_2bfdca69(int * param_1)
 * body: 2bfdca69-2bfdca7c
 */

void __fastcall FUN_2bfdca69(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 0x5c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x2bfdca76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa8))();
  return;
}



/* ==== FUN_2bfdca7d @ 2bfdca7d ==== 
 * signature: BOOL __fastcall FUN_2bfdca7d(int param_1)
 * body: 2bfdca7d-2bfdcad6
 */

BOOL __fastcall FUN_2bfdca7d(int param_1)

{
  int *piVar1;
  BOOL BVar2;
  CMapPtrToPtr *this;
  int iVar3;
  void *local_4;
  
  piVar1 = (int *)(param_1 + 0x1c);
  if (*piVar1 == 0) {
    BVar2 = 0;
  }
  else {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    iVar3 = CMapPtrToPtr::Lookup(this,(void *)*piVar1,&local_4);
    if (*(int **)(param_1 + 0x38) == (int *)0x0) {
      BVar2 = DestroyWindow((HWND)*piVar1);
    }
    else {
      BVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x54))();
    }
    if (iVar3 == 0) {
      FUN_2bfdc180(param_1);
    }
  }
  return BVar2;
}



/* ==== CWnd::DefWindowProcA @ 2bfdcad7 ==== 
 * signature: long __thiscall DefWindowProcA(CWnd * this, uint param_1, uint param_2, long param_3)
 * body: 2bfdcad7-2bfdcb1f
 * note: Library Function - Single Match  protected: virtual long __thiscall CWnd::DefWindowProcA(unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: virtual long __thiscall CWnd::DefWindowProcA(unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::DefWindowProcA(CWnd *this,uint param_1,uint param_2,long param_3)

{
  int *piVar1;
  LRESULT LVar2;
  WNDPROC lpPrevWndFunc;
  
  lpPrevWndFunc = *(WNDPROC *)(this + 0x28);
  if (lpPrevWndFunc == (WNDPROC)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)this + 0x84))();
    lpPrevWndFunc = (WNDPROC)*piVar1;
    if (lpPrevWndFunc == (WNDPROC)0x0) {
      LVar2 = ::DefWindowProcA(*(HWND *)(this + 0x1c),param_1,param_2,param_3);
      return LVar2;
    }
  }
  LVar2 = CallWindowProcA(lpPrevWndFunc,*(HWND *)(this + 0x1c),param_1,param_2,param_3);
  return LVar2;
}



/* ==== FUN_2bfdcb20 @ 2bfdcb20 ==== 
 * signature: int __fastcall FUN_2bfdcb20(int param_1)
 * body: 2bfdcb20-2bfdcb23
 */

int __fastcall FUN_2bfdcb20(int param_1)

{
  return param_1 + 0x28;
}



/* ==== FUN_2bfdcb24 @ 2bfdcb24 ==== 
 * signature: undefined4 __thiscall FUN_2bfdcb24(void * this, undefined4 param_1)
 * body: 2bfdcb24-2bfdcb3f
 */

undefined4 __thiscall FUN_2bfdcb24(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_2bfe0d1d();
  if (*(code **)(iVar1 + 4) != (code *)0x0) {
    (**(code **)(iVar1 + 4))(param_1,this);
  }
  return 0;
}



/* ==== FUN_2bfdcb40 @ 2bfdcb40 ==== 
 * signature: undefined __stdcall FUN_2bfdcb40(int param_1)
 * body: 2bfdcb40-2bfdcb96
 */

void FUN_2bfdcb40(int param_1)

{
  HWND hWnd;
  int *piVar1;
  SHORT SVar2;
  _AFX_THREAD_STATE *p_Var3;
  
  p_Var3 = AfxGetThreadState();
  if ((*(int *)(p_Var3 + 0xd0) != 0) &&
     (hWnd = *(HWND *)(*(int *)(p_Var3 + 0xd0) + 0x1c), hWnd != (HWND)0x0)) {
    SendMessageA(hWnd,0x401,0,0);
  }
  piVar1 = *(int **)(p_Var3 + 0x108);
  if ((param_1 != 0) && (piVar1 != (int *)0x0)) {
    SVar2 = GetKeyState(1);
    if (-1 < SVar2) {
      (**(code **)(*piVar1 + 0xe0))(0xffffffff);
    }
  }
  return;
}



/* ==== FUN_2bfdcb97 @ 2bfdcb97 ==== 
 * signature: uint __thiscall FUN_2bfdcb97(void * this, LONG param_1, LONG param_2, int param_3)
 * body: 2bfdcb97-2bfdcc05
 */

uint __thiscall FUN_2bfdcb97(void *this,LONG param_1,LONG param_2,int param_3)

{
  tagPOINT tVar1;
  HWND__ *hWnd;
  uint uVar2;
  uint uVar3;
  
  tVar1.y = param_2;
  tVar1.x = param_1;
  hWnd = _AfxChildWindowFromPoint(*(HWND__ **)((int)this + 0x1c),tVar1);
  if (hWnd == (HWND__ *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = GetDlgCtrlID(hWnd);
    uVar2 = uVar2 & 0xffff;
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)((int)this + 0x1c);
      *(HWND__ **)(param_3 + 0xc) = hWnd;
      *(byte *)(param_3 + 4) = *(byte *)(param_3 + 4) | 1;
      *(undefined4 *)(param_3 + 0x24) = 0xffffffff;
      uVar3 = SendMessageA(hWnd,0x87,0,0);
      if ((uVar3 & 0x2000) == 0) {
        *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 0x80000002;
      }
    }
  }
  return uVar2;
}



/* ==== CWnd::OnDrawItem @ 2bfdcc06 ==== 
 * signature: void __thiscall OnDrawItem(CWnd * this, int param_1, tagDRAWITEMSTRUCT * param_2)
 * body: 2bfdcc06-2bfdcc42
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnDrawItem(int,struct tagDRAWITEMSTRUCT *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDrawItem(int,struct tagDRAWITEMSTRUCT *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnDrawItem(CWnd *this,int param_1,tagDRAWITEMSTRUCT *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)param_2 == 1) {
    piVar1 = FUN_2bfdf2ff(*(void **)(param_2 + 0x14));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(param_2);
      return;
    }
  }
  else {
    iVar2 = FUN_2bfddad0();
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_2bfdc039((int *)this);
  return;
}



/* ==== CWnd::OnCompareItem @ 2bfdcc43 ==== 
 * signature: int __thiscall OnCompareItem(CWnd * this, int param_1, tagCOMPAREITEMSTRUCT * param_2)
 * body: 2bfdcc43-2bfdcc71
 * note: Library Function - Single Match  protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::OnCompareItem(CWnd *this,int param_1,tagCOMPAREITEMSTRUCT *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_2bfddad0();
  if (iVar1 == 0) {
    local_4 = FUN_2bfdc039((int *)this);
  }
  return local_4;
}



/* ==== FUN_2bfdcc72 @ 2bfdcc72 ==== 
 * signature: undefined __fastcall FUN_2bfdcc72(int * param_1)
 * body: 2bfdcc72-2bfdcc91
 */

void __fastcall FUN_2bfdcc72(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_2bfddad0();
  if (iVar1 == 0) {
    FUN_2bfdc039(param_1);
  }
  return;
}



/* ==== FUN_2bfdcc92 @ 2bfdcc92 ==== 
 * signature: undefined4 __thiscall FUN_2bfdcc92(void * this, undefined4 param_1, void * param_2)
 * body: 2bfdcc92-2bfdccc1
 */

undefined4 __thiscall FUN_2bfdcc92(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  if ((param_2 == (void *)0x0) || (iVar1 = FUN_2bfddaad(param_2,&local_4), iVar1 == 0)) {
    local_4 = FUN_2bfdc039(this);
  }
  return local_4;
}



/* ==== FUN_2bfdccc2 @ 2bfdccc2 ==== 
 * signature: undefined4 __thiscall FUN_2bfdccc2(void * this, undefined4 param_1, void * param_2)
 * body: 2bfdccc2-2bfdccf1
 */

undefined4 __thiscall FUN_2bfdccc2(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  if ((param_2 == (void *)0x0) || (iVar1 = FUN_2bfddaad(param_2,&local_4), iVar1 == 0)) {
    local_4 = FUN_2bfdc039(this);
  }
  return local_4;
}



/* ==== FUN_2bfdccf2 @ 2bfdccf2 ==== 
 * signature: undefined __thiscall FUN_2bfdccf2(void * this, undefined4 param_1, int * param_2)
 * body: 2bfdccf2-2bfdcd61
 */

void __thiscall FUN_2bfdccf2(void *this,undefined4 param_1,int *param_2)

{
  _AFX_THREAD_STATE *p_Var1;
  HMENU pHVar2;
  int iVar3;
  int *piVar4;
  CWnd *this_00;
  
  if (*param_2 == 1) {
    p_Var1 = AfxGetThreadState();
    if (*(HWND *)(p_Var1 + 0x54) == *(HWND *)((int)this + 0x1c)) {
      pHVar2 = *(HMENU *)(p_Var1 + 0x58);
    }
    else {
      pHVar2 = GetMenu(*(HWND *)((int)this + 0x1c));
    }
    iVar3 = FromHandle(pHVar2);
    piVar4 = FUN_2bfdcd62(iVar3,param_2[2]);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))(param_2);
    }
  }
  else {
    this_00 = CWnd::GetDescendantWindow(*(HWND__ **)((int)this + 0x1c),param_2[1],1);
    if ((this_00 != (CWnd *)0x0) && (iVar3 = FUN_2bfddaad(this_00,0), iVar3 != 0)) {
      return;
    }
  }
  FUN_2bfdc039(this);
  return;
}



/* ==== FUN_2bfdcd62 @ 2bfdcd62 ==== 
 * signature: void * __cdecl FUN_2bfdcd62(int param_1, UINT param_2)
 * body: 2bfdcd62-2bfdcdc2
 */

void * __cdecl FUN_2bfdcd62(int param_1,UINT param_2)

{
  int iVar1;
  HMENU pHVar2;
  int iVar3;
  void *pvVar4;
  UINT UVar5;
  int nPos;
  undefined4 *puVar6;
  
  nPos = 0;
  puVar6 = (undefined4 *)(param_1 + 4);
  iVar1 = GetMenuItemCount((HMENU)*puVar6);
  do {
    if (iVar1 <= nPos) {
      return (void *)0x0;
    }
    pHVar2 = GetSubMenu((HMENU)*puVar6,nPos);
    iVar3 = FromHandle(pHVar2);
    if (iVar3 == 0) {
      UVar5 = GetMenuItemID((HMENU)*puVar6,nPos);
      if (UVar5 == param_2) {
        pvVar4 = FUN_2bfdf2ff((void *)*puVar6);
        return pvVar4;
      }
    }
    else {
      pvVar4 = FUN_2bfdcd62(iVar3,param_2);
      if (pvVar4 != (void *)0x0) {
        return pvVar4;
      }
    }
    nPos = nPos + 1;
  } while( true );
}



/* ==== FUN_2bfdcdc3 @ 2bfdcdc3 ==== 
 * signature: undefined4 __stdcall FUN_2bfdcdc3(void)
 * body: 2bfdcdc3-2bfdce5b
 */

undefined4 FUN_2bfdcdc3(void)

{
  WNDCLASSA *lpWndClass;
  ATOM AVar1;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  lpWndClass = *(WNDCLASSA **)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb8;
  BVar2 = GetClassInfoA(lpWndClass->hInstance,lpWndClass->lpszClassName,
                        (LPWNDCLASSA)(unaff_EBP + -0x48));
  if (BVar2 == 0) {
    AVar1 = RegisterClassA(lpWndClass);
    if (AVar1 == 0) {
      uVar3 = 0;
      goto LAB_2bfdce49;
    }
    iVar4 = FUN_2bfe0d01();
    if (*(char *)(iVar4 + 0x14) != '\0') {
      FUN_2bfe1976(0);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar4 = FUN_2bfe0d01();
      lstrcatA((LPSTR)(iVar4 + 0x34),lpWndClass->lpszClassName);
      *(undefined1 *)(unaff_EBP + -0x12) = 10;
      *(undefined1 *)(unaff_EBP + -0x11) = 0;
      lstrcatA((LPSTR)(iVar4 + 0x34),(LPCSTR)(unaff_EBP + -0x12));
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_2bfe1a8f(0);
    }
  }
  uVar3 = 1;
LAB_2bfdce49:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_2bfdce5c @ 2bfdce5c ==== 
 * signature: undefined4 __stdcall FUN_2bfdce5c(void)
 * body: 2bfdce5c-2bfdce70
 */

undefined4 FUN_2bfdce5c(void)

{
  FUN_2bfe1a8f(0);
  __CxxThrowException_8(0,0);
  return 0x2bfdce36;
}



/* ==== FUN_2bfdce71 @ 2bfdce71 ==== 
 * signature: undefined __cdecl FUN_2bfdce71(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdce71-2bfdce7a
 */

void __cdecl
FUN_2bfdce71(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdce7b @ 2bfdce7b ==== 
 * signature: undefined __thiscall FUN_2bfdce7b(void * this, undefined4 param_1, undefined4 param_2)
 * body: 2bfdce7b-2bfdceb9
 */

void __thiscall FUN_2bfdce7b(void *this,undefined4 param_1,undefined4 param_2)

{
  _AFX_THREAD_STATE *p_Var1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = param_1;
  local_10 = param_2;
  p_Var1 = FUN_2bfdbffd();
  local_8 = *(int *)(p_Var1 + 4) + -0x132;
  (**(code **)(*(int *)this + 0x9c))(0x19,0,&local_10);
  return;
}



/* ==== FUN_2bfdceba @ 2bfdceba ==== 
 * signature: undefined __stdcall FUN_2bfdceba(void)
 * body: 2bfdceba-2bfdcf9a
 */

void FUN_2bfdceba(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CWnd *pCVar4;
  HWND hWnd;
  BOOL BVar5;
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  iVar2 = FUN_2bfe0d01();
  iVar2 = *(int *)(iVar2 + 4);
  FUN_2bfe0d01();
  FUN_2bfde8e6();
  iVar1 = *(int *)this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar3 = (**(code **)(iVar1 + 0xb4))();
  if (iVar3 != 0) {
    (**(code **)(iVar1 + 0xf4))();
  }
  SendMessageA(*(HWND *)(this + 0x1c),0x1f,0,0);
  CWnd::SendMessageToDescendants(*(HWND__ **)(this + 0x1c),0x1f,0,0,1,1);
  pCVar4 = CWnd::GetTopLevelParent(this);
  pCVar4 = pCVar4 + 0x1c;
  SendMessageA(*(HWND *)pCVar4,0x1f,0,0);
  CWnd::SendMessageToDescendants(*(HWND__ **)pCVar4,0x1f,0,0,1,1);
  hWnd = GetCapture();
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x1f,0,0);
  }
  BVar5 = WinHelpA(*(HWND *)pCVar4,*(LPCSTR *)(iVar2 + 0x84),*(UINT *)(unaff_EBP + 0xc),
                   *(ULONG_PTR *)(unaff_EBP + 8));
  if (BVar5 == 0) {
    AfxMessageBox(0xf107,0,0xffffffff);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfdcfa5();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfdcf9b @ 2bfdcf9b ==== 
 * signature: undefined __cdecl FUN_2bfdcf9b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdcf9b-2bfdcfa4
 */

void __cdecl
FUN_2bfdcf9b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdcfa5 @ 2bfdcfa5 ==== 
 * signature: undefined __stdcall FUN_2bfdcfa5(void)
 * body: 2bfdcfa5-2bfdcfac
 */

void FUN_2bfdcfa5(void)

{
  FUN_2bfd66ff();
  return;
}



/* ==== FUN_2bfdcfad @ 2bfdcfad ==== 
 * signature: undefined * * __stdcall FUN_2bfdcfad(void)
 * body: 2bfdcfad-2bfdcfb2
 */

undefined ** FUN_2bfdcfad(void)

{
  return &PTR_DAT_2bfe2d68;
}



/* ==== AfxFindMessageEntry @ 2bfdcfb3 ==== 
 * signature: AFX_MSGMAP_ENTRY * __stdcall AfxFindMessageEntry(AFX_MSGMAP_ENTRY * param_1, uint param_2, uint param_3, uint param_4)
 * body: 2bfdcfb3-2bfdcff2
 * note: Library Function - Single Match  struct AFX_MSGMAP_ENTRY const * __stdcall AfxFindMessageEntry(struct AFX_MSGMAP_ENTRY const *,unsigned int,unsigned int,unsigned int)  Library: Visual Studio
 */

/* Library Function - Single Match
    struct AFX_MSGMAP_ENTRY const * __stdcall AfxFindMessageEntry(struct AFX_MSGMAP_ENTRY const
   *,unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio */

AFX_MSGMAP_ENTRY *
AfxFindMessageEntry(AFX_MSGMAP_ENTRY *param_1,uint param_2,uint param_3,uint param_4)

{
  while( true ) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return (AFX_MSGMAP_ENTRY *)0x0;
    }
    if ((((param_2 == *(uint *)param_1) && (param_3 == *(uint *)(param_1 + 4))) &&
        (*(uint *)(param_1 + 8) <= param_4)) && (param_4 <= *(uint *)(param_1 + 0xc))) break;
    param_1 = param_1 + 0x18;
  }
  return param_1;
}



/* ==== CWnd::WindowProc @ 2bfdcff3 ==== 
 * signature: long __thiscall WindowProc(CWnd * this, uint param_1, uint param_2, long param_3)
 * body: 2bfdcff3-2bfdd03b
 * note: Library Function - Single Match  protected: virtual long __thiscall CWnd::WindowProc(unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: virtual long __thiscall CWnd::WindowProc(unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::WindowProc(CWnd *this,uint param_1,uint param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long local_8;
  
  local_8 = 0;
  iVar1 = *(int *)this;
  iVar2 = (**(code **)(iVar1 + 0xa0))(param_1,param_2,param_3,&local_8);
  if (iVar2 == 0) {
    local_8 = (**(code **)(iVar1 + 0xa4))(param_1,param_2,param_3);
  }
  return local_8;
}



/* ==== FUN_2bfdd03c @ 2bfdd03c ==== 
 * signature: undefined4 __stdcall FUN_2bfdd03c(void)
 * body: 2bfdd03c-2bfdd2a8;2bfdd2b9-2bfdd2f7;2bfdd30a-2bfdd6f1
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 FUN_2bfdd03c(void)

{
  undefined4 *puVar1;
  HWND__ *pHVar2;
  code *pcVar3;
  int iVar4;
  CWnd *pCVar5;
  AFX_MSGMAP_ENTRY *pAVar6;
  void *pvVar7;
  CWnd *pCVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  CWnd *extraout_ECX;
  uint uVar12;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (*(int *)(unaff_EBP + 8) == 0x111) {
    iVar4 = (**(code **)(*(int *)extraout_ECX + 0x7c))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    if (iVar4 == 0) goto LAB_2bfdd1cc;
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    goto switchD_2bfdd164_caseD_26;
  }
  if (*(int *)(unaff_EBP + 8) == 0x4e) {
    if ((**(int **)(unaff_EBP + 0x10) == 0) ||
       (iVar4 = (**(code **)(*(int *)extraout_ECX + 0x80))
                          (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                           unaff_EBP + -0x14), iVar4 == 0)) goto LAB_2bfdd1cc;
    goto switchD_2bfdd164_caseD_26;
  }
  if (*(int *)(unaff_EBP + 8) == 6) {
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    _AfxHandleActivate(extraout_ECX,*(uint *)(unaff_EBP + 0xc),pCVar5);
  }
  if ((*(int *)(unaff_EBP + 8) == 0x20) &&
     (iVar4 = _AfxHandleSetCursor(extraout_ECX,(int)*(short *)(unaff_EBP + 0x10),
                                  *(uint *)(unaff_EBP + 0x10) >> 0x10), iVar4 != 0)) {
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    goto switchD_2bfdd164_caseD_26;
  }
  uVar11 = (**(code **)(*(int *)extraout_ECX + 0x30))();
  *(undefined4 *)(unaff_EBP + -0x10) = uVar11;
  FUN_2bfe1976(6);
  iVar4 = (((uint)*(ushort *)(unaff_EBP + -0x10) ^ *(uint *)(unaff_EBP + 8)) & 0x1ff) * 0xc;
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(&DAT_2bfe8178 + iVar4);
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(&DAT_2bfe817c + iVar4);
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(&DAT_2bfe8180 + iVar4);
  FUN_2bfe1a8f(6);
  pAVar6 = *(AFX_MSGMAP_ENTRY **)(unaff_EBP + -0x1c);
  if ((*(int *)(unaff_EBP + -0x20) != *(int *)(unaff_EBP + 8)) ||
     (*(int *)(unaff_EBP + -0x18) != *(int *)(unaff_EBP + -0x10))) {
    iVar4 = *(int *)(unaff_EBP + -0x10);
    while (iVar4 != 0) {
      if (*(uint *)(unaff_EBP + 8) < 0xc000) {
        pAVar6 = AfxFindMessageEntry(*(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x10) + 4),
                                     *(uint *)(unaff_EBP + 8),0,0);
        if (pAVar6 != (AFX_MSGMAP_ENTRY *)0x0) goto LAB_2bfdd151;
      }
      else {
        pAVar6 = *(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x10) + 4);
        while (pAVar6 = AfxFindMessageEntry(pAVar6,0xc000,0,0), pAVar6 != (AFX_MSGMAP_ENTRY *)0x0) {
          if (**(int **)(pAVar6 + 0x10) == *(int *)(unaff_EBP + 8)) goto LAB_2bfdd6c9;
          pAVar6 = pAVar6 + 0x18;
        }
      }
      iVar4 = **(int **)(unaff_EBP + -0x10);
      *(int *)(unaff_EBP + -0x10) = iVar4;
    }
LAB_2bfdd1cc:
    uVar11 = 0;
    goto LAB_2bfdd1ce;
  }
  if (pAVar6 == (AFX_MSGMAP_ENTRY *)0x0) goto LAB_2bfdd1cc;
  if (0xbfff < *(uint *)(unaff_EBP + 8)) {
LAB_2bfdd6c9:
    pcVar3 = *(code **)(pAVar6 + 0x14);
    *(code **)(unaff_EBP + -0x10) = pcVar3;
    uVar11 = (*pcVar3)(*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bfdd6d9;
  }
LAB_2bfdd151:
  *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(pAVar6 + 0x14);
  switch(*(undefined4 *)(pAVar6 + 0x10)) {
  case 1:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(uVar11);
    goto LAB_2bfdd6d9;
  case 2:
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc));
    goto LAB_2bfdd6d9;
  case 3:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    iVar4 = (int)*(short *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(pCVar5,iVar4,uVar9);
    goto LAB_2bfdd6d9;
  case 4:
    puVar1 = *(undefined4 **)(unaff_EBP + 0x10);
    CDC::CDC((CDC *)(unaff_EBP + -0x34));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined4 *)(unaff_EBP + -0x30) = puVar1[1];
    CWnd::CWnd((CWnd *)(unaff_EBP + -0x70));
    *(undefined1 *)(unaff_EBP + -4) = 1;
    pvVar7 = (void *)*puVar1;
    *(void **)(unaff_EBP + -0x54) = pvVar7;
    uVar11 = puVar1[2];
    pvVar7 = FUN_2bfdc111(pvVar7);
    if (pvVar7 == (void *)0x0) {
      if ((*(int *)(extraout_ECX + 0x34) != 0) &&
         (iVar4 = CMapPtrToPtr::Lookup
                            ((CMapPtrToPtr *)(*(int *)(extraout_ECX + 0x34) + 0x20),
                             *(void **)(unaff_EBP + -0x54),(void **)(unaff_EBP + -0x18)), iVar4 != 0
         )) {
        *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x18);
      }
      pvVar7 = (void *)(unaff_EBP + -0x70);
    }
    uVar11 = (**(code **)(unaff_EBP + -0x10))(unaff_EBP + -0x34,pvVar7,uVar11);
    *(undefined4 *)(unaff_EBP + -0x14) = uVar11;
    *(undefined4 *)(unaff_EBP + -0x30) = 0;
    *(undefined4 *)(unaff_EBP + -0x54) = 0;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfdd2a9();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_2bfdd2b1();
    break;
  case 5:
    iVar4 = *(int *)(unaff_EBP + 0x10);
    CDC::CDC((CDC *)(unaff_EBP + -0x24));
    *(undefined4 *)(unaff_EBP + -4) = 2;
    *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(iVar4 + 4);
    uVar11 = (**(code **)(unaff_EBP + -0x10))(unaff_EBP + -0x24,*(undefined4 *)(iVar4 + 8));
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x14) = uVar11;
    FUN_2bfdd302();
    break;
  case 6:
    uVar9 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined2 *)(unaff_EBP + 0xc),pCVar5,uVar9);
    goto LAB_2bfdd6d9;
  case 7:
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10);
    goto LAB_2bfdd6d9;
  case 8:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    iVar4 = (int)*(short *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(pCVar5,iVar4,uVar9);
    goto LAB_2bfdd6d9;
  case 9:
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bfdd6d9;
  case 10:
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bfdd6d9;
  case 0xb:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0x10));
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,uVar11);
    goto LAB_2bfdd6d9;
  case 0xc:
    (**(code **)(unaff_EBP + -0x10))();
    break;
  case 0xd:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc));
    break;
  case 0xe:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0xf:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined2 *)(unaff_EBP + 0x10),*(uint *)(unaff_EBP + 0x10) >> 0x10);
    break;
  case 0x10:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined2 *)(unaff_EBP + 0x10),
               *(uint *)(unaff_EBP + 0x10) >> 0x10);
    break;
  case 0x11:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined2 *)(unaff_EBP + 0x10),
               *(uint *)(unaff_EBP + 0x10) >> 0x10);
    break;
  case 0x12:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x13:
    pHVar2 = *(HWND__ **)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    pCVar8 = CWnd::FromHandle(pHVar2);
    (**(code **)(unaff_EBP + -0x10))(*(HWND__ **)(extraout_ECX + 0x1c) == pHVar2,pCVar8,pCVar5);
    break;
  case 0x14:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar11);
    break;
  case 0x15:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar11);
    break;
  case 0x16:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    uVar12 = (uint)*(ushort *)(unaff_EBP + 0x10);
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar11,uVar12,uVar9);
    break;
  case 0x17:
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5);
    break;
  case 0x18:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    uVar12 = (uint)*(ushort *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar12,uVar9);
    break;
  case 0x19:
    *(int *)(unaff_EBP + -0x1c) = (int)(short)*(undefined4 *)(unaff_EBP + 0x10);
    iVar4 = (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0x10) >> 0x10);
    uVar11 = *(undefined4 *)(unaff_EBP + -0x1c);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar11,iVar4);
    break;
  case 0x1a:
    uVar11 = *(undefined4 *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar11);
    break;
  case 0x1b:
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pCVar5);
    break;
  case 0x1c:
    uVar9 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    (**(code **)(unaff_EBP + -0x10))(*(undefined2 *)(unaff_EBP + 0xc),pCVar5,uVar9);
    break;
  case 0x1d:
  case 0x1e:
    *(int *)(unaff_EBP + -0x18) = (int)*(short *)(unaff_EBP + 0xc);
    iVar4 = (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0xc) >> 0x10);
    if ((0x332 < DAT_2bfe9de0) &&
       ((*(int *)(unaff_EBP + -0x18) == 5 || (*(int *)(unaff_EBP + -0x18) == 4)))) {
      *(undefined4 *)(unaff_EBP + -0x38) = 2;
      *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + 0x10);
      if (*(int *)(unaff_EBP + 0x10) == 0) {
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(extraout_ECX + 0x1c);
        *(uint *)(unaff_EBP + -0x38) = (uint)(*(int *)(unaff_EBP + 8) == 0x115);
      }
      if ((*(int *)(unaff_EBP + -0x38) != 2) ||
         (iVar10 = _AfxCompareClassName(*(HWND__ **)(unaff_EBP + -0x28),"scrollbar"), iVar10 != 0))
      {
        *(undefined4 *)(unaff_EBP + -0x8c) = 0x1c;
        *(undefined4 *)(unaff_EBP + -0x88) = 0x10;
        GetScrollInfo(*(HWND *)(unaff_EBP + -0x28),*(int *)(unaff_EBP + -0x38),
                      (LPSCROLLINFO)(unaff_EBP + -0x8c));
        iVar4 = *(int *)(unaff_EBP + -0x74);
      }
    }
    if (*(int *)(pAVar6 + 0x10) == 0x1d) {
      pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
      (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + -0x18),iVar4,pCVar5);
    }
    else {
      (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + -0x18),iVar4);
    }
    break;
  case 0x1f:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x20:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    break;
  case 0x21:
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bfdd6d9;
  case 0x22:
    *(int *)(unaff_EBP + -0x1c) = (int)(short)*(undefined4 *)(unaff_EBP + 0x10);
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined4 *)(unaff_EBP + -0x1c),
                        (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0x10) >> 0x10));
    goto LAB_2bfdd6d9;
  case 0x23:
    uVar11 = (**(code **)(unaff_EBP + -0x10))();
    goto LAB_2bfdd6d9;
  case 0x24:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x25:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x2a:
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
LAB_2bfdd6d9:
    *(undefined4 *)(unaff_EBP + -0x14) = uVar11;
    break;
  case 0x2b:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    break;
  case 0x30:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,
               *(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x31:
    *(int *)(unaff_EBP + -0x1c) = (int)(short)*(undefined4 *)(unaff_EBP + 0x10);
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x1c),
               (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0x10) >> 0x10));
  }
switchD_2bfdd164_caseD_26:
  if (*(undefined4 **)(unaff_EBP + 0x14) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_EBP + 0x14) = *(undefined4 *)(unaff_EBP + -0x14);
  }
  uVar11 = 1;
LAB_2bfdd1ce:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar11;
}



/* ==== FUN_2bfdd2a9 @ 2bfdd2a9 ==== 
 * signature: undefined __stdcall FUN_2bfdd2a9(void)
 * body: 2bfdd2a9-2bfdd2b0
 */

void FUN_2bfdd2a9(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x70));
  return;
}



/* ==== FUN_2bfdd2b1 @ 2bfdd2b1 ==== 
 * signature: undefined __stdcall FUN_2bfdd2b1(void)
 * body: 2bfdd2b1-2bfdd2b8
 */

void FUN_2bfdd2b1(void)

{
  int unaff_EBP;
  
  CDC::~CDC((CDC *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_2bfdd2f8 @ 2bfdd2f8 ==== 
 * signature: undefined __cdecl FUN_2bfdd2f8(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdd2f8-2bfdd301
 */

void __cdecl
FUN_2bfdd2f8(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdd302 @ 2bfdd302 ==== 
 * signature: undefined __stdcall FUN_2bfdd302(void)
 * body: 2bfdd302-2bfdd309
 */

void FUN_2bfdd302(void)

{
  int unaff_EBP;
  
  CDC::~CDC((CDC *)(unaff_EBP + -0x24));
  return;
}



/* ==== CTestCmdUI::CTestCmdUI @ 2bfdd7b6 ==== 
 * signature: undefined __thiscall CTestCmdUI(CTestCmdUI * this)
 * body: 2bfdd7b6-2bfdd7ce
 * note: Library Function - Single Match  public: __thiscall CTestCmdUI::CTestCmdUI(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CTestCmdUI::CTestCmdUI(void)
   
   Library: Visual Studio 1998 Release */

CTestCmdUI * __thiscall CTestCmdUI::CTestCmdUI(CTestCmdUI *this)

{
  CCmdUI::CCmdUI((CCmdUI *)this);
  *(undefined ***)this = &PTR_FUN_2bfe30cc;
  *(undefined4 *)(this + 0x28) = 1;
  return this;
}



/* ==== FUN_2bfdd7cf @ 2bfdd7cf ==== 
 * signature: undefined __thiscall FUN_2bfdd7cf(void * this, undefined4 param_1)
 * body: 2bfdd7cf-2bfdd7df
 */

void __thiscall FUN_2bfdd7cf(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x18) = 1;
  *(undefined4 *)((int)this + 0x28) = param_1;
  return;
}



/* ==== FUN_2bfdd7e0 @ 2bfdd7e0 ==== 
 * signature: undefined __stdcall FUN_2bfdd7e0(void)
 * body: 2bfdd7e0-2bfdd7e2
 */

void FUN_2bfdd7e0(void)

{
  return;
}



/* ==== FUN_2bfdd7e3 @ 2bfdd7e3 ==== 
 * signature: undefined __stdcall FUN_2bfdd7e3(void)
 * body: 2bfdd7e3-2bfdd7e5
 */

void FUN_2bfdd7e3(void)

{
  return;
}



/* ==== FUN_2bfdd7e6 @ 2bfdd7e6 ==== 
 * signature: undefined __stdcall FUN_2bfdd7e6(void)
 * body: 2bfdd7e6-2bfdd7e8
 */

void FUN_2bfdd7e6(void)

{
  return;
}



/* ==== FUN_2bfdd7e9 @ 2bfdd7e9 ==== 
 * signature: undefined4 __thiscall FUN_2bfdd7e9(void * this, uint param_1, int param_2)
 * body: 2bfdd7e9-2bfdd888
 */

undefined4 __thiscall FUN_2bfdd7e9(void *this,uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  _AFX_THREAD_STATE *p_Var3;
  int iVar4;
  uint uVar5;
  CTestCmdUI local_30 [4];
  uint local_2c;
  int local_8;
  
  local_8 = param_2;
  uVar5 = param_1 & 0xffff;
  uVar1 = param_1 >> 0x10;
  if (param_2 == 0) {
    if (uVar5 == 0) {
      return 0;
    }
    CTestCmdUI::CTestCmdUI(local_30);
    local_2c = uVar5;
    (**(code **)(*(int *)this + 0x14))(uVar5,0xffffffff,local_30,0);
    if (local_8 == 0) {
      return 1;
    }
    uVar1 = 0;
  }
  else {
    p_Var3 = AfxGetThreadState();
    if (*(int *)(p_Var3 + 0xbc) == *(int *)((int)this + 0x1c)) {
      return 1;
    }
    iVar4 = FUN_2bfddad0();
    if (iVar4 != 0) {
      return 1;
    }
    if (uVar5 == 0) {
      return 0;
    }
  }
  uVar2 = (**(code **)(*(int *)this + 0x14))(uVar5,uVar1,0,0);
  return uVar2;
}



/* ==== FUN_2bfdd889 @ 2bfdd889 ==== 
 * signature: undefined4 __thiscall FUN_2bfdd889(void * this, undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 2bfdd889-2bfdd900
 */

undefined4 __thiscall
FUN_2bfdd889(void *this,undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  _AFX_THREAD_STATE *p_Var1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  local_8 = GetDlgCtrlID((HWND)*param_2);
  local_8 = local_8 & 0xffff;
  local_c = param_2[2];
  p_Var1 = AfxGetThreadState();
  if (*(int *)(p_Var1 + 0xbc) == *(int *)((int)this + 0x1c)) {
    uVar2 = 1;
  }
  else {
    iVar3 = FUN_2bfddad0();
    uVar2 = 1;
    if (iVar3 == 0) {
      local_14 = param_3;
      local_10 = param_2;
      uVar2 = (**(code **)(*(int *)this + 0x14))(local_8,local_c & 0xffff | 0x4e0000,&local_14,0);
    }
  }
  return uVar2;
}



/* ==== AfxGetParentOwner @ 2bfdd901 ==== 
 * signature: HWND__ * __stdcall AfxGetParentOwner(HWND__ * param_1)
 * body: 2bfdd901-2bfdd95b
 * note: Library Function - Single Match  struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

HWND__ * AfxGetParentOwner(HWND__ *param_1)

{
  void *pvVar1;
  CWnd *pCVar2;
  HWND__ *pHVar3;
  uint uVar4;
  
  pvVar1 = FUN_2bfdc111(param_1);
  if (pvVar1 == (void *)0x0) {
    uVar4 = GetWindowLongA(param_1,-0x10);
    if ((uVar4 & 0x40000000) == 0) {
      pHVar3 = GetWindow(param_1,4);
    }
    else {
      pHVar3 = GetParent(param_1);
    }
  }
  else {
    pHVar3 = *(HWND__ **)((int)pvVar1 + 0x20);
    if (pHVar3 == (HWND__ *)0x0) {
      pHVar3 = GetParent(*(HWND *)((int)pvVar1 + 0x1c));
    }
    pCVar2 = CWnd::FromHandle(pHVar3);
    if (pCVar2 == (CWnd *)0x0) {
      pHVar3 = (HWND__ *)0x0;
    }
    else {
      pHVar3 = *(HWND__ **)(pCVar2 + 0x1c);
    }
  }
  return pHVar3;
}



/* ==== CWnd::GetTopLevelParent @ 2bfdd95c ==== 
 * signature: CWnd * __thiscall GetTopLevelParent(CWnd * this)
 * body: 2bfdd95c-2bfdd981
 * note: Library Function - Single Match  public: class CWnd * __thiscall CWnd::GetTopLevelParent(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetTopLevelParent(void)const 
   
   Library: Visual Studio 1998 Release */

CWnd * __thiscall CWnd::GetTopLevelParent(CWnd *this)

{
  HWND__ *pHVar1;
  CWnd *pCVar2;
  HWND__ *pHVar3;
  
  if ((this == (CWnd *)0x0) ||
     (pHVar1 = *(HWND__ **)(this + 0x1c), *(HWND__ **)(this + 0x1c) == (HWND__ *)0x0)) {
    pCVar2 = (CWnd *)0x0;
  }
  else {
    do {
      pHVar3 = pHVar1;
      pHVar1 = AfxGetParentOwner(pHVar3);
    } while (pHVar1 != (HWND__ *)0x0);
    pCVar2 = FromHandle(pHVar3);
  }
  return pCVar2;
}



/* ==== CWnd::GetDescendantWindow @ 2bfdd982 ==== 
 * signature: CWnd * __stdcall GetDescendantWindow(HWND__ * param_1, int param_2, int param_3)
 * body: 2bfdd982-2bfdd9fd
 * note: Library Function - Single Match  public: static class CWnd * __stdcall CWnd::GetDescendantWindow(struct HWND__ *,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::GetDescendantWindow(struct HWND__ *,int,int)
   
   Library: Visual Studio 1998 Release */

CWnd * CWnd::GetDescendantWindow(HWND__ *param_1,int param_2,int param_3)

{
  HWND hWnd;
  HWND pHVar1;
  CWnd *pCVar2;
  HWND__ *hWnd_00;
  
  hWnd = GetDlgItem(param_1,param_2);
  if (hWnd != (HWND)0x0) {
    pHVar1 = GetTopWindow(hWnd);
    if ((pHVar1 != (HWND)0x0) &&
       (pCVar2 = GetDescendantWindow(hWnd,param_2,param_3), pCVar2 != (CWnd *)0x0)) {
      return pCVar2;
    }
    if (param_3 == 0) {
      pCVar2 = FromHandle(hWnd);
      return pCVar2;
    }
    pCVar2 = FUN_2bfdc111(hWnd);
    if (pCVar2 != (CWnd *)0x0) {
      return pCVar2;
    }
  }
  hWnd_00 = GetTopWindow(param_1);
  while( true ) {
    if (hWnd_00 == (HWND__ *)0x0) {
      return (CWnd *)0x0;
    }
    pCVar2 = GetDescendantWindow(hWnd_00,param_2,param_3);
    if (pCVar2 != (CWnd *)0x0) break;
    hWnd_00 = GetWindow(hWnd_00,2);
  }
  return pCVar2;
}



/* ==== CWnd::SendMessageToDescendants @ 2bfdd9fe ==== 
 * signature: void __stdcall SendMessageToDescendants(HWND__ * param_1, uint param_2, uint param_3, long param_4, int param_5, int param_6)
 * body: 2bfdd9fe-2bfdda7c
 * note: Library Function - Single Match  public: static void __stdcall CWnd::SendMessageToDescendants(struct HWND__ *,unsigned int,unsigned int,long,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void __stdcall CWnd::SendMessageToDescendants(struct HWND__ *,unsigned
   int,unsigned int,long,int,int)
   
   Library: Visual Studio 1998 Release */

void CWnd::SendMessageToDescendants
               (HWND__ *param_1,uint param_2,uint param_3,long param_4,int param_5,int param_6)

{
  HWND hWnd;
  void *pvVar1;
  HWND pHVar2;
  
  for (hWnd = GetTopWindow(param_1); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
    if (param_6 == 0) {
      SendMessageA(hWnd,param_2,param_3,param_4);
    }
    else {
      pvVar1 = FUN_2bfdc111(hWnd);
      if (pvVar1 != (void *)0x0) {
        FUN_2bfdbe6d();
      }
    }
    if ((param_5 != 0) && (pHVar2 = GetTopWindow(hWnd), pHVar2 != (HWND)0x0)) {
      SendMessageToDescendants(hWnd,param_2,param_3,param_4,param_5,param_6);
    }
  }
  return;
}



/* ==== FUN_2bfdda7d @ 2bfdda7d ==== 
 * signature: undefined4 __stdcall FUN_2bfdda7d(void)
 * body: 2bfdda7d-2bfdda81
 */

undefined4 FUN_2bfdda7d(void)

{
  return 0;
}



/* ==== CWnd::CalcWindowRect @ 2bfdda82 ==== 
 * signature: void __thiscall CalcWindowRect(CWnd * this, tagRECT * param_1, uint param_2)
 * body: 2bfdda82-2bfddaac
 * note: Library Function - Single Match  public: virtual void __thiscall CWnd::CalcWindowRect(struct tagRECT *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CWnd::CalcWindowRect(struct tagRECT *,unsigned int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::CalcWindowRect(CWnd *this,tagRECT *param_1,uint param_2)

{
  ulong dwExStyle;
  ulong dwStyle;
  BOOL bMenu;
  
  dwExStyle = GetExStyle(this);
  if (param_2 == 0) {
    dwExStyle = dwExStyle & 0xfffffdff;
  }
  bMenu = 0;
  dwStyle = GetExStyle(this);
  AdjustWindowRectEx(param_1,dwStyle,bMenu,dwExStyle);
  return;
}



/* ==== FUN_2bfddaad @ 2bfddaad ==== 
 * signature: undefined __thiscall FUN_2bfddaad(void * this, undefined4 param_1)
 * body: 2bfddaad-2bfddacf
 */

void __thiscall FUN_2bfddaad(void *this,undefined4 param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  (**(code **)(*(int *)this + 0xac))
            (*(undefined4 *)(p_Var1 + 0x3c),*(undefined4 *)(p_Var1 + 0x40),
             *(undefined4 *)(p_Var1 + 0x44),param_1);
  return;
}



/* ==== FUN_2bfddad0 @ 2bfddad0 ==== 
 * signature: undefined4 __stdcall FUN_2bfddad0(void)
 * body: 2bfddad0-2bfddb7e;2bfddb91-2bfddbb2
 */

undefined4 FUN_2bfddad0(void)

{
  HWND hWnd;
  CMapPtrToPtr *this;
  undefined4 uVar1;
  HWND pHVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  if (this == (CMapPtrToPtr *)0x0) {
    uVar1 = 0;
  }
  else {
    hWnd = *(HWND *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    CMapPtrToPtr::Lookup(this,hWnd,(void **)(unaff_EBP + -0x10));
    if (*(int *)(unaff_EBP + -0x10) == 0) {
      pHVar2 = GetParent(hWnd);
      iVar3 = CMapPtrToPtr::Lookup(this,pHVar2,(void **)(unaff_EBP + -0x14));
      if (((iVar3 != 0) && (*(int *)(unaff_EBP + -0x14) != 0)) &&
         (iVar3 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x34), iVar3 != 0)) {
        iVar3 = CMapPtrToPtr::Lookup
                          ((CMapPtrToPtr *)(iVar3 + 0x20),hWnd,(void **)(unaff_EBP + -0x1c));
        if (iVar3 != 0) {
          FUN_2bfdbe08();
          *(undefined4 *)(unaff_EBP + -4) = 0;
          *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
          uVar1 = FUN_2bfddaad((void *)(unaff_EBP + -0x58),*(undefined4 *)(unaff_EBP + 0xc));
          *(undefined4 *)(unaff_EBP + -0x18) = uVar1;
          *(undefined4 *)(unaff_EBP + -0x3c) = 0;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          FUN_2bfddb89();
          uVar1 = *(undefined4 *)(unaff_EBP + -0x18);
          goto LAB_2bfddba0;
        }
      }
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_2bfddaad(*(void **)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 0xc));
    }
  }
LAB_2bfddba0:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfddb7f @ 2bfddb7f ==== 
 * signature: undefined __cdecl FUN_2bfddb7f(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfddb7f-2bfddb88
 */

void __cdecl
FUN_2bfddb7f(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfddb89 @ 2bfddb89 ==== 
 * signature: undefined __stdcall FUN_2bfddb89(void)
 * body: 2bfddb89-2bfddb90
 */

void FUN_2bfddb89(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x58));
  return;
}



/* ==== FUN_2bfddbb3 @ 2bfddbb3 ==== 
 * signature: int __thiscall FUN_2bfddbb3(void * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 2bfddbb3-2bfddc44
 */

int __thiscall FUN_2bfddbb3(void *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x38) == 0) {
    iVar2 = CWnd::ReflectChildNotify(this,param_1,param_2,param_3,param_4);
  }
  else {
    if (DAT_2bfe9df4 == 0) {
      iVar2 = SendMessageA(*(HWND *)((int)this + 0x1c),param_1 + 0x2000,param_2,param_3);
    }
    else {
      pcVar1 = (code *)GetWindowLongA(*(HWND *)((int)this + 0x1c),-4);
      iVar2 = (*pcVar1)(*(undefined4 *)((int)this + 0x1c),param_1 + 0x2000,param_2,param_3);
    }
    if (((param_1 < 0x132) || (0x138 < param_1)) || (iVar2 != 0)) {
      if (param_4 != (long *)0x0) {
        *param_4 = iVar2;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* ==== CWnd::ReflectChildNotify @ 2bfddc45 ==== 
 * signature: int __thiscall ReflectChildNotify(CWnd * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 2bfddc45-2bfddd48
 * note: Library Function - Single Match  protected: int __thiscall CWnd::ReflectChildNotify(unsigned int,unsigned int,long,long *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CWnd::ReflectChildNotify(unsigned int,unsigned int,long,long *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CWnd::ReflectChildNotify(CWnd *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  long *local_c;
  int local_8;
  
  if (param_1 < 0x3a) {
    if ((param_1 == 0x39) || ((0x2a < param_1 && (param_1 < 0x30)))) {
LAB_2bfddccf:
      iVar1 = FUN_2bfdd03c();
      return iVar1;
    }
  }
  else {
    if (param_1 == 0x4e) {
      local_c = param_4;
      local_8 = param_3;
      iVar1 = FUN_2bfde6e3(this,0,*(uint *)(param_3 + 8) & 0xffff | 0xbc4e0000,&local_c,
                           (AFX_CMDHANDLERINFO *)0x0);
      return iVar1;
    }
    if (param_1 == 0x111) {
      iVar1 = FUN_2bfde6e3(this,0,param_2 >> 0x10 | 0xbd110000,(void *)0x0,(AFX_CMDHANDLERINFO *)0x0
                          );
      if (iVar1 == 0) {
        return 0;
      }
      if (param_4 != (long *)0x0) {
        *param_4 = 1;
      }
      return 1;
    }
    if ((0x113 < param_1) && ((param_1 < 0x116 || (param_1 == 0x210)))) goto LAB_2bfddccf;
  }
  if ((0x131 < param_1) && (param_1 < 0x139)) {
    local_8 = param_1 - 0x132;
    local_c = (long *)param_2;
    iVar1 = FUN_2bfdd03c();
    if (*param_4 != 0) {
      return iVar1;
    }
  }
  return 0;
}



/* ==== FUN_2bfddd49 @ 2bfddd49 ==== 
 * signature: undefined __thiscall FUN_2bfddd49(void * this, short param_1)
 * body: 2bfddd49-2bfddd76
 */

void __thiscall FUN_2bfddd49(void *this,short param_1)

{
  int iVar1;
  
  if (((param_1 == 1) || (param_1 == 2)) && (iVar1 = FUN_2bfddad0(), iVar1 != 0)) {
    return;
  }
  FUN_2bfdc039(this);
  return;
}



/* ==== FUN_2bfddd77 @ 2bfddd77 ==== 
 * signature: undefined4 __stdcall FUN_2bfddd77(short param_1)
 * body: 2bfddd77-2bfddd98
 */

undefined4 FUN_2bfddd77(short param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  if (param_1 == 0) {
    p_Var1 = AfxGetThreadState();
    if (((byte)p_Var1[0xe3] & 0x40) == 0) {
      FUN_2bfdcb40(1);
    }
  }
  return 0;
}



/* ==== CWnd::OnSysColorChange @ 2bfddd99 ==== 
 * signature: void __thiscall OnSysColorChange(CWnd * this)
 * body: 2bfddd99-2bfdde22
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnSysColorChange(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnSysColorChange(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnSysColorChange(CWnd *this)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = FUN_2bfe0d01();
  iVar1 = *(int *)(iVar1 + 4);
  FUN_2bfe13fb();
  if (*(CWnd **)(iVar1 + 0x1c) == this) {
    FUN_2bfdf13c(0x2bfe9d70);
  }
  iVar1 = FUN_2bfe0d01();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_2bfdf08c();
    if (iVar1 != 0) {
      iVar1 = FUN_2bfdf08c();
      if (*(CWnd **)(iVar1 + 0x1c) == this) {
        iVar1 = FUN_2bfe13fb();
        if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
          (**(code **)(iVar1 + 0x1c))();
        }
      }
    }
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    SendMessageToDescendants(*(HWND__ **)(this + 0x1c),0x15,0,0,1,1);
  }
  FUN_2bfdc039((int *)this);
  return;
}



/* ==== CWnd::OnWinIniChange @ 2bfdde23 ==== 
 * signature: void __thiscall OnWinIniChange(CWnd * this, char * param_1)
 * body: 2bfdde23-2bfdde6e
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnWinIniChange(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnWinIniChange(char const *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnWinIniChange(CWnd *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_2bfe0d01();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_2bfe13fb();
    iVar2 = FUN_2bfdf08c();
    if (iVar2 != 0) {
      iVar2 = FUN_2bfdf08c();
      if ((*(CWnd **)(iVar2 + 0x1c) == this) && (*(code **)(iVar1 + 0x24) != (code *)0x0)) {
        (**(code **)(iVar1 + 0x24))();
      }
    }
  }
  OnDisplayChange(this,0,0);
  return;
}



/* ==== CWnd::OnDevModeChange @ 2bfdde6f ==== 
 * signature: void __thiscall OnDevModeChange(CWnd * this, char * param_1)
 * body: 2bfdde6f-2bfddec1
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnDevModeChange(char *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDevModeChange(char *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnDevModeChange(CWnd *this,char *param_1)

{
  int iVar1;
  ulong uVar2;
  _AFX_THREAD_STATE *p_Var3;
  
  iVar1 = FUN_2bfdf08c();
  if (iVar1 != 0) {
    iVar1 = FUN_2bfdf08c();
    if (*(CWnd **)(iVar1 + 0x1c) == this) {
      iVar1 = FUN_2bfe0d01();
      FUN_2bfdf095(*(void **)(iVar1 + 4),param_1);
    }
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    p_Var3 = FUN_2bfdbffd();
    SendMessageToDescendants
              (*(HWND__ **)(this + 0x1c),*(uint *)(p_Var3 + 4),*(uint *)(p_Var3 + 8),
               *(long *)(p_Var3 + 0xc),1,1);
  }
  return;
}



/* ==== FUN_2bfddec2 @ 2bfddec2 ==== 
 * signature: undefined4 __fastcall FUN_2bfddec2(int * param_1)
 * body: 2bfddec2-2bfddf30
 */

undefined4 __fastcall FUN_2bfddec2(int *param_1)

{
  SHORT SVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar2 = FUN_2bfdf08c();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_2bfdf08c();
    iVar5 = (**(code **)(*piVar3 + 0x78))();
  }
  if ((((iVar5 != 0) && (SVar1 = GetKeyState(0x10), -1 < SVar1)) &&
      (SVar1 = GetKeyState(0x11), -1 < SVar1)) && (SVar1 = GetKeyState(0x12), -1 < SVar1)) {
    SendMessageA(*(HWND *)(iVar5 + 0x1c),0x111,0xe146,0);
    return 1;
  }
  uVar4 = FUN_2bfdc039(param_1);
  return uVar4;
}



/* ==== CWnd::OnDisplayChange @ 2bfddf31 ==== 
 * signature: long __thiscall OnDisplayChange(CWnd * this, uint param_1, long param_2)
 * body: 2bfddf31-2bfddf7d
 * note: Library Function - Single Match  protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::OnDisplayChange(CWnd *this,uint param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  _AFX_THREAD_STATE *p_Var3;
  long lVar4;
  
  iVar1 = FUN_2bfe0d01();
  if (*(CWnd **)(*(int *)(iVar1 + 4) + 0x1c) == this) {
    FUN_2bfdf1f9(0x2bfe9d70);
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    p_Var3 = FUN_2bfdbffd();
    SendMessageToDescendants
              (*(HWND__ **)(this + 0x1c),*(uint *)(p_Var3 + 4),*(uint *)(p_Var3 + 8),
               *(long *)(p_Var3 + 0xc),1,1);
  }
  lVar4 = FUN_2bfdc039((int *)this);
  return lVar4;
}



/* ==== FUN_2bfddf7e @ 2bfddf7e ==== 
 * signature: undefined4 __fastcall FUN_2bfddf7e(int * param_1)
 * body: 2bfddf7e-2bfddfac
 */

undefined4 __fastcall FUN_2bfddf7e(int *param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_2bfddad0();
  if (iVar1 == 0) {
    local_4 = FUN_2bfdc039(param_1);
  }
  return local_4;
}



/* ==== FUN_2bfddfad @ 2bfddfad ==== 
 * signature: undefined __thiscall FUN_2bfddfad(void * this, undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 2bfddfad-2bfddfcd
 */

void __thiscall FUN_2bfddfad(void *this,undefined4 param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_2bfddaad(param_3,0), iVar1 != 0)) {
    return;
  }
  FUN_2bfdc039(this);
  return;
}



/* ==== FUN_2bfddfce @ 2bfddfce ==== 
 * signature: undefined __thiscall FUN_2bfddfce(void * this, undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 2bfddfce-2bfddfee
 */

void __thiscall FUN_2bfddfce(void *this,undefined4 param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_2bfddaad(param_3,0), iVar1 != 0)) {
    return;
  }
  FUN_2bfdc039(this);
  return;
}



/* ==== CWnd::OnEnterIdle @ 2bfddfef ==== 
 * signature: void __thiscall OnEnterIdle(CWnd * this, uint param_1, CWnd * param_2)
 * body: 2bfddfef-2bfde03e
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnEnterIdle(unsigned int,class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnEnterIdle(unsigned int,class CWnd *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnEnterIdle(CWnd *this,uint param_1,CWnd *param_2)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0x121,0x121,1);
  while (iVar1 != 0) {
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0x121,0x121,1);
  }
  FUN_2bfdc039((int *)this);
  return;
}



/* ==== CWnd::OnCtlColor @ 2bfde03f ==== 
 * signature: HBRUSH__ * __thiscall OnCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 2bfde03f-2bfde06a
 * note: Library Function - Single Match  protected: struct HBRUSH__ * __thiscall CWnd::OnCtlColor(class CDC *,class CWnd *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: struct HBRUSH__ * __thiscall CWnd::OnCtlColor(class CDC *,class CWnd *,unsigned int)
   
   Library: Visual Studio 1998 Release */

HBRUSH__ * __thiscall CWnd::OnCtlColor(CWnd *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  int iVar1;
  HBRUSH__ *local_4;
  
  iVar1 = FUN_2bfddaad(param_2,&local_4);
  if (iVar1 == 0) {
    local_4 = (HBRUSH__ *)FUN_2bfdc039((int *)this);
  }
  return local_4;
}



/* ==== CWnd::OnGrayCtlColor @ 2bfde06b ==== 
 * signature: HBRUSH__ * __thiscall OnGrayCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 2bfde06b-2bfde0d7
 * note: Library Function - Single Match  public: struct HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(class CDC *,class CWnd *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(class CDC *,class CWnd *,unsigned int)
   
   Library: Visual Studio 1998 Release */

HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(CWnd *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  HWND__ *pHVar3;
  HBRUSH__ *local_8;
  
  iVar1 = FUN_2bfddaad(param_2,&local_8);
  if (iVar1 == 0) {
    iVar1 = FUN_2bfe13fb();
    pHVar3 = (HWND__ *)0x0;
    if (param_2 != (CWnd *)0x0) {
      pHVar3 = *(HWND__ **)(param_2 + 0x1c);
    }
    iVar2 = GrayCtlColor(*(HDC__ **)(param_1 + 4),pHVar3,param_3,*(HBRUSH__ **)(iVar1 + 4),
                         *(ulong *)(iVar1 + 8));
    if (iVar2 == 0) {
      local_8 = (HBRUSH__ *)FUN_2bfdc039((int *)this);
    }
    else {
      local_8 = *(HBRUSH__ **)(iVar1 + 4);
    }
  }
  return local_8;
}



/* ==== CWnd::GrayCtlColor @ 2bfde0d8 ==== 
 * signature: int __stdcall GrayCtlColor(HDC__ * param_1, HWND__ * param_2, uint param_3, HBRUSH__ * param_4, ulong param_5)
 * body: 2bfde0d8-2bfde154
 * note: Library Function - Single Match  public: static int __stdcall CWnd::GrayCtlColor(struct HDC__ *,struct HWND__ *,unsigned int,struct HBRUSH__ *,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static int __stdcall CWnd::GrayCtlColor(struct HDC__ *,struct HWND__ *,unsigned
   int,struct HBRUSH__ *,unsigned long)
   
   Library: Visual Studio 1998 Release */

int CWnd::GrayCtlColor(HDC__ *param_1,HWND__ *param_2,uint param_3,HBRUSH__ *param_4,ulong param_5)

{
  int iVar1;
  undefined1 local_10 [4];
  COLORREF local_c;
  
  if ((((param_1 == (HDC__ *)0x0) || (param_4 == (HBRUSH__ *)0x0)) || (param_3 == 1)) ||
     ((param_3 == 0 || (param_3 == 5)))) {
LAB_2bfde14b:
    iVar1 = 0;
  }
  else {
    if (param_3 == 2) {
      iVar1 = _AfxIsComboBoxControl(param_2,2);
      if (iVar1 == 0) goto LAB_2bfde14b;
    }
    GetObjectA(param_4,0xc,local_10);
    SetBkColor(param_1,local_c);
    if (param_5 == 0xffffffff) {
      param_5 = GetSysColor(8);
    }
    SetTextColor(param_1,param_5);
    iVar1 = 1;
  }
  return iVar1;
}



/* ==== FUN_2bfde155 @ 2bfde155 ==== 
 * signature: undefined4 __stdcall FUN_2bfde155(void)
 * body: 2bfde155-2bfde15c
 */

undefined4 FUN_2bfde155(void)

{
  return 0xffff;
}



/* ==== CWnd::CenterWindow @ 2bfde15d ==== 
 * signature: void __thiscall CenterWindow(CWnd * this, CWnd * param_1)
 * body: 2bfde15d-2bfde2d8
 * note: Library Function - Single Match  public: void __thiscall CWnd::CenterWindow(class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWnd::CenterWindow(class CWnd *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::CenterWindow(CWnd *this,CWnd *param_1)

{
  int iVar1;
  ulong uVar2;
  HWND hWnd;
  HWND pHVar3;
  uint uVar4;
  int iVar5;
  tagRECT local_34;
  tagRECT local_24;
  tagRECT local_14;
  
  uVar2 = GetExStyle(this);
  if (param_1 == (CWnd *)0x0) {
    if ((uVar2 & 0x40000000) == 0) {
      hWnd = GetWindow(*(HWND *)(this + 0x1c),4);
    }
    else {
      hWnd = GetParent(*(HWND *)(this + 0x1c));
    }
    if ((hWnd != (HWND)0x0) && (pHVar3 = (HWND)SendMessageA(hWnd,0x36b,0,0), pHVar3 != (HWND)0x0)) {
      hWnd = pHVar3;
    }
  }
  else {
    hWnd = *(HWND *)(param_1 + 0x1c);
  }
  GetWindowRect(*(HWND *)(this + 0x1c),&local_14);
  if ((uVar2 & 0x40000000) == 0) {
    if ((hWnd != (HWND)0x0) &&
       ((uVar4 = GetWindowLongA(hWnd,-0x10), (uVar4 & 0x10000000) == 0 ||
        ((uVar4 & 0x20000000) != 0)))) {
      hWnd = (HWND)0x0;
    }
    SystemParametersInfoA(0x30,0,&local_24,0);
    if (hWnd == (HWND)0x0) {
      local_34.left = local_24.left;
      local_34.top = local_24.top;
      local_34.right = local_24.right;
      local_34.bottom = local_24.bottom;
    }
    else {
      GetWindowRect(hWnd,&local_34);
    }
  }
  else {
    pHVar3 = GetParent(*(HWND *)(this + 0x1c));
    GetClientRect(pHVar3,&local_24);
    GetClientRect(hWnd,&local_34);
    MapWindowPoints(hWnd,pHVar3,(LPPOINT)&local_34,2);
  }
  iVar5 = (local_34.right + local_34.left) / 2 + (local_14.left - local_14.right) / 2;
  iVar1 = (local_34.top + local_34.bottom) / 2 + (local_14.top - local_14.bottom) / 2;
  if ((local_24.left <= iVar5) &&
     (local_24.left = iVar5, local_24.right < (local_14.right - local_14.left) + iVar5)) {
    local_24.left = (local_24.right - local_14.right) + local_14.left;
  }
  if ((local_24.top <= iVar1) &&
     (local_24.top = iVar1, local_24.bottom < (local_14.bottom - local_14.top) + iVar1)) {
    local_24.top = (local_24.bottom - local_14.bottom) + local_14.top;
  }
  SetWindowPos(this,(CWnd *)0x0,local_24.left,local_24.top,-1,-1,0x15);
  return;
}



/* ==== FUN_2bfde2d9 @ 2bfde2d9 ==== 
 * signature: undefined4 __stdcall FUN_2bfde2d9(void)
 * body: 2bfde2d9-2bfde2de
 */

undefined4 FUN_2bfde2d9(void)

{
  return 1;
}



/* ==== FUN_2bfde2df @ 2bfde2df ==== 
 * signature: uint __fastcall FUN_2bfde2df(int param_1)
 * body: 2bfde2df-2bfde2e5
 */

uint __fastcall FUN_2bfde2df(int param_1)

{
  return *(uint *)(param_1 + 0x24) & 0x10;
}



/* ==== FUN_2bfde2e6 @ 2bfde2e6 ==== 
 * signature: undefined __thiscall FUN_2bfde2e6(void * this, undefined4 param_1)
 * body: 2bfde2e6-2bfde309
 */

void __thiscall FUN_2bfde2e6(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x2c) = param_1;
  if ((*(uint *)((int)this + 0x24) & 0x10) != 0) {
    *(uint *)((int)this + 0x24) = *(uint *)((int)this + 0x24) & 0xffffffef;
    PostMessageA(*(HWND *)((int)this + 0x1c),0,0,0);
  }
  return;
}



/* ==== FUN_2bfde30a @ 2bfde30a ==== 
 * signature: int __stdcall FUN_2bfde30a(ushort param_1)
 * body: 2bfde30a-2bfde426
 */

int FUN_2bfde30a(ushort param_1)

{
  int iVar1;
  int iVar2;
  tagWNDCLASSA local_2c;
  
  iVar2 = 0;
  _memset(&local_2c,0,0x28);
  local_2c.lpfnWndProc = DefWindowProcA_exref;
  iVar1 = FUN_2bfe0d01();
  local_2c.hInstance = *(HINSTANCE *)(iVar1 + 8);
  local_2c.hCursor = DAT_2bfe9dcc;
  iVar1 = FUN_2bfe0d01();
  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      if ((param_1 & 4) == 0) {
        if ((param_1 & 8) == 0) {
          if ((param_1 & 0x10) != 0) {
            iVar2 = 1;
            Ordinal_17();
            *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 0x10;
          }
        }
        else {
          local_2c.style = 0xb;
          local_2c.hbrBackground = (HBRUSH)0x6;
          iVar2 = RegisterWithIcon(&local_2c,"AfxFrameOrView40s",0x7a02);
          if (iVar2 != 0) {
            *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 8;
          }
        }
      }
      else {
        local_2c.style = 8;
        local_2c.hbrBackground = (HBRUSH)0x0;
        iVar2 = RegisterWithIcon(&local_2c,"AfxMDIFrame40s",0x7a01);
        if (iVar2 != 0) {
          *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 4;
        }
      }
    }
    else {
      local_2c.style = 0;
      local_2c.lpszClassName = "AfxControlBar40s";
      local_2c.hbrBackground = (HBRUSH)0x10;
      iVar2 = FUN_2bfdcdc3();
      if (iVar2 != 0) {
        *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 2;
      }
    }
  }
  else {
    local_2c.style = 0xb;
    local_2c.lpszClassName = "AfxWnd40s";
    iVar2 = FUN_2bfdcdc3();
    if (iVar2 != 0) {
      *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 1;
    }
  }
  return iVar2;
}



/* ==== RegisterWithIcon @ 2bfde427 ==== 
 * signature: int __stdcall RegisterWithIcon(tagWNDCLASSA * param_1, char * param_2, uint param_3)
 * body: 2bfde427-2bfde46a
 * note: Library Function - Single Match  int __stdcall RegisterWithIcon(struct tagWNDCLASSA *,char const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall RegisterWithIcon(struct tagWNDCLASSA *,char const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int RegisterWithIcon(tagWNDCLASSA *param_1,char *param_2,uint param_3)

{
  int iVar1;
  HICON pHVar2;
  
  param_1->lpszClassName = param_2;
  iVar1 = FUN_2bfe0d01();
  pHVar2 = LoadIconA(*(HINSTANCE *)(iVar1 + 0xc),(LPCSTR)(param_3 & 0xffff));
  param_1->hIcon = pHVar2;
  if (pHVar2 == (HICON)0x0) {
    pHVar2 = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    param_1->hIcon = pHVar2;
  }
  iVar1 = FUN_2bfdcdc3();
  return iVar1;
}



/* ==== FUN_2bfde46b @ 2bfde46b ==== 
 * signature: undefined4 __stdcall FUN_2bfde46b(void)
 * body: 2bfde46b-2bfde46d
 */

undefined4 FUN_2bfde46b(void)

{
  return 0;
}



/* ==== FUN_2bfde46e @ 2bfde46e ==== 
 * signature: undefined __thiscall FUN_2bfde46e(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 2bfde46e-2bfde484
 */

void __thiscall FUN_2bfde46e(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(**(int **)((int)this + 0x34) + 0x58))(param_1,param_2,param_3);
  return;
}



/* ==== CWnd::GetExStyle @ 2bfde485 ==== 
 * signature: ulong __thiscall GetExStyle(CWnd * this)
 * body: 2bfde485-2bfde4a0
 * note: Library Function - Single Match  public: unsigned long __thiscall CWnd::GetExStyle(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned long __thiscall CWnd::GetExStyle(void)const 
   
   Library: Visual Studio 1998 Release */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    uVar1 = GetWindowLongA(*(HWND *)(this + 0x1c),-0x10);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x2bfde49d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0x38) + 0x74))();
  return uVar1;
}



/* ==== CWnd::GetExStyle @ 2bfde4a1 ==== 
 * signature: ulong __thiscall GetExStyle(CWnd * this)
 * body: 2bfde4a1-2bfde4bc
 * note: Library Function - Single Match  public: unsigned long __thiscall CWnd::GetExStyle(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned long __thiscall CWnd::GetExStyle(void)const 
   
   Library: Visual Studio 1998 Release */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    uVar1 = GetWindowLongA(*(HWND *)(this + 0x1c),-0x14);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x2bfde4b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0x38) + 0x78))();
  return uVar1;
}



/* ==== CWnd::SetWindowPos @ 2bfde4bd ==== 
 * signature: int __thiscall SetWindowPos(CWnd * this, CWnd * param_1, int param_2, int param_3, int param_4, int param_5, uint param_6)
 * body: 2bfde4bd-2bfde510
 * note: Library Function - Single Match  public: int __thiscall CWnd::SetWindowPos(class CWnd const *,int,int,int,int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::SetWindowPos(class CWnd const *,int,int,int,int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CWnd::SetWindowPos(CWnd *this,CWnd *param_1,int param_2,int param_3,int param_4,int param_5,
                  uint param_6)

{
  int iVar1;
  HWND hWndInsertAfter;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    hWndInsertAfter = (HWND)0x0;
    if (param_1 != (CWnd *)0x0) {
      hWndInsertAfter = *(HWND *)(param_1 + 0x1c);
    }
    iVar1 = ::SetWindowPos(*(HWND *)(this + 0x1c),hWndInsertAfter,param_2,param_3,param_4,param_5,
                           param_6);
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x38) + 0xa0))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return iVar1;
}



/* ==== CWnd::IsWindowEnabled @ 2bfde511 ==== 
 * signature: int __thiscall IsWindowEnabled(CWnd * this)
 * body: 2bfde511-2bfde52d
 * note: Library Function - Single Match  public: int __thiscall CWnd::IsWindowEnabled(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::IsWindowEnabled(void)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::IsWindowEnabled(CWnd *this)

{
  BOOL BVar1;
  int iVar2;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    BVar1 = ::IsWindowEnabled(*(HWND *)(this + 0x1c));
    return BVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x2bfde527. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(**(int **)(this + 0x38) + 0xa8))();
  return iVar2;
}



/* ==== FUN_2bfde52e @ 2bfde52e ==== 
 * signature: undefined __thiscall FUN_2bfde52e(void * this, BOOL param_1)
 * body: 2bfde52e-2bfde550
 */

void __thiscall FUN_2bfde52e(void *this,BOOL param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    EnableWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xac))();
  }
  return;
}



/* ==== FUN_2bfde551 @ 2bfde551 ==== 
 * signature: undefined __fastcall FUN_2bfde551(int param_1)
 * body: 2bfde551-2bfde573
 */

void __fastcall FUN_2bfde551(int param_1)

{
  HWND pHVar1;
  
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    pHVar1 = SetFocus(*(HWND *)(param_1 + 0x1c));
    CWnd::FromHandle(pHVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x2bfde56d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0xb0))();
  return;
}



/* ==== FUN_2bfde574 @ 2bfde574 ==== 
 * signature: undefined __thiscall FUN_2bfde574(void * this, CMapPtrToPtr * param_1)
 * body: 2bfde574-2bfde5b1
 */

void __thiscall FUN_2bfde574(void *this,CMapPtrToPtr *param_1)

{
  HWND pHVar1;
  int iVar2;
  void *local_4;
  
  if ((this != (void *)0x0) && (*(int *)((int)this + 0x38) == 0)) {
    pHVar1 = GetParent(*(HWND *)((int)this + 0x1c));
    iVar2 = CMapPtrToPtr::Lookup(param_1,pHVar1,&local_4);
    if (iVar2 != 0) {
      FUN_2bfde5b2(this,(int)local_4);
    }
  }
  return;
}



/* ==== FUN_2bfde5b2 @ 2bfde5b2 ==== 
 * signature: undefined __thiscall FUN_2bfde5b2(void * this, int param_1)
 * body: 2bfde5b2-2bfde60d
 */

void __thiscall FUN_2bfde5b2(void *this,int param_1)

{
  int iVar1;
  void *local_8;
  
  if ((((this != (void *)0x0) && (*(int *)((int)this + 0x38) == 0)) && (param_1 != 0)) &&
     (*(int *)(param_1 + 0x34) != 0)) {
    iVar1 = CMapPtrToPtr::Lookup
                      ((CMapPtrToPtr *)(*(int *)(param_1 + 0x34) + 0x20),
                       *(void **)((int)this + 0x1c),&local_8);
    if (iVar1 != 0) {
      iVar1 = *(int *)((int)local_8 + 0x24);
      if ((iVar1 != 0) && (*(void **)(iVar1 + 0x38) == local_8)) {
        *(undefined4 *)(iVar1 + 0x38) = 0;
      }
      *(void **)((int)this + 0x38) = local_8;
      *(void **)((int)local_8 + 0x24) = this;
    }
  }
  return;
}



/* ==== CCmdTarget::CCmdTarget @ 2bfde60e ==== 
 * signature: undefined __thiscall CCmdTarget(CCmdTarget * this)
 * body: 2bfde60e-2bfde660
 * note: Library Function - Single Match  public: __thiscall CCmdTarget::CCmdTarget(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CCmdTarget::CCmdTarget(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CCmdTarget::CCmdTarget(CCmdTarget *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe2b34;
  *extraout_ECX = &PTR_FUN_2bfe31bc;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[6] = 0;
  extraout_ECX[1] = 1;
  extraout_ECX[5] = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfde661 @ 2bfde661 ==== 
 * signature: undefined __cdecl FUN_2bfde661(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfde661-2bfde66a
 */

void __cdecl
FUN_2bfde661(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfde66b @ 2bfde66b ==== 
 * signature: undefined __stdcall FUN_2bfde66b(void)
 * body: 2bfde66b-2bfde672
 */

void FUN_2bfde66b(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== CCmdTarget::`scalar_deleting_destructor' @ 2bfde673 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CCmdTarget * this, uint param_1)
 * body: 2bfde673-2bfde690
 * note: Library Function - Single Match  public: virtual void * __thiscall CCmdTarget::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CCmdTarget::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CCmdTarget::_scalar_deleting_destructor_(CCmdTarget *this,uint param_1)

{
  ~CCmdTarget(this);
  if ((param_1 & 1) != 0) {
    FUN_2bfdeb75(this);
  }
  return this;
}



/* ==== CCmdTarget::~CCmdTarget @ 2bfde691 ==== 
 * signature: void __thiscall ~CCmdTarget(CCmdTarget * this)
 * body: 2bfde691-2bfde6d0
 * note: Library Function - Single Match  public: virtual __thiscall CCmdTarget::~CCmdTarget(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CCmdTarget::~CCmdTarget(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCmdTarget::~CCmdTarget(CCmdTarget *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe31bc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[4] != 0) {
    (**(code **)(extraout_ECX[4] + 0x1c))();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfde6db();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfde6d1 @ 2bfde6d1 ==== 
 * signature: undefined __cdecl FUN_2bfde6d1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfde6d1-2bfde6da
 */

void __cdecl
FUN_2bfde6d1(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfde6db @ 2bfde6db ==== 
 * signature: undefined __stdcall FUN_2bfde6db(void)
 * body: 2bfde6db-2bfde6e2
 */

void FUN_2bfde6db(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfde6e3 @ 2bfde6e3 ==== 
 * signature: int __thiscall FUN_2bfde6e3(void * this, uint param_1, uint param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
 * body: 2bfde6e3-2bfde776
 */

int __thiscall
FUN_2bfde6e3(void *this,uint param_1,uint param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  AFX_MSGMAP_ENTRY *pAVar3;
  uint uVar4;
  
  if (param_2 == 0xfffffffe) {
    iVar1 = FUN_2bfe0d1d();
    iVar1 = (**(code **)(**(int **)(iVar1 + 8) + 4))(this,param_1,param_3,param_4);
  }
  else {
    uVar4 = 0;
    if (param_2 != 0xffffffff) {
      uVar4 = param_2 >> 0x10;
      param_2 = param_2 & 0xffff;
    }
    if (uVar4 == 0) {
      uVar4 = 0x111;
    }
    for (puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x30))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      pAVar3 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)puVar2[1],uVar4,param_2,param_1);
      if (pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
        iVar1 = DispatchCmdMsg(this,param_1,param_2,*(_func_void **)(pAVar3 + 0x14),param_3,
                               *(uint *)(pAVar3 + 0x10),param_4);
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== DispatchCmdMsg @ 2bfde777 ==== 
 * signature: int __cdecl DispatchCmdMsg(CCmdTarget * param_1, uint param_2, int param_3, _func_void * param_4, void * param_5, uint param_6, AFX_CMDHANDLERINFO * param_7)
 * body: 2bfde777-2bfde868
 * note: Library Function - Single Match  int __cdecl DispatchCmdMsg(class CCmdTarget *,unsigned int,int,void (__thiscall CCmdTarget::*)(void),void *,unsigned int,struct AFX_CMDHANDLERINFO *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl DispatchCmdMsg(class CCmdTarget *,unsigned int,int,void (__thiscall
   CCmdTarget::*)(void),void *,unsigned int,struct AFX_CMDHANDLERINFO *)
   
   Library: Visual Studio 1998 Release */

int __cdecl
DispatchCmdMsg(CCmdTarget *param_1,uint param_2,int param_3,_func_void *param_4,void *param_5,
              uint param_6,AFX_CMDHANDLERINFO *param_7)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1;
  if (param_7 != (AFX_CMDHANDLERINFO *)0x0) {
    *(CCmdTarget **)param_7 = param_1;
    *(_func_void **)(param_7 + 4) = param_4;
    return 1;
  }
  switch(param_6) {
  case 2:
    goto switchD_2bfde7ab_caseD_23;
  default:
    uVar2 = 0;
    break;
  case 0xc:
    (*param_4)();
    break;
  case 0xd:
    (*param_4)(param_2);
    break;
  case 0x23:
    goto switchD_2bfde7ab_caseD_23;
  case 0x26:
    (*param_4)(*(undefined4 *)((int)param_5 + 4),*(undefined4 *)param_5);
    break;
  case 0x27:
    goto switchD_2bfde7ab_caseD_23;
  case 0x28:
    (*param_4)(param_2,*(undefined4 *)((int)param_5 + 4),*(undefined4 *)param_5);
    break;
  case 0x29:
    goto switchD_2bfde7ab_caseD_23;
  case 0x2c:
    (*param_4)(param_5);
    iVar1 = *(int *)((int)param_5 + 0x1c);
    *(undefined4 *)((int)param_5 + 0x1c) = 0;
    uVar2 = (uint)(iVar1 == 0);
    break;
  case 0x2d:
    (*param_4)(param_5,param_2);
    iVar1 = *(int *)((int)param_5 + 0x1c);
    *(undefined4 *)((int)param_5 + 0x1c) = 0;
    uVar2 = (uint)(iVar1 == 0);
    break;
  case 0x2e:
    (*param_4)(param_5);
    break;
  case 0x2f:
switchD_2bfde7ab_caseD_23:
    uVar2 = (*param_4)();
  }
  return uVar2;
}



/* ==== FUN_2bfde8cb @ 2bfde8cb ==== 
 * signature: undefined4 __stdcall FUN_2bfde8cb(void)
 * body: 2bfde8cb-2bfde8d2
 */

undefined4 FUN_2bfde8cb(void)

{
  return 1;
}



/* ==== FUN_2bfde8d3 @ 2bfde8d3 ==== 
 * signature: undefined4 __stdcall FUN_2bfde8d3(void)
 * body: 2bfde8d3-2bfde8d7
 */

undefined4 FUN_2bfde8d3(void)

{
  return 0;
}



/* ==== FUN_2bfde8d8 @ 2bfde8d8 ==== 
 * signature: undefined4 __stdcall FUN_2bfde8d8(void)
 * body: 2bfde8d8-2bfde8da
 */

undefined4 FUN_2bfde8d8(void)

{
  return 0;
}



/* ==== FUN_2bfde8db @ 2bfde8db ==== 
 * signature: undefined4 __stdcall FUN_2bfde8db(void)
 * body: 2bfde8db-2bfde8dd
 */

undefined4 FUN_2bfde8db(void)

{
  return 0;
}



/* ==== FUN_2bfde8de @ 2bfde8de ==== 
 * signature: undefined4 __stdcall FUN_2bfde8de(void)
 * body: 2bfde8de-2bfde8e5
 */

undefined4 FUN_2bfde8de(void)

{
  return 0x80029c4a;
}



/* ==== FUN_2bfde8e6 @ 2bfde8e6 ==== 
 * signature: undefined __stdcall FUN_2bfde8e6(void)
 * body: 2bfde8e6-2bfde8f8
 */

void FUN_2bfde8e6(void)

{
  int iVar1;
  
  iVar1 = FUN_2bfe0d01();
  (**(code **)(**(int **)(iVar1 + 4) + 0x94))(1);
  return;
}



/* ==== FUN_2bfde8f9 @ 2bfde8f9 ==== 
 * signature: undefined __stdcall FUN_2bfde8f9(void)
 * body: 2bfde8f9-2bfde90b
 */

void FUN_2bfde8f9(void)

{
  int iVar1;
  
  iVar1 = FUN_2bfe0d01();
  (**(code **)(**(int **)(iVar1 + 4) + 0x94))(0xffffffff);
  return;
}



/* ==== FUN_2bfde90c @ 2bfde90c ==== 
 * signature: undefined * __stdcall FUN_2bfde90c(void)
 * body: 2bfde90c-2bfde911
 */

undefined * FUN_2bfde90c(void)

{
  return &DAT_2bfe30f0;
}



/* ==== FUN_2bfde912 @ 2bfde912 ==== 
 * signature: undefined * __stdcall FUN_2bfde912(void)
 * body: 2bfde912-2bfde917
 */

undefined * FUN_2bfde912(void)

{
  return &DAT_2bfe3110;
}



/* ==== FUN_2bfde918 @ 2bfde918 ==== 
 * signature: undefined * __stdcall FUN_2bfde918(void)
 * body: 2bfde918-2bfde91d
 */

undefined * FUN_2bfde918(void)

{
  return &DAT_2bfe3140;
}



/* ==== FUN_2bfde91e @ 2bfde91e ==== 
 * signature: undefined * __stdcall FUN_2bfde91e(void)
 * body: 2bfde91e-2bfde923
 */

undefined * FUN_2bfde91e(void)

{
  return &DAT_2bfe3178;
}



/* ==== FUN_2bfde924 @ 2bfde924 ==== 
 * signature: undefined __fastcall FUN_2bfde924(int * param_1)
 * body: 2bfde924-2bfde944
 */

void __fastcall FUN_2bfde924(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x28))();
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(iVar1 + 4))(1);
  }
  return;
}



/* ==== FUN_2bfde945 @ 2bfde945 ==== 
 * signature: undefined4 __stdcall FUN_2bfde945(void)
 * body: 2bfde945-2bfde94a
 */

undefined4 FUN_2bfde945(void)

{
  return 1;
}



/* ==== FUN_2bfde94b @ 2bfde94b ==== 
 * signature: undefined4 __stdcall FUN_2bfde94b(void)
 * body: 2bfde94b-2bfde94f
 */

undefined4 FUN_2bfde94b(void)

{
  return 0;
}



/* ==== FUN_2bfde950 @ 2bfde950 ==== 
 * signature: undefined * __stdcall FUN_2bfde950(void)
 * body: 2bfde950-2bfde955
 */

undefined * FUN_2bfde950(void)

{
  return &DAT_2bfe31a0;
}



/* ==== FUN_2bfde956 @ 2bfde956 ==== 
 * signature: undefined4 __stdcall FUN_2bfde956(void)
 * body: 2bfde956-2bfde95a
 */

undefined4 FUN_2bfde956(void)

{
  return 0;
}



/* ==== FUN_2bfde95b @ 2bfde95b ==== 
 * signature: undefined4 __stdcall FUN_2bfde95b(void)
 * body: 2bfde95b-2bfde95f
 */

undefined4 FUN_2bfde95b(void)

{
  return 0;
}



/* ==== CCmdUI::CCmdUI @ 2bfde960 ==== 
 * signature: undefined __thiscall CCmdUI(CCmdUI * this)
 * body: 2bfde960-2bfde985
 * note: Library Function - Single Match  public: __thiscall CCmdUI::CCmdUI(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CCmdUI::CCmdUI(void)
   
   Library: Visual Studio 1998 Release */

CCmdUI * __thiscall CCmdUI::CCmdUI(CCmdUI *this)

{
  *(undefined ***)this = &PTR_FUN_2bfe3214;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return this;
}



/* ==== FUN_2bfde986 @ 2bfde986 ==== 
 * signature: undefined __thiscall FUN_2bfde986(void * this, int param_1)
 * body: 2bfde986-2bfdea16
 */

void __thiscall FUN_2bfde986(void *this,int param_1)

{
  int iVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  
  if (*(int *)((int)this + 0xc) == 0) {
    if (param_1 == 0) {
      pHVar2 = GetFocus();
      iVar1 = *(int *)((int)this + 0x14);
      if (pHVar2 == *(HWND *)(iVar1 + 0x1c)) {
        pHVar2 = GetParent(*(HWND *)(iVar1 + 0x1c));
        pCVar3 = CWnd::FromHandle(pHVar2);
        pHVar2 = (HWND)0x0;
        if (iVar1 != 0) {
          pHVar2 = *(HWND *)(iVar1 + 0x1c);
        }
        pHVar2 = GetNextDlgTabItem(*(HWND *)(pCVar3 + 0x1c),pHVar2,0);
        pCVar3 = CWnd::FromHandle(pHVar2);
        FUN_2bfde551((int)pCVar3);
      }
    }
    FUN_2bfde52e(*(void **)((int)this + 0x14),param_1);
  }
  else {
    if (*(int *)((int)this + 0x10) != 0) {
      return;
    }
    EnableMenuItem(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                   (uint)CONCAT11(4,-(param_1 == 0) & 3));
  }
  *(undefined4 *)((int)this + 0x18) = 1;
  return;
}



/* ==== CCmdUI::SetCheck @ 2bfdea17 ==== 
 * signature: void __thiscall SetCheck(CCmdUI * this, int param_1)
 * body: 2bfdea17-2bfdea7c
 * note: Library Function - Single Match  public: virtual void __thiscall CCmdUI::SetCheck(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CCmdUI::SetCheck(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCmdUI::SetCheck(CCmdUI *this,int param_1)

{
  uint uVar1;
  
  if (*(int *)(this + 0xc) == 0) {
    uVar1 = SendMessageA(*(HWND *)(*(int *)(this + 0x14) + 0x1c),0x87,0,0);
    if ((uVar1 & 0x2000) != 0) {
      SendMessageA(*(HWND *)(*(int *)(this + 0x14) + 0x1c),0xf1,param_1,0);
    }
  }
  else if (*(int *)(this + 0x10) == 0) {
    CheckMenuItem(*(HMENU *)(*(int *)(this + 0xc) + 4),*(UINT *)(this + 8),
                  (uint)CONCAT11(4,(param_1 == 0) - 1U & 8));
  }
  return;
}



/* ==== FUN_2bfdea7d @ 2bfdea7d ==== 
 * signature: undefined __thiscall FUN_2bfdea7d(void * this, int param_1)
 * body: 2bfdea7d-2bfdeacf
 */

void __thiscall FUN_2bfdea7d(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if (DAT_2bfe9ddc == (HBITMAP)0x0) {
      FUN_2bfe010c();
    }
    if (DAT_2bfe9ddc != (HBITMAP)0x0) {
      SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                         (HBITMAP)0x0,DAT_2bfe9ddc);
    }
  }
  return;
}



/* ==== FUN_2bfdead0 @ 2bfdead0 ==== 
 * signature: undefined __thiscall FUN_2bfdead0(void * this, char * param_1)
 * body: 2bfdead0-2bfdeb26
 */

void __thiscall FUN_2bfdead0(void *this,char *param_1)

{
  UINT UVar1;
  
  if (*(int *)((int)this + 0xc) == 0) {
    AfxSetWindowText(*(HWND__ **)(*(int *)((int)this + 0x14) + 0x1c),param_1);
  }
  else if (*(int *)((int)this + 0x10) == 0) {
    UVar1 = GetMenuState(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400);
    ModifyMenuA(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                UVar1 & 0xfffff6fb | 0x400,*(UINT_PTR *)((int)this + 4),param_1);
  }
  return;
}



/* ==== FUN_2bfdeb27 @ 2bfdeb27 ==== 
 * signature: undefined4 __stdcall FUN_2bfdeb27(void)
 * body: 2bfdeb27-2bfdeb2e
 */

undefined4 FUN_2bfdeb27(void)

{
  FUN_2bfdb831();
  return 0;
}



/* ==== AfxSetNewHandler @ 2bfdeb2f ==== 
 * signature: _func_int_uint * __stdcall AfxSetNewHandler(_func_int_uint * param_1)
 * body: 2bfdeb2f-2bfdeb42
 * note: Library Function - Single Match  int (__cdecl*__stdcall AfxSetNewHandler(int (__cdecl*)(unsigned int)))(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int (__cdecl*__stdcall AfxSetNewHandler(int (__cdecl*)(unsigned int)))(unsigned int)
   
   Library: Visual Studio 1998 Release */

_func_int_uint * AfxSetNewHandler(_func_int_uint *param_1)

{
  _func_int_uint *p_Var1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  pAVar2 = AfxGetModuleThreadState();
  p_Var1 = *(_func_int_uint **)(pAVar2 + 0x28);
  *(_func_int_uint **)(pAVar2 + 0x28) = param_1;
  return p_Var1;
}



/* ==== FUN_2bfdeb43 @ 2bfdeb43 ==== 
 * signature: int __cdecl FUN_2bfdeb43(SIZE_T param_1)
 * body: 2bfdeb43-2bfdeb74
 */

int __cdecl FUN_2bfdeb43(SIZE_T param_1)

{
  code *pcVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  int iVar3;
  
  pAVar2 = AfxGetModuleThreadState();
  pcVar1 = *(code **)(pAVar2 + 0x28);
  while( true ) {
    iVar3 = FUN_2bfd7650(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (pcVar1 == (code *)0x0) break;
    iVar3 = (*pcVar1)(param_1);
    if (iVar3 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_2bfdeb75 @ 2bfdeb75 ==== 
 * signature: undefined __cdecl FUN_2bfdeb75(LPVOID param_1)
 * body: 2bfdeb75-2bfdeb81
 */

void __cdecl FUN_2bfdeb75(LPVOID param_1)

{
  FUN_2bfd76d0(param_1);
  return;
}



/* ==== FUN_2bfdeb82 @ 2bfdeb82 ==== 
 * signature: undefined * * __stdcall FUN_2bfdeb82(void)
 * body: 2bfdeb82-2bfdeb87
 */

undefined ** FUN_2bfdeb82(void)

{
  return &PTR_DAT_2bfe672c;
}



/* ==== FUN_2bfdeb88 @ 2bfdeb88 ==== 
 * signature: undefined4 * __fastcall FUN_2bfdeb88(undefined4 * param_1)
 * body: 2bfdeb88-2bfdeb97
 */

undefined4 * __fastcall FUN_2bfdeb88(undefined4 *param_1)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_2bfdeb82();
  *param_1 = *ppuVar1;
  return param_1;
}



/* ==== CString::CString @ 2bfdeb98 ==== 
 * signature: undefined __thiscall CString(CString * this, CString * param_1)
 * body: 2bfdeb98-2bfdebcd
 * note: Library Function - Single Match  public: __thiscall CString::CString(class CString const &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CString::CString(class CString const &)
   
   Library: Visual Studio 1998 Release */

CString * __thiscall CString::CString(CString *this,CString *param_1)

{
  LONG *lpAddend;
  undefined **ppuVar1;
  
  lpAddend = (LONG *)(*(int *)param_1 + -0xc);
  if (*lpAddend < 0) {
    ppuVar1 = FUN_2bfdeb82();
    *(undefined **)this = *ppuVar1;
    operator=(this,*(char **)param_1);
  }
  else {
    *(int *)this = *(int *)param_1;
    InterlockedIncrement(lpAddend);
  }
  return this;
}



/* ==== CString::AllocBuffer @ 2bfdebce ==== 
 * signature: void __thiscall AllocBuffer(CString * this, int param_1)
 * body: 2bfdebce-2bfdec09
 * note: Library Function - Single Match  protected: void __thiscall CString::AllocBuffer(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::AllocBuffer(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::AllocBuffer(CString *this,int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    ppuVar1 = FUN_2bfdeb82();
    puVar2 = (undefined4 *)*ppuVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_2bfdeb43(param_1 + 0xd);
    *puVar2 = 1;
    *(undefined1 *)(param_1 + 0xc + (int)puVar2) = 0;
    puVar2[1] = param_1;
    puVar2[2] = param_1;
    puVar2 = puVar2 + 3;
  }
  *(undefined4 **)this = puVar2;
  return;
}



/* ==== CString::Release @ 2bfdec0a ==== 
 * signature: void __thiscall Release(CString * this)
 * body: 2bfdec0a-2bfdec42
 * note: Library Function - Single Match  protected: void __thiscall CString::Release(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::Release(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::Release(CString *this)

{
  LONG LVar1;
  undefined **ppuVar2;
  
  if (*(int *)this - (int)PTR_DAT_2bfe6728 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_2bfdeb75((LPVOID)(*(int *)this + -0xc));
    }
    ppuVar2 = FUN_2bfdeb82();
    *(undefined **)this = *ppuVar2;
  }
  return;
}



/* ==== FUN_2bfdec43 @ 2bfdec43 ==== 
 * signature: undefined __stdcall FUN_2bfdec43(LONG * param_1)
 * body: 2bfdec43-2bfdec67
 */

void FUN_2bfdec43(LONG *param_1)

{
  LONG LVar1;
  
  if ((LONG *)PTR_DAT_2bfe6728 != param_1) {
    LVar1 = InterlockedDecrement(param_1);
    if (LVar1 < 1) {
      FUN_2bfdeb75(param_1);
    }
  }
  return;
}



/* ==== CString::CopyBeforeWrite @ 2bfdec68 ==== 
 * signature: void __thiscall CopyBeforeWrite(CString * this)
 * body: 2bfdec68-2bfdec9a
 * note: Library Function - Single Match  protected: void __thiscall CString::CopyBeforeWrite(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::CopyBeforeWrite(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::CopyBeforeWrite(CString *this)

{
  void *_Src;
  
  _Src = *(void **)this;
  if (1 < *(int *)((int)_Src + -0xc)) {
    Release(this);
    AllocBuffer(this,*(int *)((int)_Src + -8));
    FID_conflict__memcpy(*(void **)this,_Src,*(int *)((int)_Src + -8) + 1);
  }
  return;
}



/* ==== CString::AllocBeforeWrite @ 2bfdec9b ==== 
 * signature: void __thiscall AllocBeforeWrite(CString * this, int param_1)
 * body: 2bfdec9b-2bfdecc6
 * note: Library Function - Single Match  protected: void __thiscall CString::AllocBeforeWrite(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::AllocBeforeWrite(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::AllocBeforeWrite(CString *this,int param_1)

{
  if ((1 < *(int *)(*(int *)this + -0xc)) || (*(int *)(*(int *)this + -4) < param_1)) {
    Release(this);
    AllocBuffer(this,param_1);
  }
  return;
}



/* ==== CString::~CString @ 2bfdecc7 ==== 
 * signature: void __thiscall ~CString(CString * this)
 * body: 2bfdecc7-2bfdecf6
 * note: Library Function - Single Match  public: __thiscall CString::~CString(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CString::~CString(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::~CString(CString *this)

{
  LONG LVar1;
  
  if (*(int *)this - (int)PTR_DAT_2bfe6728 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_2bfdeb75((LPVOID)(*(int *)this + -0xc));
    }
  }
  return;
}



/* ==== CString::AssignCopy @ 2bfdecf7 ==== 
 * signature: void __thiscall AssignCopy(CString * this, int param_1, char * param_2)
 * body: 2bfdecf7-2bfded23
 * note: Library Function - Single Match  protected: void __thiscall CString::AssignCopy(int,char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::AssignCopy(int,char const *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::AssignCopy(CString *this,int param_1,char *param_2)

{
  AllocBeforeWrite(this,param_1);
  FID_conflict__memcpy(*(void **)this,param_2,param_1);
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return;
}



/* ==== CString::operator= @ 2bfded24 ==== 
 * signature: CString * __thiscall operator=(CString * this, char * param_1)
 * body: 2bfded24-2bfded4b
 * note: Library Function - Single Match  public: class CString const & __thiscall CString::operator=(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CString const & __thiscall CString::operator=(char const *)
   
   Library: Visual Studio 1998 Release */

CString * __thiscall CString::operator=(CString *this,char *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != (char *)0x0) {
    iVar1 = lstrlenA(param_1);
  }
  AssignCopy(this,iVar1,param_1);
  return this;
}



/* ==== FUN_2bfded4c @ 2bfded4c ==== 
 * signature: undefined4 __thiscall FUN_2bfded4c(void * this, int param_1)
 * body: 2bfded4c-2bfdeda0
 */

undefined4 __thiscall FUN_2bfded4c(void *this,int param_1)

{
  void *_Src;
  int iVar1;
  
  _Src = *(void **)this;
  if ((1 < *(LONG *)((int)_Src + -0xc)) || (*(int *)((int)_Src + -4) < param_1)) {
    iVar1 = *(int *)((int)_Src + -8);
    if (param_1 < iVar1) {
      param_1 = iVar1;
    }
    CString::AllocBuffer(this,param_1);
    FID_conflict__memcpy(*(void **)this,_Src,iVar1 + 1);
    *(int *)(*(int *)this + -8) = iVar1;
    FUN_2bfdec43((LONG *)((int)_Src + -0xc));
  }
  return *(undefined4 *)this;
}



/* ==== CString::ReleaseBuffer @ 2bfdeda1 ==== 
 * signature: void __thiscall ReleaseBuffer(CString * this, int param_1)
 * body: 2bfdeda1-2bfdedc8
 * note: Library Function - Single Match  public: void __thiscall CString::ReleaseBuffer(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CString::ReleaseBuffer(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::ReleaseBuffer(CString *this,int param_1)

{
  CopyBeforeWrite(this);
  if (param_1 == -1) {
    param_1 = lstrlenA(*(LPCSTR *)this);
  }
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return;
}



/* ==== CString::GetBufferSetLength @ 2bfdedc9 ==== 
 * signature: char * __thiscall GetBufferSetLength(CString * this, int param_1)
 * body: 2bfdedc9-2bfdede8
 * note: Library Function - Single Match  public: char * __thiscall CString::GetBufferSetLength(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: char * __thiscall CString::GetBufferSetLength(int)
   
   Library: Visual Studio 1998 Release */

char * __thiscall CString::GetBufferSetLength(CString *this,int param_1)

{
  FUN_2bfded4c(this,param_1);
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return *(char **)this;
}



/* ==== thunk_FUN_2bfdedee @ 2bfdede9 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdedee(void)
 * body: 2bfdede9-2bfdeded
 * thunk to: FUN_2bfdedee
 */

void thunk_FUN_2bfdedee(void)

{
  FUN_2bfdee62(&DAT_2bfe9a18,0x2bfe6808);
  return;
}



/* ==== FUN_2bfdedee @ 2bfdedee ==== 
 * signature: undefined __stdcall FUN_2bfdedee(void)
 * body: 2bfdedee-2bfdedfd
 */

void FUN_2bfdedee(void)

{
  FUN_2bfdee62(&DAT_2bfe9a18,0x2bfe6808);
  return;
}



/* ==== FUN_2bfdedfe @ 2bfdedfe ==== 
 * signature: undefined * * __stdcall FUN_2bfdedfe(void)
 * body: 2bfdedfe-2bfdee03
 */

undefined ** FUN_2bfdedfe(void)

{
  return &PTR_s_CObject_2bfe6808;
}



/* ==== CRuntimeClass::CreateObject @ 2bfdee04 ==== 
 * signature: CObject * __thiscall CreateObject(CRuntimeClass * this)
 * body: 2bfdee04-2bfdee49
 * note: Library Function - Single Match  public: class CObject * __thiscall CRuntimeClass::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CObject * __thiscall CRuntimeClass::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * __thiscall CRuntimeClass::CreateObject(CRuntimeClass *this)

{
  code *pcVar1;
  CObject *pCVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  pcVar1 = *(code **)(extraout_ECX + 0xc);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  if (pcVar1 == (code *)0x0) {
    pCVar2 = (CObject *)0x0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    uVar3 = (*pcVar1)();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    pCVar2 = *(CObject **)(unaff_EBP + -0x14);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar2;
}



/* ==== FUN_2bfdee4a @ 2bfdee4a ==== 
 * signature: undefined4 __stdcall FUN_2bfdee4a(void)
 * body: 2bfdee4a-2bfdee57
 */

undefined4 FUN_2bfdee4a(void)

{
  int unaff_EBP;
  
  FUN_2bfdeee6(*(int **)(unaff_EBP + -0x18));
  return 0x2bfdee3e;
}



/* ==== FUN_2bfdee58 @ 2bfdee58 ==== 
 * signature: undefined __cdecl FUN_2bfdee58(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdee58-2bfdee61
 */

void __cdecl
FUN_2bfdee58(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdee62 @ 2bfdee62 ==== 
 * signature: undefined4 __thiscall FUN_2bfdee62(void * this, int param_1)
 * body: 2bfdee62-2bfdee8d
 */

void * __thiscall FUN_2bfdee62(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_2bfe0d01();
  FUN_2bfe1976(0xb);
  FUN_2bfe0f7c((void *)(iVar1 + 0x1c),param_1);
  FUN_2bfe1a8f(0xb);
  return this;
}



/* ==== CException::CException @ 2bfdee8e ==== 
 * signature: undefined __thiscall CException(CException * this, int param_1)
 * body: 2bfdee8e-2bfdeed3
 * note: Library Function - Single Match  public: __thiscall CException::CException(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CException::CException(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CException::CException(CException *this,int param_1)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe2b34;
  *extraout_ECX = &PTR_FUN_2bfe33e4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfdeed4 @ 2bfdeed4 ==== 
 * signature: undefined __cdecl FUN_2bfdeed4(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdeed4-2bfdeedd
 */

void __cdecl
FUN_2bfdeed4(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdeede @ 2bfdeede ==== 
 * signature: undefined __stdcall FUN_2bfdeede(void)
 * body: 2bfdeede-2bfdeee5
 */

void FUN_2bfdeede(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfdeee6 @ 2bfdeee6 ==== 
 * signature: undefined __fastcall FUN_2bfdeee6(int * param_1)
 * body: 2bfdeee6-2bfdeee9
 */

void __fastcall FUN_2bfdeee6(int *param_1)

{
  if ((0 < param_1[1]) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_2bfdeeea @ 2bfdeeea ==== 
 * signature: undefined __fastcall FUN_2bfdeeea(int * param_1)
 * body: 2bfdeeea-2bfdeef7
 */

void __fastcall FUN_2bfdeeea(int *param_1)

{
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if ((!in_ZF && in_OF == in_SF) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_2bfdeef8 @ 2bfdeef8 ==== 
 * signature: undefined4 __stdcall FUN_2bfdeef8(undefined1 * param_1, int param_2, undefined4 * param_3)
 * body: 2bfdeef8-2bfdef1a
 */

undefined4 FUN_2bfdeef8(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if ((param_2 != 0) && (param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
  }
  return 0;
}



/* ==== CException::ReportError @ 2bfdef1b ==== 
 * signature: int __thiscall ReportError(CException * this, uint param_1, uint param_2)
 * body: 2bfdef1b-2bfdef6e
 * note: Library Function - Single Match  public: virtual int __thiscall CException::ReportError(unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CException::ReportError(unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CException::ReportError(CException *this,uint param_1,uint param_2)

{
  int iVar1;
  char local_88 [128];
  uint local_8;
  
  iVar1 = (**(code **)(*(int *)this + 0x14))(local_88,0x80,&local_8);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      param_2 = 0xf020;
    }
    iVar1 = AfxMessageBox(param_2,param_1,local_8);
  }
  else {
    iVar1 = AfxMessageBox(local_88,param_1,local_8);
  }
  return iVar1;
}



/* ==== CHandleMap::CHandleMap @ 2bfdef6f ==== 
 * signature: undefined __thiscall CHandleMap(CHandleMap * this, CRuntimeClass * param_1, uint param_2, int param_3)
 * body: 2bfdef6f-2bfdefd7
 * note: Library Function - Single Match  public: __thiscall CHandleMap::CHandleMap(struct CRuntimeClass *,unsigned int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CHandleMap::CHandleMap(struct CRuntimeClass *,unsigned int,int)
   
   Library: Visual Studio 1998 Release */

CMapPtrToPtr * __thiscall
CHandleMap::CHandleMap(CHandleMap *this,CRuntimeClass *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  CMapPtrToPtr *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(CMapPtrToPtr **)(unaff_EBP + -0x10) = this_00;
  CMapPtrToPtr::CMapPtrToPtr(this_00,10);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CMapPtrToPtr::CMapPtrToPtr(this_00 + 0x1c,4);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_2bfdb910(this_00 + 0x1c,7,0);
  uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
  uVar2 = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined4 *)(this_00 + 0x38) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(this_00 + 0x3c) = uVar1;
  *(undefined4 *)(this_00 + 0x40) = uVar2;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}



/* ==== FUN_2bfdefd8 @ 2bfdefd8 ==== 
 * signature: undefined __stdcall FUN_2bfdefd8(void)
 * body: 2bfdefd8-2bfdefe2
 */

void FUN_2bfdefd8(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfdefe3 @ 2bfdefe3 ==== 
 * signature: undefined __cdecl FUN_2bfdefe3(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdefe3-2bfdefec
 */

void __cdecl
FUN_2bfdefe3(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdefed @ 2bfdefed ==== 
 * signature: undefined __stdcall FUN_2bfdefed(void)
 * body: 2bfdefed-2bfdeff4
 */

void FUN_2bfdefed(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfdeff5 @ 2bfdeff5 ==== 
 * signature: CObject * __thiscall FUN_2bfdeff5(void * this, void * param_1)
 * body: 2bfdeff5-2bfdf08b
 */

CObject * __thiscall FUN_2bfdeff5(void *this,void *param_1)

{
  int iVar1;
  _func_int_uint *p_Var2;
  CObject *pCVar3;
  CAssoc *pCVar4;
  CObject *local_8;
  
  if (param_1 == (void *)0x0) {
    local_8 = (CObject *)0x0;
  }
  else {
    iVar1 = CMapPtrToPtr::Lookup(this,param_1,&local_8);
    if (iVar1 == 0) {
      iVar1 = CMapPtrToPtr::Lookup((CMapPtrToPtr *)((int)this + 0x1c),param_1,&local_8);
      if (iVar1 == 0) {
        p_Var2 = AfxSetNewHandler(FUN_2bfdfc0b);
        pCVar3 = CRuntimeClass::CreateObject(*(CRuntimeClass **)((int)this + 0x38));
        pCVar4 = FUN_2bfdbaa4((void *)((int)this + 0x1c),param_1);
        *(CObject **)pCVar4 = pCVar3;
        AfxSetNewHandler(p_Var2);
        iVar1 = *(int *)((int)this + 0x3c);
        *(void **)(pCVar3 + iVar1) = param_1;
        local_8 = pCVar3;
        if (*(int *)((int)this + 0x40) == 2) {
          *(void **)(pCVar3 + iVar1 + 4) = param_1;
        }
      }
      else {
        iVar1 = *(int *)((int)this + 0x3c);
        *(void **)(local_8 + iVar1) = param_1;
        if (*(int *)((int)this + 0x40) == 2) {
          *(void **)(local_8 + iVar1 + 4) = param_1;
        }
      }
    }
  }
  return local_8;
}



/* ==== FUN_2bfdf08c @ 2bfdf08c ==== 
 * signature: undefined4 __stdcall FUN_2bfdf08c(void)
 * body: 2bfdf08c-2bfdf094
 */

undefined4 FUN_2bfdf08c(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  return *(undefined4 *)(pAVar1 + 4);
}



/* ==== FUN_2bfdf095 @ 2bfdf095 ==== 
 * signature: undefined __thiscall FUN_2bfdf095(void * this, LPSTR param_1)
 * body: 2bfdf095-2bfdf13b
 */

void __thiscall FUN_2bfdf095(void *this,LPSTR param_1)

{
  LPVOID pvVar1;
  int iVar2;
  BOOL BVar3;
  SIZE_T dwBytes;
  HGLOBAL hMem;
  PDEVMODEA pDevModeOutput;
  LONG LVar4;
  undefined4 *puVar5;
  HANDLE local_8;
  
  if (*(HGLOBAL *)((int)this + 0x90) != (HGLOBAL)0x0) {
    pvVar1 = GlobalLock(*(HGLOBAL *)((int)this + 0x90));
    iVar2 = lstrcmpA((LPCSTR)((uint)*(ushort *)((int)pvVar1 + 2) + (int)pvVar1),param_1);
    if (iVar2 == 0) {
      BVar3 = OpenPrinterA(param_1,&local_8,(LPPRINTER_DEFAULTSA)0x0);
      if (BVar3 != 0) {
        puVar5 = (undefined4 *)((int)this + 0x8c);
        if ((HGLOBAL)*puVar5 != (HGLOBAL)0x0) {
          GlobalFree((HGLOBAL)*puVar5);
        }
        dwBytes = DocumentPropertiesA((HWND)0x0,local_8,param_1,(PDEVMODEA)0x0,(PDEVMODEA)0x0,0);
        hMem = GlobalAlloc(0x42,dwBytes);
        *puVar5 = hMem;
        pDevModeOutput = GlobalLock(hMem);
        LVar4 = DocumentPropertiesA((HWND)0x0,local_8,param_1,pDevModeOutput,(PDEVMODEA)0x0,2);
        if (LVar4 != 1) {
          GlobalFree((HGLOBAL)*puVar5);
          *puVar5 = 0;
        }
        ClosePrinter(local_8);
      }
    }
  }
  return;
}



/* ==== FUN_2bfdf13c @ 2bfdf13c ==== 
 * signature: undefined __fastcall FUN_2bfdf13c(int param_1)
 * body: 2bfdf13c-2bfdf1f8
 */

void __fastcall FUN_2bfdf13c(int param_1)

{
  DWORD DVar1;
  HBRUSH pHVar2;
  HPEN pHVar3;
  
  DVar1 = GetSysColor(0xf);
  *(DWORD *)(param_1 + 0x44) = DVar1;
  DVar1 = GetSysColor(0x10);
  *(DWORD *)(param_1 + 0x48) = DVar1;
  DVar1 = GetSysColor(0x14);
  *(DWORD *)(param_1 + 0x4c) = DVar1;
  DVar1 = GetSysColor(0x12);
  *(DWORD *)(param_1 + 0x50) = DVar1;
  DVar1 = GetSysColor(6);
  *(DWORD *)(param_1 + 0x54) = DVar1;
  AfxDeleteObject((void **)(param_1 + 0x2c));
  AfxDeleteObject((void **)(param_1 + 0x30));
  AfxDeleteObject((void **)(param_1 + 0x28));
  AfxDeleteObject((void **)(param_1 + 0x34));
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x44));
  *(void **)(param_1 + 0x2c) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x48));
  *(void **)(param_1 + 0x30) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x4c));
  *(HBRUSH *)(param_1 + 0x28) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x54));
  *(HBRUSH *)(param_1 + 0x34) = pHVar2;
  AfxDeleteObject((void **)(param_1 + 0x3c));
  AfxDeleteObject((void **)(param_1 + 0x38));
  AfxDeleteObject((void **)(param_1 + 0x40));
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x48));
  *(void **)(param_1 + 0x3c) = pHVar3;
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x4c));
  *(HPEN *)(param_1 + 0x38) = pHVar3;
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x50));
  *(HPEN *)(param_1 + 0x40) = pHVar3;
  return;
}



/* ==== FUN_2bfdf1f9 @ 2bfdf1f9 ==== 
 * signature: undefined __fastcall FUN_2bfdf1f9(int param_1)
 * body: 2bfdf1f9-2bfdf255
 */

void __fastcall FUN_2bfdf1f9(int param_1)

{
  int iVar1;
  HDC hdc;
  
  iVar1 = GetSystemMetrics(0xb);
  *(int *)(param_1 + 8) = iVar1;
  iVar1 = GetSystemMetrics(0xc);
  *(int *)(param_1 + 0xc) = iVar1;
  if (*(int *)(param_1 + 0x88) == 0) {
    FUN_2bfe175a();
  }
  else {
    FUN_2bfe172a();
  }
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0x58);
  *(int *)(param_1 + 0x18) = iVar1;
  iVar1 = GetDeviceCaps(hdc,0x5a);
  *(int *)(param_1 + 0x1c) = iVar1;
  ReleaseDC((HWND)0x0,hdc);
  return;
}



/* ==== afxMapHIMAGELIST @ 2bfdf256 ==== 
 * signature: CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)
 * body: 2bfdf256-2bfdf2d0
 * note: Library Function - Single Match  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
   
   Library: Visual Studio 1998 Release */

CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *pCVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x18) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bfdfc0b);
    pCVar3 = (CHandleMap *)FUN_2bfdeb43(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = pCVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = CHandleMap::CHandleMap(pCVar3,(CRuntimeClass *)&PTR_s_CMenu_2bfe6d50,4,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x18) = uVar4;
    AfxSetNewHandler(p_Var2);
  }
  pCVar3 = *(CHandleMap **)(pAVar1 + 0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar3;
}



/* ==== FUN_2bfdf2d1 @ 2bfdf2d1 ==== 
 * signature: undefined __cdecl FUN_2bfdf2d1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdf2d1-2bfdf2da
 */

void __cdecl
FUN_2bfdf2d1(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdf2db @ 2bfdf2db ==== 
 * signature: undefined __stdcall FUN_2bfdf2db(void)
 * body: 2bfdf2db-2bfdf2e6
 */

void FUN_2bfdf2db(void)

{
  int unaff_EBP;
  
  FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FromHandle @ 2bfdf2e7 ==== 
 * signature: undefined __stdcall FromHandle(void * param_1)
 * body: 2bfdf2e7-2bfdf2fe
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)  public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)  public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)  public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
    public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)
    public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)
   
   Library: Visual Studio 1998 Release */

void FromHandle(void *param_1)

{
  CHandleMap *this;
  
  this = afxMapHIMAGELIST(1);
  FUN_2bfdeff5(this,param_1);
  return;
}



/* ==== FUN_2bfdf2ff @ 2bfdf2ff ==== 
 * signature: void * __stdcall FUN_2bfdf2ff(void * param_1)
 * body: 2bfdf2ff-2bfdf32f
 */

void * FUN_2bfdf2ff(void *param_1)

{
  CHandleMap *this;
  void *local_8;
  
  this = afxMapHIMAGELIST(0);
  local_8 = (void *)0x0;
  if (this != (CHandleMap *)0x0) {
    CMapPtrToPtr::Lookup((CMapPtrToPtr *)this,param_1,&local_8);
  }
  return local_8;
}



/* ==== CImageList::Detach @ 2bfdf330 ==== 
 * signature: _IMAGELIST * __thiscall Detach(CImageList * this)
 * body: 2bfdf330-2bfdf35c
 * note: Library Function - Single Match  public: struct _IMAGELIST * __thiscall CImageList::Detach(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct _IMAGELIST * __thiscall CImageList::Detach(void)
   
   Library: Visual Studio 1998 Release */

_IMAGELIST * __thiscall CImageList::Detach(CImageList *this)

{
  CImageList *pCVar1;
  _IMAGELIST *p_Var2;
  CHandleMap *this_00;
  
  pCVar1 = this + 4;
  p_Var2 = *(_IMAGELIST **)pCVar1;
  if (p_Var2 != (_IMAGELIST *)0x0) {
    this_00 = afxMapHIMAGELIST(0);
    if (this_00 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)this_00,*(void **)pCVar1);
    }
  }
  *(int *)pCVar1 = 0;
  return p_Var2;
}



/* ==== CImageList::DeleteImageList @ 2bfdf35d ==== 
 * signature: int __thiscall DeleteImageList(CImageList * this)
 * body: 2bfdf35d-2bfdf374
 * note: Library Function - Single Match  public: int __thiscall CImageList::DeleteImageList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CImageList::DeleteImageList(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CImageList::DeleteImageList(CImageList *this)

{
  int iVar1;
  _IMAGELIST *hMenu;
  
  iVar1 = 0;
  if (*(int *)(this + 4) != 0) {
    hMenu = Detach(this);
    iVar1 = DestroyMenu((HMENU)hMenu);
  }
  return iVar1;
}



/* ==== FUN_2bfdf375 @ 2bfdf375 ==== 
 * signature: undefined __stdcall FUN_2bfdf375(void)
 * body: 2bfdf375-2bfdf377
 */

void FUN_2bfdf375(void)

{
  return;
}



/* ==== FUN_2bfdf378 @ 2bfdf378 ==== 
 * signature: undefined __stdcall FUN_2bfdf378(void)
 * body: 2bfdf378-2bfdf37a
 */

void FUN_2bfdf378(void)

{
  return;
}



/* ==== FUN_2bfdf37b @ 2bfdf37b ==== 
 * signature: bool __thiscall FUN_2bfdf37b(void * this, uint param_1)
 * body: 2bfdf37b-2bfdf3c3
 */

bool __thiscall FUN_2bfdf37b(void *this,uint param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = -1;
  do {
    uVar4 = iVar3 + 0x101;
    iVar3 = iVar3 + 0x100;
    pcVar1 = (char *)FUN_2bfded4c(this,iVar3);
    iVar2 = AfxLoadString(param_1,pcVar1,uVar4);
  } while (iVar2 == iVar3);
  CString::ReleaseBuffer(this,-1);
  return 0 < iVar2;
}



/* ==== AfxLoadString @ 2bfdf3c4 ==== 
 * signature: int __stdcall AfxLoadString(uint param_1, char * param_2, uint param_3)
 * body: 2bfdf3c4-2bfdf3ea
 * note: Library Function - Single Match  int __stdcall AfxLoadString(unsigned int,char *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxLoadString(unsigned int,char *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxLoadString(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  char *lpBuffer;
  
  lpBuffer = param_2;
  iVar1 = FUN_2bfe0d01();
  iVar1 = LoadStringA(*(HINSTANCE *)(iVar1 + 0xc),param_1,lpBuffer,param_3);
  if (iVar1 == 0) {
    *param_2 = '\0';
  }
  return iVar1;
}



/* ==== CDC::CDC @ 2bfdf3eb ==== 
 * signature: undefined __thiscall CDC(CDC * this)
 * body: 2bfdf3eb-2bfdf42f
 * note: Library Function - Single Match  public: __thiscall CDC::CDC(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CDC::CDC(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CDC::CDC(CDC *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe2b34;
  *extraout_ECX = &PTR_FUN_2bfe3304;
  extraout_ECX[1] = 0;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfdf430 @ 2bfdf430 ==== 
 * signature: undefined __cdecl FUN_2bfdf430(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdf430-2bfdf439
 */

void __cdecl
FUN_2bfdf430(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdf43a @ 2bfdf43a ==== 
 * signature: undefined __stdcall FUN_2bfdf43a(void)
 * body: 2bfdf43a-2bfdf441
 */

void FUN_2bfdf43a(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== CDC::`scalar_deleting_destructor' @ 2bfdf442 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CDC * this, uint param_1)
 * body: 2bfdf442-2bfdf45f
 * note: Library Function - Single Match  public: virtual void * __thiscall CDC::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CDC::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CDC::_scalar_deleting_destructor_(CDC *this,uint param_1)

{
  ~CDC(this);
  if ((param_1 & 1) != 0) {
    FUN_2bfdeb75(this);
  }
  return this;
}



/* ==== FID_conflict:afxMapHGDIOBJ @ 2bfdf460 ==== 
 * signature: undefined4 __stdcall FID_conflict:afxMapHGDIOBJ(void)
 * body: 2bfdf460-2bfdf4da
 * note: Library Function - Multiple Matches With Different Base Names  class CHandleMap * __cdecl afxMapHDC(int)  class CHandleMap * __cdecl afxMapHGDIOBJ(int)  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  class CHandleMap * __cdecl afxMapHMENU(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    class CHandleMap * __cdecl afxMapHDC(int)
    class CHandleMap * __cdecl afxMapHGDIOBJ(int)
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
    class CHandleMap * __cdecl afxMapHMENU(int)
   
   Library: Visual Studio 1998 Release */

undefined4 FID_conflict_afxMapHGDIOBJ(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x1c) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bfdfc0b);
    this = (CHandleMap *)FUN_2bfdeb43(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = this;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap(this,(CRuntimeClass *)&PTR_DAT_2bfe68e0,4,2);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x1c) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  uVar3 = *(undefined4 *)(pAVar1 + 0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_2bfdf4db @ 2bfdf4db ==== 
 * signature: undefined __cdecl FUN_2bfdf4db(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdf4db-2bfdf4e4
 */

void __cdecl
FUN_2bfdf4db(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdf4e5 @ 2bfdf4e5 ==== 
 * signature: undefined __stdcall FUN_2bfdf4e5(void)
 * body: 2bfdf4e5-2bfdf4f0
 */

void FUN_2bfdf4e5(void)

{
  int unaff_EBP;
  
  FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FromHandle @ 2bfdf4f1 ==== 
 * signature: undefined __stdcall FromHandle(void * param_1)
 * body: 2bfdf4f1-2bfdf508
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)  public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)  public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)  public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
    public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)
    public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)
   
   Library: Visual Studio 1998 Release */

void FromHandle(void *param_1)

{
  void *this;
  
  this = (void *)FID_conflict_afxMapHGDIOBJ();
  FUN_2bfdeff5(this,param_1);
  return;
}



/* ==== FUN_2bfdf509 @ 2bfdf509 ==== 
 * signature: int __fastcall FUN_2bfdf509(int * param_1)
 * body: 2bfdf509-2bfdf540
 */

int __fastcall FUN_2bfdf509(int *param_1)

{
  int *piVar1;
  int iVar2;
  CMapPtrToPtr *this;
  
  piVar1 = param_1 + 1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    if (this != (CMapPtrToPtr *)0x0) {
      CMapPtrToPtr::RemoveKey(this,(void *)*piVar1);
    }
  }
  (**(code **)(*param_1 + 0x1c))();
  *piVar1 = 0;
  return iVar2;
}



/* ==== CDC::~CDC @ 2bfdf541 ==== 
 * signature: void __thiscall ~CDC(CDC * this)
 * body: 2bfdf541-2bfdf58a
 * note: Library Function - Single Match  public: virtual __thiscall CDC::~CDC(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CDC::~CDC(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDC::~CDC(CDC *this)

{
  HDC hdc;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe3304;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((*(int **)(unaff_EBP + -0x10))[1] != 0) {
    hdc = (HDC)FUN_2bfdf509(*(int **)(unaff_EBP + -0x10));
    DeleteDC(hdc);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfdf595();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfdf58b @ 2bfdf58b ==== 
 * signature: undefined __cdecl FUN_2bfdf58b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdf58b-2bfdf594
 */

void __cdecl
FUN_2bfdf58b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdf595 @ 2bfdf595 ==== 
 * signature: undefined __stdcall FUN_2bfdf595(void)
 * body: 2bfdf595-2bfdf59c
 */

void FUN_2bfdf595(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfdf59d @ 2bfdf59d ==== 
 * signature: undefined __thiscall FUN_2bfdf59d(void * this, undefined4 param_1)
 * body: 2bfdf59d-2bfdf5a6
 */

void __thiscall FUN_2bfdf59d(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 8) = param_1;
  return;
}



/* ==== FUN_2bfdf5a7 @ 2bfdf5a7 ==== 
 * signature: undefined __thiscall FUN_2bfdf5a7(void * this, undefined4 param_1)
 * body: 2bfdf5a7-2bfdf5b0
 */

void __thiscall FUN_2bfdf5a7(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}



/* ==== FUN_2bfdf5b1 @ 2bfdf5b1 ==== 
 * signature: undefined __fastcall FUN_2bfdf5b1(int param_1)
 * body: 2bfdf5b1-2bfdf5b8
 */

void __fastcall FUN_2bfdf5b1(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* ==== FUN_2bfdf5b9 @ 2bfdf5b9 ==== 
 * signature: undefined __fastcall FUN_2bfdf5b9(int param_1)
 * body: 2bfdf5b9-2bfdf5c0
 */

void __fastcall FUN_2bfdf5b9(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* ==== FUN_2bfdf5c1 @ 2bfdf5c1 ==== 
 * signature: int __fastcall FUN_2bfdf5c1(int param_1)
 * body: 2bfdf5c1-2bfdf5fc
 */

int __fastcall FUN_2bfdf5c1(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  if (*(HDC *)(param_1 + 8) != (HDC)0x0) {
    local_4 = SaveDC(*(HDC *)(param_1 + 8));
  }
  if (*(HDC *)(param_1 + 8) != *(HDC *)(param_1 + 4)) {
    iVar1 = SaveDC(*(HDC *)(param_1 + 4));
    if (iVar1 != 0) {
      local_4 = -1;
    }
  }
  return local_4;
}



/* ==== FUN_2bfdf5fd @ 2bfdf5fd ==== 
 * signature: int __thiscall FUN_2bfdf5fd(void * this, int param_1)
 * body: 2bfdf5fd-2bfdf63c
 */

int __thiscall FUN_2bfdf5fd(void *this,int param_1)

{
  int iVar1;
  BOOL BVar2;
  
  iVar1 = 1;
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    iVar1 = RestoreDC(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    if ((iVar1 != 0) && (BVar2 = RestoreDC(*(HDC *)((int)this + 8),param_1), BVar2 != 0)) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== CDC::SelectStockObject @ 2bfdf63d ==== 
 * signature: CGdiObject * __thiscall SelectStockObject(CDC * this, int param_1)
 * body: 2bfdf63d-2bfdf686
 * note: Library Function - Single Match  public: virtual class CGdiObject * __thiscall CDC::SelectStockObject(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CGdiObject * __thiscall CDC::SelectStockObject(int)
   
   Library: Visual Studio 1998 Release */

CGdiObject * __thiscall CDC::SelectStockObject(CDC *this,int param_1)

{
  HGDIOBJ h;
  CGdiObject *pCVar1;
  HGDIOBJ local_8;
  
  h = GetStockObject(param_1);
  if (*(HDC *)(this + 8) != *(HDC *)(this + 4)) {
    local_8 = ::SelectObject(*(HDC *)(this + 4),h);
  }
  if (*(HDC *)(this + 8) != (HDC)0x0) {
    local_8 = ::SelectObject(*(HDC *)(this + 8),h);
  }
  pCVar1 = CGdiObject::FromHandle(local_8);
  return pCVar1;
}



/* ==== CDC::SelectObject @ 2bfdf687 ==== 
 * signature: CBrush * __thiscall SelectObject(CDC * this, CBrush * param_1)
 * body: 2bfdf687-2bfdf6e0
 * note: Library Function - Single Match  public: class CBrush * __thiscall CDC::SelectObject(class CBrush *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CBrush * __thiscall CDC::SelectObject(class CBrush *)
   
   Library: Visual Studio 1998 Release */

CBrush * __thiscall CDC::SelectObject(CDC *this,CBrush *param_1)

{
  HGDIOBJ pvVar1;
  CGdiObject *pCVar2;
  HGDIOBJ local_8;
  
  if (*(HDC *)(this + 8) != *(HDC *)(this + 4)) {
    pvVar1 = (HGDIOBJ)0x0;
    if (param_1 != (CBrush *)0x0) {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    local_8 = ::SelectObject(*(HDC *)(this + 4),pvVar1);
  }
  if (*(HDC *)(this + 8) != (HDC)0x0) {
    pvVar1 = (HGDIOBJ)0x0;
    if (param_1 != (CBrush *)0x0) {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    local_8 = ::SelectObject(*(HDC *)(this + 8),pvVar1);
  }
  pCVar2 = CGdiObject::FromHandle(local_8);
  return (CBrush *)pCVar2;
}



/* ==== FUN_2bfdf6e1 @ 2bfdf6e1 ==== 
 * signature: COLORREF __thiscall FUN_2bfdf6e1(void * this, COLORREF param_1)
 * body: 2bfdf6e1-2bfdf71c
 */

COLORREF __thiscall FUN_2bfdf6e1(void *this,COLORREF param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetBkColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetBkColor(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



/* ==== FUN_2bfdf71d @ 2bfdf71d ==== 
 * signature: COLORREF __thiscall FUN_2bfdf71d(void * this, COLORREF param_1)
 * body: 2bfdf71d-2bfdf758
 */

COLORREF __thiscall FUN_2bfdf71d(void *this,COLORREF param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetTextColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetTextColor(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



/* ==== FUN_2bfdf759 @ 2bfdf759 ==== 
 * signature: int __thiscall FUN_2bfdf759(void * this, int param_1)
 * body: 2bfdf759-2bfdf794
 */

int __thiscall FUN_2bfdf759(void *this,int param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetMapMode(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetMapMode(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



/* ==== FID_conflict:OffsetWindowOrg @ 2bfdf795 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 2bfdf795-2bfdf7e5
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetViewportOrgEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetViewportOrgEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.x;
  param_1[1] = local_c.y;
  return param_1;
}



/* ==== FID_conflict:OffsetWindowOrg @ 2bfdf7e6 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 2bfdf7e6-2bfdf836
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.x;
  param_1[1] = local_c.y;
  return param_1;
}



/* ==== FID_conflict:OffsetWindowOrg @ 2bfdf837 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 2bfdf837-2bfdf887
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FID_conflict:ScaleWindowExt @ 2bfdf888 ==== 
 * signature: LONG * __thiscall FID_conflict:ScaleWindowExt(void * this, LONG * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 2bfdf888-2bfdf8e4
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)  public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)
    public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall
FID_conflict_ScaleWindowExt
          (void *this,LONG *param_1,int param_2,int param_3,int param_4,int param_5)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    ScaleViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    ScaleViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_4,param_5,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FID_conflict:OffsetWindowOrg @ 2bfdf8e5 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 2bfdf8e5-2bfdf935
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetWindowExtEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetWindowExtEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FID_conflict:ScaleWindowExt @ 2bfdf936 ==== 
 * signature: LONG * __thiscall FID_conflict:ScaleWindowExt(void * this, LONG * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 2bfdf936-2bfdf992
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)  public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)
    public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall
FID_conflict_ScaleWindowExt
          (void *this,LONG *param_1,int param_2,int param_3,int param_4,int param_5)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    ScaleWindowExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    ScaleWindowExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_4,param_5,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FUN_2bfdf993 @ 2bfdf993 ==== 
 * signature: undefined __thiscall FUN_2bfdf993(void * this, LPRECT param_1)
 * body: 2bfdf993-2bfdf9a2
 */

void __thiscall FUN_2bfdf993(void *this,LPRECT param_1)

{
  GetClipBox(*(HDC *)((int)this + 4),param_1);
  return;
}



/* ==== afxMapHIMAGELIST @ 2bfdf9a3 ==== 
 * signature: CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)
 * body: 2bfdf9a3-2bfdfa1d
 * note: Library Function - Single Match  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
   
   Library: Visual Studio 1998 Release */

CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *pCVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x20) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bfdfc0b);
    pCVar3 = (CHandleMap *)FUN_2bfdeb43(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = pCVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = CHandleMap::CHandleMap(pCVar3,(CRuntimeClass *)&PTR_s_CGdiObject_2bfe6940,4,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x20) = uVar4;
    AfxSetNewHandler(p_Var2);
  }
  pCVar3 = *(CHandleMap **)(pAVar1 + 0x20);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar3;
}



/* ==== FUN_2bfdfa1e @ 2bfdfa1e ==== 
 * signature: undefined __cdecl FUN_2bfdfa1e(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdfa1e-2bfdfa27
 */

void __cdecl
FUN_2bfdfa1e(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdfa28 @ 2bfdfa28 ==== 
 * signature: undefined __stdcall FUN_2bfdfa28(void)
 * body: 2bfdfa28-2bfdfa33
 */

void FUN_2bfdfa28(void)

{
  int unaff_EBP;
  
  FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== CGdiObject::FromHandle @ 2bfdfa34 ==== 
 * signature: CGdiObject * __stdcall FromHandle(void * param_1)
 * body: 2bfdfa34-2bfdfa4b
 * note: Library Function - Single Match  public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
   
   Library: Visual Studio 1998 Release */

CGdiObject * CGdiObject::FromHandle(void *param_1)

{
  CHandleMap *this;
  CObject *pCVar1;
  
  this = afxMapHIMAGELIST(1);
  pCVar1 = FUN_2bfdeff5(this,param_1);
  return (CGdiObject *)pCVar1;
}



/* ==== CImageList::Detach @ 2bfdfa4c ==== 
 * signature: _IMAGELIST * __thiscall Detach(CImageList * this)
 * body: 2bfdfa4c-2bfdfa78
 * note: Library Function - Single Match  public: struct _IMAGELIST * __thiscall CImageList::Detach(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct _IMAGELIST * __thiscall CImageList::Detach(void)
   
   Library: Visual Studio 1998 Release */

_IMAGELIST * __thiscall CImageList::Detach(CImageList *this)

{
  CImageList *pCVar1;
  _IMAGELIST *p_Var2;
  CHandleMap *this_00;
  
  pCVar1 = this + 4;
  p_Var2 = *(_IMAGELIST **)pCVar1;
  if (p_Var2 != (_IMAGELIST *)0x0) {
    this_00 = afxMapHIMAGELIST(0);
    if (this_00 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)this_00,*(void **)pCVar1);
    }
  }
  *(int *)pCVar1 = 0;
  return p_Var2;
}



/* ==== CImageList::DeleteImageList @ 2bfdfa79 ==== 
 * signature: int __thiscall DeleteImageList(CImageList * this)
 * body: 2bfdfa79-2bfdfa90
 * note: Library Function - Single Match  public: int __thiscall CImageList::DeleteImageList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CImageList::DeleteImageList(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CImageList::DeleteImageList(CImageList *this)

{
  int iVar1;
  _IMAGELIST *ho;
  
  iVar1 = 0;
  if (*(int *)(this + 4) != 0) {
    ho = Detach(this);
    iVar1 = DeleteObject(ho);
  }
  return iVar1;
}



/* ==== _AfxIsComboBoxControl @ 2bfdfa91 ==== 
 * signature: int __stdcall _AfxIsComboBoxControl(HWND__ * param_1, uint param_2)
 * body: 2bfdfa91-2bfdfae2
 * note: Library Function - Single Match  int __stdcall _AfxIsComboBoxControl(struct HWND__ *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall _AfxIsComboBoxControl(struct HWND__ *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int _AfxIsComboBoxControl(HWND__ *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  CHAR local_10 [12];
  
  if (param_1 == (HWND__ *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar2 = GetWindowLongA(param_1,-0x10);
    uVar1 = 0;
    if ((uVar2 & 0xf) == param_2) {
      GetClassNameA(param_1,local_10,10);
      iVar3 = lstrcmpiA(local_10,"combobox");
      uVar1 = (uint)(iVar3 == 0);
    }
  }
  return uVar1;
}



/* ==== _AfxCompareClassName @ 2bfdfae3 ==== 
 * signature: int __stdcall _AfxCompareClassName(HWND__ * param_1, char * param_2)
 * body: 2bfdfae3-2bfdfb11
 * note: Library Function - Single Match  int __stdcall _AfxCompareClassName(struct HWND__ *,char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall _AfxCompareClassName(struct HWND__ *,char const *)
   
   Library: Visual Studio 1998 Release */

int _AfxCompareClassName(HWND__ *param_1,char *param_2)

{
  int iVar1;
  CHAR local_24 [32];
  
  GetClassNameA(param_1,local_24,0x20);
  iVar1 = lstrcmpiA(local_24,param_2);
  return (uint)(iVar1 == 0);
}



/* ==== _AfxChildWindowFromPoint @ 2bfdfb12 ==== 
 * signature: HWND__ * __stdcall _AfxChildWindowFromPoint(HWND__ * param_1, tagPOINT param_2)
 * body: 2bfdfb12-2bfdfb95
 * note: Library Function - Single Match  struct HWND__ * __stdcall _AfxChildWindowFromPoint(struct HWND__ *,struct tagPOINT)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct HWND__ * __stdcall _AfxChildWindowFromPoint(struct HWND__ *,struct tagPOINT)
   
   Library: Visual Studio 1998 Release */

HWND__ * _AfxChildWindowFromPoint(HWND__ *param_1,tagPOINT param_2)

{
  POINT pt;
  HWND hWnd;
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  tagRECT local_1c;
  LONG local_c;
  
  ClientToScreen(param_1,&param_2);
  hWnd = GetWindow(param_1,5);
  do {
    if (hWnd == (HWND)0x0) {
      return (HWND__ *)0x0;
    }
    iVar1 = GetDlgCtrlID(hWnd);
    if (((short)iVar1 != -1) && (uVar2 = GetWindowLongA(hWnd,-0x10), (uVar2 & 0x10000000) != 0)) {
      GetWindowRect(hWnd,&local_1c);
      local_c = param_2.x;
      pt.y = param_2.y;
      pt.x = param_2.x;
      BVar3 = PtInRect(&local_1c,pt);
      if (BVar3 != 0) {
        return hWnd;
      }
    }
    hWnd = GetWindow(hWnd,2);
  } while( true );
}



/* ==== AfxSetWindowText @ 2bfdfb96 ==== 
 * signature: void __stdcall AfxSetWindowText(HWND__ * param_1, char * param_2)
 * body: 2bfdfb96-2bfdfbee
 * note: Library Function - Single Match  void __stdcall AfxSetWindowText(struct HWND__ *,char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxSetWindowText(struct HWND__ *,char const *)
   
   Library: Visual Studio 1998 Release */

void AfxSetWindowText(HWND__ *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  CHAR local_104 [256];
  
  uVar1 = lstrlenA(param_2);
  if (((uVar1 < 0x101) && (uVar2 = GetWindowTextA(param_1,local_104,0x100), uVar2 == uVar1)) &&
     (iVar3 = lstrcmpA(local_104,param_2), iVar3 == 0)) {
    return;
  }
  SetWindowTextA(param_1,param_2);
  return;
}



/* ==== AfxDeleteObject @ 2bfdfbef ==== 
 * signature: void __stdcall AfxDeleteObject(void * * param_1)
 * body: 2bfdfbef-2bfdfc0a
 * note: Library Function - Single Match  void __stdcall AfxDeleteObject(void * *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxDeleteObject(void * *)
   
   Library: Visual Studio 1998 Release */

void AfxDeleteObject(void **param_1)

{
  if (*param_1 != (HGDIOBJ)0x0) {
    DeleteObject(*param_1);
    *param_1 = (void *)0x0;
  }
  return;
}



/* ==== FUN_2bfdfc0b @ 2bfdfc0b ==== 
 * signature: undefined4 __cdecl FUN_2bfdfc0b(int param_1)
 * body: 2bfdfc0b-2bfdfc63
 */

undefined4 __cdecl FUN_2bfdfc0b(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  uint uVar2;
  
  p_Var1 = AfxGetThreadState();
  if (p_Var1 != (_AFX_THREAD_STATE *)0x0) {
    p_Var1 = p_Var1 + 0xc;
    if (*(LPCVOID *)p_Var1 != (LPCVOID)0x0) {
      uVar2 = FUN_2bfd7990(*(LPCVOID *)p_Var1);
      if (param_1 + 4U < uVar2) {
        FUN_2bfd79b0(*(LPVOID *)p_Var1,(uVar2 - param_1) - 4);
      }
      else {
        FUN_2bfd76d0(*(LPVOID *)p_Var1);
        *(undefined4 *)p_Var1 = 0;
      }
      return 1;
    }
  }
  FUN_2bfdb831();
  return 0;
}



/* ==== FUN_2bfdfc64 @ 2bfdfc64 ==== 
 * signature: undefined __fastcall FUN_2bfdfc64(int param_1)
 * body: 2bfdfc64-2bfdfc76
 */

void __fastcall FUN_2bfdfc64(int param_1)

{
  SendMessageA(*(HWND *)(*(int *)(param_1 + 0x1c) + 0x1c),0x10,0,0);
  return;
}



/* ==== AfxMessageBox @ 2bfdfc77 ==== 
 * signature: int __stdcall AfxMessageBox(char * param_1, uint param_2, uint param_3)
 * body: 2bfdfc77-2bfdfc95
 * note: Library Function - Single Match  int __stdcall AfxMessageBox(char const *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxMessageBox(char const *,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxMessageBox(char *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_2bfe0d01();
  iVar1 = (**(code **)(**(int **)(iVar1 + 4) + 0x90))(param_1,param_2,param_3);
  return iVar1;
}



/* ==== AfxMessageBox @ 2bfdfc96 ==== 
 * signature: int __stdcall AfxMessageBox(uint param_1, uint param_2, uint param_3)
 * body: 2bfdfc96-2bfdfd02
 * note: Library Function - Single Match  int __stdcall AfxMessageBox(unsigned int,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxMessageBox(unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxMessageBox(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  FUN_2bfdeb88((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_2bfdf37b((void *)(unaff_EBP + -0x10),*(uint *)(unaff_EBP + 8));
  iVar3 = *(int *)(unaff_EBP + 0x10);
  if (iVar3 == -1) {
    iVar3 = *(int *)(unaff_EBP + 8);
  }
  iVar1 = FUN_2bfe0d01();
  uVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x90))
                    (*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 0xc),iVar3);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  FUN_2bfdfd0d();
  iVar3 = *(int *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar3;
}



/* ==== FUN_2bfdfd03 @ 2bfdfd03 ==== 
 * signature: undefined __cdecl FUN_2bfdfd03(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdfd03-2bfdfd0c
 */

void __cdecl
FUN_2bfdfd03(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdfd0d @ 2bfdfd0d ==== 
 * signature: undefined __stdcall FUN_2bfdfd0d(void)
 * body: 2bfdfd0d-2bfdfd14
 */

void FUN_2bfdfd0d(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfdfd15 @ 2bfdfd15 ==== 
 * signature: undefined __thiscall FUN_2bfdfd15(void * this, undefined4 * param_1)
 * body: 2bfdfd15-2bfdfd3b
 */

void __thiscall FUN_2bfdfd15(void *this,undefined4 *param_1)

{
  if (*(int **)((int)this + 0xa0) == (int *)0x0) {
    (**(code **)*param_1)(0);
  }
  else {
    (**(code **)(**(int **)((int)this + 0xa0) + 8))(param_1);
  }
  return;
}



/* ==== FUN_2bfdfd3c @ 2bfdfd3c ==== 
 * signature: undefined4 __thiscall FUN_2bfdfd3c(void * this, int param_1)
 * body: 2bfdfd3c-2bfdfd72
 */

undefined4 __thiscall FUN_2bfdfd3c(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x80))
                    (*(undefined4 *)
                      (*(int *)(*(int *)((int)this + 0xa0) + 8) + (param_1 + -0xe110) * 4));
  if (iVar1 == 0) {
    (**(code **)**(undefined4 **)((int)this + 0xa0))(param_1 + -0xe110);
  }
  return 1;
}



/* ==== FUN_2bfdfd73 @ 2bfdfd73 ==== 
 * signature: undefined __stdcall FUN_2bfdfd73(void)
 * body: 2bfdfd73-2bfdfdad
 */

void FUN_2bfdfd73(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe322c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfdca7d((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfdfdb8();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfdfdae @ 2bfdfdae ==== 
 * signature: undefined __cdecl FUN_2bfdfdae(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfdfdae-2bfdfdb7
 */

void __cdecl
FUN_2bfdfdae(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfdfdb8 @ 2bfdfdb8 ==== 
 * signature: undefined __stdcall FUN_2bfdfdb8(void)
 * body: 2bfdfdb8-2bfdfdbf
 */

void FUN_2bfdfdb8(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfdfdc0 @ 2bfdfdc0 ==== 
 * signature: undefined __stdcall FUN_2bfdfdc0(void)
 * body: 2bfdfdc0-2bfdfdc2
 */

void FUN_2bfdfdc0(void)

{
  return;
}



/* ==== FUN_2bfdfdc3 @ 2bfdfdc3 ==== 
 * signature: undefined __stdcall FUN_2bfdfdc3(void)
 * body: 2bfdfdc3-2bfdfdc5
 */

void FUN_2bfdfdc3(void)

{
  return;
}



/* ==== FUN_2bfdfdc6 @ 2bfdfdc6 ==== 
 * signature: undefined4 __stdcall FUN_2bfdfdc6(void)
 * body: 2bfdfdc6-2bfdfdca
 */

undefined4 FUN_2bfdfdc6(void)

{
  return 0;
}



/* ==== FUN_2bfdfdcb @ 2bfdfdcb ==== 
 * signature: undefined __stdcall FUN_2bfdfdcb(void)
 * body: 2bfdfdcb-2bfdfdcd
 */

void FUN_2bfdfdcb(void)

{
  return;
}



/* ==== FUN_2bfdfdce @ 2bfdfdce ==== 
 * signature: undefined __fastcall FUN_2bfdfdce(int * param_1)
 * body: 2bfdfdce-2bfdfdd5
 */

void __fastcall FUN_2bfdfdce(int *param_1)

{
  FUN_2bfdc039(param_1);
  return;
}



/* ==== FUN_2bfdfdd6 @ 2bfdfdd6 ==== 
 * signature: undefined __fastcall FUN_2bfdfdd6(int * param_1)
 * body: 2bfdfdd6-2bfdfddd
 */

void __fastcall FUN_2bfdfdd6(int *param_1)

{
  FUN_2bfdc039(param_1);
  return;
}



/* ==== FUN_2bfdfdde @ 2bfdfdde ==== 
 * signature: int __thiscall FUN_2bfdfdde(void * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 2bfdfdde-2bfdfe85
 */

int __thiscall FUN_2bfdfdde(void *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  
  if (param_1 == 0x2b) {
    (**(code **)(*(int *)this + 0xbc))(param_3);
  }
  else if (param_1 == 0x2c) {
    (**(code **)(*(int *)this + 0xc0))(param_3);
  }
  else if (param_1 == 0x2d) {
    (**(code **)(*(int *)this + 200))(param_3);
  }
  else {
    if (param_1 == 0x2e) {
      lVar2 = (**(code **)(*(int *)this + 0xcc))(param_2 & 0xffff,param_2 >> 0x10);
    }
    else if (param_1 == 0x2f) {
      lVar2 = (**(code **)(*(int *)this + 0xd0))(param_2 & 0xffff,param_2 >> 0x10);
    }
    else {
      if (param_1 != 0x39) {
        iVar1 = FUN_2bfddbb3(this,param_1,param_2,param_3,param_4);
        return iVar1;
      }
      lVar2 = (**(code **)(*(int *)this + 0xc4))(param_3);
    }
    *param_4 = lVar2;
  }
  return 1;
}



/* ==== CListBox::ItemFromPoint @ 2bfdfe86 ==== 
 * signature: uint __thiscall ItemFromPoint(CListBox * this, CPoint param_1, int * param_2)
 * body: 2bfdfe86-2bfdfebd
 * note: Library Function - Single Match  public: unsigned int __thiscall CListBox::ItemFromPoint(class CPoint,int &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned int __thiscall CListBox::ItemFromPoint(class CPoint,int &)const 
   
   Library: Visual Studio 1998 Release */

uint __thiscall
CListBox::ItemFromPoint(CListBox *this,undefined2 param_2,undefined2 param_3,uint *param_4)

{
  uint uVar1;
  
  uVar1 = SendMessageA(*(HWND *)(this + 0x1c),0x1a9,0,CONCAT22(param_3,param_2));
  *param_4 = (uint)((short)(uVar1 >> 0x10) != 0);
  return uVar1 & 0xffff;
}



/* ==== FUN_2bfdfebe @ 2bfdfebe ==== 
 * signature: undefined __stdcall FUN_2bfdfebe(void)
 * body: 2bfdfebe-2bfdfec7
 */

void FUN_2bfdfebe(void)

{
  FUN_2bfdfec8();
  FUN_2bfdfec9();
  return;
}



/* ==== FUN_2bfdfec8 @ 2bfdfec8 ==== 
 * signature: undefined __stdcall FUN_2bfdfec8(void)
 * body: 2bfdfec8-2bfdfec8
 */

void FUN_2bfdfec8(void)

{
  return;
}



/* ==== FUN_2bfdfec9 @ 2bfdfec9 ==== 
 * signature: undefined __stdcall FUN_2bfdfec9(void)
 * body: 2bfdfec9-2bfdfed6
 */

void FUN_2bfdfec9(void)

{
  _atexit(FUN_2bfdfed7);
  return;
}



/* ==== FUN_2bfdfed7 @ 2bfdfed7 ==== 
 * signature: undefined __stdcall FUN_2bfdfed7(void)
 * body: 2bfdfed7-2bfdfee1
 */

void FUN_2bfdfed7(void)

{
  AfxDeleteObject((void **)&DAT_2bfe9b8c);
  return;
}



/* ==== AfxOleCanExitApp @ 2bfdfee2 ==== 
 * signature: int __stdcall AfxOleCanExitApp(void)
 * body: 2bfdfee2-2bfdfeef
 * note: Library Function - Single Match  int __stdcall AfxOleCanExitApp(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxOleCanExitApp(void)
   
   Library: Visual Studio 1998 Release */

int AfxOleCanExitApp(void)

{
  int iVar1;
  
  iVar1 = FUN_2bfe0d01();
  return (uint)(*(int *)(iVar1 + 0x2c) == 0);
}



/* ==== thunk_FUN_2bfdfef5 @ 2bfdfef0 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdfef5(void)
 * body: 2bfdfef0-2bfdfef4
 * thunk to: FUN_2bfdfef5
 */

void thunk_FUN_2bfdfef5(void)

{
  FUN_2bfdee62(&DAT_2bfe80d0,0x2bfe63e0);
  return;
}



/* ==== FUN_2bfdfef5 @ 2bfdfef5 ==== 
 * signature: undefined __stdcall FUN_2bfdfef5(void)
 * body: 2bfdfef5-2bfdff04
 */

void FUN_2bfdfef5(void)

{
  FUN_2bfdee62(&DAT_2bfe80d0,0x2bfe63e0);
  return;
}



/* ==== thunk_FUN_2bfdff0a @ 2bfdff05 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdff0a(void)
 * body: 2bfdff05-2bfdff09
 * thunk to: FUN_2bfdff0a
 */

void thunk_FUN_2bfdff0a(void)

{
  FUN_2bfdee62(&DAT_2bfe80c8,0x2bfe63f8);
  return;
}



/* ==== FUN_2bfdff0a @ 2bfdff0a ==== 
 * signature: undefined __stdcall FUN_2bfdff0a(void)
 * body: 2bfdff0a-2bfdff19
 */

void FUN_2bfdff0a(void)

{
  FUN_2bfdee62(&DAT_2bfe80c8,0x2bfe63f8);
  return;
}



/* ==== thunk_FUN_2bfdff1f @ 2bfdff1a ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdff1f(void)
 * body: 2bfdff1a-2bfdff1e
 * thunk to: FUN_2bfdff1f
 */

void thunk_FUN_2bfdff1f(void)

{
  FUN_2bfdee62(&DAT_2bfe80d4,0x2bfe6410);
  return;
}



/* ==== FUN_2bfdff1f @ 2bfdff1f ==== 
 * signature: undefined __stdcall FUN_2bfdff1f(void)
 * body: 2bfdff1f-2bfdff2e
 */

void FUN_2bfdff1f(void)

{
  FUN_2bfdee62(&DAT_2bfe80d4,0x2bfe6410);
  return;
}



/* ==== thunk_FUN_2bfdff34 @ 2bfdff2f ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdff34(void)
 * body: 2bfdff2f-2bfdff33
 * thunk to: FUN_2bfdff34
 */

void thunk_FUN_2bfdff34(void)

{
  FUN_2bfdee62(&DAT_2bfe80b0,0x2bfe6428);
  return;
}



/* ==== FUN_2bfdff34 @ 2bfdff34 ==== 
 * signature: undefined __stdcall FUN_2bfdff34(void)
 * body: 2bfdff34-2bfdff43
 */

void FUN_2bfdff34(void)

{
  FUN_2bfdee62(&DAT_2bfe80b0,0x2bfe6428);
  return;
}



/* ==== thunk_FUN_2bfdff49 @ 2bfdff44 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdff49(void)
 * body: 2bfdff44-2bfdff48
 * thunk to: FUN_2bfdff49
 */

void thunk_FUN_2bfdff49(void)

{
  FUN_2bfdee62(&DAT_2bfe80b8,0x2bfe6440);
  return;
}



/* ==== FUN_2bfdff49 @ 2bfdff49 ==== 
 * signature: undefined __stdcall FUN_2bfdff49(void)
 * body: 2bfdff49-2bfdff58
 */

void FUN_2bfdff49(void)

{
  FUN_2bfdee62(&DAT_2bfe80b8,0x2bfe6440);
  return;
}



/* ==== thunk_FUN_2bfdff5e @ 2bfdff59 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdff5e(void)
 * body: 2bfdff59-2bfdff5d
 * thunk to: FUN_2bfdff5e
 */

void thunk_FUN_2bfdff5e(void)

{
  FUN_2bfdee62(&DAT_2bfe80c0,0x2bfe6458);
  return;
}



/* ==== FUN_2bfdff5e @ 2bfdff5e ==== 
 * signature: undefined __stdcall FUN_2bfdff5e(void)
 * body: 2bfdff5e-2bfdff6d
 */

void FUN_2bfdff5e(void)

{
  FUN_2bfdee62(&DAT_2bfe80c0,0x2bfe6458);
  return;
}



/* ==== thunk_FUN_2bfdff73 @ 2bfdff6e ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdff73(void)
 * body: 2bfdff6e-2bfdff72
 * thunk to: FUN_2bfdff73
 */

void thunk_FUN_2bfdff73(void)

{
  FUN_2bfdee62(&DAT_2bfe80cc,0x2bfe6470);
  return;
}



/* ==== FUN_2bfdff73 @ 2bfdff73 ==== 
 * signature: undefined __stdcall FUN_2bfdff73(void)
 * body: 2bfdff73-2bfdff82
 */

void FUN_2bfdff73(void)

{
  FUN_2bfdee62(&DAT_2bfe80cc,0x2bfe6470);
  return;
}



/* ==== thunk_FUN_2bfdff88 @ 2bfdff83 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdff88(void)
 * body: 2bfdff83-2bfdff87
 * thunk to: FUN_2bfdff88
 */

void thunk_FUN_2bfdff88(void)

{
  FUN_2bfdee62(&DAT_2bfe80d8,0x2bfe6488);
  return;
}



/* ==== FUN_2bfdff88 @ 2bfdff88 ==== 
 * signature: undefined __stdcall FUN_2bfdff88(void)
 * body: 2bfdff88-2bfdff97
 */

void FUN_2bfdff88(void)

{
  FUN_2bfdee62(&DAT_2bfe80d8,0x2bfe6488);
  return;
}



/* ==== thunk_FUN_2bfdff9d @ 2bfdff98 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdff9d(void)
 * body: 2bfdff98-2bfdff9c
 * thunk to: FUN_2bfdff9d
 */

void thunk_FUN_2bfdff9d(void)

{
  FUN_2bfdee62(&DAT_2bfe80dc,0x2bfe64a0);
  return;
}



/* ==== FUN_2bfdff9d @ 2bfdff9d ==== 
 * signature: undefined __stdcall FUN_2bfdff9d(void)
 * body: 2bfdff9d-2bfdffac
 */

void FUN_2bfdff9d(void)

{
  FUN_2bfdee62(&DAT_2bfe80dc,0x2bfe64a0);
  return;
}



/* ==== thunk_FUN_2bfdffb2 @ 2bfdffad ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdffb2(void)
 * body: 2bfdffad-2bfdffb1
 * thunk to: FUN_2bfdffb2
 */

void thunk_FUN_2bfdffb2(void)

{
  FUN_2bfdee62(&DAT_2bfe80b4,0x2bfe64b8);
  return;
}



/* ==== FUN_2bfdffb2 @ 2bfdffb2 ==== 
 * signature: undefined __stdcall FUN_2bfdffb2(void)
 * body: 2bfdffb2-2bfdffc1
 */

void FUN_2bfdffb2(void)

{
  FUN_2bfdee62(&DAT_2bfe80b4,0x2bfe64b8);
  return;
}



/* ==== FUN_2bfdffc2 @ 2bfdffc2 ==== 
 * signature: undefined * * __stdcall FUN_2bfdffc2(void)
 * body: 2bfdffc2-2bfdffc7
 */

undefined ** FUN_2bfdffc2(void)

{
  return &PTR_s_CListCtrl_2bfe64b8;
}



/* ==== thunk_FUN_2bfdffcd @ 2bfdffc8 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdffcd(void)
 * body: 2bfdffc8-2bfdffcc
 * thunk to: FUN_2bfdffcd
 */

void thunk_FUN_2bfdffcd(void)

{
  FUN_2bfdee62(&DAT_2bfe80e4,0x2bfe64d0);
  return;
}



/* ==== FUN_2bfdffcd @ 2bfdffcd ==== 
 * signature: undefined __stdcall FUN_2bfdffcd(void)
 * body: 2bfdffcd-2bfdffdc
 */

void FUN_2bfdffcd(void)

{
  FUN_2bfdee62(&DAT_2bfe80e4,0x2bfe64d0);
  return;
}



/* ==== thunk_FUN_2bfdffe2 @ 2bfdffdd ==== 
 * signature: undefined __stdcall thunk_FUN_2bfdffe2(void)
 * body: 2bfdffdd-2bfdffe1
 * thunk to: FUN_2bfdffe2
 */

void thunk_FUN_2bfdffe2(void)

{
  FUN_2bfdee62(&DAT_2bfe80e0,0x2bfe64e8);
  return;
}



/* ==== FUN_2bfdffe2 @ 2bfdffe2 ==== 
 * signature: undefined __stdcall FUN_2bfdffe2(void)
 * body: 2bfdffe2-2bfdfff1
 */

void FUN_2bfdffe2(void)

{
  FUN_2bfdee62(&DAT_2bfe80e0,0x2bfe64e8);
  return;
}



/* ==== CImageList::CreateObject @ 2bfdfff2 ==== 
 * signature: CObject * __stdcall CreateObject(void)
 * body: 2bfdfff2-2bfe003b
 * note: Library Function - Single Match  public: static class CObject * __stdcall CImageList::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CObject * __stdcall CImageList::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * CImageList::CreateObject(void)

{
  CImageList *this;
  CObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  this = (CImageList *)FUN_2bfdeb43(8);
  *(CImageList **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar1 = (CObject *)0x0;
  if (this != (CImageList *)0x0) {
    pCVar1 = (CObject *)CImageList(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_2bfe003c @ 2bfe003c ==== 
 * signature: undefined __cdecl FUN_2bfe003c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe003c-2bfe0045
 */

void __cdecl
FUN_2bfe003c(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0046 @ 2bfe0046 ==== 
 * signature: undefined __stdcall FUN_2bfe0046(void)
 * body: 2bfe0046-2bfe004e
 */

void FUN_2bfe0046(void)

{
  int unaff_EBP;
  
  FUN_2bfd6622(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_2bfe0054 @ 2bfe004f ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0054(void)
 * body: 2bfe004f-2bfe0053
 * thunk to: FUN_2bfe0054
 */

void thunk_FUN_2bfe0054(void)

{
  FUN_2bfdee62(&DAT_2bfe80bc,0x2bfe6500);
  return;
}



/* ==== FUN_2bfe0054 @ 2bfe0054 ==== 
 * signature: undefined __stdcall FUN_2bfe0054(void)
 * body: 2bfe0054-2bfe0063
 */

void FUN_2bfe0054(void)

{
  FUN_2bfdee62(&DAT_2bfe80bc,0x2bfe6500);
  return;
}



/* ==== FUN_2bfe0064 @ 2bfe0064 ==== 
 * signature: undefined * * __stdcall FUN_2bfe0064(void)
 * body: 2bfe0064-2bfe0069
 */

undefined ** FUN_2bfe0064(void)

{
  return &PTR_s_CImageList_2bfe6500;
}



/* ==== thunk_FUN_2bfe006f @ 2bfe006a ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe006f(void)
 * body: 2bfe006a-2bfe006e
 * thunk to: FUN_2bfe006f
 */

void thunk_FUN_2bfe006f(void)

{
  FUN_2bfdee62(&DAT_2bfe80c4,0x2bfe6518);
  return;
}



/* ==== FUN_2bfe006f @ 2bfe006f ==== 
 * signature: undefined __stdcall FUN_2bfe006f(void)
 * body: 2bfe006f-2bfe007e
 */

void FUN_2bfe006f(void)

{
  FUN_2bfdee62(&DAT_2bfe80c4,0x2bfe6518);
  return;
}



/* ==== thunk_FUN_2bfe0084 @ 2bfe007f ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0084(void)
 * body: 2bfe007f-2bfe0083
 * thunk to: FUN_2bfe0084
 */

void thunk_FUN_2bfe0084(void)

{
  FUN_2bfdee62(&DAT_2bfe80e8,0x2bfe6618);
  return;
}



/* ==== FUN_2bfe0084 @ 2bfe0084 ==== 
 * signature: undefined __stdcall FUN_2bfe0084(void)
 * body: 2bfe0084-2bfe0093
 */

void FUN_2bfe0084(void)

{
  FUN_2bfdee62(&DAT_2bfe80e8,0x2bfe6618);
  return;
}



/* ==== CWnd::CreateObject @ 2bfe0094 ==== 
 * signature: CObject * __stdcall CreateObject(void)
 * body: 2bfe0094-2bfe00dd
 * note: Library Function - Single Match  public: static class CObject * __stdcall CWnd::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CObject * __stdcall CWnd::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * CWnd::CreateObject(void)

{
  CWnd *this;
  CObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  this = (CWnd *)FUN_2bfdeb43(0x3c);
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar1 = (CObject *)0x0;
  if (this != (CWnd *)0x0) {
    pCVar1 = (CObject *)CWnd(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_2bfe00de @ 2bfe00de ==== 
 * signature: undefined __cdecl FUN_2bfe00de(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe00de-2bfe00e7
 */

void __cdecl
FUN_2bfe00de(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe00e8 @ 2bfe00e8 ==== 
 * signature: undefined __stdcall FUN_2bfe00e8(void)
 * body: 2bfe00e8-2bfe00f0
 */

void FUN_2bfe00e8(void)

{
  int unaff_EBP;
  
  FUN_2bfd6622(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_2bfe00f6 @ 2bfe00f1 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe00f6(void)
 * body: 2bfe00f1-2bfe00f5
 * thunk to: FUN_2bfe00f6
 */

void thunk_FUN_2bfe00f6(void)

{
  FUN_2bfdee62(&DAT_2bfe8170,0x2bfe6638);
  return;
}



/* ==== FUN_2bfe00f6 @ 2bfe00f6 ==== 
 * signature: undefined __stdcall FUN_2bfe00f6(void)
 * body: 2bfe00f6-2bfe0105
 */

void FUN_2bfe00f6(void)

{
  FUN_2bfdee62(&DAT_2bfe8170,0x2bfe6638);
  return;
}



/* ==== FUN_2bfe0106 @ 2bfe0106 ==== 
 * signature: undefined * * __stdcall FUN_2bfe0106(void)
 * body: 2bfe0106-2bfe010b
 */

undefined ** FUN_2bfe0106(void)

{
  return &PTR_DAT_2bfe6638;
}



/* ==== FUN_2bfe010c @ 2bfe010c ==== 
 * signature: undefined __stdcall FUN_2bfe010c(void)
 * body: 2bfe010c-2bfe01eb
 */

void FUN_2bfe010c(void)

{
  byte bVar1;
  ushort uVar2;
  LONG LVar3;
  undefined1 *puVar4;
  int iVar5;
  int nWidth;
  int nHeight;
  undefined1 local_8c [128];
  byte *local_c;
  int local_8;
  
  LVar3 = GetMenuCheckMarkDimensions();
  nWidth = (int)(short)LVar3;
  nHeight = (int)(short)((uint)LVar3 >> 0x10);
  if (0x20 < nWidth) {
    nWidth = 0x20;
  }
  iVar5 = nWidth + 0xf >> 4;
  local_8 = ((nWidth + -4) / 2 + iVar5 * 0x10) - nWidth;
  if (0xc < local_8) {
    local_8 = 0xc;
  }
  if (0x20 < nHeight) {
    nHeight = 0x20;
  }
  _memset(local_8c,0xff,0x80);
  bVar1 = (byte)local_8;
  local_c = &DAT_2bfe31b0;
  local_8 = 5;
  puVar4 = local_8c + (nHeight + -6 >> 1) * iVar5 * 2;
  do {
    uVar2 = ~((ushort)*local_c << (bVar1 & 0x1f));
    local_c = local_c + 1;
    *puVar4 = (char)(uVar2 >> 8);
    puVar4[1] = (char)uVar2;
    local_8 = local_8 + -1;
    puVar4 = puVar4 + iVar5 * 2;
  } while (local_8 != 0);
  DAT_2bfe9ddc = CreateBitmap(nWidth,nHeight,1,1,local_8c);
  if (DAT_2bfe9ddc == (HBITMAP)0x0) {
    DAT_2bfe9ddc = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7fe3);
  }
  return;
}



/* ==== thunk_FUN_2bfe01f1 @ 2bfe01ec ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe01f1(void)
 * body: 2bfe01ec-2bfe01f0
 * thunk to: FUN_2bfe01f1
 */

void thunk_FUN_2bfe01f1(void)

{
  FUN_2bfdee62(&DAT_2bfe99fc,0x2bfe66f8);
  return;
}



/* ==== FUN_2bfe01f1 @ 2bfe01f1 ==== 
 * signature: undefined __stdcall FUN_2bfe01f1(void)
 * body: 2bfe01f1-2bfe0200
 */

void FUN_2bfe01f1(void)

{
  FUN_2bfdee62(&DAT_2bfe99fc,0x2bfe66f8);
  return;
}



/* ==== FUN_2bfe0201 @ 2bfe0201 ==== 
 * signature: undefined * * __stdcall FUN_2bfe0201(void)
 * body: 2bfe0201-2bfe0206
 */

undefined ** FUN_2bfe0201(void)

{
  return &PTR_s_CCmdTarget_2bfe66f8;
}



/* ==== thunk_FUN_2bfe020c @ 2bfe0207 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe020c(void)
 * body: 2bfe0207-2bfe020b
 * thunk to: FUN_2bfe020c
 */

void thunk_FUN_2bfe020c(void)

{
  FUN_2bfdee62(&DAT_2bfe9a10,0x2bfe6770);
  return;
}



/* ==== FUN_2bfe020c @ 2bfe020c ==== 
 * signature: undefined __stdcall FUN_2bfe020c(void)
 * body: 2bfe020c-2bfe021b
 */

void FUN_2bfe020c(void)

{
  FUN_2bfdee62(&DAT_2bfe9a10,0x2bfe6770);
  return;
}



/* ==== thunk_FUN_2bfe0221 @ 2bfe021c ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0221(void)
 * body: 2bfe021c-2bfe0220
 * thunk to: FUN_2bfe0221
 */

void thunk_FUN_2bfe0221(void)

{
  FUN_2bfdee62(&DAT_2bfe9a00,0x2bfe6788);
  return;
}



/* ==== FUN_2bfe0221 @ 2bfe0221 ==== 
 * signature: undefined __stdcall FUN_2bfe0221(void)
 * body: 2bfe0221-2bfe0230
 */

void FUN_2bfe0221(void)

{
  FUN_2bfdee62(&DAT_2bfe9a00,0x2bfe6788);
  return;
}



/* ==== thunk_FUN_2bfe0236 @ 2bfe0231 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0236(void)
 * body: 2bfe0231-2bfe0235
 * thunk to: FUN_2bfe0236
 */

void thunk_FUN_2bfe0236(void)

{
  FUN_2bfdee62(&DAT_2bfe9a04,0x2bfe67a0);
  return;
}



/* ==== FUN_2bfe0236 @ 2bfe0236 ==== 
 * signature: undefined __stdcall FUN_2bfe0236(void)
 * body: 2bfe0236-2bfe0245
 */

void FUN_2bfe0236(void)

{
  FUN_2bfdee62(&DAT_2bfe9a04,0x2bfe67a0);
  return;
}



/* ==== FUN_2bfe0246 @ 2bfe0246 ==== 
 * signature: undefined * * __stdcall FUN_2bfe0246(void)
 * body: 2bfe0246-2bfe024b
 */

undefined ** FUN_2bfe0246(void)

{
  return &PTR_s_CListBox_2bfe67a0;
}



/* ==== thunk_FUN_2bfe0251 @ 2bfe024c ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0251(void)
 * body: 2bfe024c-2bfe0250
 * thunk to: FUN_2bfe0251
 */

void thunk_FUN_2bfe0251(void)

{
  FUN_2bfdee62(&DAT_2bfe9a08,0x2bfe67b8);
  return;
}



/* ==== FUN_2bfe0251 @ 2bfe0251 ==== 
 * signature: undefined __stdcall FUN_2bfe0251(void)
 * body: 2bfe0251-2bfe0260
 */

void FUN_2bfe0251(void)

{
  FUN_2bfdee62(&DAT_2bfe9a08,0x2bfe67b8);
  return;
}



/* ==== thunk_FUN_2bfe0266 @ 2bfe0261 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0266(void)
 * body: 2bfe0261-2bfe0265
 * thunk to: FUN_2bfe0266
 */

void thunk_FUN_2bfe0266(void)

{
  FUN_2bfdee62(&DAT_2bfe9a14,0x2bfe67d0);
  return;
}



/* ==== FUN_2bfe0266 @ 2bfe0266 ==== 
 * signature: undefined __stdcall FUN_2bfe0266(void)
 * body: 2bfe0266-2bfe0275
 */

void FUN_2bfe0266(void)

{
  FUN_2bfdee62(&DAT_2bfe9a14,0x2bfe67d0);
  return;
}



/* ==== thunk_FUN_2bfe027b @ 2bfe0276 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe027b(void)
 * body: 2bfe0276-2bfe027a
 * thunk to: FUN_2bfe027b
 */

void thunk_FUN_2bfe027b(void)

{
  FUN_2bfdee62(&DAT_2bfe9a0c,0x2bfe67e8);
  return;
}



/* ==== FUN_2bfe027b @ 2bfe027b ==== 
 * signature: undefined __stdcall FUN_2bfe027b(void)
 * body: 2bfe027b-2bfe028a
 */

void FUN_2bfe027b(void)

{
  FUN_2bfdee62(&DAT_2bfe9a0c,0x2bfe67e8);
  return;
}



/* ==== thunk_FUN_2bfe0290 @ 2bfe028b ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0290(void)
 * body: 2bfe028b-2bfe028f
 * thunk to: FUN_2bfe0290
 */

void thunk_FUN_2bfe0290(void)

{
  FUN_2bfdee62(&DAT_2bfe9b78,0x2bfe68b0);
  return;
}



/* ==== FUN_2bfe0290 @ 2bfe0290 ==== 
 * signature: undefined __stdcall FUN_2bfe0290(void)
 * body: 2bfe0290-2bfe029f
 */

void FUN_2bfe0290(void)

{
  FUN_2bfdee62(&DAT_2bfe9b78,0x2bfe68b0);
  return;
}



/* ==== FUN_2bfe02a0 @ 2bfe02a0 ==== 
 * signature: undefined * * __stdcall FUN_2bfe02a0(void)
 * body: 2bfe02a0-2bfe02a5
 */

undefined ** FUN_2bfe02a0(void)

{
  return &PTR_s_CResourceException_2bfe68b0;
}



/* ==== FUN_2bfe02a6 @ 2bfe02a6 ==== 
 * signature: undefined __stdcall FUN_2bfe02a6(void)
 * body: 2bfe02a6-2bfe02af
 */

void FUN_2bfe02a6(void)

{
  FUN_2bfe02b0();
  FUN_2bfe0330();
  return;
}



/* ==== FUN_2bfe02b0 @ 2bfe02b0 ==== 
 * signature: undefined __stdcall FUN_2bfe02b0(void)
 * body: 2bfe02b0-2bfe0311
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe02b0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  CException::CException((CException *)&DAT_2bfe9a30,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfe9a3c = 0;
  _DAT_2bfe9a40 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfe9a30 = &PTR_FUN_2bfe3384;
  _DAT_2bfe9ac4 = 0xf022;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe0312 @ 2bfe0312 ==== 
 * signature: undefined __stdcall FUN_2bfe0312(void)
 * body: 2bfe0312-2bfe031b
 */

void FUN_2bfe0312(void)

{
  FUN_2bfd67b7();
  return;
}



/* ==== FUN_2bfe031c @ 2bfe031c ==== 
 * signature: undefined __cdecl FUN_2bfe031c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe031c-2bfe0325
 */

void __cdecl
FUN_2bfe031c(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0326 @ 2bfe0326 ==== 
 * signature: undefined __stdcall FUN_2bfe0326(void)
 * body: 2bfe0326-2bfe032f
 */

void FUN_2bfe0326(void)

{
  FUN_2bfd68a8();
  return;
}



/* ==== FUN_2bfe0330 @ 2bfe0330 ==== 
 * signature: undefined __stdcall FUN_2bfe0330(void)
 * body: 2bfe0330-2bfe033d
 */

void FUN_2bfe0330(void)

{
  _atexit(FUN_2bfe033e);
  return;
}



/* ==== FUN_2bfe033e @ 2bfe033e ==== 
 * signature: undefined __stdcall FUN_2bfe033e(void)
 * body: 2bfe033e-2bfe036a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe033e(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  _DAT_2bfe9a30 = &PTR_FUN_2bfe3384;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe0375();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe036b @ 2bfe036b ==== 
 * signature: undefined __cdecl FUN_2bfe036b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe036b-2bfe0374
 */

void __cdecl
FUN_2bfe036b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0375 @ 2bfe0375 ==== 
 * signature: undefined __stdcall FUN_2bfe0375(void)
 * body: 2bfe0375-2bfe037e
 */

void FUN_2bfe0375(void)

{
  FUN_2bfd68a8();
  return;
}



/* ==== thunk_FUN_2bfe0384 @ 2bfe037f ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0384(void)
 * body: 2bfe037f-2bfe0383
 * thunk to: FUN_2bfe0384
 */

void thunk_FUN_2bfe0384(void)

{
  FUN_2bfdee62(&DAT_2bfe9b7c,0x2bfe68c8);
  return;
}



/* ==== FUN_2bfe0384 @ 2bfe0384 ==== 
 * signature: undefined __stdcall FUN_2bfe0384(void)
 * body: 2bfe0384-2bfe0393
 */

void FUN_2bfe0384(void)

{
  FUN_2bfdee62(&DAT_2bfe9b7c,0x2bfe68c8);
  return;
}



/* ==== FUN_2bfe0394 @ 2bfe0394 ==== 
 * signature: undefined * * __stdcall FUN_2bfe0394(void)
 * body: 2bfe0394-2bfe0399
 */

undefined ** FUN_2bfe0394(void)

{
  return &PTR_s_CUserException_2bfe68c8;
}



/* ==== FUN_2bfe039a @ 2bfe039a ==== 
 * signature: undefined __stdcall FUN_2bfe039a(void)
 * body: 2bfe039a-2bfe03a3
 */

void FUN_2bfe039a(void)

{
  FUN_2bfe03a4();
  FUN_2bfe0424();
  return;
}



/* ==== FUN_2bfe03a4 @ 2bfe03a4 ==== 
 * signature: undefined __stdcall FUN_2bfe03a4(void)
 * body: 2bfe03a4-2bfe0405
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe03a4(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  CException::CException((CException *)&DAT_2bfe9ad8,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfe9ae4 = 0;
  _DAT_2bfe9ae8 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfe9ad8 = &PTR_FUN_2bfe33c4;
  _DAT_2bfe9b6c = 0xf024;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe0406 @ 2bfe0406 ==== 
 * signature: undefined __stdcall FUN_2bfe0406(void)
 * body: 2bfe0406-2bfe040f
 */

void FUN_2bfe0406(void)

{
  FUN_2bfd67b7();
  return;
}



/* ==== FUN_2bfe0410 @ 2bfe0410 ==== 
 * signature: undefined __cdecl FUN_2bfe0410(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0410-2bfe0419
 */

void __cdecl
FUN_2bfe0410(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe041a @ 2bfe041a ==== 
 * signature: undefined __stdcall FUN_2bfe041a(void)
 * body: 2bfe041a-2bfe0423
 */

void FUN_2bfe041a(void)

{
  FUN_2bfd68a8();
  return;
}



/* ==== FUN_2bfe0424 @ 2bfe0424 ==== 
 * signature: undefined __stdcall FUN_2bfe0424(void)
 * body: 2bfe0424-2bfe0431
 */

void FUN_2bfe0424(void)

{
  _atexit(FUN_2bfe0432);
  return;
}



/* ==== FUN_2bfe0432 @ 2bfe0432 ==== 
 * signature: undefined __stdcall FUN_2bfe0432(void)
 * body: 2bfe0432-2bfe045e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe0432(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  _DAT_2bfe9ad8 = &PTR_FUN_2bfe33c4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe0469();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe045f @ 2bfe045f ==== 
 * signature: undefined __cdecl FUN_2bfe045f(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe045f-2bfe0468
 */

void __cdecl
FUN_2bfe045f(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0469 @ 2bfe0469 ==== 
 * signature: undefined __stdcall FUN_2bfe0469(void)
 * body: 2bfe0469-2bfe0472
 */

void FUN_2bfe0469(void)

{
  FUN_2bfd68a8();
  return;
}



/* ==== CDC::CreateObject @ 2bfe0473 ==== 
 * signature: CObject * __stdcall CreateObject(void)
 * body: 2bfe0473-2bfe04bc
 * note: Library Function - Single Match  public: static class CObject * __stdcall CDC::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CObject * __stdcall CDC::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * CDC::CreateObject(void)

{
  CDC *this;
  CObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  this = (CDC *)FUN_2bfdeb43(0x10);
  *(CDC **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar1 = (CObject *)0x0;
  if (this != (CDC *)0x0) {
    pCVar1 = (CObject *)CDC(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_2bfe04bd @ 2bfe04bd ==== 
 * signature: undefined __cdecl FUN_2bfe04bd(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe04bd-2bfe04c6
 */

void __cdecl
FUN_2bfe04bd(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe04c7 @ 2bfe04c7 ==== 
 * signature: undefined __stdcall FUN_2bfe04c7(void)
 * body: 2bfe04c7-2bfe04cf
 */

void FUN_2bfe04c7(void)

{
  int unaff_EBP;
  
  FUN_2bfd6622(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_2bfe04d5 @ 2bfe04d0 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe04d5(void)
 * body: 2bfe04d0-2bfe04d4
 * thunk to: FUN_2bfe04d5
 */

void thunk_FUN_2bfe04d5(void)

{
  FUN_2bfdee62(&DAT_2bfe9a24,0x2bfe68e0);
  return;
}



/* ==== FUN_2bfe04d5 @ 2bfe04d5 ==== 
 * signature: undefined __stdcall FUN_2bfe04d5(void)
 * body: 2bfe04d5-2bfe04e4
 */

void FUN_2bfe04d5(void)

{
  FUN_2bfdee62(&DAT_2bfe9a24,0x2bfe68e0);
  return;
}



/* ==== FUN_2bfe04e5 @ 2bfe04e5 ==== 
 * signature: undefined * * __stdcall FUN_2bfe04e5(void)
 * body: 2bfe04e5-2bfe04ea
 */

undefined ** FUN_2bfe04e5(void)

{
  return &PTR_DAT_2bfe68e0;
}



/* ==== thunk_FUN_2bfe04f0 @ 2bfe04eb ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe04f0(void)
 * body: 2bfe04eb-2bfe04ef
 * thunk to: FUN_2bfe04f0
 */

void thunk_FUN_2bfe04f0(void)

{
  FUN_2bfdee62(&DAT_2bfe9ad4,0x2bfe68f8);
  return;
}



/* ==== FUN_2bfe04f0 @ 2bfe04f0 ==== 
 * signature: undefined __stdcall FUN_2bfe04f0(void)
 * body: 2bfe04f0-2bfe04ff
 */

void FUN_2bfe04f0(void)

{
  FUN_2bfdee62(&DAT_2bfe9ad4,0x2bfe68f8);
  return;
}



/* ==== thunk_FUN_2bfe0505 @ 2bfe0500 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0505(void)
 * body: 2bfe0500-2bfe0504
 * thunk to: FUN_2bfe0505
 */

void thunk_FUN_2bfe0505(void)

{
  FUN_2bfdee62(&DAT_2bfe9ad0,0x2bfe6910);
  return;
}



/* ==== FUN_2bfe0505 @ 2bfe0505 ==== 
 * signature: undefined __stdcall FUN_2bfe0505(void)
 * body: 2bfe0505-2bfe0514
 */

void FUN_2bfe0505(void)

{
  FUN_2bfdee62(&DAT_2bfe9ad0,0x2bfe6910);
  return;
}



/* ==== thunk_FUN_2bfe051a @ 2bfe0515 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe051a(void)
 * body: 2bfe0515-2bfe0519
 * thunk to: FUN_2bfe051a
 */

void thunk_FUN_2bfe051a(void)

{
  FUN_2bfdee62(&DAT_2bfe9b80,0x2bfe6928);
  return;
}



/* ==== FUN_2bfe051a @ 2bfe051a ==== 
 * signature: undefined __stdcall FUN_2bfe051a(void)
 * body: 2bfe051a-2bfe0529
 */

void FUN_2bfe051a(void)

{
  FUN_2bfdee62(&DAT_2bfe9b80,0x2bfe6928);
  return;
}



/* ==== CreateObject @ 2bfe052a ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bfe052a-2bfe0569;2bfe0572-2bfe0589
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CObject * __stdcall CGdiObject::CreateObject(void)  public: static class CObject * __stdcall CMenu::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CObject * __stdcall CGdiObject::CreateObject(void)
    public: static class CObject * __stdcall CMenu::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  puVar1 = (undefined4 *)FUN_2bfdeb43(8);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_2bfe2b34;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR_FUN_2bfe2b1c;
    puVar1[1] = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_2bfe056a @ 2bfe056a ==== 
 * signature: undefined __stdcall FUN_2bfe056a(void)
 * body: 2bfe056a-2bfe0571
 */

void FUN_2bfe056a(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe058a @ 2bfe058a ==== 
 * signature: undefined __cdecl FUN_2bfe058a(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe058a-2bfe0593
 */

void __cdecl
FUN_2bfe058a(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0594 @ 2bfe0594 ==== 
 * signature: undefined __stdcall FUN_2bfe0594(void)
 * body: 2bfe0594-2bfe059c
 */

void FUN_2bfe0594(void)

{
  int unaff_EBP;
  
  FUN_2bfd6622(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_2bfe05a2 @ 2bfe059d ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe05a2(void)
 * body: 2bfe059d-2bfe05a1
 * thunk to: FUN_2bfe05a2
 */

void thunk_FUN_2bfe05a2(void)

{
  FUN_2bfdee62(&DAT_2bfe9b74,0x2bfe6940);
  return;
}



/* ==== FUN_2bfe05a2 @ 2bfe05a2 ==== 
 * signature: undefined __stdcall FUN_2bfe05a2(void)
 * body: 2bfe05a2-2bfe05b1
 */

void FUN_2bfe05a2(void)

{
  FUN_2bfdee62(&DAT_2bfe9b74,0x2bfe6940);
  return;
}



/* ==== FUN_2bfe05b2 @ 2bfe05b2 ==== 
 * signature: undefined * * __stdcall FUN_2bfe05b2(void)
 * body: 2bfe05b2-2bfe05b7
 */

undefined ** FUN_2bfe05b2(void)

{
  return &PTR_s_CGdiObject_2bfe6940;
}



/* ==== thunk_FUN_2bfe05bd @ 2bfe05b8 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe05bd(void)
 * body: 2bfe05b8-2bfe05bc
 * thunk to: FUN_2bfe05bd
 */

void thunk_FUN_2bfe05bd(void)

{
  FUN_2bfdee62(&DAT_2bfe9a28,0x2bfe6958);
  return;
}



/* ==== FUN_2bfe05bd @ 2bfe05bd ==== 
 * signature: undefined __stdcall FUN_2bfe05bd(void)
 * body: 2bfe05bd-2bfe05cc
 */

void FUN_2bfe05bd(void)

{
  FUN_2bfdee62(&DAT_2bfe9a28,0x2bfe6958);
  return;
}



/* ==== thunk_FUN_2bfe05d2 @ 2bfe05cd ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe05d2(void)
 * body: 2bfe05cd-2bfe05d1
 * thunk to: FUN_2bfe05d2
 */

void thunk_FUN_2bfe05d2(void)

{
  FUN_2bfdee62(&DAT_2bfe9b70,0x2bfe6970);
  return;
}



/* ==== FUN_2bfe05d2 @ 2bfe05d2 ==== 
 * signature: undefined __stdcall FUN_2bfe05d2(void)
 * body: 2bfe05d2-2bfe05e1
 */

void FUN_2bfe05d2(void)

{
  FUN_2bfdee62(&DAT_2bfe9b70,0x2bfe6970);
  return;
}



/* ==== thunk_FUN_2bfe05e7 @ 2bfe05e2 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe05e7(void)
 * body: 2bfe05e2-2bfe05e6
 * thunk to: FUN_2bfe05e7
 */

void thunk_FUN_2bfe05e7(void)

{
  FUN_2bfdee62(&DAT_2bfe9a20,0x2bfe6988);
  return;
}



/* ==== FUN_2bfe05e7 @ 2bfe05e7 ==== 
 * signature: undefined __stdcall FUN_2bfe05e7(void)
 * body: 2bfe05e7-2bfe05f6
 */

void FUN_2bfe05e7(void)

{
  FUN_2bfdee62(&DAT_2bfe9a20,0x2bfe6988);
  return;
}



/* ==== thunk_FUN_2bfe05fc @ 2bfe05f7 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe05fc(void)
 * body: 2bfe05f7-2bfe05fb
 * thunk to: FUN_2bfe05fc
 */

void thunk_FUN_2bfe05fc(void)

{
  FUN_2bfdee62(&DAT_2bfe9b84,0x2bfe69a0);
  return;
}



/* ==== FUN_2bfe05fc @ 2bfe05fc ==== 
 * signature: undefined __stdcall FUN_2bfe05fc(void)
 * body: 2bfe05fc-2bfe060b
 */

void FUN_2bfe05fc(void)

{
  FUN_2bfdee62(&DAT_2bfe9b84,0x2bfe69a0);
  return;
}



/* ==== thunk_FUN_2bfe0611 @ 2bfe060c ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0611(void)
 * body: 2bfe060c-2bfe0610
 * thunk to: FUN_2bfe0611
 */

void thunk_FUN_2bfe0611(void)

{
  FUN_2bfdee62(&DAT_2bfe9acc,0x2bfe69b8);
  return;
}



/* ==== FUN_2bfe0611 @ 2bfe0611 ==== 
 * signature: undefined __stdcall FUN_2bfe0611(void)
 * body: 2bfe0611-2bfe0620
 */

void FUN_2bfe0611(void)

{
  FUN_2bfdee62(&DAT_2bfe9acc,0x2bfe69b8);
  return;
}



/* ==== thunk_FUN_2bfe0626 @ 2bfe0621 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0626(void)
 * body: 2bfe0621-2bfe0625
 * thunk to: FUN_2bfe0626
 */

void thunk_FUN_2bfe0626(void)

{
  FUN_2bfdee62(&DAT_2bfe9ac8,0x2bfe69d0);
  return;
}



/* ==== FUN_2bfe0626 @ 2bfe0626 ==== 
 * signature: undefined __stdcall FUN_2bfe0626(void)
 * body: 2bfe0626-2bfe0635
 */

void FUN_2bfe0626(void)

{
  FUN_2bfdee62(&DAT_2bfe9ac8,0x2bfe69d0);
  return;
}



/* ==== _AFX_THREAD_STATE::_AFX_THREAD_STATE @ 2bfe0636 ==== 
 * signature: undefined __thiscall _AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
 * body: 2bfe0636-2bfe0680
 * note: Library Function - Single Match  public: __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe30e4;
  extraout_ECX[0x36] = 0xffffffff;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfe3404;
  extraout_ECX[0x41] = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfe0681 @ 2bfe0681 ==== 
 * signature: undefined __cdecl FUN_2bfe0681(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0681-2bfe068a
 */

void __cdecl
FUN_2bfe0681(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe068b @ 2bfe068b ==== 
 * signature: undefined __stdcall FUN_2bfe068b(void)
 * body: 2bfe068b-2bfe0692
 */

void FUN_2bfe068b(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== _AFX_THREAD_STATE::`scalar_deleting_destructor' @ 2bfe0693 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_THREAD_STATE * this, uint param_1)
 * body: 2bfe0693-2bfe06ad
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_THREAD_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_THREAD_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall
_AFX_THREAD_STATE::_scalar_deleting_destructor_(_AFX_THREAD_STATE *this,uint param_1)

{
  ~_AFX_THREAD_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== _AFX_THREAD_STATE::~_AFX_THREAD_STATE @ 2bfe06ae ==== 
 * signature: void __thiscall ~_AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
 * body: 2bfe06ae-2bfe0738
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)

{
  int *piVar1;
  HHOOK pHVar2;
  LPVOID pvVar3;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfe3404;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  piVar1 = (int *)extraout_ECX[0x34];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x5c))();
    piVar1 = (int *)extraout_ECX[0x34];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(1);
    }
  }
  pHVar2 = *(HHOOK *)(*(int *)(unaff_EBP + -0x10) + 0x34);
  if (pHVar2 != (HHOOK)0x0) {
    UnhookWindowsHookEx(pHVar2);
  }
  pHVar2 = *(HHOOK *)(*(int *)(unaff_EBP + -0x10) + 0x30);
  if (pHVar2 != (HHOOK)0x0) {
    UnhookWindowsHookEx(pHVar2);
  }
  pvVar3 = *(LPVOID *)(*(int *)(unaff_EBP + -0x10) + 0xc);
  if (pvVar3 != (LPVOID)0x0) {
    FUN_2bfd76d0(pvVar3);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe0743();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe0739 @ 2bfe0739 ==== 
 * signature: undefined __cdecl FUN_2bfe0739(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0739-2bfe0742
 */

void __cdecl
FUN_2bfe0739(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0743 @ 2bfe0743 ==== 
 * signature: undefined __stdcall FUN_2bfe0743(void)
 * body: 2bfe0743-2bfe074a
 */

void FUN_2bfe0743(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== AfxGetThreadState @ 2bfe074b ==== 
 * signature: _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
 * body: 2bfe074b-2bfe075a
 * note: Library Function - Single Match  class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
   
   Library: Visual Studio 1998 Release */

_AFX_THREAD_STATE * AfxGetThreadState(void)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = (_AFX_THREAD_STATE *)
           FUN_2bfe1356(&DAT_2bfe9b90,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  return p_Var1;
}



/* ==== FUN_2bfe075b @ 2bfe075b ==== 
 * signature: undefined __stdcall FUN_2bfe075b(void)
 * body: 2bfe075b-2bfe0764
 */

void FUN_2bfe075b(void)

{
  FUN_2bfe0765();
  FUN_2bfe0766();
  return;
}



/* ==== FUN_2bfe0765 @ 2bfe0765 ==== 
 * signature: undefined __stdcall FUN_2bfe0765(void)
 * body: 2bfe0765-2bfe0765
 */

void FUN_2bfe0765(void)

{
  return;
}



/* ==== FUN_2bfe0766 @ 2bfe0766 ==== 
 * signature: undefined __stdcall FUN_2bfe0766(void)
 * body: 2bfe0766-2bfe0773
 */

void FUN_2bfe0766(void)

{
  _atexit(FUN_2bfe0774);
  return;
}



/* ==== FUN_2bfe0774 @ 2bfe0774 ==== 
 * signature: undefined __stdcall FUN_2bfe0774(void)
 * body: 2bfe0774-2bfe0796
 */

void FUN_2bfe0774(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe07a1();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe0797 @ 2bfe0797 ==== 
 * signature: undefined __cdecl FUN_2bfe0797(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0797-2bfe07a0
 */

void __cdecl
FUN_2bfe0797(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe07a1 @ 2bfe07a1 ==== 
 * signature: undefined __stdcall FUN_2bfe07a1(void)
 * body: 2bfe07a1-2bfe07aa
 */

void FUN_2bfe07a1(void)

{
  FUN_2bfe13d5((int *)&DAT_2bfe9b90);
  return;
}



/* ==== FUN_2bfe07ab @ 2bfe07ab ==== 
 * signature: undefined4 * __stdcall FUN_2bfe07ab(void)
 * body: 2bfe07ab-2bfe0817
 */

undefined4 * FUN_2bfe07ab(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe30e4;
  extraout_ECX[7] = 0;
  extraout_ECX[8] = 0;
  extraout_ECX[9] = 0;
  extraout_ECX[10] = 0;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  *(undefined2 *)(extraout_ECX + 6) = 0;
  *extraout_ECX = &PTR_FUN_2bfe340c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined1 *)(extraout_ECX + 5) = *(undefined1 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = uVar1;
  extraout_ECX[10] = 0x1c;
  extraout_ECX[8] = 0x14;
  extraout_ECX[0xc] = 1;
  return extraout_ECX;
}



/* ==== FUN_2bfe0818 @ 2bfe0818 ==== 
 * signature: undefined __stdcall FUN_2bfe0818(void)
 * body: 2bfe0818-2bfe0825
 */

void FUN_2bfe0818(void)

{
  FUN_2bfe0901();
  return;
}



/* ==== FUN_2bfe0826 @ 2bfe0826 ==== 
 * signature: undefined __stdcall FUN_2bfe0826(void)
 * body: 2bfe0826-2bfe0833
 */

void FUN_2bfe0826(void)

{
  FUN_2bfe08c6();
  return;
}



/* ==== FUN_2bfe0834 @ 2bfe0834 ==== 
 * signature: undefined __cdecl FUN_2bfe0834(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0834-2bfe083d
 */

void __cdecl
FUN_2bfe0834(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe083e @ 2bfe083e ==== 
 * signature: undefined __stdcall FUN_2bfe083e(void)
 * body: 2bfe083e-2bfe0845
 */

void FUN_2bfe083e(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe0846 @ 2bfe0846 ==== 
 * signature: undefined4 __stdcall FUN_2bfe0846(void)
 * body: 2bfe0846-2bfe0897
 */

undefined4 FUN_2bfe0846(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_2bfe0898();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bfe08a6();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe08be();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfe0898 @ 2bfe0898 ==== 
 * signature: undefined __stdcall FUN_2bfe0898(void)
 * body: 2bfe0898-2bfe08a5
 */

void FUN_2bfe0898(void)

{
  FUN_2bfe0901();
  return;
}



/* ==== FUN_2bfe08a6 @ 2bfe08a6 ==== 
 * signature: undefined __stdcall FUN_2bfe08a6(void)
 * body: 2bfe08a6-2bfe08b3
 */

void FUN_2bfe08a6(void)

{
  FUN_2bfe08c6();
  return;
}



/* ==== FUN_2bfe08b4 @ 2bfe08b4 ==== 
 * signature: undefined __cdecl FUN_2bfe08b4(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe08b4-2bfe08bd
 */

void __cdecl
FUN_2bfe08b4(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe08be @ 2bfe08be ==== 
 * signature: undefined __stdcall FUN_2bfe08be(void)
 * body: 2bfe08be-2bfe08c5
 */

void FUN_2bfe08be(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe08c6 @ 2bfe08c6 ==== 
 * signature: undefined __stdcall FUN_2bfe08c6(void)
 * body: 2bfe08c6-2bfe08ee
 */

void FUN_2bfe08c6(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe08f9();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe08ef @ 2bfe08ef ==== 
 * signature: undefined __cdecl FUN_2bfe08ef(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe08ef-2bfe08f8
 */

void __cdecl
FUN_2bfe08ef(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe08f9 @ 2bfe08f9 ==== 
 * signature: undefined __stdcall FUN_2bfe08f9(void)
 * body: 2bfe08f9-2bfe0900
 */

void FUN_2bfe08f9(void)

{
  int unaff_EBP;
  
  FUN_2bfe1504(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe0901 @ 2bfe0901 ==== 
 * signature: undefined __stdcall FUN_2bfe0901(void)
 * body: 2bfe0901-2bfe0929
 */

void FUN_2bfe0901(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe0934();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe092a @ 2bfe092a ==== 
 * signature: undefined __cdecl FUN_2bfe092a(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe092a-2bfe0933
 */

void __cdecl
FUN_2bfe092a(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0934 @ 2bfe0934 ==== 
 * signature: undefined __stdcall FUN_2bfe0934(void)
 * body: 2bfe0934-2bfe093b
 */

void FUN_2bfe0934(void)

{
  int unaff_EBP;
  
  FUN_2bfe13d5(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe093c @ 2bfe093c ==== 
 * signature: undefined4 * __stdcall FUN_2bfe093c(void)
 * body: 2bfe093c-2bfe0984
 */

undefined4 * FUN_2bfe093c(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe30e4;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfe3414;
  extraout_ECX[4] = 0x18;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfe0985 @ 2bfe0985 ==== 
 * signature: undefined __cdecl FUN_2bfe0985(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0985-2bfe098e
 */

void __cdecl
FUN_2bfe0985(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe098f @ 2bfe098f ==== 
 * signature: undefined __stdcall FUN_2bfe098f(void)
 * body: 2bfe098f-2bfe0996
 */

void FUN_2bfe098f(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== _AFX_OLE_STATE::`scalar_deleting_destructor' @ 2bfe0997 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_OLE_STATE * this, uint param_1)
 * body: 2bfe0997-2bfe09b1
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_OLE_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_OLE_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall _AFX_OLE_STATE::_scalar_deleting_destructor_(_AFX_OLE_STATE *this,uint param_1)

{
  ~_AFX_OLE_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== _AFX_OLE_STATE::~_AFX_OLE_STATE @ 2bfe09b2 ==== 
 * signature: void __thiscall ~_AFX_OLE_STATE(_AFX_OLE_STATE * this)
 * body: 2bfe09b2-2bfe09e0
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_OLE_STATE::~_AFX_OLE_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_OLE_STATE::~_AFX_OLE_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_OLE_STATE::~_AFX_OLE_STATE(_AFX_OLE_STATE *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfe3414;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfe09eb();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe09e1 @ 2bfe09e1 ==== 
 * signature: undefined __cdecl FUN_2bfe09e1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe09e1-2bfe09ea
 */

void __cdecl
FUN_2bfe09e1(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe09eb @ 2bfe09eb ==== 
 * signature: undefined __stdcall FUN_2bfe09eb(void)
 * body: 2bfe09eb-2bfe09f2
 */

void FUN_2bfe09eb(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe09f3 @ 2bfe09f3 ==== 
 * signature: undefined4 * __stdcall FUN_2bfe09f3(void)
 * body: 2bfe09f3-2bfe0a42
 */

undefined4 * FUN_2bfe09f3(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe30e4;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  *extraout_ECX = &PTR_FUN_2bfe341c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  extraout_ECX[3] = 0x54;
  extraout_ECX[10] = FUN_2bfdeb27;
  *unaff_FS_OFFSET = uVar1;
  return extraout_ECX;
}



/* ==== FUN_2bfe0a43 @ 2bfe0a43 ==== 
 * signature: undefined __cdecl FUN_2bfe0a43(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0a43-2bfe0a4c
 */

void __cdecl
FUN_2bfe0a43(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0a4d @ 2bfe0a4d ==== 
 * signature: undefined __stdcall FUN_2bfe0a4d(void)
 * body: 2bfe0a4d-2bfe0a54
 */

void FUN_2bfe0a4d(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe0a55 @ 2bfe0a55 ==== 
 * signature: void * __thiscall FUN_2bfe0a55(void * this, byte param_1)
 * body: 2bfe0a55-2bfe0a6f
 */

void * __thiscall FUN_2bfe0a55(void *this,byte param_1)

{
  FUN_2bfe0a70();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== FUN_2bfe0a70 @ 2bfe0a70 ==== 
 * signature: undefined __stdcall FUN_2bfe0a70(void)
 * body: 2bfe0a70-2bfe0b74
 */

void FUN_2bfe0a70(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe341c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = extraout_ECX[5];
  *(undefined4 **)(unaff_EBP + -0x14) = extraout_ECX;
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_2bfe0b75();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfe0b80();
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x18);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_2bfe0b88();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfe0b93();
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x1c);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 5;
    FUN_2bfe0b9b();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfe0ba6();
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x20);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_2bfe0bae();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfe0bb9();
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x24);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 9;
    FUN_2bfe0bc1();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfe0bcc();
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe0bde();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe0b75 @ 2bfe0b75 ==== 
 * signature: undefined __stdcall FUN_2bfe0b75(void)
 * body: 2bfe0b75-2bfe0b7f
 */

void FUN_2bfe0b75(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfe0b80 @ 2bfe0b80 ==== 
 * signature: undefined __stdcall FUN_2bfe0b80(void)
 * body: 2bfe0b80-2bfe0b87
 */

void FUN_2bfe0b80(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfe0b88 @ 2bfe0b88 ==== 
 * signature: undefined __stdcall FUN_2bfe0b88(void)
 * body: 2bfe0b88-2bfe0b92
 */

void FUN_2bfe0b88(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfe0b93 @ 2bfe0b93 ==== 
 * signature: undefined __stdcall FUN_2bfe0b93(void)
 * body: 2bfe0b93-2bfe0b9a
 */

void FUN_2bfe0b93(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfe0b9b @ 2bfe0b9b ==== 
 * signature: undefined __stdcall FUN_2bfe0b9b(void)
 * body: 2bfe0b9b-2bfe0ba5
 */

void FUN_2bfe0b9b(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfe0ba6 @ 2bfe0ba6 ==== 
 * signature: undefined __stdcall FUN_2bfe0ba6(void)
 * body: 2bfe0ba6-2bfe0bad
 */

void FUN_2bfe0ba6(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfe0bae @ 2bfe0bae ==== 
 * signature: undefined __stdcall FUN_2bfe0bae(void)
 * body: 2bfe0bae-2bfe0bb8
 */

void FUN_2bfe0bae(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfe0bb9 @ 2bfe0bb9 ==== 
 * signature: undefined __stdcall FUN_2bfe0bb9(void)
 * body: 2bfe0bb9-2bfe0bc0
 */

void FUN_2bfe0bb9(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfe0bc1 @ 2bfe0bc1 ==== 
 * signature: undefined __stdcall FUN_2bfe0bc1(void)
 * body: 2bfe0bc1-2bfe0bcb
 */

void FUN_2bfe0bc1(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfe0bcc @ 2bfe0bcc ==== 
 * signature: undefined __stdcall FUN_2bfe0bcc(void)
 * body: 2bfe0bcc-2bfe0bd3
 */

void FUN_2bfe0bcc(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bfe0bd4 @ 2bfe0bd4 ==== 
 * signature: undefined __cdecl FUN_2bfe0bd4(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0bd4-2bfe0bdd
 */

void __cdecl
FUN_2bfe0bd4(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0bde @ 2bfe0bde ==== 
 * signature: undefined __stdcall FUN_2bfe0bde(void)
 * body: 2bfe0bde-2bfe0be5
 */

void FUN_2bfe0bde(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_2bfe0be6 @ 2bfe0be6 ==== 
 * signature: undefined __stdcall FUN_2bfe0be6(void)
 * body: 2bfe0be6-2bfe0bef
 */

void FUN_2bfe0be6(void)

{
  FUN_2bfe0bf0();
  FUN_2bfe0bf1();
  return;
}



/* ==== FUN_2bfe0bf0 @ 2bfe0bf0 ==== 
 * signature: undefined __stdcall FUN_2bfe0bf0(void)
 * body: 2bfe0bf0-2bfe0bf0
 */

void FUN_2bfe0bf0(void)

{
  return;
}



/* ==== FUN_2bfe0bf1 @ 2bfe0bf1 ==== 
 * signature: undefined __stdcall FUN_2bfe0bf1(void)
 * body: 2bfe0bf1-2bfe0bfe
 */

void FUN_2bfe0bf1(void)

{
  _atexit(FUN_2bfe0bff);
  return;
}



/* ==== FUN_2bfe0bff @ 2bfe0bff ==== 
 * signature: undefined __stdcall FUN_2bfe0bff(void)
 * body: 2bfe0bff-2bfe0c21
 */

void FUN_2bfe0bff(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe0c2c();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe0c22 @ 2bfe0c22 ==== 
 * signature: undefined __cdecl FUN_2bfe0c22(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0c22-2bfe0c2b
 */

void __cdecl
FUN_2bfe0c22(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0c2c @ 2bfe0c2c ==== 
 * signature: undefined __stdcall FUN_2bfe0c2c(void)
 * body: 2bfe0c2c-2bfe0c35
 */

void FUN_2bfe0c2c(void)

{
  FUN_2bfe1504((int *)&DAT_2bfe9b94);
  return;
}



/* ==== FUN_2bfe0c36 @ 2bfe0c36 ==== 
 * signature: undefined __stdcall FUN_2bfe0c36(void)
 * body: 2bfe0c36-2bfe0c45
 */

void FUN_2bfe0c36(void)

{
  FUN_2bfe13fb();
  return;
}



/* ==== FUN_2bfe0c46 @ 2bfe0c46 ==== 
 * signature: undefined __stdcall FUN_2bfe0c46(void)
 * body: 2bfe0c46-2bfe0c83
 */

void FUN_2bfe0c46(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_2bfe0c84();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bfe0c92();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe0caa();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe0c84 @ 2bfe0c84 ==== 
 * signature: undefined __stdcall FUN_2bfe0c84(void)
 * body: 2bfe0c84-2bfe0c91
 */

void FUN_2bfe0c84(void)

{
  FUN_2bfe0901();
  return;
}



/* ==== FUN_2bfe0c92 @ 2bfe0c92 ==== 
 * signature: undefined __stdcall FUN_2bfe0c92(void)
 * body: 2bfe0c92-2bfe0c9f
 */

void FUN_2bfe0c92(void)

{
  FUN_2bfe08c6();
  return;
}



/* ==== FUN_2bfe0ca0 @ 2bfe0ca0 ==== 
 * signature: undefined __cdecl FUN_2bfe0ca0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0ca0-2bfe0ca9
 */

void __cdecl
FUN_2bfe0ca0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0caa @ 2bfe0caa ==== 
 * signature: undefined __stdcall FUN_2bfe0caa(void)
 * body: 2bfe0caa-2bfe0cb1
 */

void FUN_2bfe0caa(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe0cb2 @ 2bfe0cb2 ==== 
 * signature: undefined4 __stdcall FUN_2bfe0cb2(void)
 * body: 2bfe0cb2-2bfe0cee
 */

undefined4 FUN_2bfe0cb2(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe0cf9();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfe0cef @ 2bfe0cef ==== 
 * signature: undefined __cdecl FUN_2bfe0cef(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0cef-2bfe0cf8
 */

void __cdecl
FUN_2bfe0cef(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0cf9 @ 2bfe0cf9 ==== 
 * signature: undefined __stdcall FUN_2bfe0cf9(void)
 * body: 2bfe0cf9-2bfe0d00
 */

void FUN_2bfe0cf9(void)

{
  FUN_2bfe0c46();
  return;
}



/* ==== FUN_2bfe0d01 @ 2bfe0d01 ==== 
 * signature: undefined __stdcall FUN_2bfe0d01(void)
 * body: 2bfe0d01-2bfe0d1c
 */

void FUN_2bfe0d01(void)

{
  int iVar1;
  
  iVar1 = FUN_2bfe1356(&DAT_2bfe9b90,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  if (*(int *)(iVar1 + 4) == 0) {
    FUN_2bfe0c36();
    return;
  }
  return;
}



/* ==== FUN_2bfe0d1d @ 2bfe0d1d ==== 
 * signature: undefined __stdcall FUN_2bfe0d1d(void)
 * body: 2bfe0d1d-2bfe0d32
 */

void FUN_2bfe0d1d(void)

{
  FUN_2bfe0d01();
  FUN_2bfe13fb();
  return;
}



/* ==== AfxGetModuleThreadState @ 2bfe0d33 ==== 
 * signature: AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
 * body: 2bfe0d33-2bfe0d48
 * note: Library Function - Single Match  class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
   
   Library: Visual Studio 1998 Release */

AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  iVar1 = FUN_2bfe0d01();
  pAVar2 = (AFX_MODULE_THREAD_STATE *)FUN_2bfe1356((void *)(iVar1 + 0x1038),CreateObject);
  return pAVar2;
}



/* ==== thunk_FUN_2bfe0d4e @ 2bfe0d49 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0d4e(void)
 * body: 2bfe0d49-2bfe0d4d
 * thunk to: FUN_2bfe0d4e
 */

void thunk_FUN_2bfe0d4e(void)

{
  FUN_2bfdee62(&DAT_2bfe9ba0,0x2bfe6bc0);
  return;
}



/* ==== FUN_2bfe0d4e @ 2bfe0d4e ==== 
 * signature: undefined __stdcall FUN_2bfe0d4e(void)
 * body: 2bfe0d4e-2bfe0d5d
 */

void FUN_2bfe0d4e(void)

{
  FUN_2bfdee62(&DAT_2bfe9ba0,0x2bfe6bc0);
  return;
}



/* ==== FUN_2bfe0d5e @ 2bfe0d5e ==== 
 * signature: undefined * * __stdcall FUN_2bfe0d5e(void)
 * body: 2bfe0d5e-2bfe0d63
 */

undefined ** FUN_2bfe0d5e(void)

{
  return &PTR_s_CException_2bfe6bc0;
}



/* ==== thunk_FUN_2bfe0d69 @ 2bfe0d64 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0d69(void)
 * body: 2bfe0d64-2bfe0d68
 * thunk to: FUN_2bfe0d69
 */

void thunk_FUN_2bfe0d69(void)

{
  FUN_2bfdee62(&DAT_2bfe9b98,0x2bfe6bd8);
  return;
}



/* ==== FUN_2bfe0d69 @ 2bfe0d69 ==== 
 * signature: undefined __stdcall FUN_2bfe0d69(void)
 * body: 2bfe0d69-2bfe0d78
 */

void FUN_2bfe0d69(void)

{
  FUN_2bfdee62(&DAT_2bfe9b98,0x2bfe6bd8);
  return;
}



/* ==== FUN_2bfe0d79 @ 2bfe0d79 ==== 
 * signature: undefined * * __stdcall FUN_2bfe0d79(void)
 * body: 2bfe0d79-2bfe0d7e
 */

undefined ** FUN_2bfe0d79(void)

{
  return &PTR_s_CMemoryException_2bfe6bd8;
}



/* ==== FUN_2bfe0d7f @ 2bfe0d7f ==== 
 * signature: undefined __stdcall FUN_2bfe0d7f(void)
 * body: 2bfe0d7f-2bfe0d88
 */

void FUN_2bfe0d7f(void)

{
  FUN_2bfe0d89();
  FUN_2bfe0e09();
  return;
}



/* ==== FUN_2bfe0d89 @ 2bfe0d89 ==== 
 * signature: undefined __stdcall FUN_2bfe0d89(void)
 * body: 2bfe0d89-2bfe0dea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe0d89(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  CException::CException((CException *)&DAT_2bfe9ba8,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfe9bb4 = 0;
  _DAT_2bfe9bb8 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfe9ba8 = &PTR_FUN_2bfe342c;
  _DAT_2bfe9c3c = 0xf023;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe0deb @ 2bfe0deb ==== 
 * signature: undefined __stdcall FUN_2bfe0deb(void)
 * body: 2bfe0deb-2bfe0df4
 */

void FUN_2bfe0deb(void)

{
  FUN_2bfd67b7();
  return;
}



/* ==== FUN_2bfe0df5 @ 2bfe0df5 ==== 
 * signature: undefined __cdecl FUN_2bfe0df5(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0df5-2bfe0dfe
 */

void __cdecl
FUN_2bfe0df5(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0dff @ 2bfe0dff ==== 
 * signature: undefined __stdcall FUN_2bfe0dff(void)
 * body: 2bfe0dff-2bfe0e08
 */

void FUN_2bfe0dff(void)

{
  FUN_2bfd68a8();
  return;
}



/* ==== FUN_2bfe0e09 @ 2bfe0e09 ==== 
 * signature: undefined __stdcall FUN_2bfe0e09(void)
 * body: 2bfe0e09-2bfe0e16
 */

void FUN_2bfe0e09(void)

{
  _atexit(FUN_2bfe0e17);
  return;
}



/* ==== FUN_2bfe0e17 @ 2bfe0e17 ==== 
 * signature: undefined __stdcall FUN_2bfe0e17(void)
 * body: 2bfe0e17-2bfe0e43
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe0e17(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  _DAT_2bfe9ba8 = &PTR_FUN_2bfe342c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe0e4e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe0e44 @ 2bfe0e44 ==== 
 * signature: undefined __cdecl FUN_2bfe0e44(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0e44-2bfe0e4d
 */

void __cdecl
FUN_2bfe0e44(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0e4e @ 2bfe0e4e ==== 
 * signature: undefined __stdcall FUN_2bfe0e4e(void)
 * body: 2bfe0e4e-2bfe0e57
 */

void FUN_2bfe0e4e(void)

{
  FUN_2bfd68a8();
  return;
}



/* ==== thunk_FUN_2bfe0e5d @ 2bfe0e58 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0e5d(void)
 * body: 2bfe0e58-2bfe0e5c
 * thunk to: FUN_2bfe0e5d
 */

void thunk_FUN_2bfe0e5d(void)

{
  FUN_2bfdee62(&DAT_2bfe9b9c,0x2bfe6bf0);
  return;
}



/* ==== FUN_2bfe0e5d @ 2bfe0e5d ==== 
 * signature: undefined __stdcall FUN_2bfe0e5d(void)
 * body: 2bfe0e5d-2bfe0e6c
 */

void FUN_2bfe0e5d(void)

{
  FUN_2bfdee62(&DAT_2bfe9b9c,0x2bfe6bf0);
  return;
}



/* ==== FUN_2bfe0e6d @ 2bfe0e6d ==== 
 * signature: undefined * * __stdcall FUN_2bfe0e6d(void)
 * body: 2bfe0e6d-2bfe0e72
 */

undefined ** FUN_2bfe0e6d(void)

{
  return &PTR_s_CNotSupportedException_2bfe6bf0;
}



/* ==== FUN_2bfe0e73 @ 2bfe0e73 ==== 
 * signature: undefined __stdcall FUN_2bfe0e73(void)
 * body: 2bfe0e73-2bfe0e7c
 */

void FUN_2bfe0e73(void)

{
  FUN_2bfe0e7d();
  FUN_2bfe0efd();
  return;
}



/* ==== FUN_2bfe0e7d @ 2bfe0e7d ==== 
 * signature: undefined __stdcall FUN_2bfe0e7d(void)
 * body: 2bfe0e7d-2bfe0ede
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe0e7d(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  CException::CException((CException *)&DAT_2bfe9c40,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfe9c4c = 0;
  _DAT_2bfe9c50 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfe9c40 = &PTR_FUN_2bfe344c;
  _DAT_2bfe9cd4 = 0xf021;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe0edf @ 2bfe0edf ==== 
 * signature: undefined __stdcall FUN_2bfe0edf(void)
 * body: 2bfe0edf-2bfe0ee8
 */

void FUN_2bfe0edf(void)

{
  FUN_2bfd67b7();
  return;
}



/* ==== FUN_2bfe0ee9 @ 2bfe0ee9 ==== 
 * signature: undefined __cdecl FUN_2bfe0ee9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0ee9-2bfe0ef2
 */

void __cdecl
FUN_2bfe0ee9(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0ef3 @ 2bfe0ef3 ==== 
 * signature: undefined __stdcall FUN_2bfe0ef3(void)
 * body: 2bfe0ef3-2bfe0efc
 */

void FUN_2bfe0ef3(void)

{
  FUN_2bfd68a8();
  return;
}



/* ==== FUN_2bfe0efd @ 2bfe0efd ==== 
 * signature: undefined __stdcall FUN_2bfe0efd(void)
 * body: 2bfe0efd-2bfe0f0a
 */

void FUN_2bfe0efd(void)

{
  _atexit(FUN_2bfe0f0b);
  return;
}



/* ==== FUN_2bfe0f0b @ 2bfe0f0b ==== 
 * signature: undefined __stdcall FUN_2bfe0f0b(void)
 * body: 2bfe0f0b-2bfe0f37
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe0f0b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  _DAT_2bfe9c40 = &PTR_FUN_2bfe344c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe0f42();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe0f38 @ 2bfe0f38 ==== 
 * signature: undefined __cdecl FUN_2bfe0f38(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe0f38-2bfe0f41
 */

void __cdecl
FUN_2bfe0f38(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe0f42 @ 2bfe0f42 ==== 
 * signature: undefined __stdcall FUN_2bfe0f42(void)
 * body: 2bfe0f42-2bfe0f4b
 */

void FUN_2bfe0f42(void)

{
  FUN_2bfd68a8();
  return;
}



/* ==== thunk_FUN_2bfe0f51 @ 2bfe0f4c ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0f51(void)
 * body: 2bfe0f4c-2bfe0f50
 * thunk to: FUN_2bfe0f51
 */

void thunk_FUN_2bfe0f51(void)

{
  FUN_2bfdee62(&DAT_2bfe9cd8,0x2bfe6c80);
  return;
}



/* ==== FUN_2bfe0f51 @ 2bfe0f51 ==== 
 * signature: undefined __stdcall FUN_2bfe0f51(void)
 * body: 2bfe0f51-2bfe0f60
 */

void FUN_2bfe0f51(void)

{
  FUN_2bfdee62(&DAT_2bfe9cd8,0x2bfe6c80);
  return;
}



/* ==== FUN_2bfe0f61 @ 2bfe0f61 ==== 
 * signature: undefined * * __stdcall FUN_2bfe0f61(void)
 * body: 2bfe0f61-2bfe0f66
 */

undefined ** FUN_2bfe0f61(void)

{
  return &PTR_s_CMapPtrToPtr_2bfe6c80;
}



/* ==== thunk_FUN_2bfe0f6c @ 2bfe0f67 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe0f6c(void)
 * body: 2bfe0f67-2bfe0f6b
 * thunk to: FUN_2bfe0f6c
 */

void thunk_FUN_2bfe0f6c(void)

{
  FUN_2bfdee62(&DAT_2bfe9cdc,0x2bfe6cc0);
  return;
}



/* ==== FUN_2bfe0f6c @ 2bfe0f6c ==== 
 * signature: undefined __stdcall FUN_2bfe0f6c(void)
 * body: 2bfe0f6c-2bfe0f7b
 */

void FUN_2bfe0f6c(void)

{
  FUN_2bfdee62(&DAT_2bfe9cdc,0x2bfe6cc0);
  return;
}



/* ==== FUN_2bfe0f7c @ 2bfe0f7c ==== 
 * signature: undefined __thiscall FUN_2bfe0f7c(void * this, int param_1)
 * body: 2bfe0f7c-2bfe0f8e
 */

void __thiscall FUN_2bfe0f7c(void *this,int param_1)

{
  *(undefined4 *)(*(int *)((int)this + 4) + param_1) = *(undefined4 *)this;
  *(int *)this = param_1;
  return;
}



/* ==== CNoTrackObject::operator_new @ 2bfe0f8f ==== 
 * signature: void * __stdcall operator_new(uint param_1)
 * body: 2bfe0f8f-2bfe0fac
 * note: Library Function - Single Match  public: static void * __stdcall CNoTrackObject::operator new(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void * __stdcall CNoTrackObject::operator new(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * CNoTrackObject::operator_new(uint param_1)

{
  HLOCAL pvVar1;
  
  pvVar1 = LocalAlloc(0x40,param_1);
  if (pvVar1 == (HLOCAL)0x0) {
    FUN_2bfdb831();
  }
  return pvVar1;
}



/* ==== CNoTrackObject::operator_delete @ 2bfe0fad ==== 
 * signature: void __stdcall operator_delete(void * param_1)
 * body: 2bfe0fad-2bfe0fbe
 * note: Library Function - Single Match  public: static void __stdcall CNoTrackObject::operator delete(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void __stdcall CNoTrackObject::operator delete(void *)
   
   Library: Visual Studio 1998 Release */

void CNoTrackObject::operator_delete(void *param_1)

{
  if (param_1 != (void *)0x0) {
    LocalFree(param_1);
  }
  return;
}



/* ==== FUN_2bfe0fbf @ 2bfe0fbf ==== 
 * signature: DWORD * __thiscall FUN_2bfe0fbf(void * this, int param_1)
 * body: 2bfe0fbf-2bfe1010
 */

DWORD * __thiscall FUN_2bfe0fbf(void *this,int param_1)

{
  DWORD DVar1;
  
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x1c) = 4;
  *(undefined4 *)((int)this + 0xc) = 1;
  if (param_1 == 0) {
    *(undefined4 *)this = 0xffffffff;
  }
  else {
    DVar1 = TlsAlloc();
    *(DWORD *)this = DVar1;
    if (DVar1 == 0xffffffff) {
      FUN_2bfdb831();
    }
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return this;
}



/* ==== FUN_2bfe1011 @ 2bfe1011 ==== 
 * signature: int __fastcall FUN_2bfe1011(int param_1)
 * body: 2bfe1011-2bfe1115
 */

int __fastcall FUN_2bfe1011(int param_1)

{
  byte *pbVar1;
  HGLOBAL pvVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  iVar4 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  if ((iVar4 <= iVar5) || ((*(byte *)(*(int *)(param_1 + 0x14) + iVar5 * 8) & 1) != 0)) {
    iVar5 = 1;
    if (1 < iVar4) {
      pbVar1 = *(byte **)(param_1 + 0x14);
      do {
        pbVar1 = pbVar1 + 8;
        if ((*pbVar1 & 1) == 0) break;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
      if (iVar5 < iVar4) goto LAB_2bfe10ed;
    }
    iVar4 = iVar4 + 0x20;
    if (*(LPCVOID *)(param_1 + 0x14) == (LPCVOID)0x0) {
      pvVar2 = GlobalAlloc(0x2002,iVar4 * 8);
    }
    else {
      pvVar2 = GlobalHandle(*(LPCVOID *)(param_1 + 0x14));
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalReAlloc(pvVar2,iVar4 * 8,0x2002);
    }
    if (pvVar2 == (HGLOBAL)0x0) {
      hMem = GlobalHandle(*(LPCVOID *)(param_1 + 0x14));
      GlobalLock(hMem);
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
      FUN_2bfdb831();
    }
    pvVar3 = GlobalLock(pvVar2);
    _memset((void *)((int)pvVar3 + *(int *)(param_1 + 8) * 8),0,(iVar4 - *(int *)(param_1 + 8)) * 8)
    ;
    *(int *)(param_1 + 8) = iVar4;
    *(LPVOID *)(param_1 + 0x14) = pvVar3;
  }
LAB_2bfe10ed:
  if (*(int *)(param_1 + 0x10) <= iVar5) {
    *(int *)(param_1 + 0x10) = iVar5 + 1;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x14) + iVar5 * 8);
  *pbVar1 = *pbVar1 | 1;
  *(int *)(param_1 + 0xc) = iVar5 + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return iVar5;
}



/* ==== FUN_2bfe1116 @ 2bfe1116 ==== 
 * signature: undefined __thiscall FUN_2bfe1116(void * this, int param_1)
 * body: 2bfe1116-2bfe116f
 */

void __thiscall FUN_2bfe1116(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  for (iVar2 = *(int *)((int)this + 0x18); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    if (param_1 < *(int *)(iVar2 + 8)) {
      puVar3 = *(undefined4 **)(*(int *)(iVar2 + 0xc) + param_1 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      *(undefined4 *)(*(int *)(iVar2 + 0xc) + param_1 * 4) = 0;
    }
  }
  pbVar1 = (byte *)(*(int *)((int)this + 0x14) + param_1 * 8);
  *pbVar1 = *pbVar1 & 0xfe;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return;
}



/* ==== FUN_2bfe1170 @ 2bfe1170 ==== 
 * signature: undefined4 __thiscall FUN_2bfe1170(void * this, int param_1)
 * body: 2bfe1170-2bfe11b5
 */

undefined4 __thiscall FUN_2bfe1170(void *this,int param_1)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  if (*(DWORD *)this == 0xffffffff) {
    pvVar1 = *(LPVOID *)((int)this + 4);
  }
  else {
    pvVar1 = TlsGetValue(*(DWORD *)this);
  }
  if ((pvVar1 == (LPVOID)0x0) || (*(int *)((int)pvVar1 + 8) <= param_1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + param_1 * 4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return uVar2;
}



/* ==== FUN_2bfe11b6 @ 2bfe11b6 ==== 
 * signature: undefined __stdcall FUN_2bfe11b6(void)
 * body: 2bfe11b6-2bfe1233;2bfe123c-2bfe126f;2bfe1283-2bfe1306
 */

void FUN_2bfe11b6(void)

{
  DWORD *pDVar1;
  undefined4 *lpTlsValue;
  HLOCAL pvVar2;
  DWORD *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  EnterCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
  if (*extraout_ECX == 0xffffffff) {
    lpTlsValue = (undefined4 *)extraout_ECX[1];
  }
  else {
    lpTlsValue = TlsGetValue(*extraout_ECX);
  }
  if ((lpTlsValue == (undefined4 *)0x0) || ((int)lpTlsValue[2] <= *(int *)(unaff_EBP + 8))) {
    if (*(int *)(unaff_EBP + 0xc) == 0) goto LAB_2bfe12eb;
    if (lpTlsValue == (undefined4 *)0x0) {
      lpTlsValue = CNoTrackObject::operator_new(0x10);
      *(undefined4 **)(unaff_EBP + -0x10) = lpTlsValue;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      if (lpTlsValue == (undefined4 *)0x0) {
        lpTlsValue = (undefined4 *)0x0;
      }
      else {
        *lpTlsValue = &PTR_FUN_2bfe30e4;
        *(undefined1 *)(unaff_EBP + -4) = 1;
        *(undefined1 *)(unaff_EBP + -4) = 0;
        *lpTlsValue = &PTR_FUN_2bfe3494;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      lpTlsValue[2] = 0;
      lpTlsValue[3] = 0;
      FUN_2bfe0f7c(extraout_ECX + 6,(int)lpTlsValue);
    }
    pDVar1 = extraout_ECX + 4;
    if ((HLOCAL)lpTlsValue[3] == (HLOCAL)0x0) {
      pvVar2 = LocalAlloc(0,*pDVar1 << 2);
    }
    else {
      pvVar2 = LocalReAlloc((HLOCAL)lpTlsValue[3],*pDVar1 << 2,2);
    }
    lpTlsValue[3] = pvVar2;
    if (lpTlsValue[3] == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
      FUN_2bfdb831();
    }
    _memset((void *)(lpTlsValue[2] * 4 + lpTlsValue[3]),0,(*pDVar1 - lpTlsValue[2]) * 4);
    lpTlsValue[2] = *pDVar1;
    if (*extraout_ECX == 0xffffffff) {
      extraout_ECX[1] = (DWORD)lpTlsValue;
    }
    else {
      TlsSetValue(*extraout_ECX,lpTlsValue);
    }
  }
  *(undefined4 *)(lpTlsValue[3] + *(int *)(unaff_EBP + 8) * 4) = *(undefined4 *)(unaff_EBP + 0xc);
LAB_2bfe12eb:
  LeaveCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe1234 @ 2bfe1234 ==== 
 * signature: undefined __stdcall FUN_2bfe1234(void)
 * body: 2bfe1234-2bfe123b
 */

void FUN_2bfe1234(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe1270 @ 2bfe1270 ==== 
 * signature: undefined __cdecl FUN_2bfe1270(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe1270-2bfe1279
 */

void __cdecl
FUN_2bfe1270(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe127a @ 2bfe127a ==== 
 * signature: undefined __stdcall FUN_2bfe127a(void)
 * body: 2bfe127a-2bfe1282
 */

void FUN_2bfe127a(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe1307 @ 2bfe1307 ==== 
 * signature: undefined4 __stdcall FUN_2bfe1307(void)
 * body: 2bfe1307-2bfe1343
 */

undefined4 FUN_2bfe1307(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe134e();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bfe1344 @ 2bfe1344 ==== 
 * signature: undefined __cdecl FUN_2bfe1344(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe1344-2bfe134d
 */

void __cdecl
FUN_2bfe1344(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe134e @ 2bfe134e ==== 
 * signature: undefined __stdcall FUN_2bfe134e(void)
 * body: 2bfe134e-2bfe1355
 */

void FUN_2bfe134e(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe1356 @ 2bfe1356 ==== 
 * signature: int __thiscall FUN_2bfe1356(void * this, undefined * param_1)
 * body: 2bfe1356-2bfe13d4
 */

/* WARNING: Removing unreachable block (ram,0x2bfe1388) */

int __thiscall FUN_2bfe1356(void *this,undefined *param_1)

{
  DWORD dwErrCode;
  int iVar1;
  
  dwErrCode = GetLastError();
  if (*(int *)this == 0) {
    if (DAT_2bfe9d1c == (DWORD *)0x0) {
      DAT_2bfe9d1c = FUN_2bfe0fbf(&DAT_2bfe9d20,1);
    }
    iVar1 = FUN_2bfe1011((int)DAT_2bfe9d1c);
    *(int *)this = iVar1;
  }
  iVar1 = FUN_2bfe1170(DAT_2bfe9d1c,*(int *)this);
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_1)();
    FUN_2bfe11b6();
  }
  SetLastError(dwErrCode);
  return iVar1;
}



/* ==== FUN_2bfe13d5 @ 2bfe13d5 ==== 
 * signature: undefined __fastcall FUN_2bfe13d5(int * param_1)
 * body: 2bfe13d5-2bfe13fa
 */

void __fastcall FUN_2bfe13d5(int *param_1)

{
  if ((*param_1 != 0) && (DAT_2bfe9d1c != (void *)0x0)) {
    FUN_2bfe1116(DAT_2bfe9d1c,*param_1);
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_2bfe13fb @ 2bfe13fb ==== 
 * signature: undefined4 __stdcall FUN_2bfe13fb(void)
 * body: 2bfe13fb-2bfe14db
 */

/* WARNING: Removing unreachable block (ram,0x2bfe1450) */

undefined4 FUN_2bfe13fb(void)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool bVar4;
  
  FUN_2bfd7560();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe4;
  DVar1 = GetLastError();
  bVar4 = DAT_2bfe9d58 == (DWORD *)0x0;
  *(DWORD *)(unaff_EBP + -0x18) = DVar1;
  if (bVar4) {
    DVar1 = GetVersion();
    if (((DVar1 & 0x80000000) == 0) || (iVar2 = 1, 3 < (byte)DVar1)) {
      iVar2 = 0;
    }
    DAT_2bfe9d58 = FUN_2bfe0fbf(&DAT_2bfe9ce0,iVar2);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_2bfe9d58 + 8));
  if (*extraout_ECX == 0) {
    iVar2 = FUN_2bfe1011((int)DAT_2bfe9d58);
    *extraout_ECX = iVar2;
  }
  iVar2 = FUN_2bfe1170(DAT_2bfe9d58,*extraout_ECX);
  *(int *)(unaff_EBP + -0x14) = iVar2;
  if (iVar2 == 0) {
    uVar3 = (**(code **)(unaff_EBP + 8))();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
    FUN_2bfe11b6();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_2bfe9d58 + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  SetLastError(*(DWORD *)(unaff_EBP + -0x18));
  uVar3 = *(undefined4 *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_2bfe14dc @ 2bfe14dc ==== 
 * signature: undefined4 __stdcall FUN_2bfe14dc(void)
 * body: 2bfe14dc-2bfe14f9
 */

undefined4 FUN_2bfe14dc(void)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_2bfe9d58 + 0x20));
  __CxxThrowException_8(0,0);
  return 0x2bfe14b6;
}



/* ==== FUN_2bfe14fa @ 2bfe14fa ==== 
 * signature: undefined __cdecl FUN_2bfe14fa(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe14fa-2bfe1503
 */

void __cdecl
FUN_2bfe14fa(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe1504 @ 2bfe1504 ==== 
 * signature: undefined __fastcall FUN_2bfe1504(int * param_1)
 * body: 2bfe1504-2bfe1529
 */

void __fastcall FUN_2bfe1504(int *param_1)

{
  if ((*param_1 != 0) && (DAT_2bfe9d58 != (void *)0x0)) {
    FUN_2bfe1116(DAT_2bfe9d58,*param_1);
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_2bfe152a @ 2bfe152a ==== 
 * signature: undefined4 * __stdcall FUN_2bfe152a(void)
 * body: 2bfe152a-2bfe1567
 */

undefined4 * FUN_2bfe152a(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe30e4;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfe3544;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bfe1568 @ 2bfe1568 ==== 
 * signature: undefined __cdecl FUN_2bfe1568(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe1568-2bfe1571
 */

void __cdecl
FUN_2bfe1568(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe1572 @ 2bfe1572 ==== 
 * signature: undefined __stdcall FUN_2bfe1572(void)
 * body: 2bfe1572-2bfe1579
 */

void FUN_2bfe1572(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== _AFX_WIN_STATE::`scalar_deleting_destructor' @ 2bfe157a ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_WIN_STATE * this, uint param_1)
 * body: 2bfe157a-2bfe1594
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_WIN_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_WIN_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall _AFX_WIN_STATE::_scalar_deleting_destructor_(_AFX_WIN_STATE *this,uint param_1)

{
  ~_AFX_WIN_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== thunk_FUN_2bfe159a @ 2bfe1595 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe159a(void)
 * body: 2bfe1595-2bfe1599
 * thunk to: FUN_2bfe159a
 */

void thunk_FUN_2bfe159a(void)

{
  FUN_2bfdee62(&DAT_2bfe9d5c,0x2bfe6d10);
  return;
}



/* ==== FUN_2bfe159a @ 2bfe159a ==== 
 * signature: undefined __stdcall FUN_2bfe159a(void)
 * body: 2bfe159a-2bfe15a9
 */

void FUN_2bfe159a(void)

{
  FUN_2bfdee62(&DAT_2bfe9d5c,0x2bfe6d10);
  return;
}



/* ==== FUN_2bfe15aa @ 2bfe15aa ==== 
 * signature: undefined __stdcall FUN_2bfe15aa(void)
 * body: 2bfe15aa-2bfe15b3
 */

void FUN_2bfe15aa(void)

{
  FUN_2bfe15b4();
  FUN_2bfe15b5();
  return;
}



/* ==== FUN_2bfe15b4 @ 2bfe15b4 ==== 
 * signature: undefined __stdcall FUN_2bfe15b4(void)
 * body: 2bfe15b4-2bfe15b4
 */

void FUN_2bfe15b4(void)

{
  return;
}



/* ==== FUN_2bfe15b5 @ 2bfe15b5 ==== 
 * signature: undefined __stdcall FUN_2bfe15b5(void)
 * body: 2bfe15b5-2bfe15c2
 */

void FUN_2bfe15b5(void)

{
  _atexit(FUN_2bfe15c3);
  return;
}



/* ==== FUN_2bfe15c3 @ 2bfe15c3 ==== 
 * signature: undefined __stdcall FUN_2bfe15c3(void)
 * body: 2bfe15c3-2bfe15e5
 */

void FUN_2bfe15c3(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe15f0();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe15e6 @ 2bfe15e6 ==== 
 * signature: undefined __cdecl FUN_2bfe15e6(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe15e6-2bfe15ef
 */

void __cdecl
FUN_2bfe15e6(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe15f0 @ 2bfe15f0 ==== 
 * signature: undefined __stdcall FUN_2bfe15f0(void)
 * body: 2bfe15f0-2bfe15f9
 */

void FUN_2bfe15f0(void)

{
  FUN_2bfe1504((int *)&DAT_2bfe9d60);
  return;
}



/* ==== _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE @ 2bfe15fa ==== 
 * signature: void __thiscall ~_AFX_CTL3D_STATE(_AFX_CTL3D_STATE * this)
 * body: 2bfe15fa-2bfe164b
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE(_AFX_CTL3D_STATE *this)

{
  code *pcVar1;
  HMODULE hLibModule;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfe30ec;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pcVar1 = *(code **)(*(int *)(unaff_EBP + -0x10) + 0x10);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0);
  }
  hLibModule = *(HMODULE *)(*(int *)(unaff_EBP + -0x10) + 8);
  if (hLibModule != (HMODULE)0x0) {
    FreeLibrary(hLibModule);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe1656();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe164c @ 2bfe164c ==== 
 * signature: undefined __cdecl FUN_2bfe164c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe164c-2bfe1655
 */

void __cdecl
FUN_2bfe164c(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe1656 @ 2bfe1656 ==== 
 * signature: undefined __stdcall FUN_2bfe1656(void)
 * body: 2bfe1656-2bfe165d
 */

void FUN_2bfe1656(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe165e @ 2bfe165e ==== 
 * signature: undefined __stdcall FUN_2bfe165e(void)
 * body: 2bfe165e-2bfe1667
 */

void FUN_2bfe165e(void)

{
  FUN_2bfe1668();
  FUN_2bfe1669();
  return;
}



/* ==== FUN_2bfe1668 @ 2bfe1668 ==== 
 * signature: undefined __stdcall FUN_2bfe1668(void)
 * body: 2bfe1668-2bfe1668
 */

void FUN_2bfe1668(void)

{
  return;
}



/* ==== FUN_2bfe1669 @ 2bfe1669 ==== 
 * signature: undefined __stdcall FUN_2bfe1669(void)
 * body: 2bfe1669-2bfe1676
 */

void FUN_2bfe1669(void)

{
  _atexit(FUN_2bfe1677);
  return;
}



/* ==== FUN_2bfe1677 @ 2bfe1677 ==== 
 * signature: undefined __stdcall FUN_2bfe1677(void)
 * body: 2bfe1677-2bfe1699
 */

void FUN_2bfe1677(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe16a4();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe169a @ 2bfe169a ==== 
 * signature: undefined __cdecl FUN_2bfe169a(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe169a-2bfe16a3
 */

void __cdecl
FUN_2bfe169a(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe16a4 @ 2bfe16a4 ==== 
 * signature: undefined __stdcall FUN_2bfe16a4(void)
 * body: 2bfe16a4-2bfe16ad
 */

void FUN_2bfe16a4(void)

{
  FUN_2bfe13d5((int *)&DAT_2bfe9d64);
  return;
}



/* ==== FUN_2bfe16ae @ 2bfe16ae ==== 
 * signature: undefined __stdcall FUN_2bfe16ae(void)
 * body: 2bfe16ae-2bfe16b7
 */

void FUN_2bfe16ae(void)

{
  FUN_2bfe16b8();
  FUN_2bfe16b9();
  return;
}



/* ==== FUN_2bfe16b8 @ 2bfe16b8 ==== 
 * signature: undefined __stdcall FUN_2bfe16b8(void)
 * body: 2bfe16b8-2bfe16b8
 */

void FUN_2bfe16b8(void)

{
  return;
}



/* ==== FUN_2bfe16b9 @ 2bfe16b9 ==== 
 * signature: undefined __stdcall FUN_2bfe16b9(void)
 * body: 2bfe16b9-2bfe16c6
 */

void FUN_2bfe16b9(void)

{
  _atexit(FUN_2bfe16c7);
  return;
}



/* ==== FUN_2bfe16c7 @ 2bfe16c7 ==== 
 * signature: undefined __stdcall FUN_2bfe16c7(void)
 * body: 2bfe16c7-2bfe16e9
 */

void FUN_2bfe16c7(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe16f4();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe16ea @ 2bfe16ea ==== 
 * signature: undefined __cdecl FUN_2bfe16ea(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe16ea-2bfe16f3
 */

void __cdecl
FUN_2bfe16ea(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe16f4 @ 2bfe16f4 ==== 
 * signature: undefined __stdcall FUN_2bfe16f4(void)
 * body: 2bfe16f4-2bfe16fd
 */

void FUN_2bfe16f4(void)

{
  FUN_2bfe1504((int *)&DAT_2bfe9d68);
  return;
}



/* ==== FUN_2bfe16fe @ 2bfe16fe ==== 
 * signature: undefined __stdcall FUN_2bfe16fe(void)
 * body: 2bfe16fe-2bfe1707
 */

void FUN_2bfe16fe(void)

{
  FUN_2bfe1708();
  FUN_2bfe1712();
  return;
}



/* ==== FUN_2bfe1708 @ 2bfe1708 ==== 
 * signature: undefined __stdcall FUN_2bfe1708(void)
 * body: 2bfe1708-2bfe1711
 */

void FUN_2bfe1708(void)

{
  FUN_2bfe177f(0x2bfe9d70);
  return;
}



/* ==== FUN_2bfe1712 @ 2bfe1712 ==== 
 * signature: undefined __stdcall FUN_2bfe1712(void)
 * body: 2bfe1712-2bfe171f
 */

void FUN_2bfe1712(void)

{
  _atexit(FUN_2bfe1720);
  return;
}



/* ==== FUN_2bfe1720 @ 2bfe1720 ==== 
 * signature: undefined __stdcall FUN_2bfe1720(void)
 * body: 2bfe1720-2bfe1729
 */

void FUN_2bfe1720(void)

{
  FUN_2bfe1bdc(0x2bfe9d70);
  return;
}



/* ==== FUN_2bfe172a @ 2bfe172a ==== 
 * signature: undefined __stdcall FUN_2bfe172a(void)
 * body: 2bfe172a-2bfe1759
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe172a(void)

{
  if (DAT_2bfe9de8 != 0) {
    _DAT_2bfe9d70 = GetSystemMetrics(2);
    _DAT_2bfe9d70 = _DAT_2bfe9d70 + 1;
    _DAT_2bfe9d74 = GetSystemMetrics(3);
    _DAT_2bfe9df8 = 1;
    _DAT_2bfe9d74 = _DAT_2bfe9d74 + 1;
  }
  return;
}



/* ==== FUN_2bfe175a @ 2bfe175a ==== 
 * signature: undefined __stdcall FUN_2bfe175a(void)
 * body: 2bfe175a-2bfe177e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe175a(void)

{
  _DAT_2bfe9d70 = GetSystemMetrics(2);
  _DAT_2bfe9d74 = GetSystemMetrics(3);
  _DAT_2bfe9df8 = 0;
  return;
}



/* ==== FUN_2bfe177f @ 2bfe177f ==== 
 * signature: int __fastcall FUN_2bfe177f(int param_1)
 * body: 2bfe177f-2bfe1870
 */

int __fastcall FUN_2bfe177f(int param_1)

{
  uint uVar1;
  DWORD DVar2;
  HBRUSH pHVar3;
  HCURSOR pHVar4;
  int iVar5;
  
  DVar2 = GetVersion();
  *(DWORD *)(param_1 + 0x70) = (DVar2 & 0xff) * 0x100 + (DVar2 >> 8 & 0xff);
  *(int *)(param_1 + 0x74) = -((int)DVar2 >> 0x1f);
  uVar1 = (uint)(3 < (byte)DVar2);
  *(uint *)(param_1 + 0x78) = uVar1;
  *(uint *)(param_1 + 0x7c) = 1 - uVar1;
  *(uint *)(param_1 + 0x80) = uVar1;
  if ((-((int)DVar2 >> 0x1f) == 0) || (uVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x84) = 1;
  }
  *(uint *)(param_1 + 0x88) = 0;
  if (uVar1 != 0) {
    DVar2 = GetProcessVersion(0);
    *(uint *)(param_1 + 0x88) = (uint)(0x3ffff < DVar2);
  }
  FUN_2bfdf1f9(param_1);
  pHVar3 = CreateSolidBrush(0xc0c0c0);
  *(HBRUSH *)(param_1 + 0x20) = pHVar3;
  pHVar3 = CreateSolidBrush(0x808080);
  *(HBRUSH *)(param_1 + 0x24) = pHVar3;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_2bfdf13c(param_1);
  pHVar4 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  *(HCURSOR *)(param_1 + 0x58) = pHVar4;
  pHVar4 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  *(HCURSOR *)(param_1 + 0x5c) = pHVar4;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar5 = 2 - (uint)(*(int *)(param_1 + 0x78) == 0);
  *(int *)(param_1 + 0x10) = iVar5;
  *(int *)(param_1 + 0x14) = iVar5;
  return param_1;
}



/* ==== CreateObject @ 2bfe1871 ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bfe1871-2bfe18b0;2bfe18b9-2bfe18d0
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CObject * __stdcall CGdiObject::CreateObject(void)  public: static class CObject * __stdcall CMenu::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CObject * __stdcall CGdiObject::CreateObject(void)
    public: static class CObject * __stdcall CMenu::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  puVar1 = (undefined4 *)FUN_2bfdeb43(8);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_2bfe2b34;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR_FUN_2bfe354c;
    puVar1[1] = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_2bfe18b1 @ 2bfe18b1 ==== 
 * signature: undefined __stdcall FUN_2bfe18b1(void)
 * body: 2bfe18b1-2bfe18b8
 */

void FUN_2bfe18b1(void)

{
  int unaff_EBP;
  
  FUN_2bfd661b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe18d1 @ 2bfe18d1 ==== 
 * signature: undefined __cdecl FUN_2bfe18d1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe18d1-2bfe18da
 */

void __cdecl
FUN_2bfe18d1(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe18db @ 2bfe18db ==== 
 * signature: undefined __stdcall FUN_2bfe18db(void)
 * body: 2bfe18db-2bfe18e3
 */

void FUN_2bfe18db(void)

{
  int unaff_EBP;
  
  FUN_2bfd6622(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_2bfe18e9 @ 2bfe18e4 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe18e9(void)
 * body: 2bfe18e4-2bfe18e8
 * thunk to: FUN_2bfe18e9
 */

void thunk_FUN_2bfe18e9(void)

{
  FUN_2bfdee62(&DAT_2bfe9dfc,0x2bfe6d50);
  return;
}



/* ==== FUN_2bfe18e9 @ 2bfe18e9 ==== 
 * signature: undefined __stdcall FUN_2bfe18e9(void)
 * body: 2bfe18e9-2bfe18f8
 */

void FUN_2bfe18e9(void)

{
  FUN_2bfdee62(&DAT_2bfe9dfc,0x2bfe6d50);
  return;
}



/* ==== FUN_2bfe18f9 @ 2bfe18f9 ==== 
 * signature: undefined * * __stdcall FUN_2bfe18f9(void)
 * body: 2bfe18f9-2bfe18fe
 */

undefined ** FUN_2bfe18f9(void)

{
  return &PTR_s_CMenu_2bfe6d50;
}



/* ==== FUN_2bfe18ff @ 2bfe18ff ==== 
 * signature: int __stdcall FUN_2bfe18ff(void)
 * body: 2bfe18ff-2bfe1975
 */

int FUN_2bfe18ff(void)

{
  DWORD DVar1;
  
  if (DAT_2bfe9fb8 == 0) {
    DAT_2bfe9fb8 = 1;
    DVar1 = GetVersion();
    if ((3 < (byte)DVar1) || (DAT_2bfe9fd8 = 1, (DVar1 & 0x80000000) == 0)) {
      DAT_2bfe9fd8 = 0;
    }
    if (DAT_2bfe9fd8 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9e00);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fa0);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9e18);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fc0);
      DAT_2bfe9f98 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
      if (DAT_2bfe9f98 == (HANDLE)0x0) {
        return 0;
      }
    }
  }
  return DAT_2bfe9fb8;
}



/* ==== FUN_2bfe1976 @ 2bfe1976 ==== 
 * signature: undefined __stdcall FUN_2bfe1976(int param_1)
 * body: 2bfe1976-2bfe1a8e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe1976(int param_1)

{
  int *piVar1;
  DWORD DVar2;
  
  if (DAT_2bfe9fb8 == 0) {
    FUN_2bfe18ff();
  }
  if (DAT_2bfe9fd8 == 0) {
    if (param_1 == -1) {
      DVar2 = GetCurrentThreadId();
      if (DVar2 == DAT_2bfe9fdc) {
        _DAT_2bfe9f9c = _DAT_2bfe9f9c + 1;
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fc0);
        WaitForSingleObject(DAT_2bfe9f98,0xffffffff);
        _DAT_2bfe9f9c = _DAT_2bfe9f9c + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fc0);
        DAT_2bfe9fdc = GetCurrentThreadId();
      }
    }
    else {
      DVar2 = GetCurrentThreadId();
      if (DVar2 != DAT_2bfe9fdc) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9e00);
        DAT_2bfe9fe0 = DAT_2bfe9fe0 + 1;
        if (DAT_2bfe9fe0 == 1) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fc0);
          WaitForSingleObject(DAT_2bfe9f98,0xffffffff);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fc0);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9e00);
      }
      piVar1 = (int *)(&DAT_2bfe9fe8 + param_1 * 4);
      if (*piVar1 == 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fa0);
        if (*piVar1 == 0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfe9e30 + param_1 * 0x18));
          *piVar1 = *piVar1 + 1;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fa0);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfe9e30 + param_1 * 0x18));
    }
  }
  return;
}



/* ==== FUN_2bfe1a8f @ 2bfe1a8f ==== 
 * signature: undefined __stdcall FUN_2bfe1a8f(int param_1)
 * body: 2bfe1a8f-2bfe1b1b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe1a8f(int param_1)

{
  DWORD DVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_2bfe9fd8 == 0) {
    if (param_1 == -1) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9e18);
      _DAT_2bfe9f9c = _DAT_2bfe9f9c + -1;
      if (_DAT_2bfe9f9c == 0) {
        DAT_2bfe9fdc = 0;
        SetEvent(DAT_2bfe9f98);
      }
      lpCriticalSection = (LPCRITICAL_SECTION)&DAT_2bfe9e18;
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfe9e30 + param_1 * 0x18));
      DVar1 = GetCurrentThreadId();
      if (DVar1 == DAT_2bfe9fdc) {
        return;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9e00);
      DAT_2bfe9fe0 = DAT_2bfe9fe0 + -1;
      if (DAT_2bfe9fe0 == 0) {
        SetEvent(DAT_2bfe9f98);
      }
      lpCriticalSection = (LPCRITICAL_SECTION)&DAT_2bfe9e00;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



/* ==== thunk_FUN_2bfe1b21 @ 2bfe1b1c ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe1b21(void)
 * body: 2bfe1b1c-2bfe1b20
 * thunk to: FUN_2bfe1b21
 */

void thunk_FUN_2bfe1b21(void)

{
  FUN_2bfdee62(&DAT_2bfea024,0x2bfe6d90);
  return;
}



/* ==== FUN_2bfe1b21 @ 2bfe1b21 ==== 
 * signature: undefined __stdcall FUN_2bfe1b21(void)
 * body: 2bfe1b21-2bfe1b30
 */

void FUN_2bfe1b21(void)

{
  FUN_2bfdee62(&DAT_2bfea024,0x2bfe6d90);
  return;
}



/* ==== thunk_FUN_2bfe1b36 @ 2bfe1b31 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe1b36(void)
 * body: 2bfe1b31-2bfe1b35
 * thunk to: FUN_2bfe1b36
 */

void thunk_FUN_2bfe1b36(void)

{
  FUN_2bfdee62(&DAT_2bfea028,0x2bfe6db0);
  return;
}



/* ==== FUN_2bfe1b36 @ 2bfe1b36 ==== 
 * signature: undefined __stdcall FUN_2bfe1b36(void)
 * body: 2bfe1b36-2bfe1b45
 */

void FUN_2bfe1b36(void)

{
  FUN_2bfdee62(&DAT_2bfea028,0x2bfe6db0);
  return;
}



/* ==== thunk_FUN_2bfe1b4b @ 2bfe1b46 ==== 
 * signature: undefined __stdcall thunk_FUN_2bfe1b4b(void)
 * body: 2bfe1b46-2bfe1b4a
 * thunk to: FUN_2bfe1b4b
 */

void thunk_FUN_2bfe1b4b(void)

{
  FUN_2bfdee62(&DAT_2bfea02c,0x2bfe6dd8);
  return;
}



/* ==== FUN_2bfe1b4b @ 2bfe1b4b ==== 
 * signature: undefined __stdcall FUN_2bfe1b4b(void)
 * body: 2bfe1b4b-2bfe1b5a
 */

void FUN_2bfe1b4b(void)

{
  FUN_2bfdee62(&DAT_2bfea02c,0x2bfe6dd8);
  return;
}



/* ==== _AFX_WIN_STATE::~_AFX_WIN_STATE @ 2bfe1b5b ==== 
 * signature: void __thiscall ~_AFX_WIN_STATE(_AFX_WIN_STATE * this)
 * body: 2bfe1b5b-2bfe1b99
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_WIN_STATE::~_AFX_WIN_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_WIN_STATE::~_AFX_WIN_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_WIN_STATE::~_AFX_WIN_STATE(_AFX_WIN_STATE *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfe3544;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  AfxDeleteObject((void **)(extraout_ECX + 1));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe1ba4();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bfe1b9a @ 2bfe1b9a ==== 
 * signature: undefined __cdecl FUN_2bfe1b9a(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bfe1b9a-2bfe1ba3
 */

void __cdecl
FUN_2bfe1b9a(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bfe1ba4 @ 2bfe1ba4 ==== 
 * signature: undefined __stdcall FUN_2bfe1ba4(void)
 * body: 2bfe1ba4-2bfe1bab
 */

void FUN_2bfe1ba4(void)

{
  int unaff_EBP;
  
  FUN_2bfd6779(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bfe1bac @ 2bfe1bac ==== 
 * signature: undefined __stdcall FUN_2bfe1bac(int param_1)
 * body: 2bfe1bac-2bfe1bdb
 */

void FUN_2bfe1bac(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_2bfe0d01();
  iVar2 = *(int *)(iVar2 + 4);
  iVar3 = FUN_2bfdf08c();
  if ((iVar3 == iVar2) && (pcVar1 = *(code **)(iVar2 + 0xb8), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,1);
  }
  PostQuitMessage(param_1);
  return;
}



/* ==== FUN_2bfe1bdc @ 2bfe1bdc ==== 
 * signature: undefined __fastcall FUN_2bfe1bdc(int param_1)
 * body: 2bfe1bdc-2bfe1c3a
 */

void __fastcall FUN_2bfe1bdc(int param_1)

{
  AfxDeleteObject((void **)(param_1 + 0x20));
  AfxDeleteObject((void **)(param_1 + 0x24));
  AfxDeleteObject((void **)(param_1 + 0x2c));
  AfxDeleteObject((void **)(param_1 + 0x30));
  AfxDeleteObject((void **)(param_1 + 0x28));
  AfxDeleteObject((void **)(param_1 + 0x34));
  AfxDeleteObject((void **)(param_1 + 0x3c));
  AfxDeleteObject((void **)(param_1 + 0x38));
  AfxDeleteObject((void **)(param_1 + 0x40));
  AfxDeleteObject((void **)(param_1 + 0x6c));
  return;
}


