
/* ==== CRecentFileList::`scalar_deleting_destructor' @ 0041e79a ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CRecentFileList * this, uint param_1)
 * body: 0041e79a-0041e7b7
 * note: Library Function - Single Match  public: virtual void * __thiscall CRecentFileList::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CRecentFileList::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CRecentFileList::_scalar_deleting_destructor_(CRecentFileList *this,uint param_1)

{
  ~CRecentFileList(this);
  if ((param_1 & 1) != 0) {
    FUN_0041baa4(this);
  }
  return this;
}


