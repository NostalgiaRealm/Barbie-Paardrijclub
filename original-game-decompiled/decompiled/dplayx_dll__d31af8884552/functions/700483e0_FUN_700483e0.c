
/* ==== FUN_700483e0 @ 700483e0 ==== 
 * signature: undefined4 __cdecl FUN_700483e0(int param_1, LPVOID param_2)
 * body: 700483e0-7004843b
 */

undefined4 __cdecl FUN_700483e0(int param_1,LPVOID param_2)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  bool bVar3;
  
  bVar3 = false;
  pvVar1 = *(LPVOID *)(param_1 + 4);
  if (pvVar1 == (LPVOID)0x0) {
    return 0;
  }
  if (pvVar1 == param_2) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)param_2 + 8);
  }
  else {
    while (pvVar2 = pvVar1, pvVar2 != (LPVOID)0x0) {
      if (bVar3) goto LAB_70048429;
      bVar3 = *(LPVOID *)((int)pvVar2 + 8) == param_2;
      pvVar1 = *(LPVOID *)((int)pvVar2 + 8);
      if (bVar3) {
        pvVar1 = pvVar2;
      }
    }
    if (!bVar3) {
      return 0x8000ffff;
    }
LAB_70048429:
    *(undefined4 *)((int)pvVar2 + 8) = *(undefined4 *)((int)param_2 + 8);
  }
  FUN_70057c00(param_2);
  return 0;
}


