
/* ==== FUN_2bf73759 @ 2bf73759 ==== 
 * signature: void * __stdcall FUN_2bf73759(void * param_1)
 * body: 2bf73759-2bf73789
 */

void * FUN_2bf73759(void *param_1)

{
  CHandleMap *this;
  void *local_8;
  
  this = afxMapHIMAGELIST(0);
  local_8 = (void *)0x0;
  if (this != (CHandleMap *)0x0) {
    CMapPtrToPtr::Lookup((CMapPtrToPtr *)this,param_1,&local_8);
  }
  return local_8;
}


