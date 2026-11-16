
/* ==== FUN_7005e5e0 @ 7005e5e0 ==== 
 * signature: undefined4 __cdecl FUN_7005e5e0(int param_1, LPVOID param_2)
 * body: 7005e5e0-7005e633
 */

undefined4 __cdecl FUN_7005e5e0(int param_1,LPVOID param_2)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  bool bVar3;
  
  bVar3 = false;
  pvVar2 = *(LPVOID *)(param_1 + 4);
  if (*(LPVOID *)(param_1 + 4) == param_2) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)param_2 + 8);
  }
  else {
    while (pvVar1 = pvVar2, pvVar1 != (LPVOID)0x0) {
      if (bVar3) goto LAB_7005e621;
      bVar3 = *(LPVOID *)((int)pvVar1 + 8) == param_2;
      pvVar2 = *(LPVOID *)((int)pvVar1 + 8);
      if (bVar3) {
        pvVar2 = pvVar1;
      }
    }
    if (!bVar3) {
      return 0x8000ffff;
    }
LAB_7005e621:
    *(undefined4 *)((int)pvVar1 + 8) = *(undefined4 *)((int)param_2 + 8);
  }
  FUN_70057c00(param_2);
  return 0;
}


