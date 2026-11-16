
/* ==== CControlBar::`scalar_deleting_destructor' @ 0042ed7d ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CControlBar * this, uint param_1)
 * body: 0042ed7d-0042ed9a
 * note: Library Function - Single Match  public: virtual void * __thiscall CControlBar::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CControlBar::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CControlBar::_scalar_deleting_destructor_(CControlBar *this,uint param_1)

{
  ~CControlBar(this);
  if ((param_1 & 1) != 0) {
    FUN_0041baa4(this);
  }
  return this;
}


