
/* ==== FUN_70059ab0 @ 70059ab0 ==== 
 * signature: undefined4 __cdecl FUN_70059ab0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, SIZE_T * param_4)
 * body: 70059ab0-70059b64
 */

undefined4 __cdecl
FUN_70059ab0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,SIZE_T *param_4)

{
  LPVOID pvVar1;
  int iVar2;
  SIZE_T local_4;
  
  local_4 = 0;
  FUN_7005a5c0(*param_1,param_2,1,0,0,&local_4);
  if (local_4 == 0) {
    return 0x80004005;
  }
  pvVar1 = (LPVOID)FUN_70057b90(local_4);
  if (pvVar1 == (LPVOID)0x0) {
    return 0x8007000e;
  }
  iVar2 = FUN_7005a5c0(*param_1,param_2,1,0,pvVar1,&local_4);
  if ((iVar2 != 0) && (local_4 != 0)) {
    *param_3 = pvVar1;
    *param_4 = local_4;
    return 0;
  }
  if (pvVar1 != (LPVOID)0x0) {
    FUN_70057c00(pvVar1);
  }
  return 0x80004005;
}


