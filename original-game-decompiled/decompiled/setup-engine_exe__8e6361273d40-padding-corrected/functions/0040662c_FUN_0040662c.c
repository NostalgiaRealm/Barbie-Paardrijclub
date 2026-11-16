
/* ==== FUN_0040662c @ 0040662c ==== 
 * signature: undefined __register FUN_0040662c(LPCVOID param_1)
 * body: 0040662c-0040663e
 */

void FUN_0040662c(LPCVOID param_1)

{
  HGLOBAL hMem;
  
  hMem = GlobalHandle(param_1);
  GlobalUnlock(hMem);
  GlobalFree(hMem);
  return;
}


