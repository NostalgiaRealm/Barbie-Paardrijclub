
/* ==== FUN_566695e0 @ 566695e0 ==== 
 * signature: int __stdcall FUN_566695e0(undefined4 * param_1)
 * body: 566695e0-566696a6
 */

int FUN_566695e0(undefined4 *param_1)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680488;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar2 = param_1[1] + -1;
    param_1[1] = iVar2;
    if (iVar2 == 0) {
      *param_1 = 0;
      iVar1 = param_1[7];
      while (iVar1 != 0) {
        FUN_566696e0((undefined4 *)param_1[7]);
        iVar1 = param_1[7];
      }
      if (param_1[6] != 0) {
        *(undefined4 *)(param_1[6] + 0x14) = param_1[5];
      }
      *(undefined4 *)param_1[5] = param_1[6];
      param_1[6] = 0;
      param_1[5] = 0;
      *(int *)(param_1[2] + 0x20) = *(int *)(param_1[2] + 0x20) + -1;
      FUN_5666d3a0((int)param_1);
    }
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


