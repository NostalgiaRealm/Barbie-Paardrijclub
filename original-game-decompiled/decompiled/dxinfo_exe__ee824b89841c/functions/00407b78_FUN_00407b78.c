
/* ==== FUN_00407b78 @ 00407b78 ==== 
 * signature: undefined4 __thiscall FUN_00407b78(void * this, tagCREATESTRUCTA * param_1)
 * body: 00407b78-00407bee
 */

undefined4 __thiscall FUN_00407b78(void *this,tagCREATESTRUCTA *param_1)

{
  int iVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  
  iVar1 = FUN_00428920(this,param_1);
  if (iVar1 != -1) {
    pHVar2 = GetWindow(*(HWND *)((int)this + 0x1c),5);
    pCVar3 = CWnd::FromHandle(pHVar2);
    if (pCVar3 != (CWnd *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(pCVar3 + 0x88);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(pCVar3 + 0x8c);
    }
    iVar1 = CStatusBar::Create((CStatusBar *)((int)this + 0xbc),this,0x50008200,0xe801);
    if ((iVar1 != 0) &&
       (iVar1 = CStatusBar::SetIndicators((CStatusBar *)((int)this + 0xbc),(uint *)&DAT_0043b9e4,1),
       iVar1 != 0)) {
      return 0;
    }
  }
  return 0xffffffff;
}


