
/* ==== CDocument::AddView @ 00420c64 ==== 
 * signature: void __thiscall AddView(CDocument * this, CView * param_1)
 * body: 00420c64-00420c83
 * note: Library Function - Single Match  public: void __thiscall CDocument::AddView(class CView *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CDocument::AddView(class CView *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDocument::AddView(CDocument *this,CView *param_1)

{
  FUN_0041606f(this + 0x28,param_1);
  *(CDocument **)(param_1 + 0x3c) = this;
  (**(code **)(*(int *)this + 0x70))();
  return;
}


