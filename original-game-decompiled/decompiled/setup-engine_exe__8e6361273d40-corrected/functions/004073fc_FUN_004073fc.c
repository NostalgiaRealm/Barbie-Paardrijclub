
/* ==== FUN_004073fc @ 004073fc ==== 
 * signature: undefined __register FUN_004073fc(LPWORD param_1)
 * body: 004073fc-0040741f
 */

void FUN_004073fc(LPWORD param_1)

{
  BOOL BVar1;
  
  BVar1 = FindNextFileA(*(HANDLE *)(param_1 + 10),(LPWIN32_FIND_DATAA)(param_1 + 0xc));
  if (BVar1 != 0) {
    FUN_0040734c(param_1);
    return;
  }
  GetLastError();
  return;
}


