
/* ==== CMapPtrToPtr::operator[] @ 00416658 ==== 
 * signature: void * * __thiscall operator[](CMapPtrToPtr * this, void * param_1)
 * body: 00416658-004166af
 * note: Library Function - Single Match  public: void * & __thiscall CMapPtrToPtr::operator[](void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void * & __thiscall CMapPtrToPtr::operator[](void *)
   
   Library: Visual Studio 1998 Release */

void ** __thiscall CMapPtrToPtr::operator[](CMapPtrToPtr *this,void *param_1)

{
  CMapPtrToPtr *pCVar1;
  undefined4 *puVar2;
  uint local_8;
  
  puVar2 = GetAssocAt(this,(uint)param_1,&local_8);
  if (puVar2 == (undefined4 *)0x0) {
    pCVar1 = this + 4;
    if (*(int *)pCVar1 == 0) {
      FUN_004164bc(this,*(int *)(this + 8),1);
    }
    puVar2 = (undefined4 *)FUN_00416587((int)this);
    puVar2[1] = param_1;
    *puVar2 = *(undefined4 *)(*(int *)pCVar1 + local_8 * 4);
    *(undefined4 **)(*(int *)pCVar1 + local_8 * 4) = puVar2;
  }
  return (void **)(puVar2 + 2);
}


