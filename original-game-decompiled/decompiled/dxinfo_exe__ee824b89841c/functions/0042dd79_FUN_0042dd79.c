
/* ==== FUN_0042dd79 @ 0042dd79 ==== 
 * signature: undefined __thiscall FUN_0042dd79(void * this, HINSTANCE__ * param_1, int param_2)
 * body: 0042dd79-0042ddd1
 */

void __thiscall FUN_0042dd79(void *this,HINSTANCE__ *param_1,int param_2)

{
  CThreadData *pCVar1;
  CThreadData *pCVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  if (param_2 == 0) {
    pCVar2 = TlsGetValue(*(DWORD *)this);
    if (pCVar2 != (CThreadData *)0x0) {
      CThreadSlotData::DeleteValues(this,pCVar2,param_1);
    }
  }
  else {
    pCVar2 = *(CThreadData **)((int)this + 0x14);
    while (pCVar2 != (CThreadData *)0x0) {
      pCVar1 = *(CThreadData **)(pCVar2 + 4);
      CThreadSlotData::DeleteValues(this,pCVar2,param_1);
      pCVar2 = pCVar1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}


