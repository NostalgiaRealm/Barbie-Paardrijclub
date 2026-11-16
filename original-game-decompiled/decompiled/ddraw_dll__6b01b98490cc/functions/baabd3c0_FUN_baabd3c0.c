
/* ==== FUN_baabd3c0 @ baabd3c0 ==== 
 * signature: uint __stdcall FUN_baabd3c0(int param_1, int * param_2, LPRGNDATA param_3, uint * param_4)
 * body: baabd3c0-baabd468
 */

uint FUN_baabd3c0(int param_1,int *param_2,LPRGNDATA param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar3;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8698;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(param_1 + 4);
  if (param_3 != (LPRGNDATA)0x0) {
    (param_3->rdh).nCount = 0;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
  local_8 = 0xffffffff;
  uVar4 = DAT_baadab40;
  Ordinal_97();
  uVar3 = FUN_baabd0f0(param_1,param_2,param_3,param_4,uVar2,uVar4,unaff_EDI);
  Ordinal_98(DAT_baadab40);
  LeaveCriticalSection(DAT_baadab68);
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


