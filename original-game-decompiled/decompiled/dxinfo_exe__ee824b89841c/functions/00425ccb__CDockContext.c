
/* ==== CDockContext::~CDockContext @ 00425ccb ==== 
 * signature: void __thiscall ~CDockContext(CDockContext * this)
 * body: 00425ccb-00425ce5
 * note: Library Function - Single Match  public: __thiscall CDockContext::~CDockContext(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CDockContext::~CDockContext(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockContext::~CDockContext(CDockContext *this)

{
  void *this_00;
  
  *(undefined ***)this = &PTR_StartDrag_00433934;
  this_00 = *(void **)(*(CControlBar **)(this + 0x68) + 0x70);
  if (this_00 != (void *)0x0) {
    FUN_004271f6(this_00,*(CControlBar **)(this + 0x68),-1,0);
  }
  return;
}


