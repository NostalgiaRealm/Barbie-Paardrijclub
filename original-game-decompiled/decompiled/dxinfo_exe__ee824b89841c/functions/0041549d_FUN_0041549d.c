
/* ==== FUN_0041549d @ 0041549d ==== 
 * signature: undefined __stdcall FUN_0041549d(void)
 * body: 0041549d-004154ab
 */

void FUN_0041549d(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x14) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}


