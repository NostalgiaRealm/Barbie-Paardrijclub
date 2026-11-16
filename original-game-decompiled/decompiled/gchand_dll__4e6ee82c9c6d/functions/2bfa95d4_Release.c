
/* ==== CString::Release @ 2bfa95d4 ==== 
 * signature: void __thiscall Release(CString * this)
 * body: 2bfa95d4-2bfa960c
 * note: Library Function - Single Match  protected: void __thiscall CString::Release(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::Release(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::Release(CString *this)

{
  LONG LVar1;
  undefined **ppuVar2;
  
  if (*(int *)this - (int)PTR_DAT_2bfb04f0 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_2bfa68c6((LPVOID)(*(int *)this + -0xc));
    }
    ppuVar2 = FUN_2bfa9582();
    *(undefined **)this = *ppuVar2;
  }
  return;
}


