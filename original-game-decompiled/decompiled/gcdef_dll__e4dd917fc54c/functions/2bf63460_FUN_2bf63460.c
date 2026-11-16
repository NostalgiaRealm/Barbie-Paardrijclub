
/* ==== FUN_2bf63460 @ 2bf63460 ==== 
 * signature: undefined __cdecl FUN_2bf63460(int param_1)
 * body: 2bf63460-2bf63558
 */

void __cdecl FUN_2bf63460(int param_1)

{
  SIZE_T SVar1;
  char cVar2;
  LPSTR pCVar3;
  uint uVar4;
  CHAR *pCVar5;
  tagJOYCAPSA local_194;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf7974c + 4);
  }
  joyGetDevCapsA(0xffffffff,&local_194,0x194);
  uVar4 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  pCVar5 = local_194.szRegKey;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pCVar5;
    pCVar5 = pCVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  SVar1 = uVar4 + 0x39;
  pCVar3 = (LPSTR)FUN_2bf61030(SVar1);
  *(LPSTR *)(param_1 + 0x78) = pCVar3;
  if (pCVar3 != (LPSTR)0x0) {
    lstrcpyA(pCVar3,s_System_CurrentControlSet_Control_2bf796d0);
    lstrcpyA((LPSTR)(*(int *)(param_1 + 0x78) + 0x39),local_194.szRegKey);
    pCVar3 = (LPSTR)FUN_2bf61030(uVar4 + 0x51);
    *(LPSTR *)(param_1 + 0x7c) = pCVar3;
    if (pCVar3 != (LPSTR)0x0) {
      lstrcpyA(pCVar3,*(LPCSTR *)(param_1 + 0x78));
      lstrcpyA((LPSTR)(*(int *)(param_1 + 0x7c) + SVar1 + -1),s__CurrentJoystickSettings_2bf79710);
    }
    pCVar3 = (LPSTR)FUN_2bf61030(uVar4 + 0x4a);
    *(LPSTR *)(param_1 + 0x80) = pCVar3;
    if (pCVar3 != (LPSTR)0x0) {
      lstrcpyA(pCVar3,*(LPCSTR *)(param_1 + 0x78));
      lstrcpyA((LPSTR)(*(int *)(param_1 + 0x80) + SVar1 + -1),s__JoystickSettings_2bf79730);
    }
  }
  return;
}


