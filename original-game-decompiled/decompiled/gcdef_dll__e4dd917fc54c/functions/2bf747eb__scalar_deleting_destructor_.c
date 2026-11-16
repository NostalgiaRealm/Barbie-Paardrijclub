
/* ==== _AFX_OLE_STATE::`scalar_deleting_destructor' @ 2bf747eb ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_OLE_STATE * this, uint param_1)
 * body: 2bf747eb-2bf74805
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_OLE_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_OLE_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall _AFX_OLE_STATE::_scalar_deleting_destructor_(_AFX_OLE_STATE *this,uint param_1)

{
  ~_AFX_OLE_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


