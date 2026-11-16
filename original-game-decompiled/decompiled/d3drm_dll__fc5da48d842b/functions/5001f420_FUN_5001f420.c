
/* ==== FUN_5001f420 @ 5001f420 ==== 
 * signature: undefined4 __stdcall FUN_5001f420(undefined4 param_1, int param_2, int param_3, undefined4 param_4)
 * body: 5001f420-5001f517
 */

undefined4 FUN_5001f420(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  HMODULE pHVar2;
  DWORD DVar3;
  int iVar4;
  int *local_4;
  
  if (param_3 == 1) {
    uVar1 = FUN_500134a0(0x88760312);
    return uVar1;
  }
  if ((param_3 != 2) && (param_3 != 0)) {
    uVar1 = FUN_500134a0(0x88760316);
    return uVar1;
  }
  if (param_2 == 0) {
    uVar1 = FUN_500134a0(0x88760316);
    return uVar1;
  }
  pHVar2 = (HMODULE)FUN_50020c40(s_d3dxof_dll_5004f374);
  if (pHVar2 == (HMODULE)0x0) {
    DVar3 = GetLastError();
    if (DVar3 == 0x485) {
      uVar1 = FUN_500134a0(0x8876031a);
      return uVar1;
    }
    uVar1 = FUN_500134a0(0x8876031b);
    return uVar1;
  }
  iVar4 = FUN_50020d40(&local_4);
  if (iVar4 < 0) {
    return 0x8876030f;
  }
  uVar1 = FUN_50020ba0(local_4,param_1,param_2,param_4,param_3);
  (**(code **)(*local_4 + 8))(local_4);
  FUN_50020d00(pHVar2);
  return uVar1;
}


