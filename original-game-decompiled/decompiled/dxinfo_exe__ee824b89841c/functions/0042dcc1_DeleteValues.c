
/* ==== CThreadSlotData::DeleteValues @ 0042dcc1 ==== 
 * signature: void __thiscall DeleteValues(CThreadSlotData * this, CThreadData * param_1, HINSTANCE__ * param_2)
 * body: 0042dcc1-0042dd78
 * note: Library Function - Single Match  public: void __thiscall CThreadSlotData::DeleteValues(struct CThreadData *,struct HINSTANCE__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CThreadSlotData::DeleteValues(struct CThreadData *,struct HINSTANCE__ *)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CThreadSlotData::DeleteValues(CThreadSlotData *this,CThreadData *param_1,HINSTANCE__ *param_2)

{
  bool bVar1;
  int iVar2;
  int local_10;
  int local_c;
  
  bVar1 = true;
  local_c = 1;
  if (1 < *(int *)(param_1 + 8)) {
    local_10 = 8;
    iVar2 = 4;
    do {
      if ((param_2 == (HINSTANCE__ *)0x0) ||
         (*(HINSTANCE__ **)(*(int *)(this + 0x10) + 4 + local_10) == param_2)) {
        if (*(undefined4 **)(*(int *)(param_1 + 0xc) + iVar2) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(*(int *)(param_1 + 0xc) + iVar2))(1);
        }
        *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2) = 0;
      }
      else if (*(int *)(*(int *)(param_1 + 0xc) + iVar2) != 0) {
        bVar1 = false;
      }
      iVar2 = iVar2 + 4;
      local_c = local_c + 1;
      local_10 = local_10 + 8;
    } while (local_c < *(int *)(param_1 + 8));
  }
  if (bVar1) {
    CSimpleList::Remove((CSimpleList *)(this + 0x14),param_1);
    LocalFree(*(HLOCAL *)(param_1 + 0xc));
    if (param_1 != (CThreadData *)0x0) {
      (*(code *)**(undefined4 **)param_1)(1);
    }
    TlsSetValue(*(DWORD *)this,(LPVOID)0x0);
  }
  return;
}


