
/* ==== FUN_700228aa @ 700228aa ==== 
 * signature: undefined4 __cdecl FUN_700228aa(undefined4 param_1, LPVOID param_2, int param_3)
 * body: 700228aa-7002291c
 */

undefined4 __cdecl FUN_700228aa(undefined4 param_1,LPVOID param_2,int param_3)

{
  HANDLE pvVar1;
  bool in_ZF;
  
  if (!in_ZF) {
    if (*(int *)(param_3 + 0x10) == 0) {
      pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_700214c0,param_2,0,
                            (LPDWORD)&stack0x00000000);
      *(HANDLE *)(param_3 + 0x10) = pvVar1;
    }
    if ((*(int *)(param_3 + 0x40) != 6) && (*(int *)(param_3 + 8) == 0)) {
      pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_70021f30,param_2,0,
                            (LPDWORD)&stack0x00000000);
      *(HANDLE *)(param_3 + 8) = pvVar1;
    }
    return 0;
  }
  return 0;
}


