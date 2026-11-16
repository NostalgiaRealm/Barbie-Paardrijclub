
/* ==== FUN_700236e0 @ 700236e0 ==== 
 * signature: undefined4 __cdecl FUN_700236e0(int param_1, int param_2)
 * body: 700236e0-7002375b
 */

undefined4 __cdecl FUN_700236e0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0x40;
  }
  else {
    *(int *)(param_1 + 0x38) = param_2;
  }
  uVar1 = FUN_70024380(*(int *)(param_1 + 0x38) << 3);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (*(int *)(param_1 + 0x34) == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    return 0x8007000e;
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 8;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x34) + -8 + iVar2) = 0xffffffff;
    } while (uVar3 < *(uint *)(param_1 + 0x38));
  }
  return 0;
}


