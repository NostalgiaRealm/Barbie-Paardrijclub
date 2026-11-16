
/* ==== CDocTemplate::`scalar_deleting_destructor' @ 00422edc ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CDocTemplate * this, uint param_1)
 * body: 00422edc-00422ef9
 * note: Library Function - Single Match  public: virtual void * __thiscall CDocTemplate::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CDocTemplate::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CDocTemplate::_scalar_deleting_destructor_(CDocTemplate *this,uint param_1)

{
  ~CDocTemplate(this);
  if ((param_1 & 1) != 0) {
    FUN_0041baa4(this);
  }
  return this;
}


