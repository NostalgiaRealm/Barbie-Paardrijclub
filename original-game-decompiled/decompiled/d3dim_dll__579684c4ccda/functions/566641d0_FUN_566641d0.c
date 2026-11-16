
/* ==== FUN_566641d0 @ 566641d0 ==== 
 * signature: undefined4 __stdcall FUN_566641d0(int param_1, int * param_2)
 * body: 566641d0-5666429e
 */

undefined4 FUN_566641d0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_44 [9];
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680118;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb0;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    local_20 = 0x88760082;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != 0x18)) {
    LeaveCriticalSection(DAT_56687464);
    local_20 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    local_20 = (**(code **)(*(int *)(param_1 + 0x54c) + 0x27c))
                         (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x280),0x4f,0,local_44);
    piVar2 = local_44;
    piVar3 = param_2;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    }
    *param_2 = 0x18;
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


