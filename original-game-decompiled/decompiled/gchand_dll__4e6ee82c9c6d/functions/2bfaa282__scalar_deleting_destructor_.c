
/* ==== CDC::`scalar_deleting_destructor' @ 2bfaa282 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CDC * this, uint param_1)
 * body: 2bfaa282-2bfaa29f
 * note: Library Function - Single Match  public: virtual void * __thiscall CDC::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CDC::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CDC::_scalar_deleting_destructor_(CDC *this,uint param_1)

{
  ~CDC(this);
  if ((param_1 & 1) != 0) {
    FUN_2bfa68c6(this);
  }
  return this;
}


