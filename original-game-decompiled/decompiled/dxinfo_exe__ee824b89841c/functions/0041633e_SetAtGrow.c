
/* ==== CPtrArray::SetAtGrow @ 0041633e ==== 
 * signature: void __thiscall SetAtGrow(CPtrArray * this, int param_1, void * param_2)
 * body: 0041633e-00416364
 * note: Library Function - Single Match  public: void __thiscall CPtrArray::SetAtGrow(int,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CPtrArray::SetAtGrow(int,void *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CPtrArray::SetAtGrow(CPtrArray *this,int param_1,void *param_2)

{
  if (*(int *)(this + 8) <= param_1) {
    SetSize(this,param_1 + 1,-1);
  }
  *(void **)(*(int *)(this + 4) + param_1 * 4) = param_2;
  return;
}


