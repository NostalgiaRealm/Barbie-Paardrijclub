
/* ==== DDHAL32_VidMemAlloc @ baac7e80 ==== 
 * signature: int __stdcall DDHAL32_VidMemAlloc(int param_1, int param_2, uint param_3, uint param_4)
 * body: baac7e80-baac7f00
 */

int DDHAL32_VidMemAlloc(int param_1,int param_2,uint param_3,uint param_4)

{
  HANDLE hObject;
  int iVar1;
  
                    /* 0x27e80  1  DDHAL32_VidMemAlloc */
  EnterCriticalSection(DAT_baadab68);
  if (param_2 < *(int *)(param_1 + 0x3ec)) {
    hObject = (HANDLE)FUN_baaa1140();
    if (hObject == (HANDLE)0xffffffff) {
      LeaveCriticalSection(DAT_baadab68);
      return 0;
    }
    iVar1 = FUN_baac08d0((uint *)(*(int *)(param_1 + 0x3f0) + param_2 * 0x18),param_3,param_4,
                         hObject,(uint *)0x0,(uint *)0x0);
    CloseHandle(hObject);
  }
  else {
    iVar1 = 0;
  }
  LeaveCriticalSection(DAT_baadab68);
  return iVar1;
}


