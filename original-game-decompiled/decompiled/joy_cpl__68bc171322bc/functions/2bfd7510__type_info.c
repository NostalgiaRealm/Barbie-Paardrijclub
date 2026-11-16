
/* ==== type_info::~type_info @ 2bfd7510 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 2bfd7510-2bfd753e
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__2bfe35bc;
  __lock(0x1b);
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_2bfd76d0(*(LPVOID *)(this + 4));
  }
  FUN_2bfd9740(0x1b);
  return;
}


