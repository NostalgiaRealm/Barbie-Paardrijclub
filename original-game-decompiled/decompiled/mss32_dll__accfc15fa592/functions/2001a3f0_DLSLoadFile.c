
/* ==== DLSLoadFile @ 2001a3f0 ==== 
 * signature: int __stdcall DLSLoadFile(int param_1, undefined4 param_2, undefined4 * param_3, LPCSTR param_4)
 * body: 2001a3f0-2001a4b4
 */

int DLSLoadFile(int param_1,undefined4 param_2,undefined4 *param_3,LPCSTR param_4)

{
  DWORD *pDVar1;
  int iVar2;
  int local_4;
  
                    /* 0x1a3f0  206  DLSLoadFile */
  if (param_1 != DAT_2003e370) {
    return 5;
  }
  pDVar1 = _AIL_file_read_8(param_4,(DWORD *)0x0);
  if (pDVar1 != (DWORD *)0x0) {
    if ((*pDVar1 == 0x46464952) && (pDVar1[2] == 0x20534c44)) {
      iVar2 = FUN_2001ace0(pDVar1,&local_4,param_4);
      if (iVar2 != 0) {
        _AIL_mem_free_lock_4(pDVar1);
        return iVar2;
      }
      *param_3 = *(undefined4 *)(local_4 + 0x14);
      return 0;
    }
    _AIL_mem_free_lock_4(pDVar1);
    return 0xb;
  }
  iVar2 = _AIL_file_error_0();
  if (iVar2 == 2) {
    return 8;
  }
  if (iVar2 != 3) {
    return 9;
  }
  return 10;
}


