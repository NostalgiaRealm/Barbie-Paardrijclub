
/* ==== FUN_0041536b @ 0041536b ==== 
 * signature: undefined __stdcall FUN_0041536b(void)
 * body: 0041536b-00415379
 */

void FUN_0041536b(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x10) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}


