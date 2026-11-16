
/* ==== CDockContext::UpdateState @ 00426832 ==== 
 * signature: void __thiscall UpdateState(CDockContext * this, int * param_1, int param_2)
 * body: 00426832-00426886
 * note: Library Function - Single Match  public: void __thiscall CDockContext::UpdateState(int *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CDockContext::UpdateState(int *,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockContext::UpdateState(CDockContext *this,int *param_1,int param_2)

{
  ulong uVar1;
  
  if (*param_1 != param_2) {
    *param_1 = param_2;
    if ((((*(uint *)(this + 0x70) & 0xa000) == 0) || ((*(uint *)(this + 0x70) & 0x5000) == 0)) ||
       (*(int *)(this + 0x7c) == 0)) {
      *(undefined4 *)(this + 0x7c) = 0;
    }
    else {
      *(undefined4 *)(this + 0x7c) = 1;
    }
    uVar1 = 0;
    if (*(int *)(this + 0x80) == 0) {
      uVar1 = FUN_00426887((int)this);
    }
    *(ulong *)(this + 0x74) = uVar1;
    DrawFocusRect(this,0);
  }
  return;
}


