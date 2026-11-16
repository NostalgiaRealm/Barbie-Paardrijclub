
/* ==== CWinThread::`scalar_deleting_destructor' @ 0042d2a4 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CWinThread * this, uint param_1)
 * body: 0042d2a4-0042d2c1
 * note: Library Function - Single Match  public: virtual void * __thiscall CWinThread::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CWinThread::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CWinThread::_scalar_deleting_destructor_(CWinThread *this,uint param_1)

{
  ~CWinThread(this);
  if ((param_1 & 1) != 0) {
    FUN_0041baa4(this);
  }
  return this;
}


