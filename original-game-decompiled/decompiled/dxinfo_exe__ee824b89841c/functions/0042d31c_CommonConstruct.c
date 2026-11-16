
/* ==== CWinThread::CommonConstruct @ 0042d31c ==== 
 * signature: void __thiscall CommonConstruct(CWinThread * this)
 * body: 0042d31c-0042d34d
 * note: Library Function - Single Match  public: void __thiscall CWinThread::CommonConstruct(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWinThread::CommonConstruct(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWinThread::CommonConstruct(CWinThread *this)

{
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 100) = 0;
  GetCursorPos((LPPOINT)(this + 0x5c));
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x24) = 1;
  return;
}


