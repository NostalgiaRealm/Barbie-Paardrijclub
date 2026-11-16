
/* ==== _AFX_CTL3D_THREAD::`scalar_deleting_destructor' @ 004090f7 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_CTL3D_THREAD * this, uint param_1)
 * body: 004090f7-00409111
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_CTL3D_THREAD::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_CTL3D_THREAD::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall
_AFX_CTL3D_THREAD::_scalar_deleting_destructor_(_AFX_CTL3D_THREAD *this,uint param_1)

{
  ~_AFX_CTL3D_THREAD(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


