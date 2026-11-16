
/* ==== FUN_7004f270 @ 7004f270 ==== 
 * signature: undefined4 __cdecl FUN_7004f270(int param_1, uint param_2, LPVOID param_3, undefined * param_4, uint param_5, undefined4 param_6)
 * body: 7004f270-7004f3f3
 */

undefined4 __cdecl
FUN_7004f270(int param_1,uint param_2,LPVOID param_3,undefined *param_4,uint param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  LPVOID unaff_EBX;
  LPVOID unaff_ESI;
  undefined4 local_18;
  undefined4 local_14 [4];
  LPVOID local_4;
  
  iVar1 = FUN_7004f1e0(param_1,param_2,(uint *)&local_4);
  if (iVar1 == 0) {
    return 1;
  }
  if (param_5 < 2) {
    uVar2 = *(undefined4 *)(param_1 + 8);
    FUN_7004f170(param_1,local_14,(uint)(param_5 == 1));
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = (*(code *)param_4)(uVar2,param_6,local_14,local_4,param_3);
    EnterCriticalSection(DAT_70067d20);
    EnterCriticalSection(DAT_70067d18);
    if (unaff_ESI != (LPVOID)0x0) {
      FUN_70057c00(unaff_ESI);
    }
    local_14[0] = uVar2;
    if (unaff_EBX != (LPVOID)0x0) {
      FUN_70057c00(unaff_EBX);
      return uVar2;
    }
  }
  else if (param_5 == 2) {
    uVar2 = *(undefined4 *)(param_1 + 8);
    local_14[0] = 0;
    local_18 = 0;
    FUN_700448e0(local_14,*(LPCWSTR *)(param_1 + 0xc));
    FUN_700448e0(&local_18,*(LPCWSTR *)(param_1 + 0x10));
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = (*(code *)param_4)(uVar2,local_14[0],local_18);
    EnterCriticalSection(DAT_70067d20);
    EnterCriticalSection(DAT_70067d18);
    if (param_3 != (LPVOID)0x0) {
      FUN_70057c00(param_3);
    }
    if (local_4 != (LPVOID)0x0) {
      FUN_70057c00(local_4);
    }
    return uVar2;
  }
  return local_14[0];
}


