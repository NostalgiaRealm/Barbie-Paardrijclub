
/* ==== FUN_0041c86f @ 0041c86f ==== 
 * signature: undefined __stdcall FUN_0041c86f(void)
 * body: 0041c86f-0041c87d
 */

void FUN_0041c86f(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x10) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}


