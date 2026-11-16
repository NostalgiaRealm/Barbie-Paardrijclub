
/* ==== type_info::~type_info @ 0040b810 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 0040b810-0040b83e
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__004342e4;
  __lock(0x1b);
  if (*(void **)(this + 4) != (void *)0x0) {
    _free(*(void **)(this + 4));
  }
  FUN_0040dd20(0x1b);
  return;
}


