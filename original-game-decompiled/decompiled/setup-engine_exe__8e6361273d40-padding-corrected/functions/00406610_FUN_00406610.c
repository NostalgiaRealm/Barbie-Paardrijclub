
/* ==== FUN_00406610 @ 00406610 ==== 
 * signature: undefined __register FUN_00406610(LPCVOID param_1, SIZE_T param_2, UINT param_3)
 * body: 00406610-0040662a
 */

void FUN_00406610(LPCVOID param_1,SIZE_T param_2,UINT param_3)

{
  HGLOBAL pvVar1;
  
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalReAlloc(pvVar1,param_2,param_3);
  GlobalLock(pvVar1);
  return;
}


