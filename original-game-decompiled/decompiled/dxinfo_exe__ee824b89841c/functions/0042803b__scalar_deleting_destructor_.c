
/* ==== CFrameWnd::`scalar_deleting_destructor' @ 0042803b ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CFrameWnd * this, uint param_1)
 * body: 0042803b-00428058
 * note: Library Function - Single Match  public: virtual void * __thiscall CFrameWnd::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CFrameWnd::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CFrameWnd::_scalar_deleting_destructor_(CFrameWnd *this,uint param_1)

{
  ~CFrameWnd(this);
  if ((param_1 & 1) != 0) {
    FUN_0041baa4(this);
  }
  return this;
}


