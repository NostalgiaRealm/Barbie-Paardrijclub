
/* ==== FUN_2bfdf2ff @ 2bfdf2ff ==== 
 * signature: void * __stdcall FUN_2bfdf2ff(void * param_1)
 * body: 2bfdf2ff-2bfdf32f
 */

void * FUN_2bfdf2ff(void *param_1)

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


