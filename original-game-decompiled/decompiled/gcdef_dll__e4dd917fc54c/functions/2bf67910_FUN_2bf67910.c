
/* ==== FUN_2bf67910 @ 2bf67910 ==== 
 * signature: undefined4 __cdecl FUN_2bf67910(HWND param_1, int param_2, uint param_3)
 * body: 2bf67910-2bf679a8
 */

undefined4 __cdecl FUN_2bf67910(HWND param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  CString *this;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bf679a9;
  *unaff_FS_OFFSET = &local_10;
  puVar1 = (undefined4 *)FUN_2bf73004(4);
  this = (CString *)0x0;
  local_8 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    this = (CString *)FUN_2bf730b9(puVar1);
  }
  local_8 = 0xffffffff;
  if (this == (CString *)0x0) {
    uVar2 = 0;
  }
  else {
    FUN_2bf73043(this,param_3);
    SetDlgItemTextA(param_1,param_2,*(LPCSTR *)this);
    if (this != (CString *)0x0) {
      CString::~CString(this);
      FUN_2bf73036(this);
    }
    uVar2 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}


