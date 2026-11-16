
/* ==== FUN_70045920 @ 70045920 ==== 
 * signature: undefined __cdecl FUN_70045920(int param_1, int param_2)
 * body: 70045920-70045989
 */

void __cdecl FUN_70045920(int param_1,int param_2)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(param_1 + 0x34);
  if (param_2 != 0) {
    if (pvVar1 != (LPVOID)0x0) {
      FUN_70057c00(pvVar1);
    }
    if (*(LPVOID *)(param_1 + 0x30) != (LPVOID)0x0) {
      FUN_70057c00(*(LPVOID *)(param_1 + 0x30));
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    return;
  }
  if (pvVar1 != (LPVOID)0x0) {
    FUN_70057c00(pvVar1);
  }
  if (*(LPVOID *)(param_1 + 0x30) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}


