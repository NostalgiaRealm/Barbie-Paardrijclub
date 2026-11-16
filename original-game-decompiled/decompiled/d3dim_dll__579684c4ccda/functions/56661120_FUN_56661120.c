
/* ==== FUN_56661120 @ 56661120 ==== 
 * signature: int __stdcall FUN_56661120(int param_1)
 * body: 56661120-56661175
 */

int FUN_56661120(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680010;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0xffffffff;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


