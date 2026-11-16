
/* ==== FUN_7005aa60 @ 7005aa60 ==== 
 * signature: undefined4 __cdecl FUN_7005aa60(HKEY param_1, undefined * param_2, undefined4 param_3)
 * body: 7005aa60-7005ab52
 */

undefined4 __cdecl FUN_7005aa60(HKEY param_1,undefined *param_2,undefined4 param_3)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  DWORD local_b8;
  HKEY local_b4;
  undefined4 local_b0 [4];
  WCHAR local_a0 [80];
  
  local_b8 = 0xa0;
  iVar3 = 1;
  iVar2 = FUN_70044a20(param_1,u_Address_Types_700678c4,0,0x20019,&local_b4);
  if (iVar2 == 0) {
    iVar2 = FUN_70044c50(local_b4,0,local_a0,&local_b8);
    DVar1 = 1;
    while ((iVar2 != 0x103 && (iVar3 != 0))) {
      iVar2 = FUN_700447e0(local_a0,local_b0);
      if (-1 < iVar2) {
        iVar3 = (*(code *)param_2)(local_b0,param_3,0);
      }
      local_b8 = 0xa0;
      iVar2 = FUN_70044c50(local_b4,DVar1,local_a0,&local_b8);
      DVar1 = DVar1 + 1;
    }
    RegCloseKey(local_b4);
    return 0;
  }
  return 0;
}


