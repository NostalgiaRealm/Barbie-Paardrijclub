
/* ==== FUN_566657a0 @ 566657a0 ==== 
 * signature: undefined4 __stdcall FUN_566657a0(int param_1, int param_2, int param_3)
 * body: 566657a0-5666587f
 */

undefined4 FUN_566657a0(int param_1,int param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680228;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_3 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x54c);
      iVar2 = (**(code **)(iVar2 + 0x34))(*(undefined4 *)(iVar2 + 0x38),6,param_2,param_3);
      if (iVar2 == 0) {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0;
        goto LAB_566658a1;
      }
      LeaveCriticalSection(DAT_56687464);
    }
    uVar1 = 0x80070057;
  }
LAB_566658a1:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


