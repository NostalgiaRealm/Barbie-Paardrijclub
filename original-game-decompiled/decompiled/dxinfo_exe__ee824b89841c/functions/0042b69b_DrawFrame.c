
/* ==== DrawFrame @ 0042b69b ==== 
 * signature: void __cdecl DrawFrame(CDC * param_1, tagRECT * param_2, int param_3, int param_4, CBrush * param_5)
 * body: 0042b69b-0042b76d
 * note: Library Function - Single Match  void __cdecl DrawFrame(class CDC *,struct tagRECT const *,int,int,class CBrush &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl DrawFrame(class CDC *,struct tagRECT const *,int,int,class CBrush &)
   
   Library: Visual Studio 1998 Release */

void __cdecl DrawFrame(CDC *param_1,tagRECT *param_2,int param_3,int param_4,CBrush *param_5)

{
  HBRUSH pHVar1;
  tagRECT local_14;
  
  CopyRect(&local_14,param_2);
  local_14.right = local_14.left + param_3;
  pHVar1 = (HBRUSH)0x0;
  if (param_5 != (CBrush *)0x0) {
    pHVar1 = *(HBRUSH *)(param_5 + 4);
  }
  FillRect(*(HDC *)(param_1 + 4),&local_14,pHVar1);
  local_14.right = param_2->right;
  local_14.left = local_14.right - param_3;
  pHVar1 = (HBRUSH)0x0;
  if (param_5 != (CBrush *)0x0) {
    pHVar1 = *(HBRUSH *)(param_5 + 4);
  }
  FillRect(*(HDC *)(param_1 + 4),&local_14,pHVar1);
  CopyRect(&local_14,param_2);
  local_14.left = local_14.left + param_3;
  local_14.bottom = local_14.top + param_4;
  local_14.right = local_14.right - param_3;
  pHVar1 = (HBRUSH)0x0;
  if (param_5 != (CBrush *)0x0) {
    pHVar1 = *(HBRUSH *)(param_5 + 4);
  }
  FillRect(*(HDC *)(param_1 + 4),&local_14,pHVar1);
  local_14.bottom = param_2->bottom;
  local_14.top = local_14.bottom - param_4;
  pHVar1 = (HBRUSH)0x0;
  if (param_5 != (CBrush *)0x0) {
    pHVar1 = *(HBRUSH *)(param_5 + 4);
  }
  FillRect(*(HDC *)(param_1 + 4),&local_14,pHVar1);
  return;
}


