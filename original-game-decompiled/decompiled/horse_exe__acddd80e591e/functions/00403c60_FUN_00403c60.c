
/* ==== FUN_00403c60 @ 00403c60 ==== 
 * signature: HANDLE __thiscall FUN_00403c60(void * this, LPVOID param_1)
 * body: 00403c60-00403d63
 */

HANDLE __thiscall FUN_00403c60(void *this,LPVOID param_1)

{
  HMODULE hInst;
  HANDLE h;
  LPCSTR pCVar1;
  UINT type;
  int cx;
  int cy;
  UINT fuLoad;
  int local_18;
  undefined1 auStack_14 [4];
  LPCSTR local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040c768;
  local_c = ExceptionList;
  if (*(int *)((int)this + 4) == 0) {
    pCVar1 = &DAT_0040fcb0;
  }
  else {
    pCVar1 = *(LPCSTR *)((int)this + 0xc);
  }
  fuLoad = 0x2000;
  cy = 0;
  cx = 0;
  type = 0;
  ExceptionList = &local_c;
  hInst = GetModuleHandleA((LPCSTR)0x0);
  h = LoadImageA(hInst,pCVar1,type,cx,cy,fuLoad);
  if (h == (HANDLE)0x0) {
    if (*(int *)((int)this + 4) == 0) {
      pCVar1 = &DAT_0040fcb0;
    }
    else {
      pCVar1 = *(LPCSTR *)((int)this + 0xc);
    }
    h = LoadImageA((HINSTANCE)0x0,pCVar1,0,0,0,0x2010);
    if (h == (HANDLE)0x0) goto LAB_00403cee;
  }
  if (param_1 != (LPVOID)0x0) {
    GetObjectA(h,0x18,param_1);
  }
  if (h != (HANDLE)0x0) {
    ExceptionList = local_c;
    return h;
  }
LAB_00403cee:
  FUN_004011a0(&local_18);
  local_4 = 0;
  FUN_004010c0(&local_18,(byte *)s_Animation_resource_failure___s_0040f270);
  if (local_18 == 0) {
    local_10 = &DAT_0040fcb0;
  }
  FUN_00401a90(local_10);
  FUN_004011b0((int)auStack_14);
  ExceptionList = local_c;
  return (HANDLE)0x0;
}


