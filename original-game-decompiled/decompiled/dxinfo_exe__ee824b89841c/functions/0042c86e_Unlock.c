
/* ==== CTypeLibCache::Unlock @ 0042c86e ==== 
 * signature: void __thiscall Unlock(CTypeLibCache * this)
 * body: 0042c86e-0042c8a6
 * note: Library Function - Single Match  public: void __thiscall CTypeLibCache::Unlock(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CTypeLibCache::Unlock(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CTypeLibCache::Unlock(CTypeLibCache *this)

{
  int *piVar1;
  LONG LVar2;
  
  LVar2 = InterlockedDecrement((LONG *)(this + 0x20));
  if (LVar2 == 0) {
    piVar1 = *(int **)(this + 0x1c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(this + 0x1c) = 0;
    }
    piVar1 = *(int **)(this + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(this + 8) = 0;
    }
  }
  return;
}


