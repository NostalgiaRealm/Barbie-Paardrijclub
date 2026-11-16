
/* ==== CDockContext::OnKey @ 004260f1 ==== 
 * signature: void __thiscall OnKey(CDockContext * this, int param_1, int param_2)
 * body: 004260f1-00426126
 * note: Library Function - Single Match  public: void __thiscall CDockContext::OnKey(int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CDockContext::OnKey(int,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockContext::OnKey(CDockContext *this,int param_1,int param_2)

{
  if (param_1 == 0x11) {
    UpdateState(this,(int *)(this + 0x80),param_2);
  }
  if (param_1 == 0x10) {
    UpdateState(this,(int *)(this + 0x7c),param_2);
  }
  return;
}


