
/* ==== HeapVidMemAllocAligned @ baac0870 ==== 
 * signature: int __stdcall HeapVidMemAllocAligned(uint * param_1, uint param_2, uint param_3, uint * param_4, uint * param_5)
 * body: baac0870-baac08c9
 */

int HeapVidMemAllocAligned(uint *param_1,uint param_2,uint param_3,uint *param_4,uint *param_5)

{
  HANDLE hObject;
  int iVar1;
  
                    /* 0x20870  14  HeapVidMemAllocAligned */
  if ((param_1 != (uint *)0x0) && (param_1[5] != 0)) {
    hObject = (HANDLE)FUN_baaa1140();
    if (hObject == (HANDLE)0xffffffff) {
      return 0;
    }
    iVar1 = FUN_baac08d0(param_1,param_2,param_3,hObject,param_4,param_5);
    CloseHandle(hObject);
    return iVar1;
  }
  return 0;
}


