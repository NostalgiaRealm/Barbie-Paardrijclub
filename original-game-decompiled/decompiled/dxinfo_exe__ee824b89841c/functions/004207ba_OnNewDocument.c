
/* ==== CDocument::OnNewDocument @ 004207ba ==== 
 * signature: int __thiscall OnNewDocument(CDocument * this)
 * body: 004207ba-004207de
 * note: Library Function - Single Match  public: virtual int __thiscall CDocument::OnNewDocument(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CDocument::OnNewDocument(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDocument::OnNewDocument(CDocument *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x60))();
  (**(code **)(iVar1 + 0x74))();
  CString::Empty((CString *)(this + 0x20));
  (**(code **)(iVar1 + 100))(0);
  return 1;
}


