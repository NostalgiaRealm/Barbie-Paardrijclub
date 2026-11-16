
/* ==== FUN_2000b48c @ 2000b48c ==== 
 * signature: undefined __stdcall FUN_2000b48c(LPCVOID param_1)
 * body: 2000b48c-2000b48f
 */

void FUN_2000b48c(LPCVOID param_1)

{
  HGLOBAL hMem;
  
  DAT_200364f8 = DAT_200364f8 + -1;
  if (param_1 != (LPCVOID)0x0) {
    hMem = GlobalHandle(param_1);
    GlobalUnlock(hMem);
    GlobalFree(hMem);
  }
  return;
}


