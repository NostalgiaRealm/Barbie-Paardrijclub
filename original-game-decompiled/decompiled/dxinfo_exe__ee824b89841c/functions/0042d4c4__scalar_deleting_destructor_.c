
/* ==== CStatusBar::`scalar_deleting_destructor' @ 0042d4c4 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CStatusBar * this, uint param_1)
 * body: 0042d4c4-0042d4e1
 * note: Library Function - Single Match  public: virtual void * __thiscall CStatusBar::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CStatusBar::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CStatusBar::_scalar_deleting_destructor_(CStatusBar *this,uint param_1)

{
  ~CStatusBar(this);
  if ((param_1 & 1) != 0) {
    FUN_0041baa4(this);
  }
  return this;
}


