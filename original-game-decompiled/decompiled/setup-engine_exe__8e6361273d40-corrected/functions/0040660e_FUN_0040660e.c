
/* ==== FUN_0040660e @ 0040660e ==== 
 * signature: undefined __register FUN_0040660e(LPCVOID param_1, SIZE_T param_2, UINT param_3)
 * body: 0040660e-0040660f
 */

void FUN_0040660e(LPCVOID param_1,SIZE_T param_2,UINT param_3)

{
  HGLOBAL pvVar1;
  
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalReAlloc(pvVar1,param_2,param_3);
  GlobalLock(pvVar1);
  return;
}


