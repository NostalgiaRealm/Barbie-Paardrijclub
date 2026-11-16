
/* ==== FUN_2bfa7102 @ 2bfa7102 ==== 
 * signature: void * __stdcall FUN_2bfa7102(void * param_1)
 * body: 2bfa7102-2bfa7132
 */

void * FUN_2bfa7102(void *param_1)

{
  CMapPtrToPtr *this;
  void *local_8;
  
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  local_8 = (void *)0x0;
  if (this != (CMapPtrToPtr *)0x0) {
    CMapPtrToPtr::Lookup(this,param_1,&local_8);
  }
  return local_8;
}


