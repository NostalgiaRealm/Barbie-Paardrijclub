
/* ==== type_info::~type_info @ 2bfa27f0 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 2bfa27f0-2bfa281e
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__2bfadd94;
  __lock(0x1b);
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_2bfa24a0(*(LPVOID *)(this + 4));
  }
  FUN_2bfa4a20(0x1b);
  return;
}


