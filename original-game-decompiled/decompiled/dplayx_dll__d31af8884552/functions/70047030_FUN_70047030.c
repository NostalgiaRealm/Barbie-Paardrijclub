
/* ==== FUN_70047030 @ 70047030 ==== 
 * signature: uint __stdcall FUN_70047030(int param_1, uint * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 70047030-700471df
 */

uint FUN_70047030(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  undefined1 *puVar1;
  BOOL BVar2;
  int *piVar3;
  HANDLE hObject;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700660f0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb8;
  hObject = (HANDLE)0x0;
  local_8 = 0;
  piVar3 = (int *)0x0;
  if (param_1 != 0) {
    piVar3 = *(int **)(param_1 + 4);
  }
  puVar1 = &stack0xffffffb8;
  if (((piVar3 == (int *)0x0) || (BVar2 = IsBadWritePtr(piVar3,0xe4), puVar1 = local_1c, BVar2 != 0)
      ) || (*piVar3 != 0xe4)) {
    local_1c = puVar1;
    local_20 = 0x88770082;
  }
  else {
    local_20 = (piVar3[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)local_20 < 0) goto LAB_700471f5;
  if ((param_5 != (undefined4 *)0x0) && (BVar2 = IsBadWritePtr(param_5,4), BVar2 != 0)) {
    local_20 = 0x80070057;
    goto LAB_700471f5;
  }
  local_8 = 0xffffffff;
  if (param_5 == (undefined4 *)0x0) {
LAB_70047125:
    local_38 = 0;
    local_34 = param_3;
    local_30 = param_4;
    local_3c = 0x10;
    local_20 = FUN_700455b0(param_1,param_2,&local_3c,hObject,(undefined4 *)0x0,0,0);
    if (-1 < (int)local_20) {
      if (hObject != (HANDLE)0x0) {
        EnterCriticalSection(DAT_70067d18);
        piVar3 = (int *)FUN_70051860((int)piVar3,*param_2);
        if (((piVar3 == (int *)0x0) || (piVar3 == (int *)0xffffffff)) ||
           ((BVar2 = IsBadWritePtr(piVar3,100), BVar2 != 0 || (*piVar3 != 100)))) {
          local_20 = 0x88770096;
          LeaveCriticalSection(DAT_70067d18);
          goto LAB_70047112;
        }
        piVar3[1] = piVar3[1] | 0x10;
        *param_5 = hObject;
        LeaveCriticalSection(DAT_70067d18);
      }
      local_20 = 0;
      goto LAB_700471f5;
    }
  }
  else {
    EnterCriticalSection(DAT_70067d18);
    hObject = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    LeaveCriticalSection(DAT_70067d18);
    if (hObject != (HANDLE)0x0) goto LAB_70047125;
    local_20 = 0x8007000e;
  }
LAB_70047112:
  if (hObject != (HANDLE)0x0) {
    CloseHandle(hObject);
  }
LAB_700471f5:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


