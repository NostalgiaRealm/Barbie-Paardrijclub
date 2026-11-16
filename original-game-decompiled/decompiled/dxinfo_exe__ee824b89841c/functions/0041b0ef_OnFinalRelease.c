
/* ==== CCmdTarget::OnFinalRelease @ 0041b0ef ==== 
 * signature: void __thiscall OnFinalRelease(CCmdTarget * this)
 * body: 0041b0ef-0041b120
 * note: Library Function - Single Match  public: virtual void __thiscall CCmdTarget::OnFinalRelease(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CCmdTarget::OnFinalRelease(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCmdTarget::OnFinalRelease(CCmdTarget *this)

{
  int iVar1;
  CTypeLibCache *this_00;
  
  AfxLockGlobals(0xd);
  iVar1 = *(int *)this;
  this_00 = (CTypeLibCache *)(**(code **)(iVar1 + 0x28))();
  if (this_00 != (CTypeLibCache *)0x0) {
    CTypeLibCache::Unlock(this_00);
  }
  AfxUnlockGlobals(0xd);
  if (this != (CCmdTarget *)0x0) {
    (**(code **)(iVar1 + 4))(1);
  }
  return;
}


