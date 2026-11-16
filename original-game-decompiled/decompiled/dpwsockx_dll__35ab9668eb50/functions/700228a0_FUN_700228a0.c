
/* ==== FUN_700228a0 @ 700228a0 ==== 
 * signature: undefined4 __stdcall FUN_700228a0(LPVOID param_1, int param_2, uint param_3)
 * body: 700228a0-700228a9
 */

undefined4 FUN_700228a0(LPVOID param_1,int param_2,uint param_3)

{
  HANDLE pvVar1;
  DWORD DStack_4;
  
  if ((param_3 & 1) != 0) {
    if (*(int *)(param_2 + 0x10) == 0) {
      pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_700214c0,param_1,0,&DStack_4);
      *(HANDLE *)(param_2 + 0x10) = pvVar1;
    }
    if ((*(int *)(param_2 + 0x40) != 6) && (*(int *)(param_2 + 8) == 0)) {
      pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_70021f30,param_1,0,&DStack_4);
      *(HANDLE *)(param_2 + 8) = pvVar1;
    }
    return 0;
  }
  return 0;
}


