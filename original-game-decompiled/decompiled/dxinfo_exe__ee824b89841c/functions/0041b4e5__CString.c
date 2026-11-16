
/* ==== CString::~CString @ 0041b4e5 ==== 
 * signature: void __thiscall ~CString(CString * this)
 * body: 0041b4e5-0041b514
 * note: Library Function - Single Match  public: __thiscall CString::~CString(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CString::~CString(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::~CString(CString *this)

{
  LONG LVar1;
  
  if (*(int *)this - (int)PTR_DAT_0043bb28 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_0041baa4((void *)(*(int *)this + -0xc));
    }
  }
  return;
}


