
/* ==== type_info::~type_info @ 2bf68fa0 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 2bf68fa0-2bf68fce
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__2bf771ec;
  __lock(0x1b);
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_2bf68bb0(*(LPVOID *)(this + 4));
  }
  FUN_2bf6bfd0(0x1b);
  return;
}


