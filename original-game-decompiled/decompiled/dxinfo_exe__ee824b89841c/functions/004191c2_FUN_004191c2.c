
/* ==== FUN_004191c2 @ 004191c2 ==== 
 * signature: undefined4 __thiscall FUN_004191c2(void * this, undefined4 param_1, undefined4 * param_2, long * param_3)
 * body: 004191c2-00419243
 */

undefined4 __thiscall FUN_004191c2(void *this,undefined4 param_1,undefined4 *param_2,long *param_3)

{
  HWND hWnd;
  CNoTrackObject *pCVar1;
  undefined4 uVar2;
  int iVar3;
  long *local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  hWnd = (HWND)*param_2;
  local_8 = GetDlgCtrlID(hWnd);
  local_8 = local_8 & 0xffff;
  local_c = param_2[2];
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_0043ff10,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  if (*(int *)((int)this + 0x1c) == *(int *)(pCVar1 + 0xb8)) {
    uVar2 = 1;
  }
  else {
    iVar3 = CWnd::ReflectLastMsg(hWnd,param_3);
    uVar2 = 1;
    if (iVar3 == 0) {
      local_14 = param_3;
      local_10 = param_2;
      uVar2 = (**(code **)(*(int *)this + 0x14))(local_8,local_c & 0xffff | 0x4e0000,&local_14,0);
    }
  }
  return uVar2;
}


