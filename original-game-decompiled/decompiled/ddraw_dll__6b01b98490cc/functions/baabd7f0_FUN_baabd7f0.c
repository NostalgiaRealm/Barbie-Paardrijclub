
/* ==== FUN_baabd7f0 @ baabd7f0 ==== 
 * signature: undefined4 __stdcall FUN_baabd7f0(int param_1, undefined4 * param_2)
 * body: baabd7f0-baabd8e5
 */

undefined4 FUN_baabd7f0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad86d8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1[8] & 0x80800000U) == 0) {
    local_8 = 0xffffffff;
    bVar3 = false;
    if (param_2 == (undefined4 *)0x0) {
      bVar3 = true;
      param_2 = *(undefined4 **)(*piVar1 + 0x1c);
      if (param_2 == (undefined4 *)0x0) {
        LeaveCriticalSection(DAT_baadab68);
        uVar4 = 0x88760238;
        goto LAB_baabd907;
      }
    }
    if (bVar3) {
      piVar1[10] = 0;
      *(undefined4 *)(*piVar1 + 0x1c) = 0;
      FUN_baabceb0(param_2);
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0;
    }
    else {
      puVar2 = *(undefined4 **)(*piVar1 + 0x1c);
      if (puVar2 != param_2) {
        if (puVar2 != (undefined4 *)0x0) {
          FUN_baabceb0(puVar2);
        }
        *(undefined4 **)(*piVar1 + 0x1c) = param_2;
        piVar1[10] = param_2[1];
        FUN_baabccc0((int)param_2);
      }
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x88760250;
  }
LAB_baabd907:
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


