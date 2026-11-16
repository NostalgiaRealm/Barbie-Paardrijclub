
/* ==== FUN_70065220 @ 70065220 ==== 
 * signature: int __cdecl FUN_70065220(char * param_1)
 * body: 70065220-700653c5
 */

int __cdecl FUN_70065220(char *param_1)

{
  LPCWSTR pWVar1;
  DWORD DVar2;
  int iVar3;
  char *pcVar4;
  LPWSTR local_18;
  HKEY local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = (HKEY)0x0;
  local_10 = *(undefined4 *)param_1;
  local_c = *(undefined4 *)(param_1 + 4);
  local_8 = *(undefined4 *)(param_1 + 8);
  local_4 = *(undefined4 *)(param_1 + 0xc);
  pcVar4 = param_1;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4 = pcVar4 + 4;
  }
  *(undefined4 *)param_1 = local_10;
  *(undefined4 *)(param_1 + 4) = local_c;
  *(undefined4 *)(param_1 + 8) = local_8;
  *(undefined4 *)(param_1 + 0xc) = local_4;
  pWVar1 = (LPCWSTR)FUN_70057b90(0x200);
  if (pWVar1 == (LPCWSTR)0x0) {
    return 0;
  }
  iVar3 = FUN_70064fa0(param_1,pWVar1,0x200,&local_14);
  if (iVar3 == 0) {
    FUN_70057c00(pWVar1);
    return 0;
  }
  *(LPCWSTR *)(param_1 + 0x10) = pWVar1;
  iVar3 = FUN_70065100(local_14,u_Path_70067404,&local_18);
  if (iVar3 != 0) {
    *(LPWSTR *)(param_1 + 0x18) = local_18;
  }
  iVar3 = FUN_70065100(local_14,u_File_70067cbc,&local_18);
  if (iVar3 == 0) {
    iVar3 = 0;
    goto LAB_700653a1;
  }
  *(LPWSTR *)(param_1 + 0x14) = local_18;
  iVar3 = FUN_70065100(local_14,u_CommandLine_70067ca4,&local_18);
  if (iVar3 != 0) {
    *(LPWSTR *)(param_1 + 0x1c) = local_18;
  }
  iVar3 = FUN_70065100(local_14,u_CurrentDirectory_70067c80,&local_18);
  if (iVar3 == 0) {
    DVar2 = FUN_700453b0(0,(LPWSTR)0x0);
    if (DVar2 == 0) {
      iVar3 = 0;
      GetLastError();
      goto LAB_700653a1;
    }
    local_18 = (LPWSTR)FUN_70057b90(DVar2 * 2);
    if (local_18 == (LPWSTR)0x0) {
      iVar3 = 0;
      goto LAB_700653a1;
    }
    iVar3 = 0;
    DVar2 = FUN_700453b0(DVar2,local_18);
    if (DVar2 == 0) goto LAB_700653a1;
  }
  iVar3 = 1;
  *(LPWSTR *)(param_1 + 0x20) = local_18;
LAB_700653a1:
  if (iVar3 == 0) {
    FUN_700651b0((int)param_1);
  }
  if (local_14 != (HKEY)0x0) {
    RegCloseKey(local_14);
  }
  return iVar3;
}


