
/* ==== FUN_7000cdc0 @ 7000cdc0 ==== 
 * signature: uint __stdcall FUN_7000cdc0(int * param_1, uint param_2, uint * param_3, uint param_4)
 * body: 7000cdc0-7000cf5b
 */

uint FUN_7000cdc0(int *param_1,uint param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  WCHAR *pWVar4;
  WCHAR local_70 [4];
  uint local_68;
  int local_8;
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_70008430(param_3,0x488);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (((param_4 & 2) != 0) &&
     (uVar1 = FUN_70008530((LPCWSTR)(param_3 + 0x22),0x100), (int)uVar1 < 0)) {
    return uVar1;
  }
  if (((param_4 & 8) != 0) &&
     (uVar1 = FUN_70008530((LPCWSTR)(param_3 + 0xa2),0x100), (int)uVar1 < 0)) {
    return uVar1;
  }
  uVar1 = FUN_70008450(param_4,0xe);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  uVar1 = -(uint)((param_1[1] & 1U) == 0) & 0x8007000c;
  if (-1 < (int)uVar1) {
    if ((param_4 & 2) != 0) {
      puVar3 = param_3 + 5;
      pWVar4 = local_70;
      for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(uint *)pWVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        pWVar4 = pWVar4 + 2;
      }
      local_68 = local_68 & 0xfffffffb;
      if ((short)param_3[0x22] == 0) {
        local_8 = 1;
      }
      else if ((short)param_3[0x22] == 0x23) {
        local_8 = *(ushort *)((int)param_3 + 0x8a) - 0x30;
        if ((9 < *(ushort *)((int)param_3 + 0x8a) - 0x32) || ((short)param_3[0x23] != 0)) {
          uVar1 = 0x80070057;
          goto LAB_7000cf45;
        }
      }
      else {
        local_8 = 0xc;
        local_68 = local_68 | 4;
      }
    }
    uVar1 = FUN_7000e1d0(param_2,local_70,(int)param_3,param_4);
    if ((((-1 < (int)uVar1) && ((param_4 & 4) != 0)) && (iVar2 = FUN_7000a430(), -1 < iVar2)) &&
       (*(uint *)(DAT_7001040c + 0x10 + param_2 * 0xc) != param_3[0x21])) {
      FUN_7000cd20((int)param_1,param_2,param_3[0x21]);
    }
  }
LAB_7000cf45:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  return uVar1;
}


