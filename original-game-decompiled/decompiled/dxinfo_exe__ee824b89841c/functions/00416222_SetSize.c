
/* ==== SetSize @ 00416222 ==== 
 * signature: undefined __thiscall SetSize(void * this, int param_1, int param_2)
 * body: 00416222-0041633d
 * note: Library Function - Multiple Matches With Same Base Name  public: void __thiscall CDWordArray::SetSize(int,int)  public: void __thiscall CObArray::SetSize(int,int)  public: void __thiscall CPtrArray::SetSize(int,int)  public: void __thiscall CUIntArray::SetSize(int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CDWordArray::SetSize(int,int)
    public: void __thiscall CObArray::SetSize(int,int)
    public: void __thiscall CPtrArray::SetSize(int,int)
    public: void __thiscall CUIntArray::SetSize(int,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall SetSize(void *this,int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  
  if (param_2 != -1) {
    *(int *)((int)this + 0x10) = param_2;
  }
  if (param_1 == 0) {
    FUN_0041baa4(*(void **)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 8) = 0;
  }
  else if (*(int *)((int)this + 4) == 0) {
    pvVar1 = FUN_0041ba64(param_1 * 4);
    *(void **)((int)this + 4) = pvVar1;
    _memset(pvVar1,0,param_1 * 4);
    *(int *)((int)this + 0xc) = param_1;
    *(int *)((int)this + 8) = param_1;
  }
  else if (*(int *)((int)this + 0xc) < param_1) {
    iVar2 = *(int *)((int)this + 0x10);
    if (iVar2 == 0) {
      iVar2 = (int)(*(int *)((int)this + 8) + (*(int *)((int)this + 8) >> 0x1f & 7U)) >> 3;
      if (iVar2 < 5) {
        iVar2 = 4;
      }
      if (0x3ff < iVar2) {
        iVar2 = 0x400;
      }
    }
    iVar2 = *(int *)((int)this + 0xc) + iVar2;
    if (iVar2 <= param_1) {
      iVar2 = param_1;
    }
    pvVar1 = FUN_0041ba64(iVar2 * 4);
    FID_conflict__memcpy(pvVar1,*(void **)((int)this + 4),*(int *)((int)this + 8) << 2);
    _memset((void *)((int)pvVar1 + *(int *)((int)this + 8) * 4),0,
            (param_1 - *(int *)((int)this + 8)) * 4);
    FUN_0041baa4(*(void **)((int)this + 4));
    *(void **)((int)this + 4) = pvVar1;
    *(int *)((int)this + 8) = param_1;
    *(int *)((int)this + 0xc) = iVar2;
  }
  else {
    iVar2 = *(int *)((int)this + 8);
    if (iVar2 < param_1) {
      _memset((void *)(*(int *)((int)this + 4) + iVar2 * 4),0,(param_1 - iVar2) * 4);
    }
    *(int *)((int)this + 8) = param_1;
  }
  return;
}


