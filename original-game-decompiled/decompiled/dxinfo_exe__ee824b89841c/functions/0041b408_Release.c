
/* ==== CString::Release @ 0041b408 ==== 
 * signature: void __thiscall Release(CString * this)
 * body: 0041b408-0041b440
 * note: Library Function - Single Match  protected: void __thiscall CString::Release(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::Release(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::Release(CString *this)

{
  LONG LVar1;
  undefined **ppuVar2;
  
  if (*(int *)this - (int)PTR_DAT_0043bb28 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_0041baa4((void *)(*(int *)this + -0xc));
    }
    ppuVar2 = FUN_0041b380();
    *(undefined **)this = *ppuVar2;
  }
  return;
}


