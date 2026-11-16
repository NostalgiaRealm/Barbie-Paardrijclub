
/* ==== FUN_566654f0 @ 566654f0 ==== 
 * signature: undefined4 __stdcall FUN_566654f0(int param_1, int param_2, int param_3)
 * body: 566654f0-56665631
 */

undefined4 FUN_566654f0(int param_1,int param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680208;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_3 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    iVar2 = FUN_5666aa30(param_2,param_1);
    iVar3 = FUN_5666aa30(param_3,param_1);
    if ((iVar2 == 0) || (iVar3 == 0)) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
    else {
      iVar4 = (**(code **)(*(int *)(param_1 + 0x54c) + 0x1d4))
                        (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x1d8),0x3a,iVar2,iVar3);
      if (iVar4 == 0) {
        FUN_5666aa60(param_2,param_1,iVar3);
        FUN_5666aa60(param_3,param_1,iVar2);
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0;
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0x887602d6;
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


