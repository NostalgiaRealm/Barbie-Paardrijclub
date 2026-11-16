
/* ==== FUN_2000b450 @ 2000b450 ==== 
 * signature: LPVOID __stdcall FUN_2000b450(SIZE_T param_1)
 * body: 2000b450-2000b48b
 */

LPVOID FUN_2000b450(SIZE_T param_1)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  
  DAT_200364f8 = DAT_200364f8 + 1;
  hMem = GlobalAlloc(0x40,param_1);
  pvVar1 = GlobalLock(hMem);
  if (pvVar1 == (LPVOID)0x0) {
    _AIL_set_error_4(s_Out_of_memory__200364fc);
  }
  return pvVar1;
}


