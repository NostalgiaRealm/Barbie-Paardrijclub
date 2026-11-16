
/* ==== CDockContext::EndResize @ 004264be ==== 
 * signature: void __thiscall EndResize(CDockContext * this)
 * body: 004264be-00426505
 * note: Library Function - Single Match  public: void __thiscall CDockContext::EndResize(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CDockContext::EndResize(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockContext::EndResize(CDockContext *this)

{
  undefined1 local_8 [8];
  
  CancelLoop(this);
  (**(code **)(**(int **)(this + 0x68) + 0xc4))
            (local_8,*(int *)(this + 0x40) - *(int *)(this + 0x38),0x42);
  CFrameWnd::FloatControlBar
            (*(CFrameWnd **)(this + 0x6c),*(undefined4 *)(this + 0x68),*(undefined4 *)(this + 0x48),
             *(undefined4 *)(this + 0x4c),*(uint *)(this + 0x70) & 0x40 | 0x2004);
  return;
}


