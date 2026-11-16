
/* ==== CString::Release @ 2bf73105 ==== 
 * signature: void __thiscall Release(CString * this)
 * body: 2bf73105-2bf7313d
 * note: Library Function - Single Match  protected: void __thiscall CString::Release(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::Release(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::Release(CString *this)

{
  LONG LVar1;
  undefined **ppuVar2;
  
  if (*(int *)this - (int)PTR_DAT_2bf79e30 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_2bf73036((LPVOID)(*(int *)this + -0xc));
    }
    ppuVar2 = FUN_2bf730b3();
    *(undefined **)this = *ppuVar2;
  }
  return;
}


