
/* ==== AFX_MODULE_THREAD_STATE::`scalar_deleting_destructor' @ 0042c56b ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(AFX_MODULE_THREAD_STATE * this, uint param_1)
 * body: 0042c56b-0042c585
 * note: Library Function - Single Match  public: virtual void * __thiscall AFX_MODULE_THREAD_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall AFX_MODULE_THREAD_STATE::`scalar deleting destructor'(unsigned
   int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall
AFX_MODULE_THREAD_STATE::_scalar_deleting_destructor_(AFX_MODULE_THREAD_STATE *this,uint param_1)

{
  ~AFX_MODULE_THREAD_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


