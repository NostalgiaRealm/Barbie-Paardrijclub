
/* ==== CThreadSlotData::CThreadSlotData @ 0042d9bb ==== 
 * signature: undefined __thiscall CThreadSlotData(CThreadSlotData * this)
 * body: 0042d9bb-0042d9f9
 * note: Library Function - Single Match  public: __thiscall CThreadSlotData::CThreadSlotData(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CThreadSlotData::CThreadSlotData(void)
   
   Library: Visual Studio 1998 Release */

CThreadSlotData * __thiscall CThreadSlotData::CThreadSlotData(CThreadSlotData *this)

{
  DWORD DVar1;
  
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 4;
  *(undefined4 *)(this + 8) = 1;
  DVar1 = TlsAlloc();
  *(DWORD *)this = DVar1;
  if (DVar1 == 0xffffffff) {
    AfxThrowResourceException();
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x1c));
  return this;
}


