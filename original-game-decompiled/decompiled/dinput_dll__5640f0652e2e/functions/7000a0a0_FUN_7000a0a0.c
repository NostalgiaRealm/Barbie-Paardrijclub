
/* ==== FUN_7000a0a0 @ 7000a0a0 ==== 
 * signature: undefined4 __stdcall FUN_7000a0a0(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 7000a0a0-7000a184
 */

undefined4 FUN_7000a0a0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  BOOL BVar3;
  uint local_10 [2];
  uint local_8;
  uint *local_4;
  
  FUN_70001050();
  puVar1 = GetPropA(param_1,"DirectInputSubclassInfo");
  if (puVar1 == (uint *)0x0) {
    FUN_70001060();
    uVar2 = FUN_70009a30(param_1,param_2,param_3,param_4);
  }
  else {
    local_10[0] = *puVar1 + 1;
    local_8 = puVar1[4];
    puVar1[4] = (uint)local_10;
    local_4 = puVar1;
    FUN_7000a070(local_10);
    uVar2 = FUN_7000a1e0((int)puVar1,param_1,param_2,param_3,param_4);
    puVar1 = local_4;
    if ((local_4 != (uint *)0x0) && (local_4[4] = local_8, local_4 != (uint *)0x0)) {
      BVar3 = IsWindow(param_1);
      if (BVar3 == 0) {
        param_1 = (HWND)0x0;
        param_2 = 0x82;
      }
      if (param_2 == 0x82) {
        FUN_70009c60(param_1,puVar1,1);
        FUN_70001060();
        return uVar2;
      }
      if ((puVar1[2] != 0) || ((puVar1[4] == 0 && (*puVar1 < 2)))) {
        FUN_70009d80(param_1,puVar1);
      }
    }
    FUN_70001060();
  }
  return uVar2;
}


