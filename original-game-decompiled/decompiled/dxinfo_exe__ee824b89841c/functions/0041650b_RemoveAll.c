
/* ==== CMapPtrToPtr::RemoveAll @ 0041650b ==== 
 * signature: void __thiscall RemoveAll(CMapPtrToPtr * this)
 * body: 0041650b-00416539
 * note: Library Function - Single Match  public: void __thiscall CMapPtrToPtr::RemoveAll(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CMapPtrToPtr::RemoveAll(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CMapPtrToPtr::RemoveAll(CMapPtrToPtr *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    FUN_0041baa4(*(void **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  CPlex::FreeDataChain(*(CPlex **)(this + 0x14));
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


