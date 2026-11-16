
/* ==== CThreadLocalObject::GetData @ 0042ddd2 ==== 
 * signature: CNoTrackObject * __thiscall GetData(CThreadLocalObject * this, _func_CNoTrackObject_ptr * param_1)
 * body: 0042ddd2-0042de50
 * note: Library Function - Single Match  public: class CNoTrackObject * __thiscall CThreadLocalObject::GetData(class CNoTrackObject * (__stdcall*)(void))  Library: Visual Studio 1998 Release
 */

/* WARNING: Removing unreachable block (ram,0x0042ddf9) */
/* Library Function - Single Match
    public: class CNoTrackObject * __thiscall CThreadLocalObject::GetData(class CNoTrackObject *
   (__stdcall*)(void))
   
   Library: Visual Studio 1998 Release */

CNoTrackObject * __thiscall
CThreadLocalObject::GetData(CThreadLocalObject *this,_func_CNoTrackObject_ptr *param_1)

{
  int iVar1;
  LPVOID pvVar2;
  CNoTrackObject *pCVar3;
  
  if (*(int *)this == 0) {
    if (DAT_00440060 == (DWORD *)0x0) {
      DAT_00440060 = (DWORD *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&DAT_00440068);
    }
    iVar1 = FUN_0042d9fa((int)DAT_00440060);
    *(int *)this = iVar1;
  }
  iVar1 = *(int *)this;
  pvVar2 = TlsGetValue(*DAT_00440060);
  if ((pvVar2 == (LPVOID)0x0) || (*(int *)((int)pvVar2 + 8) <= iVar1)) {
    pCVar3 = (CNoTrackObject *)0x0;
  }
  else {
    pCVar3 = *(CNoTrackObject **)(*(int *)((int)pvVar2 + 0xc) + iVar1 * 4);
  }
  if (pCVar3 == (CNoTrackObject *)0x0) {
    pCVar3 = (*param_1)();
    FUN_0042db55();
  }
  return pCVar3;
}


