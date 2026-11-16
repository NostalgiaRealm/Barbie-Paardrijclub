
/* ==== FUN_beb08900 @ beb08900 ==== 
 * signature: bool __fastcall FUN_beb08900(int param_1)
 * body: beb08900-beb08972
 */

bool __fastcall FUN_beb08900(int param_1)

{
  HANDLE hObject;
  int iVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    return true;
  }
  hObject = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s_DSWindowThreadStartupEvent_beb0db48);
  if (hObject == (HANDLE)0x0) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_beb052c0(FUN_beb08580,param_1,0,0);
    *(int *)(param_1 + 8) = iVar1;
    bVar2 = iVar1 != 0;
    if (bVar2) {
      WaitForSingleObjectEx(hObject,0xffffffff,0);
      CloseHandle(hObject);
    }
    else {
      CloseHandle(hObject);
    }
  }
  return bVar2;
}


