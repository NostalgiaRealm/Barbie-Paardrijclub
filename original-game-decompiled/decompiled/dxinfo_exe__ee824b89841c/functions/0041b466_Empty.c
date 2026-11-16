
/* ==== CString::Empty @ 0041b466 ==== 
 * signature: void __thiscall Empty(CString * this)
 * body: 0041b466-0041b485
 * note: Library Function - Single Match  public: void __thiscall CString::Empty(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CString::Empty(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::Empty(CString *this)

{
  if (*(int *)(*(int *)this + -8) != 0) {
    if (*(int *)(*(int *)this + -0xc) < 0) {
      operator=(this,&DAT_0043bb10);
    }
    else {
      Release(this);
    }
  }
  return;
}


