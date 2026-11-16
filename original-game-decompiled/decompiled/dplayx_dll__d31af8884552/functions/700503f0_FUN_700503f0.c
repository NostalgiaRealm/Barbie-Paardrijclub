
/* ==== FUN_700503f0 @ 700503f0 ==== 
 * signature: int __cdecl FUN_700503f0(int param_1, undefined4 param_2, DWORD param_3, undefined4 param_4, undefined4 param_5)
 * body: 700503f0-70050479
 */

int __cdecl
FUN_700503f0(int param_1,undefined4 param_2,DWORD param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 local_10;
  DWORD local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar2 = (int *)(*(int *)(param_1 + 0x10) + 8);
  if (*piVar2 == 0) {
    return -0x7fffbfff;
  }
  local_8 = *(undefined4 *)(param_1 + 0xc0);
  local_10 = param_2;
  local_c = param_3;
  local_4 = param_5;
  iVar1 = (*(code *)*piVar2)(&local_10);
  if (-1 < iVar1) {
    if (param_3 == 0) {
      return 0;
    }
    LeaveCriticalSection(DAT_70067d18);
    Sleep(param_3);
    EnterCriticalSection(DAT_70067d18);
    iVar1 = 0;
  }
  return iVar1;
}


