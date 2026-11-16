
/* ==== type_info::`scalar_deleting_destructor' @ 0040b840 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(type_info * this, uint param_1)
 * body: 0040b840-0040b85d
 * note: Library Function - Single Match  public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall type_info::_scalar_deleting_destructor_(type_info *this,uint param_1)

{
  ~type_info(this);
  if ((param_1 & 1) != 0) {
    FUN_0041baa4(this);
  }
  return this;
}


