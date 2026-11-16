
/* ==== FUN_00406600 @ 00406600 ==== 
 * signature: undefined __register FUN_00406600(UINT param_1, SIZE_T param_2)
 * body: 00406600-0040660d
 */

void FUN_00406600(UINT param_1,SIZE_T param_2)

{
  HGLOBAL hMem;
  
  hMem = GlobalAlloc(param_1,param_2);
  GlobalLock(hMem);
  return;
}


