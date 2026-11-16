
/* ==== __endthread @ 50040e00 ==== 
 * signature: void __cdecl __endthread(void)
 * body: 50040e00-50040e46
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitThread to parent 50040e00; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original
   detector mapped this continuation after KERNEL32.DLL::ExitThread to parent 50040e00; retain
   original instructions in owner, remove artificial standalone fragment entry */

void __cdecl __endthread(void)

{
  _ptiddata _Ptd;
  
  if (PTR_FUN_5004fcf0 != (undefined *)0x0) {
    (*(code *)PTR_FUN_5004fcf0)();
  }
  _Ptd = __getptd();
  if (_Ptd == (_ptiddata)0x0) {
    __amsg_exit(0x10);
  }
  if ((HANDLE)_Ptd->_thandle != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)_Ptd->_thandle);
  }
  __freeptd(_Ptd);
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


