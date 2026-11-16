
/* ==== RemoveAt @ 004163fe ==== 
 * signature: undefined __thiscall RemoveAt(void * this, int param_1, int param_2)
 * body: 004163fe-00416434
 * note: Library Function - Multiple Matches With Same Base Name  public: void __thiscall CDWordArray::RemoveAt(int,int)  public: void __thiscall CObArray::RemoveAt(int,int)  public: void __thiscall CPtrArray::RemoveAt(int,int)  public: void __thiscall CUIntArray::RemoveAt(int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CDWordArray::RemoveAt(int,int)
    public: void __thiscall CObArray::RemoveAt(int,int)
    public: void __thiscall CPtrArray::RemoveAt(int,int)
    public: void __thiscall CUIntArray::RemoveAt(int,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall RemoveAt(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(int *)((int)this + 8) - param_2) - param_1;
  if (iVar1 != 0) {
    FID_conflict__memcpy
              ((void *)(*(int *)((int)this + 4) + param_1 * 4),
               (void *)(*(int *)((int)this + 4) + (param_1 + param_2) * 4),iVar1 * 4);
  }
  *(int *)((int)this + 8) = *(int *)((int)this + 8) - param_2;
  return;
}


