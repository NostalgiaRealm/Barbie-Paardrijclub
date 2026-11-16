
/* ==== FUN_700484a0 @ 700484a0 ==== 
 * signature: undefined4 __cdecl FUN_700484a0(int param_1)
 * body: 700484a0-700484ed
 */

undefined4 __cdecl FUN_700484a0(int param_1)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  
  pvVar2 = *(LPVOID *)(param_1 + 0xe0);
  while (pvVar2 != (LPVOID)0x0) {
    pvVar1 = *(LPVOID *)((int)pvVar2 + 0x54);
    if (*(LPVOID *)((int)pvVar2 + 0x50) != (LPVOID)0x0) {
      FUN_70057c00(*(LPVOID *)((int)pvVar2 + 0x50));
    }
    FUN_70045920((int)pvVar2,0);
    FUN_70057c00(pvVar2);
    pvVar2 = pvVar1;
  }
  *(undefined4 *)(param_1 + 0xe0) = 0;
  return 0;
}


