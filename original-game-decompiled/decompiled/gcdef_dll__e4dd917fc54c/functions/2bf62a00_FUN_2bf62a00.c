
/* ==== FUN_2bf62a00 @ 2bf62a00 ==== 
 * signature: undefined4 __cdecl FUN_2bf62a00(int * param_1, HKEY param_2, int param_3)
 * body: 2bf62a00-2bf62b75
 */

undefined4 __cdecl FUN_2bf62a00(int *param_1,HKEY param_2,int param_3)

{
  int iVar1;
  LSTATUS LVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  DWORD local_208;
  DWORD local_204;
  CHAR local_200 [256];
  BYTE local_100 [256];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79118 + 1);
  }
  if (param_2 == (HKEY)0x0) {
    __assert(&DAT_2bf797f0,s____joycpl_cpp_2bf79818,DAT_2bf79118 + 2);
  }
  if (param_3 == 0) {
    __assert(&DAT_2bf798bc,s____joycpl_cpp_2bf79818,DAT_2bf79118 + 3);
  }
  if ((*(uint *)(param_3 + 8) & 4) == 0) {
    return 1;
  }
  wsprintfA(local_200,s_Joystick_dOEMName_2bf797dc,param_1[0x4e] + 1);
  local_208 = 0x100;
  LVar2 = RegQueryValueExA(param_2,local_200,(LPDWORD)0x0,&local_204,local_100,&local_208);
  if (LVar2 != 0) {
    return 0;
  }
  if (local_204 != 1) {
    return 0;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79118 + 0x18);
  }
  iVar4 = 0;
  if (0 < *(int *)(iVar1 + 8)) {
    iVar5 = 0;
    do {
      iVar3 = lstrcmpiA((LPCSTR)local_100,*(LPCSTR *)(*(int *)(iVar1 + 4) + iVar5));
      if (iVar3 == 0) {
        *(int *)(param_3 + 0x68) = iVar4 + 0xc;
        return 1;
      }
      iVar5 = iVar5 + 0x78;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar1 + 8));
  }
  return 0;
}


