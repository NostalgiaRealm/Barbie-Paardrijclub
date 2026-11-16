
/* ==== FUN_700599e0 @ 700599e0 ==== 
 * signature: undefined4 __cdecl FUN_700599e0(undefined4 param_1, int * param_2, int * param_3, SIZE_T * param_4)
 * body: 700599e0-70059aaa
 */

undefined4 __cdecl FUN_700599e0(undefined4 param_1,int *param_2,int *param_3,SIZE_T *param_4)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  SIZE_T local_8;
  int local_4;
  
  pvVar2 = (LPVOID)0x0;
  uVar3 = 0x80004005;
  local_4 = 0;
  local_8 = 0;
  iVar1 = FUN_7005a580(param_1,1,4,&local_4);
  if (iVar1 != 0) {
    FUN_7005a5c0(local_4,0,6,0,0,&local_8);
    if (local_8 != 0) {
      pvVar2 = (LPVOID)FUN_70057b90(local_8);
      if (pvVar2 == (LPVOID)0x0) {
        uVar3 = 0x8007000e;
      }
      else {
        iVar1 = FUN_7005a5c0(local_4,0,6,0,pvVar2,&local_8);
        if ((iVar1 != 0) && (local_8 != 0)) {
          *param_2 = local_4;
          *param_3 = (int)pvVar2;
          *param_4 = local_8;
          return 0;
        }
      }
    }
  }
  FUN_7005a5a0(local_4);
  if (pvVar2 != (LPVOID)0x0) {
    FUN_70057c00(pvVar2);
  }
  return uVar3;
}


