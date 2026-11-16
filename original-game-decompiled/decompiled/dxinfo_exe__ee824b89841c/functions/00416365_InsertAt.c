
/* ==== CPtrArray::InsertAt @ 00416365 ==== 
 * signature: void __thiscall InsertAt(CPtrArray * this, int param_1, void * param_2, int param_3)
 * body: 00416365-004163fd
 * note: Library Function - Single Match  public: void __thiscall CPtrArray::InsertAt(int,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CPtrArray::InsertAt(int,void *,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CPtrArray::InsertAt(CPtrArray *this,int param_1,void *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  if (param_1 < iVar1) {
    SetSize(this,iVar1 + param_3,-1);
    FID_conflict__memcpy
              ((void *)(*(int *)(this + 4) + (param_1 + param_3) * 4),
               (void *)(*(int *)(this + 4) + param_1 * 4),(iVar1 - param_1) * 4);
    _memset((void *)(*(int *)(this + 4) + param_1 * 4),0,param_3 * 4);
  }
  else {
    SetSize(this,param_1 + param_3,-1);
  }
  if (param_3 != 0) {
    iVar1 = param_1 * 4;
    do {
      param_3 = param_3 + -1;
      *(void **)(*(int *)(this + 4) + iVar1) = param_2;
      iVar1 = iVar1 + 4;
    } while (param_3 != 0);
  }
  return;
}


