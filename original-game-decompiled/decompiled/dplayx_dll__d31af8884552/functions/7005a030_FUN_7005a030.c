
/* ==== FUN_7005a030 @ 7005a030 ==== 
 * signature: int __cdecl FUN_7005a030(LPCWSTR param_1, undefined4 * param_2)
 * body: 7005a030-7005a107
 */

int __cdecl FUN_7005a030(LPCWSTR param_1,undefined4 *param_2)

{
  int iVar1;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  LPVOID local_8;
  int local_4;
  
  if (DAT_700676c8 == 0) {
    local_8 = (LPVOID)0x0;
    iVar1 = (**(code **)(DAT_700676d0 + 0x44))(param_1,&local_8);
    if (-1 < iVar1) {
      if (unaff_ESI != 0) {
        *unaff_retaddr = *(undefined4 *)(unaff_ESI + 8);
      }
      iVar1 = 0;
    }
    if (unaff_ESI != 0) {
      FUN_70059f40(unaff_ESI);
    }
    return iVar1;
  }
  local_8 = (LPVOID)0x0;
  local_4 = 0;
  iVar1 = FUN_700448e0(&local_8,param_1);
  if ((-1 < iVar1) && (iVar1 = (**(code **)(DAT_700676cc + 0x44))(local_8,&local_4), -1 < iVar1)) {
    if (local_4 != 0) {
      *param_2 = *(undefined4 *)(local_4 + 8);
    }
    iVar1 = 0;
  }
  if (local_8 != (LPVOID)0x0) {
    FUN_70057c00(local_8);
  }
  if (local_4 != 0) {
    FUN_70059f40(local_4);
  }
  return iVar1;
}


