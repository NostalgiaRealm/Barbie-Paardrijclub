
/* ==== FUN_00419118 @ 00419118 ==== 
 * signature: undefined4 __thiscall FUN_00419118(void * this, uint param_1, HWND__ * param_2)
 * body: 00419118-004191c1
 */

undefined4 __thiscall FUN_00419118(void *this,uint param_1,HWND__ *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  CNoTrackObject *pCVar3;
  int iVar4;
  uint uVar5;
  CTestCmdUI local_30 [4];
  uint local_2c;
  HWND__ *local_8;
  
  local_8 = param_2;
  uVar5 = param_1 & 0xffff;
  uVar1 = param_1 >> 0x10;
  if (param_2 == (HWND__ *)0x0) {
    if (uVar5 == 0) {
      return 0;
    }
    CTestCmdUI::CTestCmdUI(local_30);
    local_2c = uVar5;
    (**(code **)(*(int *)this + 0x14))(uVar5,0xffffffff,local_30,0);
    if (local_8 == (HWND__ *)0x0) {
      return 1;
    }
    uVar1 = 0;
  }
  else {
    pCVar3 = CThreadLocalObject::GetData
                       ((CThreadLocalObject *)&DAT_0043ff10,
                        CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
    if (*(int *)(pCVar3 + 0xb8) == *(int *)((int)this + 0x1c)) {
      return 1;
    }
    iVar4 = CWnd::ReflectLastMsg(local_8,(long *)0x0);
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


