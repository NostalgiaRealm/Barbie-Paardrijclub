
/* ==== FUN_70060680 @ 70060680 ==== 
 * signature: undefined __cdecl FUN_70060680(LPVOID param_1)
 * body: 70060680-700606d0
 */

void __cdecl FUN_70060680(LPVOID param_1)

{
  LPVOID pvVar1;
  bool bVar2;
  LPVOID pvVar3;
  
  bVar2 = false;
  pvVar1 = *(LPVOID *)(*(int *)((int)param_1 + 0x68) + 0x1c);
  if (pvVar1 == param_1) {
    *(undefined4 *)(*(int *)((int)param_1 + 0x68) + 0x1c) = *(undefined4 *)((int)param_1 + 0x6c);
    FUN_7005f820(param_1);
    return;
  }
  do {
    pvVar3 = pvVar1;
    if (pvVar3 == (LPVOID)0x0) goto LAB_700606bc;
    pvVar1 = *(LPVOID *)((int)pvVar3 + 0x6c);
  } while (*(LPVOID *)((int)pvVar3 + 0x6c) != param_1);
  bVar2 = true;
LAB_700606bc:
  if (bVar2) {
    *(undefined4 *)((int)pvVar3 + 0x6c) = *(undefined4 *)((int)param_1 + 0x6c);
    FUN_7005f820(param_1);
  }
  return;
}


