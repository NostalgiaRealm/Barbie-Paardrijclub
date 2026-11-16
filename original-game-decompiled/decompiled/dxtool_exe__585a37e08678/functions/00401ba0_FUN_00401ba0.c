
/* ==== FUN_00401ba0 @ 00401ba0 ==== 
 * signature: undefined4 __stdcall FUN_00401ba0(int param_1, undefined4 * param_2)
 * body: 00401ba0-00401e0b
 */

undefined4 FUN_00401ba0(int param_1,undefined4 *param_2)

{
  CHAR *pCVar1;
  int iVar2;
  int *unaff_EBP;
  CHAR **ppCVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_160;
  CHAR *local_15c [6];
  CHAR *local_144;
  undefined4 auStack_13c [6];
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  CHAR aCStack_118 [24];
  CHAR local_100 [256];
  
  pCVar1 = (CHAR *)param_2[1];
  ppCVar3 = local_15c;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *ppCVar3 = (CHAR *)0x0;
    ppCVar3 = ppCVar3 + 1;
  }
  local_15c[2] = (CHAR *)0x1;
  local_15c[0] = (CHAR *)param_2[1];
  local_144 = (CHAR *)(param_1 + 0x28);
  local_15c[1] = pCVar1;
  pCVar1 = (CHAR *)SendDlgItemMessageA((HWND)*param_2,1000,0x1100,0,(LPARAM)local_15c);
  iVar2 = LoadStringA(DAT_00407370,0x1d,local_100,0xff);
  if (iVar2 != 0) {
    local_15c[0] = pCVar1;
    local_15c[1] = pCVar1;
    wsprintfA(local_100,s__s__s_00407208,local_100);
    local_144 = local_100;
    SendDlgItemMessageA((HWND)*param_2,1000,0x1100,0,(LPARAM)local_15c);
  }
  piVar5 = &local_160;
  iVar2 = (**(code **)(*(int *)param_2[2] + 0xc))((int *)param_2[2],param_1 + 4);
  if (-1 < iVar2) {
    puVar4 = auStack_13c;
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    auStack_13c[0] = 0x2c;
    iVar2 = (**(code **)(*unaff_EBP + 0xc))(unaff_EBP,auStack_13c);
    if (-1 < iVar2) {
      iVar2 = LoadStringA(DAT_00407370,0x1f,aCStack_118,0xff);
      if (iVar2 != 0) {
        wsprintfA(aCStack_118,s__s__08lx_004071fc,aCStack_118,uStack_124);
        local_15c[0] = aCStack_118;
        SendDlgItemMessageA((HWND)*param_2,1000,0x1100,0,(LPARAM)&stack0xfffffe8c);
      }
      iVar2 = LoadStringA(DAT_00407370,0x20,aCStack_118,0xff);
      if (iVar2 != 0) {
        wsprintfA(aCStack_118,s__s__08lx_004071fc,aCStack_118,uStack_120);
        local_15c[0] = aCStack_118;
        SendDlgItemMessageA((HWND)*param_2,1000,0x1100,0,(LPARAM)&stack0xfffffe8c);
      }
      iVar2 = LoadStringA(DAT_00407370,0x21,aCStack_118,0xff);
      if (iVar2 != 0) {
        wsprintfA(aCStack_118,s__s__08lx_004071fc,aCStack_118,uStack_11c);
        local_15c[0] = aCStack_118;
        SendDlgItemMessageA((HWND)*param_2,1000,0x1100,0,(LPARAM)&stack0xfffffe8c);
      }
    }
    (**(code **)(*piVar5 + 8))(piVar5);
  }
  return 1;
}


