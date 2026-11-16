
/* ==== CDockContext::Move @ 0042606e ==== 
 * signature: void __thiscall Move(CDockContext * this, CPoint param_1)
 * body: 0042606e-004260f0
 * note: Library Function - Single Match  public: void __thiscall CDockContext::Move(class CPoint)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CDockContext::Move(class CPoint)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockContext::Move(CDockContext *this,int param_2,int param_3)

{
  ulong uVar1;
  int dy;
  int dx;
  
  dy = param_3 - *(int *)(this + 8);
  dx = param_2 - *(int *)(this + 4);
  OffsetRect((LPRECT)(this + 0x28),dx,dy);
  OffsetRect((LPRECT)(this + 0x48),dx,dy);
  OffsetRect((LPRECT)(this + 0x38),dx,dy);
  OffsetRect((LPRECT)(this + 0x58),dx,dy);
  *(int *)(this + 4) = param_2;
  *(int *)(this + 8) = param_3;
  uVar1 = 0;
  if (*(int *)(this + 0x80) == 0) {
    uVar1 = FUN_00426887((int)this);
  }
  *(ulong *)(this + 0x74) = uVar1;
  DrawFocusRect(this,0);
  return;
}


