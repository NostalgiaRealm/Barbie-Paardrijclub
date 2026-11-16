
/* ==== CCmdTarget::`scalar_deleting_destructor' @ 2bfa9777 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CCmdTarget * this, uint param_1)
 * body: 2bfa9777-2bfa9794
 * note: Library Function - Single Match  public: virtual void * __thiscall CCmdTarget::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CCmdTarget::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CCmdTarget::_scalar_deleting_destructor_(CCmdTarget *this,uint param_1)

{
  ~CCmdTarget(this);
  if ((param_1 & 1) != 0) {
    FUN_2bfa68c6(this);
  }
  return this;
}


