
/* ==== FUN_70022010 @ 70022010 ==== 
 * signature: int __cdecl FUN_70022010(LPVOID param_1, int param_2)
 * body: 70022010-700220ad
 */

int __cdecl FUN_70022010(LPVOID param_1,int param_2)

{
  int iVar1;
  HANDLE pvVar2;
  DWORD local_8 [2];
  
  if (*(int *)(param_2 + 0x40) == 6) {
    if (*(int *)(param_2 + 0x10) != 0) {
      return 0;
    }
    iVar1 = FUN_700239f0(param_2,(int *)param_2,(undefined4 *)0x2);
    if (-1 < iVar1) {
      pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_700214c0,param_1,0,local_8);
      *(HANDLE *)(param_2 + 0x10) = pvVar2;
      return 0;
    }
  }
  else {
    if (*(int *)(param_2 + 8) != 0) {
      return 0;
    }
    iVar1 = FUN_70023ba0(param_2);
    if (-1 < iVar1) {
      pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_70021f30,param_1,0,local_8);
      *(HANDLE *)(param_2 + 8) = pvVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}


