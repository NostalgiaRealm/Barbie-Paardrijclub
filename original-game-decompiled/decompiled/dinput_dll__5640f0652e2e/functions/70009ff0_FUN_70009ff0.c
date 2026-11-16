
/* ==== FUN_70009ff0 @ 70009ff0 ==== 
 * signature: undefined4 __stdcall FUN_70009ff0(HWND param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 70009ff0-7000a064
 */

undefined4 FUN_70009ff0(HWND param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  BOOL BVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  BVar1 = IsWindow(param_1);
  if (BVar1 == 0) {
    return 0;
  }
  FUN_70001050();
  pvVar2 = GetPropA(param_1,"DirectInputSubclassInfo");
  if ((pvVar2 != (HANDLE)0x0) && (*(int *)((int)pvVar2 + 0x10) != 0)) {
    DVar3 = GetCurrentThreadId();
    if (DVar3 == *(DWORD *)((int)pvVar2 + 0xc)) {
      uVar4 = FUN_7000a1e0((int)pvVar2,param_1,param_2,param_3,param_4);
      FUN_70001060();
      return uVar4;
    }
  }
  FUN_70001060();
  return 0;
}


