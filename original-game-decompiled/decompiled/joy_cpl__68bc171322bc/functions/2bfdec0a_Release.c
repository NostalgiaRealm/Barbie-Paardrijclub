
/* ==== CString::Release @ 2bfdec0a ==== 
 * signature: void __thiscall Release(CString * this)
 * body: 2bfdec0a-2bfdec42
 * note: Library Function - Single Match  protected: void __thiscall CString::Release(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::Release(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::Release(CString *this)

{
  LONG LVar1;
  undefined **ppuVar2;
  
  if (*(int *)this - (int)PTR_DAT_2bfe6728 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_2bfdeb75((LPVOID)(*(int *)this + -0xc));
    }
    ppuVar2 = FUN_2bfdeb82();
    *(undefined **)this = *ppuVar2;
  }
  return;
}


