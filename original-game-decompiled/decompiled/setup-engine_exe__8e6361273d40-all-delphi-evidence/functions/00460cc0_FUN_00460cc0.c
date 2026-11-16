
/* ==== FUN_00460cc0 @ 00460cc0 ==== 
 * signature: undefined __register FUN_00460cc0(undefined * param_1, uint param_2)
 * body: 00460cc0-00460cf5
 */

void FUN_00460cc0(undefined *param_1,uint param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  
  if (param_2 != 0) {
    lpFileName = FUN_004037bc(param_1);
    DVar1 = GetFileAttributesA(lpFileName);
    if (DVar1 != 0xffffffff) {
      SetFileAttributesA(lpFileName,DVar1 & 0xffffff7f | param_2);
    }
  }
  return;
}


