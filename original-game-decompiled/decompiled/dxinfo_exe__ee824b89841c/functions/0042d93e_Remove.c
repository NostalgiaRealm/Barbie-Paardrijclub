
/* ==== CSimpleList::Remove @ 0042d93e ==== 
 * signature: int __thiscall Remove(CSimpleList * this, void * param_1)
 * body: 0042d93e-0042d98a
 * note: Library Function - Single Match  public: int __thiscall CSimpleList::Remove(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CSimpleList::Remove(void *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CSimpleList::Remove(CSimpleList *this,void *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)this;
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  if (param_1 == pvVar2) {
    *(undefined4 *)this = *(undefined4 *)(*(int *)(this + 4) + (int)param_1);
  }
  else {
    if (pvVar2 == (void *)0x0) {
      return 0;
    }
    do {
      pvVar1 = *(void **)(*(int *)(this + 4) + (int)pvVar2);
      if (param_1 == pvVar1) break;
      pvVar2 = pvVar1;
    } while (pvVar1 != (void *)0x0);
    if (pvVar2 == (void *)0x0) {
      return 0;
    }
    *(undefined4 *)(*(int *)(this + 4) + (int)pvVar2) =
         *(undefined4 *)(*(int *)(this + 4) + (int)param_1);
  }
  return 1;
}


