
/* ==== CString::~CString @ 2bfa9665 ==== 
 * signature: void __thiscall ~CString(CString * this)
 * body: 2bfa9665-2bfa9694
 * note: Library Function - Single Match  public: __thiscall CString::~CString(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CString::~CString(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::~CString(CString *this)

{
  LONG LVar1;
  
  if (*(int *)this - (int)PTR_DAT_2bfb04f0 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_2bfa68c6((LPVOID)(*(int *)this + -0xc));
    }
  }
  return;
}


