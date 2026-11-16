
/* ==== CString::Release @ 0041b441 ==== 
 * signature: void __stdcall Release(CStringData * param_1)
 * body: 0041b441-0041b465
 * note: Library Function - Single Match  protected: static void __stdcall CString::Release(struct CStringData *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: static void __stdcall CString::Release(struct CStringData *)
   
   Library: Visual Studio 1998 Release */

void CString::Release(CStringData *param_1)

{
  LONG LVar1;
  
  if (param_1 != (CStringData *)PTR_DAT_0043bb28) {
    LVar1 = InterlockedDecrement((LONG *)param_1);
    if (LVar1 < 1) {
      FUN_0041baa4(param_1);
    }
  }
  return;
}


