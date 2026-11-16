
/* ==== FUN_566658c0 @ 566658c0 ==== 
 * signature: undefined4 __stdcall FUN_566658c0(int param_1, int param_2, undefined4 * param_3)
 * body: 566658c0-566659aa
 */

undefined4 FUN_566658c0(int param_1,int param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680238;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x88760082;
    }
    else if (param_3 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
    else {
      local_8 = 0xffffffff;
      if (param_2 != 0) {
        puVar4 = param_3;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        iVar2 = *(int *)(iVar2 + 0x54c);
        iVar2 = (**(code **)(iVar2 + 0x3c))(*(undefined4 *)(iVar2 + 0x40),7,param_2,param_3);
        if (iVar2 == 0) {
          LeaveCriticalSection(DAT_56687464);
          uVar1 = 0;
          goto LAB_566659cc;
        }
        LeaveCriticalSection(DAT_56687464);
      }
      uVar1 = 0x80070057;
    }
  }
LAB_566659cc:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


