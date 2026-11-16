
/* ==== RemoveAll @ 2bfdb95f ==== 
 * signature: undefined __fastcall RemoveAll(int param_1)
 * body: 2bfdb95f-2bfdb98d
 * note: Library Function - Multiple Matches With Same Base Name  public: void __thiscall CMapPtrToPtr::RemoveAll(void)  public: void __thiscall CMapPtrToWord::RemoveAll(void)  public: void __thiscall CMapWordToOb::RemoveAll(void)  public: void __thiscall CMapWordToPtr::RemoveAll(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CMapPtrToPtr::RemoveAll(void)
    public: void __thiscall CMapPtrToWord::RemoveAll(void)
    public: void __thiscall CMapWordToOb::RemoveAll(void)
    public: void __thiscall CMapWordToPtr::RemoveAll(void)
   
   Library: Visual Studio 1998 Release */

void __fastcall RemoveAll(int param_1)

{
  if (*(LPVOID *)(param_1 + 4) != (LPVOID)0x0) {
    FUN_2bfdeb75(*(LPVOID *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  CPlex::FreeDataChain(*(CPlex **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


